// UserStateUI.KillInfoUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI_KillInfoUI__set_KilledID (UserStateUI_KillInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c174c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.KillInfoUI::set_KilledID(UserStateUI_KillInfoUI *__this,int value,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 *puVar4;
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  iVar2 = (int)method >> 0x20;
  puVar4 = (undefined4 *)(unaff_r6 * 4);
  *puVar4 = in_r3;
  puVar4[1] = unaff_r4;
  puVar4[2] = puVar4;
  bVar1 = (unaff_r6 & 0x10000000) != 0;
  iVar3 = unaff_r6 * 0x10;
  coprocessor_moveto(0,1,5,iVar2 + iVar3 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 6) < 0 == (SCARRY4(iVar2,iVar3) != SCARRY4(iVar2 + iVar3,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
