// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginGameServerResponse___ctor (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x313d84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::_ctor(PlayerLoginGameServerResponse *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  if (cRam00e72a28 == '\0') {
    func_0x00b9583c(0x1f60);
    cRam00e72a28 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->weaponIDs = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 8);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->armorIDs = pvVar2;
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,0x2f);
  __this->ownedWeapons = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x34);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->ownedArmorsHeads = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x38);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->ownedArmorsBodies = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x3c);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->ownedArmorsArms = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x40);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->ownedArmorsFeet = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x44);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->ownedArmorsBags = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0xc);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->ownedProps = pvVar2;
  __this->bagNum = **(byte **)(_DAT_00e6504c + 0x50);
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->soloBossKilledTime = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->coopBossKilledTime = pvVar2;
  uVar1 = _DAT_00e635d8;
  uVar3 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,uVar3);
  __this->coopBossDropMithrilTime = pvVar2;
  return;
}
