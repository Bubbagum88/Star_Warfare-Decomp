// VIPVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusBattleHUD__UpdateWinScore (VIPVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c9c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusBattleHUD::UpdateWinScore(VIPVersusBattleHUD *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  VSBattleInformation *pVVar5;
  Lobby *__this_00;
  System_String *pSVar6;
  System_String *str2;
  void *pvVar7;
  UnitUI *ui;
  UINumeric *__this_01;
  int iVar8;
  int iStack_28;
  short sStack_22;
  
  if (cRam00e728dd == '\0') {
    func_0x00b9583c(0x3134);
    cRam00e728dd = '\x01';
  }
  sStack_22 = 0;
  iStack_28 = 0;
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
      if (pVVar5 != (VSBattleInformation *)0x0) {
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        sStack_22 = Lobby::get_WinValue(__this_00,(void *)0x0);
        pvVar7 = pVVar5-><TeamScores>k__BackingField;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar7 + 0xc) == 0) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        iVar8 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = pVVar5-><TeamScores>k__BackingField;
        iStack_28 = iVar8;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar7 + 0xc) < 2) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        if (iVar8 < *(int *)((int)pvVar7 + 0x14)) {
          pvVar7 = pVVar5-><TeamScores>k__BackingField;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) < 2) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          iStack_28 = *(int *)((int)pvVar7 + 0x14);
        }
        __this_01 = __this->mWinValueNumeric;
        pSVar6 = (System_String *)func_0x00891a7c(&iStack_28,0);
        str2 = (System_String *)func_0x00899b50(&sStack_22,0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e6c5c8,str2,(void *)0x0);
        if (__this_01 == (UINumeric *)0x0) {
          func_0x00bbf674();
        }
        UINumeric::SetNumeric(__this_01,ui,5,pSVar6,(void *)0x0);
      }
    }
  }
  return;
}
