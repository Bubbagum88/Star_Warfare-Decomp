// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIForCTFFFA__Update (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44daa8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCTFFFA::Update(NetStatisticsUIForCTFFFA *__this,void *method)

{
  byte bVar1;
  System_DateTime d1;
  System_DateTime d2;
  UITouchInner touch;
  bool bVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *pLVar5;
  UserState *pUVar6;
  Res2DManager *pRVar7;
  System_String *numeric;
  undefined *puVar8;
  void *pvVar9;
  undefined4 uVar10;
  FFAState *pFVar11;
  PlayerVSStatistics *pPVar12;
  int iVar13;
  int iVar14;
  void *extraout_r1;
  UINumeric *__this_00;
  UIStateManager *pUVar15;
  UIManager *pUVar16;
  int iVar17;
  UnitUI *ui;
  FFAState *__this_01;
  Player *pPVar18;
  uint uVar19;
  uint in_fpscr;
  double dVar20;
  double dVar21;
  System_TimeSpan SStack_50;
  System_DateTime SStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72ea5 == '\0') {
    func_0x00b9583c(0x1ca7);
    cRam00e72ea5 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  bVar1 = __this->state;
  if (bVar1 == 2) {
    if (__this->isRestartedGame != false) {
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
      d1.ticks._ticks._4_4_ = SStack_48.ticks._ticks._4_4_;
      d1.ticks._ticks._0_4_ = (undefined4)SStack_48.ticks._ticks;
      d1.kind = SStack_48.kind;
      d2.ticks._ticks._4_4_ = (int)(__this->m_time).ticks._ticks;
      d2.ticks._ticks._0_4_ = uStack_3c;
      d2.kind = *(int *)((int)&(__this->m_time).ticks._ticks + 4);
      System.DateTime::op_Subtraction(&SStack_50,(void *)0x0,d1,d2,(void *)(__this->m_time).kind);
      uStack_34 = SStack_50._ticks._4_4_;
      uStack_38 = (undefined4)SStack_50._ticks;
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar9 = pRVar7->vUI;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      ui = *(UnitUI **)((int)pvVar9 + 0x10);
      if (ui != (UnitUI *)0x0) {
        dVar21 = (double)func_0x00946ae8(&uStack_38,0);
        if (((*(byte *)(_DAT_00e65574 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65574 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar13 = **(int **)(_DAT_00e65574 + 0x50);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar13 = UnityEngine.Mathf::Min((void *)0x0,(int)(longlong)dVar21,iVar13,(void *)0x0);
        __this_00 = __this->m_waitingTimeNum;
        iVar14 = **(int **)(_DAT_00e65574 + 0x50);
        if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        numeric = System.Convert::ToString((void *)0x0,iVar14 - iVar13,(void *)0x0);
        if (__this_00 == (UINumeric *)0x0) {
          func_0x00bbf674();
        }
        UINumeric::SetNumeric(__this_00,ui,0,numeric,(void *)0x0);
      }
      dVar21 = (double)func_0x00946ae8(&uStack_38,0);
      pvVar9 = (void *)(uint)*(byte *)(_DAT_00e65574 + 0xb2);
      if (((*(byte *)(_DAT_00e65574 + 0xb2) & 1) != 0) &&
         (pvVar9 = *(void **)(_DAT_00e65574 + 0x60), pvVar9 == (void *)0x0)) {
        func_0x00ba83b8();
        pvVar9 = extraout_r1;
      }
      dVar20 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFFFA **)(_DAT_00e65574 + 0x50))->
                                           klass,(byte)(in_fpscr >> 0x16) & 3);
      if (dVar20 <= dVar21) {
        RestartGame(*(NetStatisticsUIForCTFFFA **)(_DAT_00e65574 + 0x50),pvVar9);
        __this->isRestartedGame = false;
      }
    }
    if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar19 = 0;
    puVar8 = &DAT_00e64378;
    while( true ) {
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674(puVar8);
      }
      if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar19) break;
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar19) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      touch = *(UITouchInner *)((int)pvVar9 + uVar19 * 0x20 + 0x10);
      pUVar15 = __this->stateMgr;
      if (pUVar15 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = pUVar15->m_UIManager;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      puVar8 = (undefined *)(uint)bVar2;
      if (puVar8 == (undefined *)0x1) {
        pUVar15 = __this->stateMgr;
        if (pUVar15 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar16 = pUVar15->m_UIManager;
        if (pUVar16 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UIManager::HandleInput(pUVar16,touch,(void *)0x0);
        puVar8 = (undefined *)(uint)bVar2;
      }
      uVar19 = uVar19 + 1;
    }
  }
  else if (bVar1 == 1) {
    (**(code **)((int)__this->klass + 0x104))(__this,*(undefined4 *)((int)__this->klass + 0x108));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar3,(void *)0x0);
    if (pUVar6 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = UserState::GetBattleStates(pUVar6,(void *)0x0);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) < 3) {
      uVar10 = func_0x00bc04b4();
      func_0x00bbf534(uVar10,0);
    }
    pFVar11 = *(FFAState **)((int)pvVar9 + 0x18);
    __this_01 = (FFAState *)0x0;
    if (pFVar11 != (FFAState *)0x0) {
      pvVar9 = pFVar11->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e64fc4 + 0xac)) ||
         (__this_01 = pFVar11,
         *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e64fc4 + 0xac) * 4 + -4) !=
         _DAT_00e64fc4)) {
        func_0x00bec858(&SStack_48,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar10 = func_0x00bc0478((undefined4)SStack_48.ticks._ticks);
        __this_01 = (FFAState *)0x0;
        func_0x00bbf534(uVar10,0);
        func_0x00bf260c(&SStack_48);
      }
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (pGVar4 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameWorld::get_Exit(pGVar4,(void *)0x0);
    pPVar18 = __this->player;
    if (pPVar18 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar12 = Player::get_VSStatistics(pPVar18,(void *)0x0);
    if (pPVar12 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar13 = PlayerVSStatistics::get_Score(pPVar12,(void *)0x0);
    if (bVar2) {
      if (__this_01 == (FFAState *)0x0) {
        func_0x00bbf674();
      }
    }
    else {
      pPVar18 = __this->player;
      if (pPVar18 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar18,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar14 = PlayerVSStatistics::get_Bonus(pPVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e65574 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65574 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = __this->rankId;
      iVar17 = *(int *)(*(int *)(_DAT_00e65574 + 0x50) + 4);
      if (iVar17 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar17 + 0xc) <= (uint)bVar1) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      iVar17 = *(int *)(iVar17 + (uint)bVar1 * 4 + 0x10);
      if (__this_01 == (FFAState *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = iVar14 + iVar13 + iVar17;
    }
    FFAState::AddTotalScore(__this_01,iVar13,(void *)0x0);
    __this->subState = 0;
    __this->state = 2;
  }
  else if (bVar1 == 0) {
    __this->isRestartedGame = true;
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
    pLVar5 = GameWorld::GetPlayer(pGVar4,(void *)0x0);
    __this->player = (Player *)pLVar5;
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = GameApp::GetUserState(pGVar3,(void *)0x0);
    __this->userState = pUVar6;
    __this->state = 1;
  }
  return false;
}
