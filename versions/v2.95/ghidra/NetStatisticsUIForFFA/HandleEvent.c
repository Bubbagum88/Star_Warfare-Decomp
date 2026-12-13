// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForFFA__HandleEvent (NetStatisticsUIForFFA_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2506cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::HandleEvent
               (NetStatisticsUIForFFA *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  bool bVar1;
  void *__this_00;
  GameApp *pGVar2;
  NetworkManager *pNVar3;
  Lobby *pLVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  AudioManager *__this_01;
  void *__this_02;
  int iVar7;
  NavigationBarUI *extraout_r1;
  int extraout_r2;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForFFA *unaff_r4;
  uint unaff_r5;
  undefined *unaff_r6;
  int *piVar8;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 uVar10;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(NetStatisticsUIForFFA **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141eb94 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141eb94 = '\x01';
      method = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,control,command,wparam,lparam,method);
    if ((NavigationBarUI *)control == (NavigationBarUI *)__this->continueBtn) {
LAB_00254758:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar8 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        uVar10 = func_0x00e899f0();
        __this_02 = (void *)uVar10;
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2547a9;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x2c) = piVar8;
        puVar9 = (undefined4 *)((int)register0x00000054 + -0x30);
        *puVar9 = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0x141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar7 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar7;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x24) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x28) =
             *(undefined4 *)((int)register0x00000054 + -0x28);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c);
        *puVar9 = *puVar9;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        if (cRam0141ea9c == '\0') {
          uVar6 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar6;
          uVar6 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar6;
          cRam0141ea9c = '\x01';
        }
        __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
        *(void **)((int)__this_02 + 0x34) = __this_00;
        System.Object::_ctor(__this_02,(void *)0x0);
        *(int *)((int)__this_02 + 8) = (int)((ulonglong)uVar10 >> 0x20);
        *(undefined1 *)((int)__this_02 + 0x2c) = 0;
        return;
      }
    }
    else {
      if ((NavigationBarUI *)control != __this->navigationBar) {
        return;
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar8 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_01,(System_String *)**(undefined4 **)(*piVar8 + 0x50),(void *)0x0);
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
    unaff_r5 = 0x141eb90;
    if (cRam0141eb90 == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141eb90 = '\x01';
    }
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r4 = __this;
    if (pGVar2 != (GameApp *)0x0) {
      pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (pNVar3 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_002546ae:
          ppuVar5 = &PTR_DAT_0127e700;
          goto LAB_002546b8;
        }
      }
      else {
        bVar1 = NetworkManager::IsConnected(pNVar3,(void *)0x0);
        unaff_r5 = (uint)bVar1;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_002546ae;
          unaff_r4 = (NetStatisticsUIForFFA *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)unaff_r4,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar2 != (GameApp *)0x0) &&
             (pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0),
             pNVar3 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar3,unaff_r4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar4 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar4,false,(void *)0x0);
              pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar4 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar4,-1,(void *)0x0);
                ppuVar5 = &PTR_DAT_0127ea10;
LAB_002546b8:
                UnityEngine.Application::LoadLevel
                          ((void *)0x0,*(System_String **)*ppuVar5,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x2546cd;
    __this = (NetStatisticsUIForFFA *)func_0x00e899f0();
    control = (UIControl *)extraout_r1;
    command = extraout_r2;
    method = extraout_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    wparam = extraout_s0;
    lparam = extraout_s1;
  } while( true );
}
