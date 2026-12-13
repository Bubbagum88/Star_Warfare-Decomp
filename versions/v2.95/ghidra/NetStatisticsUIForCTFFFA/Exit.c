// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA__Exit (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x24a21c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Exit(NetStatisticsUIForCTFFFA *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *pGVar4;
  undefined4 uVar5;
  NetworkManager *pNVar6;
  NetStatisticsUIForCTFFFA *__this_00;
  Lobby *pLVar7;
  undefined **ppuVar8;
  AudioManager *__this_01;
  UIPanelX *__this_02;
  UIImage *pUVar9;
  UINumeric *pUVar10;
  NavigationBarUI *control;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar11;
  undefined4 unaff_r6;
  int *piVar12;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  
  if (cRam0141eb2c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    pGVar4 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar4,(void *)0x0);
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar11 = 0x141eb34;
    if (cRam0141eb34 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
      uVar5 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar5;
      cRam0141eb34 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_00 = __this;
    if (pGVar4 != (GameApp *)0x0) {
      pNVar6 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (pNVar6 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0024e426:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_0024e430:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
          return;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar6,(void *)0x0);
        uVar11 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (uVar11 != 1) goto LAB_0024e426;
          __this_00 = (NetStatisticsUIForCTFFFA *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_00,(void *)0x0);
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             (pNVar6 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
             pNVar6 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar6,__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar7 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar7,false,(void *)0x0);
              pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar7 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar7,-1,(void *)0x0);
                ppuVar8 = &PTR_DAT_0127ea10;
                goto LAB_0024e430;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForCTFFFA *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x24e445;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar11;
    *(NetStatisticsUIForCTFFFA **)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    method_00 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb38 == '\0') {
      uVar5 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
      cRam0141eb38 = '\x01';
      method_00 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,method_00);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_0024e4d0:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        __this_02 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x24e521;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar12;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb38;
        if (cRam0141eb40 == '\0') {
          uVar5 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
          uVar5 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(__this_02,(void *)0x0);
        puVar1 = PTR_DAT_0127d3a0;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].klass = pUVar9;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].m_Rect.m_Width = (float)pUVar9;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].monitor = pUVar9;
        puVar1 = PTR_DAT_0127d3ac;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Parent = pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Id = (int)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_XMin = (float)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_YMin = (float)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_Height = (float)pUVar10;
        return;
      }
    }
    else {
      if (control != __this->navigationBar) {
        return;
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound
              (__this_01,(System_String *)**(undefined4 **)(*piVar12 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}
