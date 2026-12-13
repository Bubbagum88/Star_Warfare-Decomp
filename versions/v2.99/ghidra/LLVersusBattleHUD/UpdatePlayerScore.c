// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LLVersusBattleHUD__UpdatePlayerScore (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x20892c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::UpdatePlayerScore(LLVersusBattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  VersusPlayerScoreHUD *pVVar3;
  Lobby *pLVar4;
  PlayerVSStatistics *__this_03;
  System_String *pSVar5;
  System_String *str2;
  int iVar6;
  void *pvVar7;
  UnitUI *ui;
  UINumeric *__this_04;
  UINumeric *unaff_r6;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  ulonglong uVar8;
  int iStack_28;
  int aiStack_24 [3];
  
  if (cRam00e7258a == '\0') {
    func_0x00b9583c(0x1999);
    cRam00e7258a = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar1->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  if (*(int *)((int)pvVar7 + 0x10) == 0) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    pVVar3 = (VersusPlayerScoreHUD *)0x0;
    if (__this_02 != (LocalPlayer *)0x0) {
      pVVar3 = __this->mPlayerScore;
    }
    if (__this_02 != (LocalPlayer *)0x0 && pVVar3 != (VersusPlayerScoreHUD *)0x0) {
      uVar8 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
         (uVar8 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
         *(int *)(_DAT_00e65014 + 0x60) == 0)) {
        uVar8 = func_0x00ba83b8();
      }
      pLVar4 = Lobby::GetInstance((void *)uVar8,(void *)(uVar8 >> 0x20));
      if (pLVar4 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      pVVar3 = __this->mPlayerScore;
      iVar6 = (int)pLVar4-><WinValue>k__BackingField;
      __this_03 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (__this_03 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      aiStack_24[0] = PlayerVSStatistics::get_Score(__this_03,(void *)0x0);
      if (pVVar3 == (VersusPlayerScoreHUD *)0x0) {
        func_0x00bbf674();
      }
      iStack_28 = iVar6;
      if (cRam00e728d8 == '\0') {
        func_0x00b9583c(0x311f,aiStack_24[0],iVar6,0);
        cRam00e728d8 = '\x01';
      }
      pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar1 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = pRVar1->vUI;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar7 + 0xc) == 0) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      ui = *(UnitUI **)((int)pvVar7 + 0x10);
      if (ui != (UnitUI *)0x0) {
        unaff_r6 = pVVar3->mScoreNumeric;
      }
      if (ui != (UnitUI *)0x0 && unaff_r6 != (UINumeric *)0x0) {
        pSVar5 = (System_String *)func_0x00891a7c(aiStack_24,0);
        str2 = (System_String *)func_0x00891a7c(&iStack_28,0);
        color.g = (float)extraout_var._0_4_;
        color.b = (float)extraout_var._4_4_;
        color.a = (float)extraout_var._8_4_;
        color.r = extraout_s0;
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          color.r = (float)func_0x00ba83b8();
          color.g = (float)extraout_var_00._0_4_;
          color.b = (float)extraout_var_00._4_4_;
          color.a = (float)extraout_var_00._8_4_;
        }
        pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e6c5c8,str2,(void *)0x0);
        UINumeric::SetNumeric(unaff_r6,ui,4,pSVar5,(void *)0x0);
        __this_04 = pVVar3->mScoreNumeric;
        pvVar7 = (void *)(pVVar3->mScoreColor).r;
        if (__this_04 == (UINumeric *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_01._0_4_;
          color.b = (float)extraout_var_01._4_4_;
          color.a = (float)extraout_var_01._8_4_;
        }
        UINumeric::SetColor(__this_04,color,pvVar7);
      }
      return;
    }
  }
  return;
}
