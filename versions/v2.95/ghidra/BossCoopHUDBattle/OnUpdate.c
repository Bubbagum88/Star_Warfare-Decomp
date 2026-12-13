// BossCoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BossCoopHUDBattle__OnUpdate (BossCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BossCoopHUDBattle::OnUpdate(BossCoopHUDBattle *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  Enemy *__this_02;
  UserStateUI *pUVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 in_d16;
  undefined8 in_d18;
  
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)__this,method);
  if (cRam0141e87c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e87c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
    __this_02 = GameWorld::GetBoss(__this_01,0,(void *)0x0);
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 != (Enemy *)0x0) {
      iVar1 = Enemy::get_HP(__this_02,(void *)0x0);
      iVar3 = Enemy::get_MaxHP(__this_02,(void *)0x0);
      if (pUVar2 != (UserStateUI *)0x0) {
        in_d16 = CONCAT44(iVar3,iVar3);
        in_d18 = CONCAT44(iVar1,iVar1);
      }
      uVar4 = FixedToFP(in_d16,0,0,0,0x20);
      uVar5 = FixedToFP(in_d18,0,0,0,0x20);
      if (pUVar2 != (UserStateUI *)0x0) {
        pUVar2->mBossHpPercent = (float)uVar5 / (float)uVar4;
        return;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar3;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar1 + 0xc) = **(undefined4 **)(iVar3 + 0x50);
  return;
}
