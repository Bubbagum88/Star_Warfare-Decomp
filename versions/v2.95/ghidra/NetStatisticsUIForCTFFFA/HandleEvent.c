// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA__HandleEvent (NetStatisticsUIForCTFFFA_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x24a444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::HandleEvent
               (NetStatisticsUIForCTFFFA *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  undefined *puVar1;
  bool bVar2;
  GameApp *pGVar3;
  NetworkManager *pNVar4;
  Lobby *pLVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  AudioManager *__this_00;
  UIPanelX *__this_01;
  UIImage *pUVar8;
  UINumeric *pUVar9;
  NavigationBarUI *extraout_r1;
  int extraout_r2;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForCTFFFA *unaff_r4;
  uint unaff_r5;
  undefined *unaff_r6;
  int *piVar10;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(NetStatisticsUIForCTFFFA **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141eb38 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb38 = '\x01';
      method = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,control,command,wparam,lparam,method);
    if ((NavigationBarUI *)control == (NavigationBarUI *)__this->continueBtn) {
LAB_0024e4d0:
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_00 == (AudioManager *)0x0) {
        __this_01 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x24e521;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x2c) = piVar10;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0x141eb38;
        if (cRam0141eb40 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(__this_01,(void *)0x0);
        puVar1 = PTR_DAT_0127d3a0;
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar8,(void *)0x0);
        __this_01[1].klass = pUVar8;
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar8,(void *)0x0);
        __this_01[1].m_Rect.m_Width = (float)pUVar8;
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar8,(void *)0x0);
        __this_01[1].monitor = pUVar8;
        puVar1 = PTR_DAT_0127d3ac;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Parent = pUVar9;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Id = (int)pUVar9;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Rect.m_XMin = (float)pUVar9;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Rect.m_YMin = (float)pUVar9;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Rect.m_Height = (float)pUVar9;
        return;
      }
    }
    else {
      if ((NavigationBarUI *)control != __this->navigationBar) {
        return;
      }
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_00 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound
              (__this_00,(System_String *)**(undefined4 **)(*piVar10 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    unaff_r5 = 0x141eb34;
    if (cRam0141eb34 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141eb34 = '\x01';
    }
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r4 = __this;
    if (pGVar3 != (GameApp *)0x0) {
      pNVar4 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
      if (pNVar4 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0024e426:
          ppuVar6 = &PTR_DAT_0127e700;
          goto LAB_0024e430;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar4,(void *)0x0);
        unaff_r5 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_0024e426;
          unaff_r4 = (NetStatisticsUIForCTFFFA *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)unaff_r4,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar3 != (GameApp *)0x0) &&
             (pNVar4 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
             pNVar4 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar4,unaff_r4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar5 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar5,false,(void *)0x0);
              pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar5 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar5,-1,(void *)0x0);
                ppuVar6 = &PTR_DAT_0127ea10;
LAB_0024e430:
                UnityEngine.Application::LoadLevel
                          ((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x24e445;
    __this = (NetStatisticsUIForCTFFFA *)func_0x00e899f0();
    control = (UIControl *)extraout_r1;
    command = extraout_r2;
    method = extraout_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    wparam = extraout_s0;
    lparam = extraout_s1;
  } while( true );
}
