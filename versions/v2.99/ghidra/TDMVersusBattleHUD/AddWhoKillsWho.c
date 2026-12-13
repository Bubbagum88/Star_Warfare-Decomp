// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMVersusBattleHUD__AddWhoKillsWho (TDMVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x184250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::AddWhoKillsWho
               (TDMVersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  VSBattleInformation *__this_00;
  System_String *pSVar5;
  void *pvVar6;
  UnitUI *ui;
  uint uVar7;
  UINumeric *pUVar8;
  int iVar9;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  
  VersusBattleHUD::AddWhoKillsWho((VersusBattleHUD *)__this,killerID,action,killedID,(void *)0x0);
  if (cRam00e722d8 == '\0') {
    func_0x00b9583c(0x291e);
    cRam00e722d8 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar1->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar6 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui = *(UnitUI **)((int)pvVar6 + 0x10);
  if (ui != (UnitUI *)0x0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 != (GameWorld *)0x0) {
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
      __this_00 = GameWorld::get_BattleInfo(pGVar4,(void *)0x0);
      if (__this_00 != (VSBattleInformation *)0x0) {
        pUVar8 = __this->mLeftTeamScoreNumeric;
        if (pUVar8 != (UINumeric *)0x0) {
          pvVar6 = VSBattleInformation::get_TeamScores(__this_00,(void *)0x0);
          uVar7 = __this->mMyTeamName;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          pSVar5 = (System_String *)func_0x00891a7c((int)pvVar6 + uVar7 * 4 + 0x10,0);
          color.g = (float)extraout_var._0_4_;
          color.b = (float)extraout_var._4_4_;
          color.a = (float)extraout_var._8_4_;
          color.r = extraout_s0;
          UINumeric::SetNumeric(pUVar8,ui,4,pSVar5,(void *)0x0);
          pUVar8 = __this->mLeftTeamScoreNumeric;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            color.r = (float)func_0x00ba83b8();
            color.g = (float)extraout_var_00._0_4_;
            color.b = (float)extraout_var_00._4_4_;
            color.a = (float)extraout_var_00._8_4_;
          }
          uVar7 = __this->mMyTeamName;
          iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
          if (iVar9 == 0) {
            color.r = (float)func_0x00bbf674();
            color.g = (float)extraout_var_01._0_4_;
            color.b = (float)extraout_var_01._4_4_;
            color.a = (float)extraout_var_01._8_4_;
          }
          if (pUVar8 == (UINumeric *)0x0) {
            color.r = (float)func_0x00bbf674();
            color.g = (float)extraout_var_02._0_4_;
            color.b = (float)extraout_var_02._4_4_;
            color.a = (float)extraout_var_02._8_4_;
          }
          if (*(uint *)(iVar9 + 0xc) <= uVar7) {
            uVar2 = func_0x00bc04b4();
            color.r = (float)func_0x00bbf534(uVar2,0);
            color.g = (float)extraout_var_03._0_4_;
            color.b = (float)extraout_var_03._4_4_;
            color.a = (float)extraout_var_03._8_4_;
          }
          UINumeric::SetColor(pUVar8,color,*(void **)(iVar9 + uVar7 * 0x10 + 0x10));
        }
        pUVar8 = __this->mRightTeamScoreNumeric;
        if (pUVar8 != (UINumeric *)0x0) {
          pvVar6 = VSBattleInformation::get_TeamScores(__this_00,(void *)0x0);
          uVar7 = __this->mOppositeTeamName;
          if (pvVar6 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar7) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          pSVar5 = (System_String *)func_0x00891a7c((int)pvVar6 + uVar7 * 4 + 0x10,0);
          color_00.g = (float)extraout_var_04._0_4_;
          color_00.b = (float)extraout_var_04._4_4_;
          color_00.a = (float)extraout_var_04._8_4_;
          color_00.r = extraout_s0_00;
          UINumeric::SetNumeric(pUVar8,ui,4,pSVar5,(void *)0x0);
          pUVar8 = __this->mRightTeamScoreNumeric;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            color_00.r = (float)func_0x00ba83b8();
            color_00.g = (float)extraout_var_05._0_4_;
            color_00.b = (float)extraout_var_05._4_4_;
            color_00.a = (float)extraout_var_05._8_4_;
          }
          uVar7 = __this->mOppositeTeamName;
          iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
          if (iVar9 == 0) {
            color_00.r = (float)func_0x00bbf674();
            color_00.g = (float)extraout_var_06._0_4_;
            color_00.b = (float)extraout_var_06._4_4_;
            color_00.a = (float)extraout_var_06._8_4_;
          }
          if (pUVar8 == (UINumeric *)0x0) {
            color_00.r = (float)func_0x00bbf674();
            color_00.g = (float)extraout_var_07._0_4_;
            color_00.b = (float)extraout_var_07._4_4_;
            color_00.a = (float)extraout_var_07._8_4_;
          }
          if (*(uint *)(iVar9 + 0xc) <= uVar7) {
            uVar2 = func_0x00bc04b4();
            color_00.r = (float)func_0x00bbf534(uVar2,0);
            color_00.g = (float)extraout_var_08._0_4_;
            color_00.b = (float)extraout_var_08._4_4_;
            color_00.a = (float)extraout_var_08._8_4_;
          }
          UINumeric::SetColor(pUVar8,color_00,*(void **)(iVar9 + uVar7 * 0x10 + 0x10));
        }
      }
    }
  }
  return;
}
