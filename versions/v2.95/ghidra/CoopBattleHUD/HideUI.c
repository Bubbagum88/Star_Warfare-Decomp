// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__HideUI (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::HideUI(CoopBattleHUD *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  GameWorld *__this_01;
  void *pvVar6;
  int iVar7;
  Player *pPVar8;
  UnityEngine_GameObject *x;
  UIControl *pUVar9;
  UIImage *pUVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e734 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e734 = '\x01';
  }
  BattleHUD::HideUI((BattleHUD *)__this,method);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 == (GameMode *)0x0))
  goto LAB_00221b42;
  bVar3 = GameMode::IsCoopMode(__this_00,(void *)0x0);
  if (bVar3) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar5 == (GameApp *)0x0) ||
        (__this_01 = GameApp::GetGameWorld(pGVar5,(void *)0x0), __this_01 == (GameWorld *)0x0)) ||
       (pvVar6 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0), pvVar6 == (void *)0x0))
    goto LAB_00221b42;
    iVar11 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_24,0x14,pvVar6);
      iVar7 = (*(code *)*puStack_20)(uStack_24);
      if (iVar7 <= iVar11) break;
      func_0x00e97d5c(&uStack_24,0x1f,pvVar6);
      pPVar8 = (Player *)(*(code *)*puStack_20)(uStack_24,iVar11);
      if (pPVar8 == (Player *)0x0) goto LAB_00221b42;
      x = Player::GetGameObject(pPVar8,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (x == (UnityEngine_GameObject *)0x0) goto LAB_00221b42;
        bVar3 = UnityEngine.GameObject::get_active(x,(void *)0x0);
        if (bVar3) {
          if (__this->playersHpImg == (void *)0x0) goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar9 = (UIControl *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if ((pUVar9 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar9,false,(void *)0x0),
             __this->playersHpBGImg == (void *)0x0)) goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar9 = (UIControl *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if ((pUVar9 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar9,false,(void *)0x0),
             __this->playersFlagImg == (void *)0x0)) goto LAB_00221b42;
          func_0x00e97d5c(&uStack_24,0x1f);
          pUVar9 = (UIControl *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if (pUVar9 == (UIControl *)0x0) goto LAB_00221b42;
          UIControl::set_Visible(pUVar9,false,(void *)0x0);
        }
      }
      iVar11 = iVar11 + 1;
    }
  }
  if (__this->energyEFXImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->energyEFXImg,false,(void *)0x0);
  if (__this->energyImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->energyImg,false,(void *)0x0);
  if (__this->energyNum == (UINumeric *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->energyNum,false,(void *)0x0);
  if (__this->energyBGImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->energyBGImg,false,(void *)0x0);
  if (__this->comboImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->comboImg,false,(void *)0x0);
  if (__this->comboNum == (UINumeric *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->comboNum,false,(void *)0x0);
  if (__this->comboEFXImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->comboEFXImg,false,(void *)0x0);
  if (__this->comboEFXNum == (UINumeric *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this->comboEFXNum,false,(void *)0x0);
  if (__this->bStageProcess == false) {
LAB_00221abc:
    if (__this->enemyCountNum == (UINumeric *)0x0) goto LAB_00221b42;
    UIControl::set_Visible((UIControl *)__this->enemyCountNum,false,(void *)0x0);
    pUVar10 = __this->bugSurvivalImg;
    if (pUVar10 == (UIImage *)0x0) goto LAB_00221b42;
  }
  else {
    if (__this->stageProcessImg == (UIImage *)0x0) goto LAB_00221b42;
    UIControl::set_Visible((UIControl *)__this->stageProcessImg,false,(void *)0x0);
    if (__this->bugImg == (UIImage *)0x0) goto LAB_00221b42;
    UIControl::set_Visible((UIControl *)__this->bugImg,false,(void *)0x0);
    pUVar10 = __this->stageProcessMarkImg;
    if (pUVar10 == (UIImage *)0x0) {
      func_0x00e899f0();
      goto LAB_00221abc;
    }
  }
  UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
  if (__this->bHasBoss == false) {
    return;
  }
  if (__this->bossHPImg != (UIImage *)0x0) {
    bVar1 = __this->bossCount;
    UIControl::set_Visible((UIControl *)__this->bossHPImg,false,(void *)0x0);
    if (bVar1 == 1) {
      if (__this->bossImg == (UIImage *)0x0) goto LAB_00221b42;
      UIControl::set_Visible((UIControl *)__this->bossImg,false,(void *)0x0);
      pUVar10 = __this->bossMarkHPImg;
      if (pUVar10 != (UIImage *)0x0) goto LAB_00221b32;
      func_0x00e899f0();
    }
    if (__this->otherbossHPImg != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->otherbossHPImg,false,(void *)0x0);
      if (__this->bossImg != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->bossImg,false,(void *)0x0);
        pUVar10 = __this->bossMarkHPImg;
        if (pUVar10 != (UIImage *)0x0) {
LAB_00221b32:
          UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00221b42:
  uVar12 = func_0x00e899f0();
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  pPVar8 = ((BattleHUD *)uVar12)[1].player;
  if (pPVar8 == (Player *)0x0) {
    pPVar8 = (Player *)func_0x00e899f0();
  }
  *(undefined1 *)&pPVar8->weaponList = 0;
  return;
}
