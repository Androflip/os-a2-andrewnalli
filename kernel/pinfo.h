struct pinfo {
  int pid;
  int state;       // enum procstate value from kernel/proc.h
  int level;       // current MLFQ level, 0..3
  int runticks;    // timer ticks charged to this process
  int nsched;      // times scheduler() switched to this process
  int ctime;       // value of ticks when process was created
  char name[16];
};