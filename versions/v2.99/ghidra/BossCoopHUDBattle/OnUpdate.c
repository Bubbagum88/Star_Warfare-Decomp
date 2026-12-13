// BossCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BossCoopHUDBattle__OnUpdate (BossCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x252c00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BossCoopHUDBattle::OnUpdate(BossCoopHUDBattle *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  Enemy *__this_02;
  UserStateUI *pUVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)__this,method);
  if (cRam00e726bf == '\0') {
    func_0x00b9583c(0x71b);
    cRam00e726bf = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameWorld::GetBoss(__this_01,0,(void *)0x0);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar2 = Enemy::get_HP(__this_02,(void *)0x0);
  }
  iVar3 = Enemy::get_MaxHP(__this_02,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  fVar4 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  pUVar1->mBossHpPercent = fVar5 / fVar4;
  return;
}
