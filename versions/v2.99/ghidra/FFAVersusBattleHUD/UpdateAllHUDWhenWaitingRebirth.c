// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238c4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(FFAVersusBattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  uint uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  VSBattleInformation *__this_00;
  TopScore *pTVar6;
  System_String *pSVar7;
  void *pvVar8;
  UnitUI *ui;
  UINumeric *__this_01;
  UINumeric *unaff_r6;
  VersusPlayerScoreHUD *pVVar9;
  int iVar10;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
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
  UnityEngine_Color color;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  int aiStack_24 [2];
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth((VersusBattleHUD *)__this,(void *)0x0);
  if (cRam00e72641 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x11b8);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e72641 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  pvVar8 = pRVar1->vUI;
  if (pvVar8 == (void *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  if (*(int *)((int)pvVar8 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    in_q0.r = (float)func_0x00bbf534(uVar2,0);
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  pVVar9 = *(VersusPlayerScoreHUD **)((int)pvVar8 + 0x10);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
  }
  pvVar8 = pRVar1->vUI;
  if (pvVar8 == (void *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_04._0_4_;
    in_q0.b = (float)extraout_var_04._4_4_;
    in_q0.a = (float)extraout_var_04._8_4_;
  }
  uVar3 = *(uint *)((int)pvVar8 + 0xc);
  if (uVar3 < 0x1c) {
    uVar2 = func_0x00bc04b4();
    uVar3 = func_0x00bbf534(uVar2,0);
    in_q0.g = (float)extraout_var_05._0_4_;
    in_q0.b = (float)extraout_var_05._4_4_;
    in_q0.a = (float)extraout_var_05._8_4_;
    in_q0.r = extraout_s0;
  }
  if (pVVar9 != (VersusPlayerScoreHUD *)0x0) {
    uVar3 = *(uint *)((int)pvVar8 + 0x7c);
  }
  if (pVVar9 != (VersusPlayerScoreHUD *)0x0 && uVar3 != 0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_06._0_4_;
      in_q0.b = (float)extraout_var_06._4_4_;
      in_q0.a = (float)extraout_var_06._8_4_;
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
    }
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    if (pGVar5 != (GameWorld *)0x0) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        in_q0.r = (float)func_0x00ba83b8();
        in_q0.g = (float)extraout_var_08._0_4_;
        in_q0.b = (float)extraout_var_08._4_4_;
        in_q0.a = (float)extraout_var_08._8_4_;
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_09._0_4_;
        in_q0.b = (float)extraout_var_09._4_4_;
        in_q0.a = (float)extraout_var_09._8_4_;
      }
      pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        in_q0.r = (float)func_0x00bbf674();
        in_q0.g = (float)extraout_var_10._0_4_;
        in_q0.b = (float)extraout_var_10._4_4_;
        in_q0.a = (float)extraout_var_10._8_4_;
      }
      __this_00 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
      if (__this_00 != (VSBattleInformation *)0x0) {
        pVVar9 = __this->mTopPlayerScore;
      }
      if (__this_00 != (VSBattleInformation *)0x0 && pVVar9 != (VersusPlayerScoreHUD *)0x0) {
        pTVar6 = VSBattleInformation::get_TopScore(__this_00,(void *)0x0);
        if (pTVar6 == (TopScore *)0x0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_11._0_4_;
          in_q0.b = (float)extraout_var_11._4_4_;
          in_q0.a = (float)extraout_var_11._8_4_;
        }
        VersusPlayerScoreHUD::SetIconID(pVVar9,pTVar6->seatID,(void *)0x0);
        pVVar9 = __this->mTopPlayerScore;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          in_q0.r = (float)func_0x00ba83b8();
          in_q0.g = (float)extraout_var_12._0_4_;
          in_q0.b = (float)extraout_var_12._4_4_;
          in_q0.a = (float)extraout_var_12._8_4_;
        }
        iVar10 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
        pTVar6 = VSBattleInformation::get_TopScore(__this_00,(void *)0x0);
        if (pTVar6 == (TopScore *)0x0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_13._0_4_;
          in_q0.b = (float)extraout_var_13._4_4_;
          in_q0.a = (float)extraout_var_13._8_4_;
        }
        uVar3 = pTVar6->seatID;
        if (iVar10 == 0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_14._0_4_;
          in_q0.b = (float)extraout_var_14._4_4_;
          in_q0.a = (float)extraout_var_14._8_4_;
        }
        if (pVVar9 == (VersusPlayerScoreHUD *)0x0) {
          in_q0.r = (float)func_0x00bbf674();
          in_q0.g = (float)extraout_var_15._0_4_;
          in_q0.b = (float)extraout_var_15._4_4_;
          in_q0.a = (float)extraout_var_15._8_4_;
        }
        if (*(uint *)(iVar10 + 0xc) <= uVar3) {
          uVar2 = func_0x00bc04b4();
          in_q0.r = (float)func_0x00bbf534(uVar2,0);
          in_q0.g = (float)extraout_var_16._0_4_;
          in_q0.b = (float)extraout_var_16._4_4_;
          in_q0.a = (float)extraout_var_16._8_4_;
        }
        aiStack_24[0] = 0;
        VersusPlayerScoreHUD::SetIconColor(pVVar9,in_q0,*(void **)(iVar10 + uVar3 * 0x10 + 0x10));
        pVVar9 = __this->mTopPlayerScore;
        pTVar6 = VSBattleInformation::get_TopScore(__this_00,(void *)0x0);
        if (pTVar6 == (TopScore *)0x0) {
          func_0x00bbf674();
        }
        iVar10 = pTVar6->score;
        if (pVVar9 == (VersusPlayerScoreHUD *)0x0) {
          func_0x00bbf674();
        }
        aiStack_24[0] = iVar10;
        if (cRam00e728d7 == '\0') {
          func_0x00b9583c(0x3120,iVar10,0);
          cRam00e728d7 = '\x01';
        }
        pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar1 == (Res2DManager *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = pRVar1->vUI;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar8 + 0xc) == 0) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        ui = *(UnitUI **)((int)pvVar8 + 0x10);
        if (ui != (UnitUI *)0x0) {
          unaff_r6 = pVVar9->mScoreNumeric;
        }
        if (ui != (UnitUI *)0x0 && unaff_r6 != (UINumeric *)0x0) {
          pSVar7 = (System_String *)func_0x00891a7c(aiStack_24,0);
          color.g = (float)extraout_var_17._0_4_;
          color.b = (float)extraout_var_17._4_4_;
          color.a = (float)extraout_var_17._8_4_;
          color.r = extraout_s0_00;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            color.r = (float)func_0x00ba83b8();
            color.g = (float)extraout_var_18._0_4_;
            color.b = (float)extraout_var_18._4_4_;
            color.a = (float)extraout_var_18._8_4_;
          }
          pSVar7 = System.String::Concat((void *)0x0,_DAT_00e71670,pSVar7,(void *)0x0);
          UINumeric::SetNumeric(unaff_r6,ui,4,pSVar7,(void *)0x0);
          __this_01 = pVVar9->mScoreNumeric;
          pvVar8 = (void *)(pVVar9->mScoreColor).r;
          if (__this_01 == (UINumeric *)0x0) {
            color.r = (float)func_0x00bbf674();
            color.g = (float)extraout_var_19._0_4_;
            color.b = (float)extraout_var_19._4_4_;
            color.a = (float)extraout_var_19._8_4_;
          }
          UINumeric::SetColor(__this_01,color,pvVar8);
        }
        return;
      }
    }
  }
  return;
}
