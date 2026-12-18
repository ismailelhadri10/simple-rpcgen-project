struct MyValues{
    int a;
    int b;
};

program Devops_ADD{
    version Devops_vers{
        int ADD(MyValues)=1;
        int multi(MyValues)=2;
        int subs(MyValues)=3;
        int div(MyValues)=4;
    }=1;
}=0x20000001;