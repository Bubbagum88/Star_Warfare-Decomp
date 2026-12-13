// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer__CreateUserState (RemotePlayer_o* __this, System_Byte_array* weaponIDs, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x395c0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::CreateUserState(RemotePlayer *__this,void *weaponIDs,void *armorIDs,void *method)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *ownedHeads;
  void *ownedBodies;
  void *ownedArms;
  void *ownedFeet;
  void *ownedBag;
  undefined4 uVar5;
  uint uVar6;
  UserState *pUVar7;
  
  if (cRam00e72bb2 == '\0') {
    func_0x00b9583c(0x2256);
    cRam00e72bb2 = '\x01';
  }
  uVar3 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar4 = (void *)func_0x00bd28a4(uVar3,0x2f);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = _DAT_00e635d8;
  uVar5 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x34);
  func_0x00b89484(_DAT_00e635d8);
  ownedHeads = (void *)func_0x00bd28a4(uVar3,uVar5);
  uVar3 = _DAT_00e635d8;
  uVar5 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x38);
  func_0x00b89484(_DAT_00e635d8);
  ownedBodies = (void *)func_0x00bd28a4(uVar3,uVar5);
  uVar3 = _DAT_00e635d8;
  uVar5 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x3c);
  func_0x00b89484(_DAT_00e635d8);
  ownedArms = (void *)func_0x00bd28a4(uVar3,uVar5);
  uVar3 = _DAT_00e635d8;
  uVar5 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x40);
  func_0x00b89484(_DAT_00e635d8);
  ownedFeet = (void *)func_0x00bd28a4(uVar3,uVar5);
  uVar3 = _DAT_00e635d8;
  uVar5 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x44);
  func_0x00b89484(_DAT_00e635d8);
  ownedBag = (void *)func_0x00bd28a4(uVar3,uVar5);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitArmors(pUVar7,ownedHeads,ownedBodies,ownedArms,ownedFeet,ownedBag,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitArmorRewards(pUVar7,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitWeapons(pUVar7,pvVar4,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagPosition(pUVar7,weaponIDs,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  uVar6 = 0;
  while( true ) {
    if (armorIDs == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)armorIDs + 0xc) <= (int)uVar6) break;
    pvVar4 = pUVar7->avatar;
    if (*(uint *)((int)armorIDs + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    bVar2 = *(byte *)((int)armorIDs + uVar6 + 0x10);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iVar1 = uVar6 * 4;
    uVar6 = uVar6 + 1;
    *(uint *)((int)pvVar4 + iVar1 + 0x10) = (uint)bVar2;
  }
  return;
}
