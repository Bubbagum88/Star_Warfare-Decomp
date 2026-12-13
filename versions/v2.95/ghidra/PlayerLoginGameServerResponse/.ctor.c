// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerLoginGameServerResponse___ctor (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x1a9924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::_ctor(PlayerLoginGameServerResponse *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  byte *pbVar6;
  undefined4 uVar7;
  
  if (cRam0141df18 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141df18 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar7);
  pvVar5 = (void *)func_0x00e860a0(uVar7,uVar3);
  __this->weaponIDs = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->armorIDs = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,0x2f);
  __this->ownedWeapons = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsHeads = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsBodies = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsArms = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsFeet = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedArmorsBags = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->ownedProps = pvVar5;
  pbVar6 = *(byte **)(*(int *)puVar2 + 0x50);
  __this->bagNum = *pbVar6;
  uVar7 = *(undefined4 *)puVar1;
  uVar3 = *(undefined4 *)(pbVar6 + 0x6c);
  func_0x00e87108(uVar7);
  pvVar5 = (void *)func_0x00e860a0(uVar7,uVar3);
  __this->soloBossKilledTime = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->coopBossKilledTime = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,uVar7);
  __this->coopBossDropMithrilTime = pvVar5;
  return;
}
