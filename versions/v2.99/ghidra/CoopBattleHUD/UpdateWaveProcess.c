// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__UpdateWaveProcess (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x260910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateWaveProcess(CoopBattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  int iVar5;
  UserStateUI *pUVar6;
  int iVar7;
  System_String *numeric;
  UIImage *pUVar8;
  void *pvVar9;
  UnitUI *ui;
  UINumeric *pUVar10;
  Player *__this_00;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  
  if (cRam00e72715 == '\0') {
    func_0x00b9583c(0xa7f);
    cRam00e72715 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar1->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0x12) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar9 + 0x54);
  if (ui == (UnitUI *)0x0) {
    return;
  }
  if (__this->bStageProcess == false) {
    __this_00 = __this->player;
    pUVar10 = __this->enemyCountNum;
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = Player::get_Kills(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    numeric = System.Convert::ToString((void *)0x0,iVar5,(void *)0x0);
    if (pUVar10 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar10,ui,1,numeric,(void *)0x0);
    pUVar10 = __this->enemyCountNum;
    if (pUVar10 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar10,true,(void *)0x0);
    pUVar8 = __this->bugSurvivalImg;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    pUVar8->m_Visible = true;
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (pGVar4 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = GameWorld::get_TotalEnemyCount(pGVar4,(void *)0x0);
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (iVar5 < 1) {
    if (pUVar6 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    fVar12 = 0.0;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = GameWorld::get_EnemyID(pGVar4,(void *)0x0);
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = GameWorld::get_TotalEnemyCount(pGVar4,(void *)0x0);
    if (pUVar6 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    fVar11 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = fVar12 / fVar11;
  }
  pUVar6->mWaveProcess = fVar12;
  return;
}
