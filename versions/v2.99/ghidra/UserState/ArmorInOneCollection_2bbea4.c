// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserState__ArmorInOneCollection (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bbea4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::ArmorInOneCollection(UserState *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  Armor *pAVar3;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  bool bVar4;
  int part;
  
  if (cRam00e7287d == '\0') {
    func_0x00b9583c(0x3009);
    cRam00e7287d = '\x01';
    in_r2 = extraout_r2;
  }
  pAVar3 = GetArmor(__this,0,in_r2);
  if (pAVar3 == (Armor *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Armor::GetArmorGroupID(pAVar3,(void *)0x0);
  part = 1;
  bVar4 = true;
  method_00 = extraout_r2_00;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      method_00 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) + -1 <= part) break;
    pAVar3 = GetArmor(__this,part,method_00);
    if (pAVar3 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Armor::GetArmorGroupID(pAVar3,(void *)0x0);
    bVar4 = (bool)(bVar4 & bVar2 == bVar1);
    part = part + 1;
    method_00 = extraout_r2_01;
  }
  return bVar4;
}
