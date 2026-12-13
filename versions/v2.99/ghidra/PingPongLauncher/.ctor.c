// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PingPongLauncher___ctor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5ce0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::_ctor(PingPongLauncher *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 uVar2;
  undefined8 in_d18;
  undefined8 in_d20;
  
  puVar1 = (undefined4 *)((int)__this >> 0x20);
  *puVar1 = in_r2;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
  *puVar1 = method;
  uVar2 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar2,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
