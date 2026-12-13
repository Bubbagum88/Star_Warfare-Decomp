// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForVIP__GotoNextLevel (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x25bab8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::GotoNextLevel(NetStatisticsUIForVIP *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  NetworkManager *pNVar5;
  NetStatisticsUIForVIP *__this_00;
  int iVar6;
  Lobby *pLVar7;
  undefined **ppuVar8;
  AudioManager *__this_01;
  Timer *__this_02;
  NavigationBarUI *control;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar9;
  undefined4 unaff_r6;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar9 = 0x141ec28;
    if (cRam0141ec28 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
      uVar3 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar3;
      cRam0141ec28 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_00 = __this;
    if (pGVar4 != (GameApp *)0x0) {
      pNVar5 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (pNVar5 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0025fc4e:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
          return;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar5,(void *)0x0);
        uVar9 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (uVar9 != 1) goto LAB_0025fc4e;
          __this_00 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_00,(void *)0x0);
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             (pNVar5 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
             pNVar5 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar5,__this_00,(void *)0x0);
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
                goto LAB_0025fc58;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForVIP *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x25fc6d;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar9;
    *(NetStatisticsUIForVIP **)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    method_00 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      cRam0141ec2c = '\x01';
      method_00 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,method_00);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_0025fcf8:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        iVar6 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x25fd49;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar3 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
          cRam0141ec34 = '\x01';
        }
        __this_02 = (Timer *)func_0x00e919f4(uVar3);
        Timer::_ctor(__this_02,(void *)0x0);
        *(Timer **)(iVar6 + 0x18) = __this_02;
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x40);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x44);
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x48);
        *(undefined4 *)((int)register0x00000054 + -0x4c) =
             *(undefined4 *)((int)register0x00000054 + -0x4c);
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar6);
        return;
      }
    }
    else {
      if (control != __this->navigationBar) {
        return;
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_01,(System_String *)**(undefined4 **)(*piVar10 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}
