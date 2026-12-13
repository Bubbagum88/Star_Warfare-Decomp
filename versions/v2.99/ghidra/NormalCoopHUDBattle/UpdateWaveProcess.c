// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NormalCoopHUDBattle__UpdateWaveProcess (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2e9e24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateWaveProcess(NormalCoopHUDBattle *__this,void *method)

{
  GameApp *pGVar1;
  GameWorld *pGVar2;
  int iVar3;
  UserStateUI *pUVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  
  if (cRam00e72985 == '\0') {
    func_0x00b9583c(0x1d65);
    cRam00e72985 = '\x01';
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
  iVar3 = GameWorld::get_TotalEnemyCount(pGVar2,(void *)0x0);
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (iVar3 < 1) {
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    fVar7 = 0.0;
  }
  else {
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
    iVar3 = GameWorld::get_EnemyID(pGVar2,(void *)0x0);
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
    if (pGVar2 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = GameWorld::get_TotalEnemyCount(pGVar2,(void *)0x0);
    if (pUVar4 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    fVar6 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = fVar7 / fVar6;
  }
  pUVar4->mWaveProcess = fVar7;
  return;
}
