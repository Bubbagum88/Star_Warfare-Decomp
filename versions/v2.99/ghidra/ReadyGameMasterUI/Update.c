// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ReadyGameMasterUI__Update (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x32a940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReadyGameMasterUI::Update(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d2;
  UITouchInner touch;
  bool bVar1;
  short roomID;
  Lobby *__this_00;
  GetRoomDataRequest *__this_01;
  GameApp *pGVar2;
  NetworkManager *__this_02;
  GameMode *__this_03;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  System_String *numeric;
  undefined *puVar5;
  void *extraout_r1;
  void *pvVar6;
  int iVar7;
  UINumeric *__this_04;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  UnitUI *ui;
  int iVar10;
  uint uVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  System_TimeSpan SStack_50;
  System_DateTime SStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72a88 == '\0') {
    func_0x00b9583c(0x219a);
    method = (void *)0x1;
    cRam00e72a88 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  if (__this->state == 2) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (__this_03 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsCoopMode(__this_03,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
      d1.kind = SStack_48.kind;
      d1.ticks._ticks = SStack_48.ticks._ticks;
      d2.ticks._ticks._4_4_ = (int)(__this->m_time).ticks._ticks;
      d2.ticks._ticks._0_4_ = uStack_3c;
      d2.kind = *(int *)((int)&(__this->m_time).ticks._ticks + 4);
      System.DateTime::op_Subtraction(&SStack_50,(void *)0x0,d1,d2,(void *)(__this->m_time).kind);
      uStack_34 = SStack_50._ticks._4_4_;
      uStack_38 = (undefined4)SStack_50._ticks;
      pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar3 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar6 = pRVar3->vUI;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) < 0x12) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      ui = *(UnitUI **)((int)pvVar6 + 0x54);
      if (ui != (UnitUI *)0x0) {
        dVar13 = (double)func_0x00946ae8(&uStack_38,0);
        if (((*(byte *)(_DAT_00e65734 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65734 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar7 = *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 0x18);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar7 = UnityEngine.Mathf::Min((void *)0x0,(int)(longlong)dVar13,iVar7,(void *)0x0);
        iVar10 = *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 0x18);
        __this_04 = __this->m_waitingTimeNum;
        if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        numeric = System.Convert::ToString((void *)0x0,iVar10 - iVar7,(void *)0x0);
        if (__this_04 == (UINumeric *)0x0) {
          func_0x00bbf674();
        }
        UINumeric::SetNumeric(__this_04,ui,1,numeric,(void *)0x0);
      }
      dVar13 = (double)func_0x00946ae8(&uStack_38,0);
      pvVar6 = (void *)(uint)*(byte *)(_DAT_00e65734 + 0xb2);
      if (((*(byte *)(_DAT_00e65734 + 0xb2) & 1) != 0) &&
         (pvVar6 = *(void **)(_DAT_00e65734 + 0x60), pvVar6 == (void *)0x0)) {
        func_0x00ba83b8();
        pvVar6 = extraout_r1;
      }
      dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e65734 + 0x50) + 0x18),
                                           (byte)(in_fpscr >> 0x16) & 3);
      if (dVar12 <= dVar13) {
        StartGame(__this,pvVar6);
      }
    }
    if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar11 = 0;
    puVar5 = &DAT_00e64378;
    while( true ) {
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674(puVar5);
      }
      if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar11) break;
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar11) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar8 = __this->stateMgr;
      touch = *(UITouchInner *)((int)pvVar6 + uVar11 * 0x20 + 0x10);
      if (pUVar8 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = pUVar8->m_UIManager;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      puVar5 = (undefined *)(uint)bVar1;
      if (puVar5 == (undefined *)0x1) {
        pUVar8 = __this->stateMgr;
        if (pUVar8 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = pUVar8->m_UIManager;
        if (pUVar9 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UIManager::HandleInput(pUVar9,touch,(void *)0x0);
        puVar5 = (undefined *)(uint)bVar1;
      }
      uVar11 = uVar11 + 1;
    }
  }
  else if ((__this->state == 0) && (bVar1 = Create(__this,method), bVar1)) {
    __this->state = 2;
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    roomID = Lobby::GetCurrentRoomID(__this_00,(void *)0x0);
    __this_01 = (GetRoomDataRequest *)func_0x00bcd2dc(_DAT_00e658ac);
    GetRoomDataRequest::_ctor(__this_01,roomID,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (__this_02 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  }
  return false;
}
