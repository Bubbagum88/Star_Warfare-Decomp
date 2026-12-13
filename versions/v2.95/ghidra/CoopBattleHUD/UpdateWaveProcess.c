// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__UpdateWaveProcess (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21dfdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateWaveProcess(CoopBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  int iVar6;
  int iVar7;
  System_String *numeric;
  void *pvVar8;
  UnitUI *ui;
  UINumeric *__this_00;
  UIImage *pUVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar8 = (void *)0x141e740;
  if (cRam0141e740 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141e740 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar8 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127cb14;
    ui = *(UnitUI **)((int)pvVar8 + 0x54);
    if (ui == (UnitUI *)0x0) {
      return;
    }
    if (__this->bStageProcess == false) {
      if (__this->player != (Player *)0x0) {
        __this_00 = __this->enemyCountNum;
        iVar6 = Player::get_Kills(__this->player,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        numeric = System.Convert::ToString((void *)0x0,iVar6,(void *)0x0);
        if (__this_00 != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this_00,ui,1,numeric,(void *)0x0);
          if (__this->enemyCountNum != (UINumeric *)0x0) {
            UIControl::set_Visible((UIControl *)__this->enemyCountNum,true,(void *)0x0);
            if (__this->bugSurvivalImg != (UIImage *)0x0) {
              __this->bugSurvivalImg->m_Visible = true;
              return;
            }
          }
        }
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
        iVar6 = GameWorld::get_TotalEnemyCount(pGVar5,(void *)0x0);
        __this = (CoopBattleHUD *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (iVar6 < 1) goto LAB_002221a2;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 != (GameApp *)0x0) &&
           (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
          iVar6 = GameWorld::get_EnemyID(pGVar5,(void *)0x0);
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             ((pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0 &&
              (iVar7 = GameWorld::get_TotalEnemyCount(pGVar5,(void *)0x0),
              __this != (CoopBattleHUD *)0x0)))) {
            uVar10 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            uVar11 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            pUVar9 = (UIImage *)((float)uVar11 / (float)uVar10);
            goto LAB_002221aa;
          }
        }
      }
    }
  }
  do {
    func_0x00e899f0();
LAB_002221a2:
  } while (__this == (CoopBattleHUD *)0x0);
  pUVar9 = (UIImage *)0x0;
LAB_002221aa:
  __this->shootjoystickbgimg = pUVar9;
  return;
}
