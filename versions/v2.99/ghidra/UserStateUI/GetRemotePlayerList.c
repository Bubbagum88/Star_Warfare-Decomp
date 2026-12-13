// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_UserStateUI_RemotePlayerUI__o* UserStateUI__GetRemotePlayerList (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c13e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserStateUI::GetRemotePlayerList(UserStateUI *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint in_r2;
  int in_r3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  piVar3 = (int *)((uint)method & in_r2);
  *piVar3 = in_r3;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar3 = (int *)(unaff_r6 * 0x40);
  *piVar3 = in_r3 + -0x48;
  piVar3[1] = unaff_r5 >> 0xc;
  piVar3[2] = (int)piVar3;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar4 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar4 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar4) != SCARRY4(iVar2 + iVar4,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
