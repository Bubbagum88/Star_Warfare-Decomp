// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NormalCoopHUDBattle__UpdateDoubleBossHp (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2e9acc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateDoubleBossHp(NormalCoopHUDBattle *__this,void *method)

{
  GameApp *pGVar1;
  GameWorld *pGVar2;
  Enemy *pEVar3;
  UserStateUI *pUVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  
  if (cRam00e72987 == '\0') {
    func_0x00b9583c(0x1d64);
    cRam00e72987 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pEVar3 = GameWorld::GetBoss(pGVar2,0,(void *)0x0);
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pEVar3 == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar5 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar5 = Enemy::get_HP(pEVar3,(void *)0x0);
  }
  iVar6 = Enemy::get_MaxHP(pEVar3,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  fVar7 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  UserStateUI::UpdateBossHpPercent(pUVar4,fVar8 / fVar7,(void *)(fVar8 / fVar7));
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pEVar3 = GameWorld::GetBoss(pGVar2,1,(void *)0x0);
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pEVar3 == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar5 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar5 = Enemy::get_HP(pEVar3,(void *)0x0);
  }
  iVar6 = Enemy::get_MaxHP(pEVar3,(void *)0x0);
  if (pUVar4 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  fVar7 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  pUVar4->m2ndBossHpPercent = fVar8 / fVar7;
  return;
}
