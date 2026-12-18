#include "ADD.h"


void
devops_add_1(char *host, int x, int y , char opp)
{
	CLIENT *clnt;
	int  *result_1;
	MyValues  add_1_arg;
	int  *result_2;
	MyValues  multi_1_arg;
	int  *result_3;
	MyValues  subs_1_arg;
	int  *result_4;
	MyValues  div_1_arg;

#ifndef	DEBUG
	clnt = clnt_create (host, Devops_ADD, Devops_vers, "udp");
	if (clnt == NULL) {
		clnt_pcreateerror (host);
		exit (1);
	}
#endif	/* DEBUG */

    if(opp == '+'){
		add_1_arg.a = x;
		add_1_arg.b = y;
		result_1 = add_1(&add_1_arg, clnt);
	    if (result_1 == (int *) NULL) {
		    clnt_perror (clnt, "call failed");
	    }else{
		    printf("le resultat est : %d\n", *result_1);
	    }
	}
	if(opp == '*'){
		multi_1_arg.a = x;
		multi_1_arg.b = y;
		result_2 = multi_1(&multi_1_arg, clnt);
	    if (result_2 == (int *) NULL) {
		    clnt_perror (clnt, "call failed");
	    }else{
		    printf("le resultat est : %d\n", *result_2);
	    }
	}
	if(opp == '-'){
		subs_1_arg.a = x;
		subs_1_arg.b = y;
		result_3 = subs_1(&subs_1_arg, clnt);
	    if (result_3 == (int *) NULL) {
		    clnt_perror (clnt, "call failed");
	    }else{
		    printf("le resultat est : %d\n", *result_3);
	}
	}
	if(opp == '/'){
		div_1_arg.a = x;
		div_1_arg.b = y;
		result_4 = div_1(&div_1_arg, clnt);
	    if (result_4 == (int *) NULL) {
		    clnt_perror (clnt, "call failed");
	    }else{
		    printf("le resultat est : %d\n", *result_4);
	    }
	}
	
#ifndef	DEBUG
	clnt_destroy (clnt);
#endif	 /* DEBUG */
}


int
main (int argc, char *argv[])
{
	char *host;

	if (argc < 4) {
		printf ("usage: %s server_host\n", argv[0]);
		exit (1);
	}
	host = argv[1];
	int x = atoi(argv[2]);
	int y = atoi(argv[3]);
	char opp = argv[4][0];
	devops_add_1 (host , x , y , opp);
exit (0);
}
