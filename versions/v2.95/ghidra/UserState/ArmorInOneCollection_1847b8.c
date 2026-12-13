// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UserState__ArmorInOneCollection (UserState_o* __this, const MethodInfo* method);
// RVA 0x1847b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::ArmorInOneCollection(UserState *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  Armor *pAVar5;
  int iVar6;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  byte unaff_r5;
  int part;
  
  if (cRam0141d9d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9d8 = '\x01';
    in_r2 = extraout_r2;
  }
  pAVar5 = GetArmor(__this,0,in_r2);
  if (pAVar5 != (Armor *)0x0) {
    bVar2 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    part = 1;
    unaff_r5 = 1;
    method_00 = extraout_r2_00;
    while( true ) {
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
        method_00 = extraout_r2_02;
      }
      if (*(int *)(*(int *)(iVar6 + 0x50) + 8) + -1 <= part) goto LAB_00188850;
      pAVar5 = GetArmor(__this,part,method_00);
      if (pAVar5 == (Armor *)0x0) break;
      bVar3 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
      part = part + 1;
      unaff_r5 = unaff_r5 & bVar3 == bVar2;
      method_00 = extraout_r2_01;
    }
  }
  func_0x00e899f0();
LAB_00188850:
  return (bool)(unaff_r5 & 1);
}
