// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetWeaponIndex (UserStateUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x2c1310

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetWeaponIndex(UserStateUI *__this,int index,void *method)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int *piVar4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *(int *)index = in_r3;
  *(int *)(index + 4) = index;
  *(uint *)(index + 8) = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar4 = (int *)(unaff_r6 * 0x40);
  *piVar4 = in_r3 + -0x48;
  piVar4[1] = (uint)index >> 0xc;
  piVar4[2] = (int)piVar4;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar3 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar3 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar3) != SCARRY4(iVar2 + iVar3,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
