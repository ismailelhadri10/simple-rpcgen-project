#include "ADD.h"

int *
add_1_svc(MyValues *argp, struct svc_req *rqstp)
{
	static int  result;

	result = argp->a + argp->b;

	return &result;
}

int *
multi_1_svc(MyValues *argp, struct svc_req *rqstp)
{
	static int  result;

	result = argp->a * argp->b;

	return &result;
}

int *
subs_1_svc(MyValues *argp, struct svc_req *rqstp)
{
	static int  result;

	result = argp->a - argp->b;

	return &result;
}

int *
div_1_svc(MyValues *argp, struct svc_req *rqstp)
{
	static int  result;

	result = argp->a / argp->b;

	return &result;
}
