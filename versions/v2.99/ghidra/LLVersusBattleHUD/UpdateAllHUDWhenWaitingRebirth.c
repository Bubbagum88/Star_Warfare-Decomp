// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LLVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x20858c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(LLVersusBattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  uint uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  VSBattleInformation *__this_00;
  TopScore *pTVar6;
  Lobby *pLVar7;
  System_String *pSVar8;
  System_String *str2;
  void *pvVar9;
  int iVar10;
  UnitUI *ui;
  UINumeric *__this_01;
  UINumeric *unaff_r6;
  VersusPlayerScoreHUD *pVVar11;
  int iVar12;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  ulonglong uVar13;
  int iStack_28;
  int aiStack_24 [2];
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth((VersusBattleHUD *)__this,(void *)0x0);
  color.r = (float)(**(code **)((int)__this->klass + 0x15c))
                             (__this,*(undefined4 *)((int)__this->klass + 0x160));
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  if (cRam00e7258b == '\0') {
    color.r = (float)func_0x00b9583c(0x199b);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    cRam00e7258b = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_01._0_4_;
    color.b = (float)extraout_var_01._4_4_;
    color.a = (float)extraout_var_01._8_4_;
  }
  pvVar9 = pRVar1->vUI;
  if (pvVar9 == (void *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_02._0_4_;
    color.b = (float)extraout_var_02._4_4_;
    color.a = (float)extraout_var_02._8_4_;
  }
  if (*(int *)((int)pvVar9 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    color.r = (float)func_0x00bbf534(uVar2,0);
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
  }
  pVVar11 = *(VersusPlayerScoreHUD **)((int)pvVar9 + 0x10);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
  }
  pvVar9 = pRVar1->vUI;
  if (pvVar9 == (void *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_05._0_4_;
    color.b = (float)extraout_var_05._4_4_;
    color.a = (float)extraout_var_05._8_4_;
  }
  uVar3 = *(uint *)((int)pvVar9 + 0xc);
  if (uVar3 < 0x1c) {
    uVar2 = func_0x00bc04b4();
    uVar3 = func_0x00bbf534(uVar2,0);
    color.g = (float)extraout_var_06._0_4_;
    color.b = (float)extraout_var_06._4_4_;
    color.a = (float)extraout_var_06._8_4_;
    color.r = extraout_s0;
  }
  if (pVVar11 != (VersusPlayerScoreHUD *)0x0) {
    uVar3 = *(uint *)((int)pvVar9 + 0x7c);
  }
  if (pVVar11 != (VersusPlayerScoreHUD *)0x0 && uVar3 != 0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      color.r = (float)func_0x00ba83b8();
      color.g = (float)extraout_var_07._0_4_;
      color.b = (float)extraout_var_07._4_4_;
      color.a = (float)extraout_var_07._8_4_;
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_08._0_4_;
      color.b = (float)extraout_var_08._4_4_;
      color.a = (float)extraout_var_08._8_4_;
    }
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 != (GameWorld *)0x0) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        color.r = (float)func_0x00ba83b8();
        color.g = (float)extraout_var_09._0_4_;
        color.b = (float)extraout_var_09._4_4_;
        color.a = (float)extraout_var_09._8_4_;
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_10._0_4_;
        color.b = (float)extraout_var_10._4_4_;
        color.a = (float)extraout_var_10._8_4_;
      }
      pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_11._0_4_;
        color.b = (float)extraout_var_11._4_4_;
        color.a = (float)extraout_var_11._8_4_;
      }
      __this_00 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
      if (__this_00 != (VSBattleInformation *)0x0) {
        pVVar11 = __this->mTopPlayerScore;
      }
      if (__this_00 != (VSBattleInformation *)0x0 && pVVar11 != (VersusPlayerScoreHUD *)0x0) {
        pTVar6 = VSBattleInformation::get_TopScore(__this_00,(void *)0x0);
        if (pTVar6 == (TopScore *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_12._0_4_;
          color.b = (float)extraout_var_12._4_4_;
          color.a = (float)extraout_var_12._8_4_;
        }
        VersusPlayerScoreHUD::SetIconID(pVVar11,pTVar6->seatID,(void *)0x0);
        pVVar11 = __this->mTopPlayerScore;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          color.r = (float)func_0x00ba83b8();
          color.g = (float)extraout_var_13._0_4_;
          color.b = (float)extraout_var_13._4_4_;
          color.a = (float)extraout_var_13._8_4_;
        }
        iVar12 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
        pTVar6 = VSBattleInformation::get_TopScore(__this_00,(void *)0x0);
        if (pTVar6 == (TopScore *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_14._0_4_;
          color.b = (float)extraout_var_14._4_4_;
          color.a = (float)extraout_var_14._8_4_;
        }
        uVar3 = pTVar6->seatID;
        if (iVar12 == 0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_15._0_4_;
          color.b = (float)extraout_var_15._4_4_;
          color.a = (float)extraout_var_15._8_4_;
        }
        if (pVVar11 == (VersusPlayerScoreHUD *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_16._0_4_;
          color.b = (float)extraout_var_16._4_4_;
          color.a = (float)extraout_var_16._8_4_;
        }
        if (*(uint *)(iVar12 + 0xc) <= uVar3) {
          uVar2 = func_0x00bc04b4();
          color.r = (float)func_0x00bbf534(uVar2,0);
          color.g = (float)extraout_var_17._0_4_;
          color.b = (float)extraout_var_17._4_4_;
          color.a = (float)extraout_var_17._8_4_;
        }
        iVar12 = iVar12 + uVar3 * 0x10;
        iStack_28 = *(int *)(iVar12 + 0x1c);
        aiStack_24[0] = 0;
        VersusPlayerScoreHUD::SetIconColor(pVVar11,color,*(void **)(iVar12 + 0x10));
        uVar13 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
           (uVar13 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
           *(int *)(_DAT_00e65014 + 0x60) == 0)) {
          uVar13 = func_0x00ba83b8();
        }
        pLVar7 = Lobby::GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
        if (pLVar7 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        pVVar11 = __this->mTopPlayerScore;
        iVar12 = (int)pLVar7-><WinValue>k__BackingField;
        pTVar6 = VSBattleInformation::get_TopScore(__this_00,(void *)0x0);
        if (pTVar6 == (TopScore *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = pTVar6->score;
        if (pVVar11 == (VersusPlayerScoreHUD *)0x0) {
          func_0x00bbf674();
        }
        iStack_28 = iVar12;
        aiStack_24[0] = iVar10;
        if (cRam00e728d8 == '\0') {
          func_0x00b9583c(0x311f,iVar10,iVar12,0);
          cRam00e728d8 = '\x01';
        }
        pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar1 == (Res2DManager *)0x0) {
          func_0x00bbf674();
        }
        pvVar9 = pRVar1->vUI;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar9 + 0xc) == 0) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        ui = *(UnitUI **)((int)pvVar9 + 0x10);
        if (ui != (UnitUI *)0x0) {
          unaff_r6 = pVVar11->mScoreNumeric;
        }
        if (ui != (UnitUI *)0x0 && unaff_r6 != (UINumeric *)0x0) {
          pSVar8 = (System_String *)func_0x00891a7c(aiStack_24,0);
          str2 = (System_String *)func_0x00891a7c(&iStack_28,0);
          color_00.g = (float)extraout_var_18._0_4_;
          color_00.b = (float)extraout_var_18._4_4_;
          color_00.a = (float)extraout_var_18._8_4_;
          color_00.r = extraout_s0_00;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            color_00.r = (float)func_0x00ba83b8();
            color_00.g = (float)extraout_var_19._0_4_;
            color_00.b = (float)extraout_var_19._4_4_;
            color_00.a = (float)extraout_var_19._8_4_;
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e6c5c8,str2,(void *)0x0);
          UINumeric::SetNumeric(unaff_r6,ui,4,pSVar8,(void *)0x0);
          __this_01 = pVVar11->mScoreNumeric;
          pvVar9 = (void *)(pVVar11->mScoreColor).r;
          if (__this_01 == (UINumeric *)0x0) {
            color_00.r = (float)func_0x00bbf674();
            color_00.g = (float)extraout_var_20._0_4_;
            color_00.b = (float)extraout_var_20._4_4_;
            color_00.a = (float)extraout_var_20._8_4_;
          }
          UINumeric::SetColor(__this_01,color_00,pvVar9);
        }
        return;
      }
    }
  }
  return;
}
