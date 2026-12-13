// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Player__GetSpeedItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb15c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetSpeedItemAssist(Player *__this,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  iVar1 = (int)&__this->klass + in_r12;
  *(char *)((int)method + 0x12) = (char)unaff_r5;
  *(int *)(unaff_r5 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x58) = iVar1;
  *(undefined4 *)(iVar1 + 0x54) = unaff_r4;
  *(int *)((int)method + 0x50) = iVar1;
  *(undefined4 *)((int)method + 0x4c) = unaff_r4;
  *(int *)(unaff_r6 * 0x10 + 0x48) = iVar1;
  *(char *)((int)method + 0xb) = (char)(iVar1 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
