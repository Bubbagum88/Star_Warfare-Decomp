// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserState__ArmorInOneCollection (UserState_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x2bc09c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::ArmorInOneCollection(UserState *__this,void *armors,void *method)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  Armor *pAVar4;
  void *in_r3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *method_00;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  bool bVar5;
  int iVar6;
  uint part;
  
  if (cRam00e7287e == '\0') {
    func_0x00b9583c(0x3008);
    cRam00e7287e = '\x01';
    in_r3 = extraout_r3;
  }
  if (armors == (void *)0x0) {
    func_0x00bbf674();
    in_r3 = extraout_r3_00;
  }
  if (*(int *)((int)armors + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    in_r3 = extraout_r3_01;
  }
  pAVar4 = GetArmor(__this,0,*(int *)((int)armors + 0x10),in_r3);
  if (pAVar4 == (Armor *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Armor::GetArmorGroupID(pAVar4,(void *)0x0);
  bVar5 = true;
  iVar6 = 5;
  method_00 = extraout_r3_02;
  while( true ) {
    part = iVar6 - 4;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      method_00 = extraout_r3_04;
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) + -1 <= (int)part) break;
    if (armors == (void *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r3_05;
    }
    if (*(uint *)((int)armors + 0xc) <= part) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      method_00 = extraout_r3_06;
    }
    pAVar4 = GetArmor(__this,part,*(int *)((int)armors + iVar6 * 4),method_00);
    if (pAVar4 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Armor::GetArmorGroupID(pAVar4,(void *)0x0);
    bVar5 = (bool)(bVar5 & bVar2 == bVar1);
    iVar6 = iVar6 + 1;
    method_00 = extraout_r3_03;
  }
  return bVar5;
}
