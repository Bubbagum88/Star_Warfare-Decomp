// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PingPongLauncher__Init (PingPongLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2f60f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::Init(PingPongLauncher *__this,Player *player,void *method)

{
  code *pcVar1;
  int iVar2;
  uint unaff_r4;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  iVar2 = (((int)unaff_r4 >> 1) >> (unaff_r4 & 0xff)) << 2;
  if (iVar2 != 0 && iVar2 < 0 == SBORROW4(in_r12,(int)player)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x3d,0x307d78);
    (*pcVar1)();
  }
  coprocessor_moveto(10,1,0,0,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  *(short *)((int)method + 0x14) = (short)player;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
