// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusBattleHUD__AddWhoKillsWho (VIPVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x2c9578

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::AddWhoKillsWho
               (VIPVersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  VSBattleInformation *pVVar5;
  Lobby *__this_00;
  System_String *pSVar6;
  System_String *pSVar7;
  void *pvVar8;
  uint uVar9;
  UnitUI *ui;
  int iVar10;
  UINumeric *pUVar11;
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
  UnityEngine_Color color_00;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  short asStack_26 [3];
  void *in_stack_ffffffe8;
  
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::AddWhoKillsWho(__this->mWhoKillsWho,killerID,action,killedID,in_stack_ffffffe8);
  }
  if (cRam00e728de == '\0') {
    func_0x00b9583c(0x3133);
    cRam00e728de = '\x01';
  }
  asStack_26[0] = 0;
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
      pVVar5 = GameWorld::get_BattleInfo(pGVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      asStack_26[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
      if (pVVar5 != (VSBattleInformation *)0x0) {
        pUVar11 = __this->mLeftTeamScoreNumeric;
        if (pUVar11 != (UINumeric *)0x0) {
          pvVar8 = pVVar5-><TeamScores>k__BackingField;
          uVar9 = __this->mMyTeamName;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          pSVar6 = (System_String *)func_0x00891a7c((int)pvVar8 + uVar9 * 4 + 0x10,0);
          pSVar7 = (System_String *)func_0x00899b50(asStack_26,0);
          color.g = (float)extraout_var._0_4_;
          color.b = (float)extraout_var._4_4_;
          color.a = (float)extraout_var._8_4_;
          color.r = extraout_s0;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            color.r = (float)func_0x00ba83b8();
            color.g = (float)extraout_var_00._0_4_;
            color.b = (float)extraout_var_00._4_4_;
            color.a = (float)extraout_var_00._8_4_;
          }
          pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e6c5c8,pSVar7,(void *)0x0);
          UINumeric::SetNumeric(pUVar11,ui,4,pSVar6,(void *)0x0);
          pUVar11 = __this->mLeftTeamScoreNumeric;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            color.r = (float)func_0x00ba83b8();
            color.g = (float)extraout_var_01._0_4_;
            color.b = (float)extraout_var_01._4_4_;
            color.a = (float)extraout_var_01._8_4_;
          }
          uVar9 = __this->mMyTeamName;
          iVar10 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
          if (iVar10 == 0) {
            color.r = (float)func_0x00bbf674();
            color.g = (float)extraout_var_02._0_4_;
            color.b = (float)extraout_var_02._4_4_;
            color.a = (float)extraout_var_02._8_4_;
          }
          if (pUVar11 == (UINumeric *)0x0) {
            color.r = (float)func_0x00bbf674();
            color.g = (float)extraout_var_03._0_4_;
            color.b = (float)extraout_var_03._4_4_;
            color.a = (float)extraout_var_03._8_4_;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar9) {
            uVar2 = func_0x00bc04b4();
            color.r = (float)func_0x00bbf534(uVar2,0);
            color.g = (float)extraout_var_04._0_4_;
            color.b = (float)extraout_var_04._4_4_;
            color.a = (float)extraout_var_04._8_4_;
          }
          UINumeric::SetColor(pUVar11,color,*(void **)(iVar10 + uVar9 * 0x10 + 0x10));
        }
        pUVar11 = __this->mRightTeamScoreNumeric;
        if (pUVar11 != (UINumeric *)0x0) {
          pvVar8 = pVVar5-><TeamScores>k__BackingField;
          uVar9 = __this->mOppositeTeamName;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          pSVar6 = (System_String *)func_0x00891a7c((int)pvVar8 + uVar9 * 4 + 0x10,0);
          pSVar7 = (System_String *)func_0x00899b50(asStack_26,0);
          color_00.g = (float)extraout_var_05._0_4_;
          color_00.b = (float)extraout_var_05._4_4_;
          color_00.a = (float)extraout_var_05._8_4_;
          color_00.r = extraout_s0_00;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            color_00.r = (float)func_0x00ba83b8();
            color_00.g = (float)extraout_var_06._0_4_;
            color_00.b = (float)extraout_var_06._4_4_;
            color_00.a = (float)extraout_var_06._8_4_;
          }
          pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e6c5c8,pSVar7,(void *)0x0);
          UINumeric::SetNumeric(pUVar11,ui,4,pSVar6,(void *)0x0);
          pUVar11 = __this->mRightTeamScoreNumeric;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            color_00.r = (float)func_0x00ba83b8();
            color_00.g = (float)extraout_var_07._0_4_;
            color_00.b = (float)extraout_var_07._4_4_;
            color_00.a = (float)extraout_var_07._8_4_;
          }
          uVar9 = __this->mOppositeTeamName;
          iVar10 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
          if (iVar10 == 0) {
            color_00.r = (float)func_0x00bbf674();
            color_00.g = (float)extraout_var_08._0_4_;
            color_00.b = (float)extraout_var_08._4_4_;
            color_00.a = (float)extraout_var_08._8_4_;
          }
          if (pUVar11 == (UINumeric *)0x0) {
            color_00.r = (float)func_0x00bbf674();
            color_00.g = (float)extraout_var_09._0_4_;
            color_00.b = (float)extraout_var_09._4_4_;
            color_00.a = (float)extraout_var_09._8_4_;
          }
          if (*(uint *)(iVar10 + 0xc) <= uVar9) {
            uVar2 = func_0x00bc04b4();
            color_00.r = (float)func_0x00bbf534(uVar2,0);
            color_00.g = (float)extraout_var_10._0_4_;
            color_00.b = (float)extraout_var_10._4_4_;
            color_00.a = (float)extraout_var_10._8_4_;
          }
          UINumeric::SetColor(pUVar11,color_00,*(void **)(iVar10 + uVar9 * 0x10 + 0x10));
        }
      }
    }
  }
  return;
}
