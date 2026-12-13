// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UserState__ArmorInOneCollection (UserState_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x1848b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::ArmorInOneCollection(UserState *__this,void *armors,void *method)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  Armor *pAVar5;
  int iVar6;
  void *in_r3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_00;
  void *extraout_r3_03;
  void *extraout_r3_04;
  int iVar7;
  uint part;
  byte unaff_r6;
  
  if (cRam0141d9dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9dc = '\x01';
    in_r3 = extraout_r3;
  }
  if (armors != (void *)0x0) {
    if (*(int *)((int)armors + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      in_r3 = extraout_r3_00;
    }
    pAVar5 = GetArmor(__this,0,*(int *)((int)armors + 0x10),in_r3);
    if (pAVar5 != (Armor *)0x0) {
      bVar2 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      unaff_r6 = 1;
      iVar7 = 5;
      method_00 = extraout_r3_01;
      while( true ) {
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
          method_00 = extraout_r3_03;
        }
        part = iVar7 - 4;
        if (*(int *)(*(int *)(iVar6 + 0x50) + 8) + -1 <= (int)part) goto LAB_00188986;
        if (*(uint *)((int)armors + 0xc) <= part) {
          func_0x00e89b48();
          func_0x00e89944();
          method_00 = extraout_r3_04;
        }
        pAVar5 = GetArmor(__this,part,*(int *)((int)armors + iVar7 * 4),method_00);
        if (pAVar5 == (Armor *)0x0) break;
        bVar3 = Armor::GetArmorGroupID(pAVar5,(void *)0x0);
        iVar7 = iVar7 + 1;
        unaff_r6 = unaff_r6 & bVar3 == bVar2;
        method_00 = extraout_r3_02;
      }
    }
  }
  func_0x00e899f0();
LAB_00188986:
  return (bool)(unaff_r6 & 1);
}
