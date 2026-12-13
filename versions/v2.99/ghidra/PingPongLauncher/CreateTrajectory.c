// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PingPongLauncher__CreateTrajectory (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5dbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::CreateTrajectory(PingPongLauncher *__this,void *method)

{
  int in_r2;
  undefined8 uVar1;
  undefined8 in_d18;
  undefined8 in_d20;
  
  iRam00000000 = in_r2 >> 1;
  uVar1 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar1,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
