// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VersusHUDBattle___ctor (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22940c

int VersusHUDBattle::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void VersusHUDBattle__OnCreate (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2294f8

int VersusHUDBattle::OnCreate(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (cRam0141e904 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    cRam0141e904 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar1 = GameApp::GetUserState(iVar2,0);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
      uVar1 = GameWorld::GetPlayer(iVar2,0);
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      iVar2 = UserStateUI::GetInstance(0,0);
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 != 0) &&
         ((iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 != 0 &&
          (uVar1 = GameMode::IsTeamMode(iVar3,0), iVar2 != 0)))) {
        UserStateUI::SetTeamMode(iVar2,uVar1,0);
        iVar2 = UserStateUI::GetInstance(0,0);
        if ((*(int *)(param_1 + 0x10) != 0) &&
           (uVar1 = Player::GetSeatID(*(int *)(param_1 + 0x10),0), iVar2 != 0)) {
          UserStateUI::SetPlayerSeatID(iVar2,uVar1,0);
          iVar2 = UserStateUI::GetInstance(0,0);
          if (iVar2 != 0) {
            UserStateUI::SetWaitVSRebirth(iVar2,param_1,0);
            uVar1 = GameSubUI::GetGameUI(param_1,0);
            iVar3 = func_0x001ce94c(uVar1,*(undefined4 *)PTR_DAT_0127edc0);
            *(int *)(param_1 + 0x18) = iVar3;
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = *(int *)(iVar3 + 0x58);
            }
            if (iVar3 != 0 && iVar2 != 0) {
              UnityEngine.GameObject::SetActive(iVar2,1,0);
              iVar3 = *(int *)(param_1 + 0x18);
              iVar2 = 0;
              if (iVar3 != 0) {
                iVar2 = *(int *)(iVar3 + 0x68);
              }
              if (iVar3 != 0 && iVar2 != 0) {
                UnityEngine.GameObject::SetActive(iVar2,1,0);
                iVar3 = *(int *)(param_1 + 0x18);
                iVar2 = 0;
                if (iVar3 != 0) {
                  iVar2 = *(int *)(iVar3 + 0x3c);
                }
                if (iVar3 != 0 && iVar2 != 0) {
                  UnityEngine.GameObject::SetActive(iVar2,1,0);
                  iVar2 = UserStateUI::GetInstance(0,0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = Lobby::GetInstance(0,0);
                  if ((iVar3 != 0) && (uVar1 = Lobby::get_WinValue(iVar3,0), iVar2 != 0)) {
                    *(undefined4 *)(iVar2 + 100) = uVar1;
                    return iVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  return *(int *)(iVar2 + 0x60);
}



// void VersusHUDBattle__OnUpdate (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296f4

/* WARNING: Removing unreachable block (ram,0x0022dc68) */

void VersusHUDBattle::OnUpdate(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r8;
  int unaff_r10;
  char cVar10;
  char cVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined1 auStack_140 [4];
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  int iStack_14;
  
  GameSubUI::OnUpdate(param_1,0);
  UpdateRebirthCountdownValue(param_1);
  UpdateAim(param_1);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = HUDBattle::InWaitRebirthState();
    iVar2 = *(int *)(param_1 + 0x18);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x98);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      iVar3 = UnityEngine.GameObject::get_activeSelf(iVar3,0);
      if (iVar1 == 1) {
        if (iVar3 != 1) {
          return;
        }
        iVar1 = *(int *)(param_1 + 0x18);
        iVar3 = 0;
        if (iVar1 != 0) {
          iVar3 = *(int *)(iVar1 + 0x98);
        }
        if (iVar1 != 0 && iVar3 != 0) {
          uVar7 = 0;
LAB_0022d75a:
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar3,uVar7);
          return;
        }
      }
      else {
        if (iVar3 != 0) {
          return;
        }
        iVar1 = *(int *)(param_1 + 0x18);
        iVar3 = 0;
        if (iVar1 != 0) {
          iVar3 = *(int *)(iVar1 + 0x98);
        }
        if (iVar1 != 0 && iVar3 != 0) {
          uVar7 = 1;
          goto LAB_0022d75a;
        }
      }
    }
  }
  func_0x00e899f0();
  cVar11 = cRam0141e8c4;
  iStack_14 = 0x22d76b;
  ppiStack_84 = &piStack_18;
  puStack_7c = auStack_140;
  iStack_88 = iRam0022dd88 + 0x22d7a4;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam0022dd8c | 1) + 0x22d7be;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (cVar11 == '\0') {
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3fd);
    *(undefined4 *)PTR_DAT_0127ee44 = uVar7;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar7;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f8);
    *(undefined4 *)PTR_DAT_0127ee1c = uVar7;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar7;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar7;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar7;
    cRam0141e8c4 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5 = &uStack_d8;
  puVar8 = (undefined4 *)0xffffffff;
  uStack_d8 = 0;
  uStack_e8 = 0;
  puStack_a0 = (undefined4 *)0xffffffff;
  uStack_d4 = uStack_e4;
  uStack_d0 = uStack_e0;
  uStack_cc = uStack_dc;
  iStack_b0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
  puStack_a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_b0,*(undefined4 *)PTR_DAT_0127ee1c);
  puStack_a0 = (undefined4 *)0xffffffff;
  iVar1 = UserStateUI::GetInstance(0,0);
  iVar3 = unaff_r10;
  if (iVar1 == 0) {
    puStack_a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puVar9 = &uStack_d8;
    cVar10 = SBORROW4(iStack_98,1);
    cVar11 = iStack_98 + -1 < 0;
    uVar12 = iStack_98 == 1;
    if (!(bool)uVar12) goto LAB_0022dd72;
    piVar4 = (int *)___cxa_begin_catch(uStack_9c);
    unaff_r8 = (undefined4 *)*piVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    ___cxa_end_catch();
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puStack_a0 = (undefined4 *)0xffffffff;
    puVar8 = (undefined4 *)UserStateUI::GetRemotePlayerList(iVar1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_a0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar9 = (undefined4 *)0xffffffff;
    puStack_a0 = (undefined4 *)0xffffffff;
    iVar1 = GameApp::GetInstance(0,0);
    cVar11 = iVar1 < 0;
    cVar10 = '\0';
    uVar12 = 1;
    if (iVar1 == 0) goto LAB_0022dd60;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar13 = GameApp::GetGameWorld(iVar1,0);
    uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar1 = (int)uVar13;
    cVar11 = iVar1 < 0;
    cVar10 = '\0';
    uVar12 = 1;
    if (iVar1 == 0) goto LAB_0022dd56;
    puVar9 = (undefined4 *)0xffffffff;
    puStack_a0 = (undefined4 *)0xffffffff;
    iStack_ac = GameWorld::GetRemotePlayers(iVar1,0);
    cVar11 = (int)puVar8 < 0;
    cVar10 = '\0';
    uVar12 = 1;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0022dd60;
    puStack_138 = (undefined4 *)PTR_DAT_0127edfc;
    puStack_a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f8,puVar8,*(undefined4 *)PTR_DAT_0127edfc);
    uStack_d8 = uStack_f8;
    uStack_d4 = uStack_f4;
    uStack_d0 = uStack_f0;
    uStack_cc = uStack_ec;
    puStack_12c = (undefined4 *)PTR_DAT_0127ed38;
    puStack_130 = (undefined4 *)PTR_DAT_0127ed58;
    while( true ) {
      puStack_a0 = (undefined4 *)0x12;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*puStack_12c);
      if (iVar1 != 1) break;
      puStack_a0 = (undefined4 *)0x13;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d8,*puStack_130);
      if (iVar1 == 0) {
        puStack_a0 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar1 = extraout_r1;
      }
      puStack_a0 = (undefined4 *)0x2;
      iStack_134 = iVar1;
      iVar1 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iVar1,0);
      if (iVar1 == 0) {
        puStack_a0 = (undefined4 *)0x3;
        iVar1 = func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x4;
      uVar7 = Player::GetGameObject(iVar1,0);
      puStack_a0 = (undefined4 *)0x5;
      iVar1 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
      if (iVar1 != 0) goto LAB_0022da4e;
      puStack_a0 = (undefined4 *)0x6;
      iVar1 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_134,0);
      if (iVar1 == 0) {
        puStack_a0 = (undefined4 *)0x7;
        iVar1 = func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x8;
      iVar1 = Player::GetGameObject(iVar1,0);
      if (iVar1 == 0) {
        puStack_a0 = (undefined4 *)0x9;
        iVar1 = func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xa;
      iVar1 = UnityEngine.GameObject::get_active(iVar1,0);
      if (iVar1 != 1) goto LAB_0022da4e;
      puStack_a0 = (undefined4 *)0xb;
      puStack_13c = (undefined4 *)UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_134,0);
      if (iStack_ac == 0) {
        puStack_a0 = (undefined4 *)0xc;
        func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0xd;
      func_0x00e97d5c(&uStack_c8,0x18,iStack_ac);
      puStack_a0 = (undefined4 *)0xe;
      iVar1 = (*(code *)*puStack_c4)(uStack_c8,puStack_13c);
      if (iVar1 == 0) {
LAB_0022da4e:
        if (iStack_b0 == 0) {
          puStack_a0 = (undefined4 *)0xf;
          func_0x00e899f0();
        }
        puStack_a0 = (undefined4 *)0x10;
        func_0x00e97d5c(&uStack_c0,0x16,iStack_b0);
        puStack_a0 = (undefined4 *)0x11;
        (*(code *)*puStack_bc)(uStack_c0,iStack_134);
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)0x97;
  }
  puVar5 = &uStack_d8;
  puVar9 = (undefined4 *)0xffffffff;
  uStack_108 = uStack_d8;
  uStack_104 = uStack_d4;
  uStack_100 = uStack_d0;
  uStack_fc = uStack_cc;
  puStack_a0 = (undefined4 *)0xffffffff;
  iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar11 = iVar1 < 0;
  cVar10 = '\0';
  uVar12 = 1;
  if (iVar1 == 0) goto LAB_0022dd60;
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_a0 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_b4)(uStack_b8);
  puVar5 = (undefined4 *)0x0;
  if (puVar8 != (undefined4 *)0x97) {
    cVar11 = (int)unaff_r8 < 0;
    uVar12 = unaff_r8 == (undefined4 *)0x0;
    cVar10 = '\0';
    puVar5 = puVar8;
    if (!(bool)uVar12) goto LAB_0022dd66;
  }
  cVar11 = iStack_b0 < 0;
  cVar10 = '\0';
  uVar12 = 1;
  uVar7 = extraout_r1_00;
  puStack_a8 = puVar5;
  if (iStack_b0 == 0) goto LAB_0022dd56;
  puStack_a0 = (undefined4 *)0xffffffff;
  puStack_13c = unaff_r8;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_118,iStack_b0,*puStack_138);
  uStack_e8 = uStack_118;
  uStack_e4 = uStack_114;
  uStack_e0 = uStack_110;
  uStack_dc = uStack_10c;
  while( true ) {
    puStack_a0 = (undefined4 *)0x17;
    iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_e8,*puStack_12c);
    puVar5 = puStack_13c;
    if (iVar1 != 1) break;
    puStack_a0 = (undefined4 *)0x18;
    iStack_134 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_e8,*puStack_130);
    puStack_a0 = (undefined4 *)0x14;
    iVar1 = UserStateUI::GetInstance(0,0);
    if (iVar1 == 0) {
      puStack_a0 = (undefined4 *)0x15;
      iVar1 = func_0x00e899f0();
    }
    puStack_a0 = (undefined4 *)0x16;
    UserStateUI::RemoveRemotePlayer(iVar1,iStack_134,0);
  }
  puVar8 = (undefined4 *)0xd7;
  puVar9 = (undefined4 *)0xffffffff;
  uStack_128 = uStack_e8;
  uStack_124 = uStack_e4;
  uStack_120 = uStack_e0;
  uStack_11c = uStack_dc;
  puStack_a0 = (undefined4 *)0xffffffff;
  iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar11 = iVar1 < 0;
  cVar10 = '\0';
  uVar12 = 1;
  if (iVar1 == 0) goto LAB_0022dd60;
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_a0 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_b4)(uStack_b8);
  cVar11 = iStack_ac < 0;
  cVar10 = '\0';
  uVar12 = 1;
  uVar7 = extraout_r1_01;
  if (iStack_ac == 0) goto LAB_0022dd56;
  puVar8 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0xffffffff;
  puVar6 = &uStack_b8;
  do {
    puStack_a0 = puVar9;
    func_0x00e97d5c(puVar6,0x14,iStack_ac);
    puStack_a0 = puVar9;
    iVar3 = (*(code *)*puStack_b4)(uStack_b8);
    if (iVar3 <= (int)puVar8) {
      __Unwind_SjLj_Unregister(auStack_a4);
      return;
    }
    puStack_a0 = puVar9;
    func_0x00e97d5c(puVar6,0x1f,iStack_ac);
    puStack_a0 = puVar9;
    uVar13 = (*(code *)*puStack_b4)(uStack_b8,puVar8);
    uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar1 = (int)uVar13;
    cVar11 = iVar1 < 0;
    cVar10 = '\0';
    uVar12 = 1;
    unaff_r8 = puVar6;
    iVar3 = unaff_r10;
    if (iVar1 == 0) goto LAB_0022dd56;
    puStack_a0 = puVar9;
    uVar7 = Player::GetGameObject(iVar1,0);
    puStack_a0 = puVar9;
    iVar1 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
    cVar10 = '\0';
    if (iVar1 != 0) {
      uVar12 = 0;
      cVar11 = '\0';
      puStack_a0 = puVar9;
      func_0x00e97d5c(puVar6,0x1f,iStack_ac);
      puStack_a0 = puVar9;
      uVar13 = (*(code *)*puStack_b4)(uStack_b8,puVar8);
      uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) goto LAB_0022dd56;
      uVar12 = 1;
      cVar11 = '\0';
      puStack_a0 = puVar9;
      uVar13 = Player::GetGameObject();
      uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) goto LAB_0022dd56;
      puStack_a0 = puVar9;
      iVar1 = UnityEngine.GameObject::get_active((int)uVar13,0);
      iVar3 = iStack_ac;
      cVar10 = SBORROW4(iVar1,1);
      if (iVar1 == 1) {
        puStack_a0 = puVar9;
        puVar5 = (undefined4 *)UserStateUI::GetInstance(0,0);
        while( true ) {
          uVar12 = 0;
          cVar11 = '\0';
          puStack_a0 = puVar9;
          func_0x00e97d5c(puVar6,0x1f,iVar3);
          puStack_a0 = puVar9;
          uVar7 = (*(code *)*puStack_b4)(uStack_b8,puVar8);
          if (puVar5 != (undefined4 *)0x0) break;
LAB_0022dd56:
          puStack_a0 = (undefined4 *)0xffffffff;
          func_0x00e899f0(0xffffffff,uVar7);
LAB_0022dd60:
          puStack_a0 = puVar9;
          func_0x00e899f0();
LAB_0022dd66:
          puStack_a0 = (undefined4 *)0xffffffff;
          func_0x001c50f0(unaff_r8);
LAB_0022dd72:
          puStack_a0 = (undefined4 *)0xffffffff;
          __Unwind_SjLj_Resume();
          puStack_a0 = (undefined4 *)0xffffffff;
          uVar13 = func_0x001c50f0(puVar5);
          puVar6 = (undefined4 *)uVar13;
          if ((bool)uVar12 || cVar11 != cVar10) {
            if (cRam0141e908 == '\x01') {
              iVar3 = *(int *)PTR_DAT_0127cb14;
            }
            else {
              iVar3 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar13 >> 0x20),(int)puVar6 << 4);
              *(int *)PTR_DAT_0127cb14 = iVar3;
              cRam0141e908 = '\x01';
            }
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = GameApp::GetInstance(0,0);
            if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
              iVar3 = GameWorld::get_BattleInfo(iVar3,0);
              if (iVar3 == 0) {
                return;
              }
              iVar1 = UserStateUI::GetInstance(0,0);
              if (iVar1 != 0) {
                *(int *)(iVar1 + 0x78) = iVar3;
                return;
              }
            }
            func_0x00e899f0();
            return;
          }
        }
        puStack_a0 = puVar9;
        UserStateUI::AddRemotePlayerIfNotExist(puVar5,uVar7,0);
        puVar6 = unaff_r8;
        unaff_r10 = iVar3;
      }
    }
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  } while( true );
}



// void VersusHUDBattle__UpdateBattleInformation (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229d90

void VersusHUDBattle::UpdateBattleInformation(void)

{
  int iVar1;
  int iVar2;
  
  if (cRam0141e908 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e908 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) {
    iVar1 = GameWorld::get_BattleInfo(iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x78) = iVar1;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void VersusHUDBattle__OnDestroy (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229e3c

void VersusHUDBattle::OnDestroy(int param_1)

{
  GameSubUI::OnDestroy(param_1,0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// void VersusHUDBattle__DoAutoBalance (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229ebc

void VersusHUDBattle::DoAutoBalance(void)

{
  return;
}



// void VersusHUDBattle__UpdateRebirthCountdownValue (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d6e4

int VersusHUDBattle::UpdateRebirthCountdownValue(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  int extraout_r1_16;
  int extraout_r1_17;
  int extraout_r1_18;
  int extraout_r1_19;
  int extraout_r1_20;
  int extraout_r1_21;
  int extraout_r1_22;
  int extraout_r1_23;
  undefined *extraout_r1_24;
  undefined *puVar12;
  int iVar13;
  code *pcVar14;
  code *pcVar15;
  undefined4 *******pppppppuVar16;
  code *unaff_r8;
  code *unaff_r10;
  code **ppcVar17;
  code *pcVar18;
  code *pcVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar20;
  ulonglong uVar21;
  code *pcStack_128;
  undefined4 *******pppppppuStack_124;
  undefined4 uStack_120;
  undefined4 *******pppppppuStack_11c;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  code *pcStack_f8;
  code *pcStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  code *pcStack_d0;
  code *pcStack_cc;
  code *pcStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  code *pcStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  code *pcStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined4 auStack_88 [2];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  code *pcStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  iVar11 = *(int *)(param_1 + 0x18);
  if (iVar11 != 0) {
    param_1 = *(int *)(param_1 + 0x10);
  }
  if (iVar11 != 0 && param_1 != 0) {
    iVar13 = *(int *)(iVar11 + 0xa0);
    uStack_10 = Player::GetVSRebirthRemainingTime(param_1,0);
    param_1 = System.Int32::ToString(&uStack_10,0);
    iVar11 = param_1;
    if (iVar13 != 0) {
      iVar11 = StateWaitVSRebirth::SetCountdownValue(iVar13,param_1,0);
      return iVar11;
    }
  }
  pcVar6 = (code *)func_0x00e899f0(param_1,iVar11);
  pcVar14 = (code *)0x141e90c;
  if (cRam0141e90c == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141e90c = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcStack_74 = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_44 = 0;
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_6c = uStack_7c;
  uStack_68 = uStack_78;
  pcStack_64 = pcStack_74;
  uStack_60 = uStack_7c;
  uStack_5c = uStack_78;
  pcStack_58 = pcStack_74;
  uStack_50 = uStack_7c;
  uStack_4c = uStack_78;
  pcStack_48 = pcStack_74;
  iVar11 = UnityEngine.Time::get_time(0,0);
  uVar20 = FloatVectorSub(CONCAT44(iVar11,iVar11),CONCAT44(extraout_s3,*(int *)(pcVar6 + 0x1c)),2,
                          0x20);
  if ((float)uVar20 <= fRam00231b50) {
    return iVar11;
  }
  iVar11 = UnityEngine.Time::get_time(0,0);
  *(int *)(pcVar6 + 0x1c) = iVar11;
  iVar11 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar11 != 0) {
    pcStack_f8 = pcVar6;
    unaff_r10 = (code *)UnityEngine.Component::get_transform(iVar11,0);
    iVar13 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar13 != 0) &&
       (pcVar6 = (code *)UnityEngine.Component::GetComponent<GUILayer>
                                   (iVar13,*(undefined4 *)PTR_DAT_0127ca88), pcVar6 != (code *)0x0))
    {
      unaff_r8 = (code *)0x0;
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_88,pcVar6,0);
      pcVar14 = (code *)UnityEngine.Screen::get_height(0,0);
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_90,pcVar6,0);
      uVar20 = FixedToFP(CONCAT44(pcVar14,pcVar14),0,0,0,0x20);
      uStack_98 = 0;
      uStack_9c = 0;
      uVar20 = FloatVectorSub(uVar20,CONCAT44(extraout_s1,uStack_8c),2,0x20);
      pcStack_94 = (code *)0x0;
      pcStack_114 = (code *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_9c,auStack_88[0],(int)uVar20,0x3dcccccd);
      pcStack_114 = pcStack_94;
      pcStack_110 = (code *)0x0;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_a8,iVar11,uStack_9c,uStack_98);
      if (unaff_r10 != (code *)0x0) {
        UnityEngine.Transform::get_position(&uStack_b4,unaff_r10,0);
        pcStack_114 = pcStack_a0;
        pcStack_110 = (code *)uStack_b4;
        uStack_10c = uStack_b0;
        puStack_108 = (undefined4 *)uStack_ac;
        uStack_104 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_c0,0,uStack_a8,uStack_a4);
        uStack_34 = uStack_b8;
        uStack_3c = uStack_c0;
        UnityEngine.Vector3::get_normalized(&pcStack_cc,&uStack_3c,0);
        UnityEngine.Transform::get_position(&uStack_d8,unaff_r10,0);
        pcStack_114 = pcStack_c8;
        pcStack_110 = (code *)uStack_c4;
        uStack_10c = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_e4,0,0x3fe66666,pcStack_cc);
        pcStack_114 = pcStack_d0;
        pcStack_110 = (code *)uStack_e4;
        uStack_10c = uStack_e0;
        puStack_108 = (undefined4 *)uStack_dc;
        uStack_104 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_f0,0,uStack_d8,uStack_d4);
        pcStack_114 = pcStack_cc;
        pcStack_110 = pcStack_c8;
        uStack_10c = uStack_c4;
        puStack_108 = (undefined4 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_54,uStack_f0,uStack_ec,uStack_e8);
        uVar5 = uStack_40;
        uVar4 = uStack_44;
        unaff_r8 = pcStack_48;
        uVar3 = uStack_4c;
        uVar10 = uStack_50;
        uVar7 = uStack_54;
        pcStack_f4 = (code *)PTR_DAT_0127cc1c;
        iVar11 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c(iVar11,0,uStack_50,uStack_4c);
          iVar11 = *(int *)pcStack_f4;
        }
        iVar11 = *(int *)(iVar11 + 0x50);
        uStack_104 = 0x447a0000;
        puStack_108 = &uStack_80;
        pcVar6 = (code *)0x1;
        pcStack_114 = unaff_r8;
        pcStack_110 = (code *)uVar4;
        uStack_10c = uVar5;
        pcVar14 = (code *)(1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                          1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                          1 << (*(uint *)(iVar11 + 4) & 0x1f));
        unaff_r10 = (code *)0x0;
        uStack_fc = 0;
        uStack_100 = 1 << (*(uint *)(iVar11 + 0x40) & 0x1f) |
                     1 << (*(uint *)(iVar11 + 0x24) & 0x1f) | (uint)pcVar14;
        iVar11 = UnityEngine.Physics::Raycast(0,uVar7,uVar10,uVar3);
        if (iVar11 != 1) {
LAB_00231ab6:
          unaff_r10 = (code *)0x0;
          pcVar14 = (code *)0x0;
          goto LAB_00231aee;
        }
        iVar11 = UnityEngine.RaycastHit::get_collider(&uStack_80,0);
        if ((iVar11 != 0) &&
           (iVar11 = UnityEngine.Component::get_gameObject(iVar11,0), unaff_r8 = pcStack_f4,
           iVar11 != 0)) {
          pcVar14 = (code *)UnityEngine.GameObject::get_layer(iVar11,0);
          iVar11 = *(int *)unaff_r8;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)unaff_r8;
          }
          pcVar6 = *(code **)(*(int *)(iVar11 + 0x50) + 0x24);
          iVar11 = UnityEngine.RaycastHit::get_collider(&uStack_80,0);
          if ((iVar11 != 0) &&
             (iVar11 = UnityEngine.Component::get_gameObject(iVar11,0), iVar11 != 0)) {
            if (pcVar14 == pcVar6) {
              uVar7 = UnityEngine.Object::get_name(iVar11,0);
              pcVar14 = (code *)System.Int32::Parse(0,uVar7,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar11 = GameApp::GetInstance(0,0);
              if ((iVar11 == 0) || (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 == 0))
              goto LAB_00231b4c;
              pcVar6 = (code *)GameWorld::GetRemotePlayerByUserID(iVar11,pcVar14,0);
              if ((pcVar6 == (code *)0x0) ||
                 (iVar11 = Player::InPlayingState(pcVar6,0), iVar11 != 1)) goto LAB_00231ab6;
              uVar8 = Player::IsSameTeam(pcVar6,*(int *)(pcStack_f8 + 0x10),0);
              if (uVar8 != 0) {
                pcVar6 = (code *)0x0;
              }
              pcVar14 = (code *)(uVar8 ^ 1);
              unaff_r10 = pcVar6;
            }
            else {
              unaff_r10 = (code *)0x0;
              iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
              iVar13 = *(int *)unaff_r8;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)unaff_r8;
              }
              pcVar14 = (code *)0x0;
              if (iVar11 == *(int *)(*(int *)(iVar13 + 0x50) + 0x40)) {
                pcVar14 = (code *)0x1;
              }
            }
LAB_00231aee:
            iVar11 = UserStateUI::GetInstance(0,0);
            if (iVar11 != 0) {
              UserStateUI::SetAim(iVar11,pcVar14,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar11 = GameApp::GetInstance(0,0);
              if (((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) &&
                 (iVar11 = GameWorld::GetPlayer(iVar11,0), iVar11 != 0)) {
                iVar11 = LocalPlayer::SetAimPlayer(iVar11,unaff_r10,0);
                return iVar11;
              }
            }
          }
        }
      }
    }
  }
LAB_00231b4c:
  func_0x00e899f0();
  pppppppuVar16 = *(undefined4 ********)(pcVar14 + 0x10);
  pcVar19 = pcVar14 + 0x14;
  pcVar15 = (code *)(*(int *)(pcVar14 + 0xc) + -0x4c);
  uStack_118 = 0x231b51;
  iVar11 = *(int *)(*(int *)pcVar14 + 0x18);
  uVar8 = 0;
  if (iVar11 != 0) {
    uVar8 = *(uint *)(iVar11 + 0xa0);
  }
  pppppppuStack_11c = pppppppuVar16;
  if (iVar11 == 0 || uVar8 == 0) {
    iVar11 = func_0x00e899f0(uVar8,extraout_r1,*(int *)(pcVar14 + 4),*(int *)(pcVar14 + 8));
    uStack_120 = 0x231b75;
    iVar11 = *(int *)(iVar11 + 0x18);
    pcVar14 = (code *)0x0;
    if (iVar11 != 0) {
      pcVar14 = *(code **)(iVar11 + 0xa0);
    }
    pppppppuStack_124 = &pppppppuStack_11c;
    if (iVar11 == 0 || pcVar14 == (code *)0x0) {
      iVar11 = func_0x00e899f0();
      pcStack_128 = OnVSRebirth + 1;
      iVar13 = *(int *)(iVar11 + 0x18);
      iVar11 = 0;
      if (iVar13 != 0) {
        iVar11 = *(int *)(iVar13 + 0xa0);
      }
      if (iVar13 == 0 || iVar11 == 0) {
        iVar11 = func_0x00e899f0();
        GameSubUI::OnHide(iVar11,0);
        iVar13 = *(int *)(iVar11 + 0x18);
        iVar11 = 0;
        if (iVar13 != 0) {
          iVar11 = *(int *)(iVar13 + 0xa0);
        }
        if (iVar13 != 0 && iVar11 != 0) {
          StateWaitVSRebirth::Hide(iVar11,0);
          uVar8 = UserStateUI::GetInstance(0,0);
          if (uVar8 != 0) {
            uVar21 = (ulonglong)uVar8;
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar7 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar11 = (*pcRam014249f4)(uVar7);
        return iVar11;
      }
      pcStack_128 = OnVSRebirth + 1;
      if (*(char *)(iVar11 + 0x40) == '\0') {
        return 0;
      }
      *(undefined1 *)(iVar11 + 0x40) = 0;
      uVar21 = 0;
      if (*(int *)(iVar11 + 0x3c) != 0) {
        uVar21 = UserState::GetMithril(*(int *)(iVar11 + 0x3c),0);
        if ((int)uVar21 < 1) {
          return (int)uVar21;
        }
        uVar21 = uVar21 & 0xffffffff00000000;
        if (*(int *)(iVar11 + 0x3c) != 0) {
          UserState::BuyWithMithril(*(int *)(iVar11 + 0x3c),1,0);
          iVar9 = UserStateUI::GetInstance();
          uVar21 = UserStateUI::GetInstance();
          iVar13 = (int)uVar21;
          if (iVar13 != 0) {
            if (iVar9 != 0) {
              *(int *)(iVar9 + 0x88) = *(int *)(iVar13 + 0x88) + 1;
              iVar13 = *(int *)(iVar11 + 0x3c);
            }
            uVar21 = CONCAT44((int)(uVar21 >> 0x20),iVar13);
            if (iVar9 != 0 && iVar13 != 0) {
              uVar21 = UserState::get_OperInfo(iVar13,0);
              iVar11 = (int)uVar21;
              uVar21 = uVar21 & 0xffffffff00000000;
              if (iVar11 != 0) {
                *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + 1;
                return iVar11;
              }
            }
          }
        }
      }
      uVar21 = func_0x00e899f0((int)uVar21,(int)(uVar21 >> 0x20));
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar21 + 0x88) = (int)(uVar21 >> 0x20);
      return (int)uVar21;
    }
    uVar7 = 0;
    uStack_120 = 0x231b75;
    pppppppuVar16 = &pppppppuStack_124;
    ppcVar17 = &pcStack_128;
    pcVar14[0x41] = (code)0x0;
    pcStack_128 = pcVar19;
    if (*(int *)(pcVar14 + 0x14) != 0) {
      uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x14),0);
      uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 0) {
        UnityEngine.GameObject::SetActive((int)uVar20,0,0);
        uVar7 = extraout_r1_00;
        if (*(int *)(pcVar14 + 0x18) != 0) {
          uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x18),0);
          uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 != 0) {
            UnityEngine.GameObject::SetActive((int)uVar20,0,0);
            uVar7 = extraout_r1_01;
            if (*(int *)(pcVar14 + 0x1c) != 0) {
              uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x1c),0);
              uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 != 0) {
                UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                uVar7 = extraout_r1_02;
                if (*(int *)(pcVar14 + 0x20) != 0) {
                  uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x20),0);
                  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                  if ((int)uVar20 != 0) {
                    UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                    uVar7 = extraout_r1_03;
                    if (*(int *)(pcVar14 + 0x24) != 0) {
                      uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x24),0);
                      uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                      if ((int)uVar20 != 0) {
                        UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                        uVar7 = extraout_r1_04;
                        if (*(int *)(pcVar14 + 0x28) != 0) {
                          uVar20 = UnityEngine.Component::get_gameObject(*(int *)(pcVar14 + 0x28),0)
                          ;
                          uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                          if ((int)uVar20 != 0) {
                            UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                            uVar7 = extraout_r1_05;
                            if (*(int *)(pcVar14 + 0x2c) != 0) {
                              uVar20 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(pcVar14 + 0x2c),0);
                              uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                              if ((int)uVar20 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                uVar7 = extraout_r1_06;
                                if (*(int *)(pcVar14 + 0x30) != 0) {
                                  uVar20 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(pcVar14 + 0x30),0);
                                  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                                  if ((int)uVar20 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                    uVar7 = extraout_r1_07;
                                    if (*(int *)(pcVar14 + 0x34) != 0) {
                                      uVar20 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(pcVar14 + 0x34),0);
                                      uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                                      if ((int)uVar20 != 0) {
                                        pcStack_128 = pcVar15;
                                        if (pcRam01423e94 == (code *)0x0) {
                                          pcRam01423e94 =
                                               (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        iVar11 = (*pcRam01423e94)((int)uVar20,0);
                                        return iVar11;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    pcVar18 = StateWaitVSRebirth::Show + 1;
    uVar21 = func_0x00e899f0(0,uVar7);
  }
  else {
    uVar21 = (ulonglong)uVar8;
    pcVar18 = (code *)0x231b51;
    ppcVar17 = &pcStack_114;
    pcVar14 = pcVar19;
  }
  iVar11 = (int)(uVar21 >> 0x20);
  iVar13 = (int)uVar21;
  ppcVar17[-1] = pcVar18;
  ppcVar17[-2] = (code *)pppppppuVar16;
  ppcVar17[-3] = pcVar6;
  ppcVar17[-4] = pcVar14;
  if (*(int *)(iVar13 + 0x14) != 0) {
    uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar13 + 0x14),0);
    iVar11 = (int)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 != 0) {
      UnityEngine.GameObject::SetActive((int)uVar20,1,0);
      iVar11 = extraout_r1_08;
      if (*(int *)(iVar13 + 0x18) != 0) {
        cVar2 = *(char *)(iVar13 + 0x41);
        uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar13 + 0x18),0);
        iVar11 = (int)((ulonglong)uVar20 >> 0x20);
        iVar9 = (int)uVar20;
        if (iVar9 != 0) {
          if (cVar2 == '\0') {
            UnityEngine.GameObject::SetActive(iVar9,1,0);
            iVar11 = extraout_r1_10;
            if (*(int *)(iVar13 + 0x1c) != 0) {
              uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar13 + 0x1c),0);
              iVar11 = (int)((ulonglong)uVar20 >> 0x20);
              iVar9 = (int)uVar20;
              if (iVar9 != 0) {
                uVar7 = 0;
                goto LAB_002382e2;
              }
            }
          }
          else {
            UnityEngine.GameObject::SetActive(iVar9,0,0);
            iVar11 = extraout_r1_09;
            if (*(int *)(iVar13 + 0x1c) != 0) {
              uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar13 + 0x1c),0);
              iVar11 = (int)((ulonglong)uVar20 >> 0x20);
              iVar9 = (int)uVar20;
              if (iVar9 != 0) {
                uVar7 = 1;
LAB_002382e2:
                UnityEngine.GameObject::SetActive(iVar9,uVar7,0);
                iVar11 = extraout_r1_11;
                if (*(int *)(iVar13 + 0x2c) != 0) {
                  uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar13 + 0x2c),0);
                  iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                  if ((int)uVar20 != 0) {
                    UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                    iVar11 = extraout_r1_12;
                    if (*(int *)(iVar13 + 0x3c) != 0) {
                      uVar20 = UserState::GetMithril(*(int *)(iVar13 + 0x3c),0);
                      iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                      if ((int)uVar20 < 1) {
                        if (*(int *)(iVar13 + 0x20) != 0) {
                          uVar20 = UnityEngine.Component::get_gameObject(*(int *)(iVar13 + 0x20),0);
                          iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                          if ((int)uVar20 != 0) {
                            UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                            iVar11 = extraout_r1_16;
                            if (*(int *)(iVar13 + 0x24) != 0) {
                              uVar20 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(iVar13 + 0x24),0);
                              iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                              if ((int)uVar20 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                iVar11 = extraout_r1_17;
                                if (*(int *)(iVar13 + 0x28) != 0) {
                                  uVar20 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(iVar13 + 0x28),0);
                                  iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                  if ((int)uVar20 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                    iVar11 = extraout_r1_18;
                                    if (*(int *)(iVar13 + 0x34) != 0) {
                                      uVar20 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(iVar13 + 0x34),0);
                                      iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                      if ((int)uVar20 != 0) {
                                        UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                        iVar11 = extraout_r1_19;
                                        if (*(int *)(iVar13 + 0x30) != 0) {
                                          uVar20 = UnityEngine.Component::get_gameObject
                                                             (*(int *)(iVar13 + 0x30),0);
                                          iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                          iVar9 = (int)uVar20;
                                          if (iVar9 != 0) goto LAB_0023846e;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
                        uVar20 = UserStateUI::GetInstance();
                        iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                        if ((int)uVar20 != 0) {
                          iVar11 = *(int *)(iVar13 + 0x38);
                          if (*(int *)((int)uVar20 + 0x88) < iVar11) {
                            if (*(int *)(iVar13 + 0x24) != 0) {
                              uVar20 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(iVar13 + 0x24),0);
                              iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                              if ((int)uVar20 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                                iVar11 = extraout_r1_13;
                                if (*(int *)(iVar13 + 0x28) != 0) {
                                  uVar20 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(iVar13 + 0x28),0);
                                  iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                  if ((int)uVar20 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                    iVar11 = extraout_r1_14;
                                    if (*(int *)(iVar13 + 0x34) != 0) {
                                      uVar20 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(iVar13 + 0x34),0);
                                      iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                      if ((int)uVar20 != 0) {
                                        UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                                        iVar11 = extraout_r1_15;
                                        if (*(int *)(iVar13 + 0x30) != 0) {
                                          uVar20 = UnityEngine.Component::get_gameObject
                                                             (*(int *)(iVar13 + 0x30),0);
                                          iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                          iVar9 = (int)uVar20;
                                          if (iVar9 != 0) {
                                            uVar7 = 1;
LAB_0023845a:
                                            UnityEngine.GameObject::SetActive(iVar9,uVar7,0);
                                            iVar11 = extraout_r1_23;
                                            if (*(int *)(iVar13 + 0x20) != 0) {
                                              iVar9 = UnityEngine.Component::get_gameObject
                                                                (*(int *)(iVar13 + 0x20),0);
                                              if (iVar9 != 0) {
LAB_0023846e:
                                                UnityEngine.GameObject::SetActive(iVar9,0,0);
                                                pcVar6 = ppcVar17[-4];
                                                pcVar14 = ppcVar17[-3];
                                                ppcVar17[-1] = ppcVar17[-1];
                                                ppcVar17[-2] = ppcVar17[-2];
                                                ppcVar17[-3] = pcVar15;
                                                ppcVar17[-4] = pcVar14;
                                                ppcVar17[-5] = pcVar6;
                                                ppcVar17[-6] = unaff_r10;
                                                ppcVar17[-7] = unaff_r8;
                                                puVar12 = extraout_r1_24;
                                                if (cRam0141e990 == '\0') {
                                                  uVar7 = func_0x00e8e7f8(1);
                                                  *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                                                  uVar7 = func_0x00e8f1d0(0x8f);
                                                  puVar12 = PTR_DAT_0127c93c;
                                                  cRam0141e990 = '\x01';
                                                  *(undefined4 *)PTR_DAT_0127c93c = uVar7;
                                                }
                                                ppcVar17[-8] = (code *)0x0;
                                                if (*(int *)(iVar13 + 0x3c) != 0) {
                                                  iVar11 = UserState::GetMithril
                                                                     (*(int *)(iVar13 + 0x3c),0);
                                                  if (iVar11 < 1) {
                                                    return iVar11;
                                                  }
                                                  uVar20 = UserStateUI::GetInstance();
                                                  puVar12 = (undefined *)((ulonglong)uVar20 >> 0x20)
                                                  ;
                                                  if ((int)uVar20 != 0) {
                                                    piVar1 = (int *)(iVar13 + 0x38);
                                                    puVar12 = (undefined *)*piVar1;
                                                    iVar11 = *(int *)((int)uVar20 + 0x88);
                                                    if ((int)puVar12 <= iVar11) {
                                                      return iVar11;
                                                    }
                                                    if (*(int *)(iVar13 + 0x3c) != 0) {
                                                      uVar7 = UserState::GetMithril
                                                                        (*(int *)(iVar13 + 0x3c),0);
                                                      iVar11 = *piVar1;
                                                      uVar20 = UserStateUI::GetInstance();
                                                      puVar12 = (undefined *)
                                                                ((ulonglong)uVar20 >> 0x20);
                                                      if ((int)uVar20 != 0) {
                                                        pcVar6 = (code *)UnityEngine.Mathf::Min
                                                                                   (0,uVar7,iVar11 -
                                                                                            *(int *)
                                                  ((int)uVar20 + 0x88),0);
                                                  ppcVar17[-8] = pcVar6;
                                                  uVar7 = System.Int32::ToString(ppcVar17 + -8,0);
                                                  uVar10 = System.Int32::ToString(piVar1,0);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  ppcVar17[-9] = (code *)0x0;
                                                  puVar12 = (undefined *)
                                                            System.String::Concat
                                                                      (0,uVar7,*(undefined4 *)
                                                                                PTR_DAT_0127c93c,
                                                                       uVar10);
                                                  if (*(int *)(iVar13 + 0x30) != 0) {
                                                    iVar11 = UILabel::set_text(*(int *)(iVar13 + 
                                                  0x30),puVar12,0);
                                                  return iVar11;
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                                iVar11 = func_0x00e899f0(0,puVar12);
                                                *(undefined1 *)(iVar11 + 0x41) = 1;
                                                return iVar11;
                                              }
                                              goto LAB_00238484;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if (*(int *)(iVar13 + 0x28) != 0) {
                            uVar20 = UnityEngine.Component::get_gameObject
                                               (*(int *)(iVar13 + 0x28),0);
                            iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                            if ((int)uVar20 != 0) {
                              UnityEngine.GameObject::SetActive((int)uVar20,1,0);
                              iVar11 = extraout_r1_20;
                              if (*(int *)(iVar13 + 0x24) != 0) {
                                uVar20 = UnityEngine.Component::get_gameObject
                                                   (*(int *)(iVar13 + 0x24),0);
                                iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                if ((int)uVar20 != 0) {
                                  UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                  iVar11 = extraout_r1_21;
                                  if (*(int *)(iVar13 + 0x34) != 0) {
                                    uVar20 = UnityEngine.GameObject::get_gameObject
                                                       (*(int *)(iVar13 + 0x34),0);
                                    iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                    if ((int)uVar20 != 0) {
                                      UnityEngine.GameObject::SetActive((int)uVar20,0,0);
                                      iVar11 = extraout_r1_22;
                                      if (*(int *)(iVar13 + 0x30) != 0) {
                                        uVar20 = UnityEngine.Component::get_gameObject
                                                           (*(int *)(iVar13 + 0x30),0);
                                        iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                                        iVar9 = (int)uVar20;
                                        if (iVar9 != 0) {
                                          uVar7 = 0;
                                          goto LAB_0023845a;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0(0,iVar11);
LAB_00238484:
  iVar11 = func_0x00e899f0();
  return *(int *)(iVar11 + 0x88);
}



// void VersusHUDBattle__UpdateAim (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d724

int VersusHUDBattle::UpdateAim(code *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  int extraout_r1_16;
  int extraout_r1_17;
  int extraout_r1_18;
  int extraout_r1_19;
  int extraout_r1_20;
  int extraout_r1_21;
  int extraout_r1_22;
  int extraout_r1_23;
  undefined *extraout_r1_24;
  undefined *puVar12;
  code *pcVar13;
  code *pcVar14;
  code *pcVar15;
  undefined4 *******pppppppuVar16;
  code *unaff_r8;
  code *unaff_r10;
  code **ppcVar17;
  code *pcVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar19;
  ulonglong uVar20;
  code *pcStack_118;
  undefined4 *******pppppppuStack_114;
  undefined4 uStack_110;
  undefined4 *******pppppppuStack_10c;
  undefined4 uStack_108;
  code *pcStack_104;
  code *pcStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  code *pcStack_e8;
  code *pcStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  code *pcStack_c0;
  code *pcStack_bc;
  code *pcStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  code *pcStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  code *pcStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  code *pcStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  pcVar13 = (code *)0x141e90c;
  if (cRam0141e90c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    cRam0141e90c = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcStack_64 = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_44 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_34 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  pcStack_54 = pcStack_64;
  uStack_50 = uStack_6c;
  uStack_4c = uStack_68;
  pcStack_48 = pcStack_64;
  uStack_40 = uStack_6c;
  uStack_3c = uStack_68;
  pcStack_38 = pcStack_64;
  iVar7 = UnityEngine.Time::get_time(0,0);
  uVar19 = FloatVectorSub(CONCAT44(iVar7,iVar7),CONCAT44(extraout_s3,*(int *)(param_1 + 0x1c)),2,
                          0x20);
  if ((float)uVar19 <= fRam00231b50) {
    return iVar7;
  }
  iVar7 = UnityEngine.Time::get_time(0,0);
  *(int *)(param_1 + 0x1c) = iVar7;
  iVar7 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar7 != 0) {
    pcStack_e8 = param_1;
    unaff_r10 = (code *)UnityEngine.Component::get_transform(iVar7,0);
    iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
    if ((iVar8 != 0) &&
       (param_1 = (code *)UnityEngine.Component::GetComponent<GUILayer>
                                    (iVar8,*(undefined4 *)PTR_DAT_0127ca88), param_1 != (code *)0x0)
       ) {
      unaff_r8 = (code *)0x0;
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_78,param_1,0);
      pcVar13 = (code *)UnityEngine.Screen::get_height(0,0);
      ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_80,param_1,0);
      uVar19 = FixedToFP(CONCAT44(pcVar13,pcVar13),0,0,0,0x20);
      uStack_88 = 0;
      uStack_8c = 0;
      uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1,uStack_7c),2,0x20);
      pcStack_84 = (code *)0x0;
      pcStack_104 = (code *)0x0;
      UnityEngine.Vector3::_ctor(&uStack_8c,auStack_78[0],(int)uVar19,0x3dcccccd);
      pcStack_104 = pcStack_84;
      pcStack_100 = (code *)0x0;
      UnityEngine.Camera::ScreenToWorldPoint(&uStack_98,iVar7,uStack_8c,uStack_88);
      if (unaff_r10 != (code *)0x0) {
        UnityEngine.Transform::get_position(&uStack_a4,unaff_r10,0);
        pcStack_104 = pcStack_90;
        pcStack_100 = (code *)uStack_a4;
        uStack_fc = uStack_a0;
        puStack_f8 = (undefined4 *)uStack_9c;
        uStack_f4 = 0;
        UnityEngine.Vector3::op_Subtraction(&uStack_b0,0,uStack_98,uStack_94);
        uStack_24 = uStack_a8;
        uStack_2c = uStack_b0;
        UnityEngine.Vector3::get_normalized(&pcStack_bc,&uStack_2c,0);
        UnityEngine.Transform::get_position(&uStack_c8,unaff_r10,0);
        pcStack_104 = pcStack_b8;
        pcStack_100 = (code *)uStack_b4;
        uStack_fc = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_d4,0,0x3fe66666,pcStack_bc);
        pcStack_104 = pcStack_c0;
        pcStack_100 = (code *)uStack_d4;
        uStack_fc = uStack_d0;
        puStack_f8 = (undefined4 *)uStack_cc;
        uStack_f4 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_e0,0,uStack_c8,uStack_c4);
        pcStack_104 = pcStack_bc;
        pcStack_100 = pcStack_b8;
        uStack_fc = uStack_b4;
        puStack_f8 = (undefined4 *)0x0;
        UnityEngine.Ray::_ctor(&uStack_44,uStack_e0,uStack_dc,uStack_d8);
        uVar5 = uStack_30;
        uVar4 = uStack_34;
        unaff_r8 = pcStack_38;
        uVar3 = uStack_3c;
        uVar11 = uStack_40;
        uVar6 = uStack_44;
        pcStack_e4 = (code *)PTR_DAT_0127cc1c;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c(iVar7,0,uStack_40,uStack_3c);
          iVar7 = *(int *)pcStack_e4;
        }
        iVar7 = *(int *)(iVar7 + 0x50);
        uStack_f4 = 0x447a0000;
        puStack_f8 = &uStack_70;
        param_1 = (code *)0x1;
        pcStack_104 = unaff_r8;
        pcStack_100 = (code *)uVar4;
        uStack_fc = uVar5;
        pcVar13 = (code *)(1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                          1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f)
                          );
        unaff_r10 = (code *)0x0;
        uStack_ec = 0;
        uStack_f0 = 1 << (*(uint *)(iVar7 + 0x40) & 0x1f) |
                    1 << (*(uint *)(iVar7 + 0x24) & 0x1f) | (uint)pcVar13;
        iVar7 = UnityEngine.Physics::Raycast(0,uVar6,uVar11,uVar3);
        if (iVar7 != 1) {
LAB_00231ab6:
          unaff_r10 = (code *)0x0;
          pcVar13 = (code *)0x0;
          goto LAB_00231aee;
        }
        iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_70,0);
        if ((iVar7 != 0) &&
           (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), unaff_r8 = pcStack_e4,
           iVar7 != 0)) {
          pcVar13 = (code *)UnityEngine.GameObject::get_layer(iVar7,0);
          iVar7 = *(int *)unaff_r8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)unaff_r8;
          }
          param_1 = *(code **)(*(int *)(iVar7 + 0x50) + 0x24);
          iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_70,0);
          if ((iVar7 != 0) && (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 != 0))
          {
            if (pcVar13 == param_1) {
              uVar6 = UnityEngine.Object::get_name(iVar7,0);
              pcVar13 = (code *)System.Int32::Parse(0,uVar6,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0))
              goto LAB_00231b4c;
              param_1 = (code *)GameWorld::GetRemotePlayerByUserID(iVar7,pcVar13,0);
              if ((param_1 == (code *)0x0) ||
                 (iVar7 = Player::InPlayingState(param_1,0), iVar7 != 1)) goto LAB_00231ab6;
              uVar9 = Player::IsSameTeam(param_1,*(int *)(pcStack_e8 + 0x10),0);
              if (uVar9 != 0) {
                param_1 = (code *)0x0;
              }
              pcVar13 = (code *)(uVar9 ^ 1);
              unaff_r10 = param_1;
            }
            else {
              unaff_r10 = (code *)0x0;
              iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
              iVar8 = *(int *)unaff_r8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)unaff_r8;
              }
              pcVar13 = (code *)0x0;
              if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 0x40)) {
                pcVar13 = (code *)0x1;
              }
            }
LAB_00231aee:
            iVar7 = UserStateUI::GetInstance(0,0);
            if (iVar7 != 0) {
              UserStateUI::SetAim(iVar7,pcVar13,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = GameApp::GetInstance(0,0);
              if (((iVar7 != 0) && (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 != 0)) &&
                 (iVar7 = GameWorld::GetPlayer(iVar7,0), iVar7 != 0)) {
                iVar7 = LocalPlayer::SetAimPlayer(iVar7,unaff_r10,0);
                return iVar7;
              }
            }
          }
        }
      }
    }
  }
LAB_00231b4c:
  func_0x00e899f0();
  pppppppuVar16 = *(undefined4 ********)(pcVar13 + 0x10);
  pcVar14 = pcVar13 + 0x14;
  pcVar15 = (code *)(*(int *)(pcVar13 + 0xc) + -0x4c);
  uStack_108 = 0x231b51;
  iVar7 = *(int *)(*(int *)pcVar13 + 0x18);
  uVar9 = 0;
  if (iVar7 != 0) {
    uVar9 = *(uint *)(iVar7 + 0xa0);
  }
  pppppppuStack_10c = pppppppuVar16;
  if (iVar7 == 0 || uVar9 == 0) {
    iVar7 = func_0x00e899f0(uVar9,extraout_r1,*(int *)(pcVar13 + 4),*(int *)(pcVar13 + 8));
    uStack_110 = 0x231b75;
    iVar7 = *(int *)(iVar7 + 0x18);
    pcVar13 = (code *)0x0;
    if (iVar7 != 0) {
      pcVar13 = *(code **)(iVar7 + 0xa0);
    }
    pppppppuStack_114 = &pppppppuStack_10c;
    if (iVar7 == 0 || pcVar13 == (code *)0x0) {
      iVar7 = func_0x00e899f0();
      pcStack_118 = OnVSRebirth + 1;
      iVar8 = *(int *)(iVar7 + 0x18);
      iVar7 = 0;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0xa0);
      }
      if (iVar8 == 0 || iVar7 == 0) {
        iVar7 = func_0x00e899f0();
        GameSubUI::OnHide(iVar7,0);
        iVar8 = *(int *)(iVar7 + 0x18);
        iVar7 = 0;
        if (iVar8 != 0) {
          iVar7 = *(int *)(iVar8 + 0xa0);
        }
        if (iVar8 != 0 && iVar7 != 0) {
          StateWaitVSRebirth::Hide(iVar7,0);
          uVar9 = UserStateUI::GetInstance(0,0);
          if (uVar9 != 0) {
            uVar20 = (ulonglong)uVar9;
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar6 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar7 = (*pcRam014249f4)(uVar6);
        return iVar7;
      }
      pcStack_118 = OnVSRebirth + 1;
      if (*(char *)(iVar7 + 0x40) == '\0') {
        return 0;
      }
      *(undefined1 *)(iVar7 + 0x40) = 0;
      uVar20 = 0;
      if (*(int *)(iVar7 + 0x3c) != 0) {
        uVar20 = UserState::GetMithril(*(int *)(iVar7 + 0x3c),0);
        if ((int)uVar20 < 1) {
          return (int)uVar20;
        }
        uVar20 = uVar20 & 0xffffffff00000000;
        if (*(int *)(iVar7 + 0x3c) != 0) {
          UserState::BuyWithMithril(*(int *)(iVar7 + 0x3c),1,0);
          iVar10 = UserStateUI::GetInstance();
          uVar20 = UserStateUI::GetInstance();
          iVar8 = (int)uVar20;
          if (iVar8 != 0) {
            if (iVar10 != 0) {
              *(int *)(iVar10 + 0x88) = *(int *)(iVar8 + 0x88) + 1;
              iVar8 = *(int *)(iVar7 + 0x3c);
            }
            uVar20 = CONCAT44((int)(uVar20 >> 0x20),iVar8);
            if (iVar10 != 0 && iVar8 != 0) {
              uVar20 = UserState::get_OperInfo(iVar8,0);
              iVar7 = (int)uVar20;
              uVar20 = uVar20 & 0xffffffff00000000;
              if (iVar7 != 0) {
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
                return iVar7;
              }
            }
          }
        }
      }
      uVar20 = func_0x00e899f0((int)uVar20,(int)(uVar20 >> 0x20));
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar20 + 0x88) = (int)(uVar20 >> 0x20);
      return (int)uVar20;
    }
    uVar6 = 0;
    uStack_110 = 0x231b75;
    pppppppuVar16 = &pppppppuStack_114;
    ppcVar17 = &pcStack_118;
    pcVar13[0x41] = (code)0x0;
    pcStack_118 = pcVar14;
    if (*(int *)(pcVar13 + 0x14) != 0) {
      uVar19 = UnityEngine.Component::get_gameObject(*(int *)(pcVar13 + 0x14),0);
      uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 != 0) {
        UnityEngine.GameObject::SetActive((int)uVar19,0,0);
        uVar6 = extraout_r1_00;
        if (*(int *)(pcVar13 + 0x18) != 0) {
          uVar19 = UnityEngine.Component::get_gameObject(*(int *)(pcVar13 + 0x18),0);
          uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) {
            UnityEngine.GameObject::SetActive((int)uVar19,0,0);
            uVar6 = extraout_r1_01;
            if (*(int *)(pcVar13 + 0x1c) != 0) {
              uVar19 = UnityEngine.Component::get_gameObject(*(int *)(pcVar13 + 0x1c),0);
              uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 != 0) {
                UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                uVar6 = extraout_r1_02;
                if (*(int *)(pcVar13 + 0x20) != 0) {
                  uVar19 = UnityEngine.Component::get_gameObject(*(int *)(pcVar13 + 0x20),0);
                  uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  if ((int)uVar19 != 0) {
                    UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                    uVar6 = extraout_r1_03;
                    if (*(int *)(pcVar13 + 0x24) != 0) {
                      uVar19 = UnityEngine.Component::get_gameObject(*(int *)(pcVar13 + 0x24),0);
                      uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                      if ((int)uVar19 != 0) {
                        UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                        uVar6 = extraout_r1_04;
                        if (*(int *)(pcVar13 + 0x28) != 0) {
                          uVar19 = UnityEngine.Component::get_gameObject(*(int *)(pcVar13 + 0x28),0)
                          ;
                          uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                          if ((int)uVar19 != 0) {
                            UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                            uVar6 = extraout_r1_05;
                            if (*(int *)(pcVar13 + 0x2c) != 0) {
                              uVar19 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(pcVar13 + 0x2c),0);
                              uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                              if ((int)uVar19 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                                uVar6 = extraout_r1_06;
                                if (*(int *)(pcVar13 + 0x30) != 0) {
                                  uVar19 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(pcVar13 + 0x30),0);
                                  uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                                  if ((int)uVar19 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                                    uVar6 = extraout_r1_07;
                                    if (*(int *)(pcVar13 + 0x34) != 0) {
                                      uVar19 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(pcVar13 + 0x34),0);
                                      uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                                      if ((int)uVar19 != 0) {
                                        pcStack_118 = pcVar15;
                                        if (pcRam01423e94 == (code *)0x0) {
                                          pcRam01423e94 =
                                               (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        iVar7 = (*pcRam01423e94)((int)uVar19,0);
                                        return iVar7;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    pcVar18 = StateWaitVSRebirth::Show + 1;
    uVar20 = func_0x00e899f0(0,uVar6);
  }
  else {
    uVar20 = (ulonglong)uVar9;
    pcVar18 = (code *)0x231b51;
    ppcVar17 = &pcStack_104;
    pcVar13 = pcVar14;
  }
  iVar7 = (int)(uVar20 >> 0x20);
  iVar8 = (int)uVar20;
  ppcVar17[-1] = pcVar18;
  ppcVar17[-2] = (code *)pppppppuVar16;
  ppcVar17[-3] = param_1;
  ppcVar17[-4] = pcVar13;
  if (*(int *)(iVar8 + 0x14) != 0) {
    uVar19 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x14),0);
    iVar7 = (int)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 != 0) {
      UnityEngine.GameObject::SetActive((int)uVar19,1,0);
      iVar7 = extraout_r1_08;
      if (*(int *)(iVar8 + 0x18) != 0) {
        cVar2 = *(char *)(iVar8 + 0x41);
        uVar19 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x18),0);
        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
        iVar10 = (int)uVar19;
        if (iVar10 != 0) {
          if (cVar2 == '\0') {
            UnityEngine.GameObject::SetActive(iVar10,1,0);
            iVar7 = extraout_r1_10;
            if (*(int *)(iVar8 + 0x1c) != 0) {
              uVar19 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x1c),0);
              iVar7 = (int)((ulonglong)uVar19 >> 0x20);
              iVar10 = (int)uVar19;
              if (iVar10 != 0) {
                uVar6 = 0;
                goto LAB_002382e2;
              }
            }
          }
          else {
            UnityEngine.GameObject::SetActive(iVar10,0,0);
            iVar7 = extraout_r1_09;
            if (*(int *)(iVar8 + 0x1c) != 0) {
              uVar19 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x1c),0);
              iVar7 = (int)((ulonglong)uVar19 >> 0x20);
              iVar10 = (int)uVar19;
              if (iVar10 != 0) {
                uVar6 = 1;
LAB_002382e2:
                UnityEngine.GameObject::SetActive(iVar10,uVar6,0);
                iVar7 = extraout_r1_11;
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  uVar19 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x2c),0);
                  iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                  if ((int)uVar19 != 0) {
                    UnityEngine.GameObject::SetActive((int)uVar19,1,0);
                    iVar7 = extraout_r1_12;
                    if (*(int *)(iVar8 + 0x3c) != 0) {
                      uVar19 = UserState::GetMithril(*(int *)(iVar8 + 0x3c),0);
                      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                      if ((int)uVar19 < 1) {
                        if (*(int *)(iVar8 + 0x20) != 0) {
                          uVar19 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x20),0);
                          iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                          if ((int)uVar19 != 0) {
                            UnityEngine.GameObject::SetActive((int)uVar19,1,0);
                            iVar7 = extraout_r1_16;
                            if (*(int *)(iVar8 + 0x24) != 0) {
                              uVar19 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(iVar8 + 0x24),0);
                              iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                              if ((int)uVar19 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                                iVar7 = extraout_r1_17;
                                if (*(int *)(iVar8 + 0x28) != 0) {
                                  uVar19 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(iVar8 + 0x28),0);
                                  iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                  if ((int)uVar19 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                                    iVar7 = extraout_r1_18;
                                    if (*(int *)(iVar8 + 0x34) != 0) {
                                      uVar19 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(iVar8 + 0x34),0);
                                      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                      if ((int)uVar19 != 0) {
                                        UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                                        iVar7 = extraout_r1_19;
                                        if (*(int *)(iVar8 + 0x30) != 0) {
                                          uVar19 = UnityEngine.Component::get_gameObject
                                                             (*(int *)(iVar8 + 0x30),0);
                                          iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                          iVar10 = (int)uVar19;
                                          if (iVar10 != 0) goto LAB_0023846e;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
                        uVar19 = UserStateUI::GetInstance();
                        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                        if ((int)uVar19 != 0) {
                          iVar7 = *(int *)(iVar8 + 0x38);
                          if (*(int *)((int)uVar19 + 0x88) < iVar7) {
                            if (*(int *)(iVar8 + 0x24) != 0) {
                              uVar19 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(iVar8 + 0x24),0);
                              iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                              if ((int)uVar19 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar19,1,0);
                                iVar7 = extraout_r1_13;
                                if (*(int *)(iVar8 + 0x28) != 0) {
                                  uVar19 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(iVar8 + 0x28),0);
                                  iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                  if ((int)uVar19 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                                    iVar7 = extraout_r1_14;
                                    if (*(int *)(iVar8 + 0x34) != 0) {
                                      uVar19 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(iVar8 + 0x34),0);
                                      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                      if ((int)uVar19 != 0) {
                                        UnityEngine.GameObject::SetActive((int)uVar19,1,0);
                                        iVar7 = extraout_r1_15;
                                        if (*(int *)(iVar8 + 0x30) != 0) {
                                          uVar19 = UnityEngine.Component::get_gameObject
                                                             (*(int *)(iVar8 + 0x30),0);
                                          iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                          iVar10 = (int)uVar19;
                                          if (iVar10 != 0) {
                                            uVar6 = 1;
LAB_0023845a:
                                            UnityEngine.GameObject::SetActive(iVar10,uVar6,0);
                                            iVar7 = extraout_r1_23;
                                            if (*(int *)(iVar8 + 0x20) != 0) {
                                              iVar10 = UnityEngine.Component::get_gameObject
                                                                 (*(int *)(iVar8 + 0x20),0);
                                              if (iVar10 != 0) {
LAB_0023846e:
                                                UnityEngine.GameObject::SetActive(iVar10,0,0);
                                                pcVar13 = ppcVar17[-4];
                                                pcVar14 = ppcVar17[-3];
                                                ppcVar17[-1] = ppcVar17[-1];
                                                ppcVar17[-2] = ppcVar17[-2];
                                                ppcVar17[-3] = pcVar15;
                                                ppcVar17[-4] = pcVar14;
                                                ppcVar17[-5] = pcVar13;
                                                ppcVar17[-6] = unaff_r10;
                                                ppcVar17[-7] = unaff_r8;
                                                puVar12 = extraout_r1_24;
                                                if (cRam0141e990 == '\0') {
                                                  uVar6 = func_0x00e8e7f8(1);
                                                  *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                                                  uVar6 = func_0x00e8f1d0(0x8f);
                                                  puVar12 = PTR_DAT_0127c93c;
                                                  cRam0141e990 = '\x01';
                                                  *(undefined4 *)PTR_DAT_0127c93c = uVar6;
                                                }
                                                ppcVar17[-8] = (code *)0x0;
                                                if (*(int *)(iVar8 + 0x3c) != 0) {
                                                  iVar7 = UserState::GetMithril
                                                                    (*(int *)(iVar8 + 0x3c),0);
                                                  if (iVar7 < 1) {
                                                    return iVar7;
                                                  }
                                                  uVar19 = UserStateUI::GetInstance();
                                                  puVar12 = (undefined *)((ulonglong)uVar19 >> 0x20)
                                                  ;
                                                  if ((int)uVar19 != 0) {
                                                    piVar1 = (int *)(iVar8 + 0x38);
                                                    puVar12 = (undefined *)*piVar1;
                                                    iVar7 = *(int *)((int)uVar19 + 0x88);
                                                    if ((int)puVar12 <= iVar7) {
                                                      return iVar7;
                                                    }
                                                    if (*(int *)(iVar8 + 0x3c) != 0) {
                                                      uVar6 = UserState::GetMithril
                                                                        (*(int *)(iVar8 + 0x3c),0);
                                                      iVar7 = *piVar1;
                                                      uVar19 = UserStateUI::GetInstance();
                                                      puVar12 = (undefined *)
                                                                ((ulonglong)uVar19 >> 0x20);
                                                      if ((int)uVar19 != 0) {
                                                        pcVar13 = (code *)UnityEngine.Mathf::Min
                                                                                    (0,uVar6,iVar7 -
                                                                                             *(int *
                                                  )((int)uVar19 + 0x88),0);
                                                  ppcVar17[-8] = pcVar13;
                                                  uVar6 = System.Int32::ToString(ppcVar17 + -8,0);
                                                  uVar11 = System.Int32::ToString(piVar1,0);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  ppcVar17[-9] = (code *)0x0;
                                                  puVar12 = (undefined *)
                                                            System.String::Concat
                                                                      (0,uVar6,*(undefined4 *)
                                                                                PTR_DAT_0127c93c,
                                                                       uVar11);
                                                  if (*(int *)(iVar8 + 0x30) != 0) {
                                                    iVar7 = UILabel::set_text(*(int *)(iVar8 + 0x30)
                                                                              ,puVar12,0);
                                                    return iVar7;
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                                iVar7 = func_0x00e899f0(0,puVar12);
                                                *(undefined1 *)(iVar7 + 0x41) = 1;
                                                return iVar7;
                                              }
                                              goto LAB_00238484;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if (*(int *)(iVar8 + 0x28) != 0) {
                            uVar19 = UnityEngine.Component::get_gameObject(*(int *)(iVar8 + 0x28),0)
                            ;
                            iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                            if ((int)uVar19 != 0) {
                              UnityEngine.GameObject::SetActive((int)uVar19,1,0);
                              iVar7 = extraout_r1_20;
                              if (*(int *)(iVar8 + 0x24) != 0) {
                                uVar19 = UnityEngine.Component::get_gameObject
                                                   (*(int *)(iVar8 + 0x24),0);
                                iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                if ((int)uVar19 != 0) {
                                  UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                                  iVar7 = extraout_r1_21;
                                  if (*(int *)(iVar8 + 0x34) != 0) {
                                    uVar19 = UnityEngine.GameObject::get_gameObject
                                                       (*(int *)(iVar8 + 0x34),0);
                                    iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                    if ((int)uVar19 != 0) {
                                      UnityEngine.GameObject::SetActive((int)uVar19,0,0);
                                      iVar7 = extraout_r1_22;
                                      if (*(int *)(iVar8 + 0x30) != 0) {
                                        uVar19 = UnityEngine.Component::get_gameObject
                                                           (*(int *)(iVar8 + 0x30),0);
                                        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
                                        iVar10 = (int)uVar19;
                                        if (iVar10 != 0) {
                                          uVar6 = 0;
                                          goto LAB_0023845a;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0(0,iVar7);
LAB_00238484:
  iVar7 = func_0x00e899f0();
  return *(int *)(iVar7 + 0x88);
}



// void VersusHUDBattle__WaitVSRebirthStart (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db54

int VersusHUDBattle::WaitVSRebirthStart(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  undefined4 uVar7;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  int extraout_r1_16;
  int extraout_r1_17;
  int extraout_r1_18;
  int extraout_r1_19;
  int extraout_r1_20;
  int extraout_r1_21;
  int extraout_r1_22;
  undefined *extraout_r1_23;
  undefined *puVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar9 = (int)register0x00000054 + -8;
  iVar3 = *(int *)(param_1 + 0x18);
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar3 + 0xa0);
  }
  if (iVar3 == 0 || uVar4 == 0) {
    iVar3 = func_0x00e899f0();
    uStack_c = 0x231b75;
    iVar3 = *(int *)(iVar3 + 0x18);
    unaff_r4 = 0;
    if (iVar3 != 0) {
      unaff_r4 = *(int *)(iVar3 + 0xa0);
    }
    uStack_10 = iVar9;
    if (iVar3 == 0 || unaff_r4 == 0) {
      iVar3 = func_0x00e899f0();
      iVar9 = *(int *)(iVar3 + 0x18);
      iVar3 = 0;
      if (iVar9 != 0) {
        iVar3 = *(int *)(iVar9 + 0xa0);
      }
      if (iVar9 == 0 || iVar3 == 0) {
        iVar3 = func_0x00e899f0();
        GameSubUI::OnHide(iVar3,0);
        iVar9 = *(int *)(iVar3 + 0x18);
        iVar3 = 0;
        if (iVar9 != 0) {
          iVar3 = *(int *)(iVar9 + 0xa0);
        }
        if (iVar9 != 0 && iVar3 != 0) {
          StateWaitVSRebirth::Hide(iVar3,0);
          uVar4 = UserStateUI::GetInstance(0,0);
          if (uVar4 != 0) {
            uVar10 = (ulonglong)uVar4;
            goto UserStateUI_SetUsedRiviveTimes;
          }
        }
        uVar7 = func_0x00e899f0();
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar3 = (*pcRam014249f4)(uVar7);
        return iVar3;
      }
      if (*(char *)(iVar3 + 0x40) == '\0') {
        return 0;
      }
      *(undefined1 *)(iVar3 + 0x40) = 0;
      uVar10 = 0;
      if (*(int *)(iVar3 + 0x3c) != 0) {
        uVar10 = UserState::GetMithril(*(int *)(iVar3 + 0x3c),0);
        if ((int)uVar10 < 1) {
          return (int)uVar10;
        }
        uVar10 = uVar10 & 0xffffffff00000000;
        if (*(int *)(iVar3 + 0x3c) != 0) {
          UserState::BuyWithMithril(*(int *)(iVar3 + 0x3c),1,0);
          iVar5 = UserStateUI::GetInstance();
          uVar10 = UserStateUI::GetInstance();
          iVar9 = (int)uVar10;
          if (iVar9 != 0) {
            if (iVar5 != 0) {
              *(int *)(iVar5 + 0x88) = *(int *)(iVar9 + 0x88) + 1;
              iVar9 = *(int *)(iVar3 + 0x3c);
            }
            uVar10 = CONCAT44((int)(uVar10 >> 0x20),iVar9);
            if (iVar5 != 0 && iVar9 != 0) {
              uVar10 = UserState::get_OperInfo(iVar9,0);
              iVar3 = (int)uVar10;
              uVar10 = uVar10 & 0xffffffff00000000;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
                return iVar3;
              }
            }
          }
        }
      }
      uVar10 = func_0x00e899f0((int)uVar10,(int)(uVar10 >> 0x20));
UserStateUI_SetUsedRiviveTimes:
      *(int *)((int)uVar10 + 0x88) = (int)(uVar10 >> 0x20);
      return (int)uVar10;
    }
    uVar7 = 0;
    uStack_c = 0x231b75;
    unaff_r7 = &uStack_10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    *(undefined1 *)(unaff_r4 + 0x41) = 0;
    if (*(int *)(unaff_r4 + 0x14) != 0) {
      uVar11 = UnityEngine.Component::get_gameObject(*(int *)(unaff_r4 + 0x14),0);
      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) {
        UnityEngine.GameObject::SetActive((int)uVar11,0,0);
        uVar7 = extraout_r1;
        if (*(int *)(unaff_r4 + 0x18) != 0) {
          uVar11 = UnityEngine.Component::get_gameObject(*(int *)(unaff_r4 + 0x18),0);
          uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 != 0) {
            UnityEngine.GameObject::SetActive((int)uVar11,0,0);
            uVar7 = extraout_r1_00;
            if (*(int *)(unaff_r4 + 0x1c) != 0) {
              uVar11 = UnityEngine.Component::get_gameObject(*(int *)(unaff_r4 + 0x1c),0);
              uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 != 0) {
                UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                uVar7 = extraout_r1_01;
                if (*(int *)(unaff_r4 + 0x20) != 0) {
                  uVar11 = UnityEngine.Component::get_gameObject(*(int *)(unaff_r4 + 0x20),0);
                  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
                  if ((int)uVar11 != 0) {
                    UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                    uVar7 = extraout_r1_02;
                    if (*(int *)(unaff_r4 + 0x24) != 0) {
                      uVar11 = UnityEngine.Component::get_gameObject(*(int *)(unaff_r4 + 0x24),0);
                      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
                      if ((int)uVar11 != 0) {
                        UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                        uVar7 = extraout_r1_03;
                        if (*(int *)(unaff_r4 + 0x28) != 0) {
                          uVar11 = UnityEngine.Component::get_gameObject
                                             (*(int *)(unaff_r4 + 0x28),0);
                          uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
                          if ((int)uVar11 != 0) {
                            UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                            uVar7 = extraout_r1_04;
                            if (*(int *)(unaff_r4 + 0x2c) != 0) {
                              uVar11 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(unaff_r4 + 0x2c),0);
                              uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
                              if ((int)uVar11 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                                uVar7 = extraout_r1_05;
                                if (*(int *)(unaff_r4 + 0x30) != 0) {
                                  uVar11 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(unaff_r4 + 0x30),0);
                                  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
                                  if ((int)uVar11 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                                    uVar7 = extraout_r1_06;
                                    if (*(int *)(unaff_r4 + 0x34) != 0) {
                                      uVar11 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(unaff_r4 + 0x34),0);
                                      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
                                      if ((int)uVar11 != 0) {
                                        if (pcRam01423e94 == (code *)0x0) {
                                          pcRam01423e94 =
                                               (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        iVar3 = (*pcRam01423e94)((int)uVar11,0);
                                        return iVar3;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x238269;
    uVar10 = func_0x00e899f0(0,uVar7);
  }
  else {
    uVar10 = (ulonglong)uVar4;
  }
  iVar3 = (int)(uVar10 >> 0x20);
  iVar9 = (int)uVar10;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (*(int *)(iVar9 + 0x14) != 0) {
    uVar11 = UnityEngine.Component::get_gameObject(*(int *)(iVar9 + 0x14),0);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      UnityEngine.GameObject::SetActive((int)uVar11,1,0);
      iVar3 = extraout_r1_07;
      if (*(int *)(iVar9 + 0x18) != 0) {
        cVar2 = *(char *)(iVar9 + 0x41);
        uVar11 = UnityEngine.Component::get_gameObject(*(int *)(iVar9 + 0x18),0);
        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
        iVar5 = (int)uVar11;
        if (iVar5 != 0) {
          if (cVar2 == '\0') {
            UnityEngine.GameObject::SetActive(iVar5,1,0);
            iVar3 = extraout_r1_09;
            if (*(int *)(iVar9 + 0x1c) != 0) {
              uVar11 = UnityEngine.Component::get_gameObject(*(int *)(iVar9 + 0x1c),0);
              iVar3 = (int)((ulonglong)uVar11 >> 0x20);
              iVar5 = (int)uVar11;
              if (iVar5 != 0) {
                uVar7 = 0;
                goto LAB_002382e2;
              }
            }
          }
          else {
            UnityEngine.GameObject::SetActive(iVar5,0,0);
            iVar3 = extraout_r1_08;
            if (*(int *)(iVar9 + 0x1c) != 0) {
              uVar11 = UnityEngine.Component::get_gameObject(*(int *)(iVar9 + 0x1c),0);
              iVar3 = (int)((ulonglong)uVar11 >> 0x20);
              iVar5 = (int)uVar11;
              if (iVar5 != 0) {
                uVar7 = 1;
LAB_002382e2:
                UnityEngine.GameObject::SetActive(iVar5,uVar7,0);
                iVar3 = extraout_r1_10;
                if (*(int *)(iVar9 + 0x2c) != 0) {
                  uVar11 = UnityEngine.Component::get_gameObject(*(int *)(iVar9 + 0x2c),0);
                  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                  if ((int)uVar11 != 0) {
                    UnityEngine.GameObject::SetActive((int)uVar11,1,0);
                    iVar3 = extraout_r1_11;
                    if (*(int *)(iVar9 + 0x3c) != 0) {
                      uVar11 = UserState::GetMithril(*(int *)(iVar9 + 0x3c),0);
                      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                      if ((int)uVar11 < 1) {
                        if (*(int *)(iVar9 + 0x20) != 0) {
                          uVar11 = UnityEngine.Component::get_gameObject(*(int *)(iVar9 + 0x20),0);
                          iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                          if ((int)uVar11 != 0) {
                            UnityEngine.GameObject::SetActive((int)uVar11,1,0);
                            iVar3 = extraout_r1_15;
                            if (*(int *)(iVar9 + 0x24) != 0) {
                              uVar11 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(iVar9 + 0x24),0);
                              iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                              if ((int)uVar11 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                                iVar3 = extraout_r1_16;
                                if (*(int *)(iVar9 + 0x28) != 0) {
                                  uVar11 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(iVar9 + 0x28),0);
                                  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                  if ((int)uVar11 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                                    iVar3 = extraout_r1_17;
                                    if (*(int *)(iVar9 + 0x34) != 0) {
                                      uVar11 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(iVar9 + 0x34),0);
                                      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                      if ((int)uVar11 != 0) {
                                        UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                                        iVar3 = extraout_r1_18;
                                        if (*(int *)(iVar9 + 0x30) != 0) {
                                          uVar11 = UnityEngine.Component::get_gameObject
                                                             (*(int *)(iVar9 + 0x30),0);
                                          iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                          iVar5 = (int)uVar11;
                                          if (iVar5 != 0) goto LAB_0023846e;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
                        uVar11 = UserStateUI::GetInstance();
                        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                        if ((int)uVar11 != 0) {
                          iVar3 = *(int *)(iVar9 + 0x38);
                          if (*(int *)((int)uVar11 + 0x88) < iVar3) {
                            if (*(int *)(iVar9 + 0x24) != 0) {
                              uVar11 = UnityEngine.Component::get_gameObject
                                                 (*(int *)(iVar9 + 0x24),0);
                              iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                              if ((int)uVar11 != 0) {
                                UnityEngine.GameObject::SetActive((int)uVar11,1,0);
                                iVar3 = extraout_r1_12;
                                if (*(int *)(iVar9 + 0x28) != 0) {
                                  uVar11 = UnityEngine.Component::get_gameObject
                                                     (*(int *)(iVar9 + 0x28),0);
                                  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                  if ((int)uVar11 != 0) {
                                    UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                                    iVar3 = extraout_r1_13;
                                    if (*(int *)(iVar9 + 0x34) != 0) {
                                      uVar11 = UnityEngine.GameObject::get_gameObject
                                                         (*(int *)(iVar9 + 0x34),0);
                                      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                      if ((int)uVar11 != 0) {
                                        UnityEngine.GameObject::SetActive((int)uVar11,1,0);
                                        iVar3 = extraout_r1_14;
                                        if (*(int *)(iVar9 + 0x30) != 0) {
                                          uVar11 = UnityEngine.Component::get_gameObject
                                                             (*(int *)(iVar9 + 0x30),0);
                                          iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                          iVar5 = (int)uVar11;
                                          if (iVar5 != 0) {
                                            uVar7 = 1;
LAB_0023845a:
                                            UnityEngine.GameObject::SetActive(iVar5,uVar7,0);
                                            iVar3 = extraout_r1_22;
                                            if (*(int *)(iVar9 + 0x20) != 0) {
                                              iVar5 = UnityEngine.Component::get_gameObject
                                                                (*(int *)(iVar9 + 0x20),0);
                                              if (iVar5 != 0) {
LAB_0023846e:
                                                UnityEngine.GameObject::SetActive(iVar5,0,0);
                                                iVar3 = *(int *)((int)register0x00000054 + -0x10);
                                                uVar7 = *(undefined4 *)
                                                         ((int)register0x00000054 + -0xc);
                                                *(undefined4 *)((int)register0x00000054 + -4) =
                                                     *(undefined4 *)((int)register0x00000054 + -4);
                                                *(undefined4 *)((int)register0x00000054 + -8) =
                                                     *(undefined4 *)((int)register0x00000054 + -8);
                                                *(undefined4 *)((int)register0x00000054 + -0xc) =
                                                     unaff_r6;
                                                *(undefined4 *)((int)register0x00000054 + -0x10) =
                                                     uVar7;
                                                *(int *)((int)register0x00000054 + -0x14) = iVar3;
                                                *(undefined4 *)((int)register0x00000054 + -0x18) =
                                                     unaff_r10;
                                                *(undefined4 *)((int)register0x00000054 + -0x1c) =
                                                     unaff_r8;
                                                puVar8 = extraout_r1_23;
                                                if (cRam0141e990 == '\0') {
                                                  uVar7 = func_0x00e8e7f8(1);
                                                  *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                                                  uVar7 = func_0x00e8f1d0(0x8f);
                                                  puVar8 = PTR_DAT_0127c93c;
                                                  cRam0141e990 = '\x01';
                                                  *(undefined4 *)PTR_DAT_0127c93c = uVar7;
                                                }
                                                *(undefined4 *)((int)register0x00000054 + -0x20) = 0
                                                ;
                                                if (*(int *)(iVar9 + 0x3c) != 0) {
                                                  iVar3 = UserState::GetMithril
                                                                    (*(int *)(iVar9 + 0x3c),0);
                                                  if (iVar3 < 1) {
                                                    return iVar3;
                                                  }
                                                  uVar11 = UserStateUI::GetInstance();
                                                  puVar8 = (undefined *)((ulonglong)uVar11 >> 0x20);
                                                  if ((int)uVar11 != 0) {
                                                    piVar1 = (int *)(iVar9 + 0x38);
                                                    puVar8 = (undefined *)*piVar1;
                                                    iVar3 = *(int *)((int)uVar11 + 0x88);
                                                    if ((int)puVar8 <= iVar3) {
                                                      return iVar3;
                                                    }
                                                    if (*(int *)(iVar9 + 0x3c) != 0) {
                                                      uVar7 = UserState::GetMithril
                                                                        (*(int *)(iVar9 + 0x3c),0);
                                                      iVar3 = *piVar1;
                                                      uVar11 = UserStateUI::GetInstance();
                                                      puVar8 = (undefined *)
                                                               ((ulonglong)uVar11 >> 0x20);
                                                      if ((int)uVar11 != 0) {
                                                        uVar7 = UnityEngine.Mathf::Min
                                                                          (0,uVar7,iVar3 - *(int *)(
                                                  (int)uVar11 + 0x88),0);
                                                  *(undefined4 *)((int)register0x00000054 + -0x20) =
                                                       uVar7;
                                                  uVar7 = System.Int32::ToString
                                                                    ((undefined1 *)
                                                                     ((int)register0x00000054 +
                                                                     -0x20),0);
                                                  uVar6 = System.Int32::ToString(piVar1,0);
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  *(undefined4 *)((int)register0x00000054 + -0x24) =
                                                       0;
                                                  puVar8 = (undefined *)
                                                           System.String::Concat
                                                                     (0,uVar7,*(undefined4 *)
                                                                               PTR_DAT_0127c93c,
                                                                      uVar6);
                                                  if (*(int *)(iVar9 + 0x30) != 0) {
                                                    iVar3 = UILabel::set_text(*(int *)(iVar9 + 0x30)
                                                                              ,puVar8,0);
                                                    return iVar3;
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                                iVar3 = func_0x00e899f0(0,puVar8);
                                                *(undefined1 *)(iVar3 + 0x41) = 1;
                                                return iVar3;
                                              }
                                              goto LAB_00238484;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if (*(int *)(iVar9 + 0x28) != 0) {
                            uVar11 = UnityEngine.Component::get_gameObject(*(int *)(iVar9 + 0x28),0)
                            ;
                            iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                            if ((int)uVar11 != 0) {
                              UnityEngine.GameObject::SetActive((int)uVar11,1,0);
                              iVar3 = extraout_r1_19;
                              if (*(int *)(iVar9 + 0x24) != 0) {
                                uVar11 = UnityEngine.Component::get_gameObject
                                                   (*(int *)(iVar9 + 0x24),0);
                                iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                if ((int)uVar11 != 0) {
                                  UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                                  iVar3 = extraout_r1_20;
                                  if (*(int *)(iVar9 + 0x34) != 0) {
                                    uVar11 = UnityEngine.GameObject::get_gameObject
                                                       (*(int *)(iVar9 + 0x34),0);
                                    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                    if ((int)uVar11 != 0) {
                                      UnityEngine.GameObject::SetActive((int)uVar11,0,0);
                                      iVar3 = extraout_r1_21;
                                      if (*(int *)(iVar9 + 0x30) != 0) {
                                        uVar11 = UnityEngine.Component::get_gameObject
                                                           (*(int *)(iVar9 + 0x30),0);
                                        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                                        iVar5 = (int)uVar11;
                                        if (iVar5 != 0) {
                                          uVar7 = 0;
                                          goto LAB_0023845a;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0(0,iVar3);
LAB_00238484:
  iVar3 = func_0x00e899f0();
  return *(int *)(iVar3 + 0x88);
}



// void VersusHUDBattle__WaitVSRebirthEnd (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db74

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int VersusHUDBattle::WaitVSRebirthEnd(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined *extraout_r1_07;
  undefined *puVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined1 auStack_2c [4];
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xa0);
  }
  if (iVar3 == 0 || iVar4 == 0) {
    iVar4 = func_0x00e899f0();
    iVar3 = *(int *)(iVar4 + 0x18);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0xa0);
    }
    if (iVar3 == 0 || iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      GameSubUI::OnHide(iVar4,0);
      iVar3 = *(int *)(iVar4 + 0x18);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xa0);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        StateWaitVSRebirth::Hide(iVar4,0);
        uVar5 = UserStateUI::GetInstance(0,0);
        if (uVar5 != 0) {
          uVar11 = (ulonglong)uVar5;
          goto UserStateUI_SetUsedRiviveTimes;
        }
      }
      uVar8 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (*pcRam014249f4)(uVar8);
      return iVar4;
    }
    if (*(char *)(iVar4 + 0x40) == '\0') {
      return 0;
    }
    *(undefined1 *)(iVar4 + 0x40) = 0;
    uVar11 = 0;
    if (*(int *)(iVar4 + 0x3c) != 0) {
      uVar11 = UserState::GetMithril(*(int *)(iVar4 + 0x3c),0);
      if ((int)uVar11 < 1) {
        return (int)uVar11;
      }
      uVar11 = uVar11 & 0xffffffff00000000;
      if (*(int *)(iVar4 + 0x3c) != 0) {
        UserState::BuyWithMithril(*(int *)(iVar4 + 0x3c),1,0);
        iVar7 = UserStateUI::GetInstance();
        uVar11 = UserStateUI::GetInstance();
        iVar3 = (int)uVar11;
        if (iVar3 != 0) {
          if (iVar7 != 0) {
            *(int *)(iVar7 + 0x88) = *(int *)(iVar3 + 0x88) + 1;
            iVar3 = *(int *)(iVar4 + 0x3c);
          }
          uVar11 = CONCAT44((int)(uVar11 >> 0x20),iVar3);
          if (iVar7 != 0 && iVar3 != 0) {
            uVar11 = UserState::get_OperInfo(iVar3,0);
            iVar4 = (int)uVar11;
            uVar11 = uVar11 & 0xffffffff00000000;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
              return iVar4;
            }
          }
        }
      }
    }
    uVar11 = func_0x00e899f0((int)uVar11,(int)(uVar11 >> 0x20));
UserStateUI_SetUsedRiviveTimes:
    *(int *)((int)uVar11 + 0x88) = (int)(uVar11 >> 0x20);
    return (int)uVar11;
  }
  uVar8 = 0;
  *(undefined1 *)(iVar4 + 0x41) = 0;
  if (*(int *)(iVar4 + 0x14) != 0) {
    uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x14),0);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 != 0) {
      UnityEngine.GameObject::SetActive((int)uVar10,0,0);
      uVar8 = extraout_r1;
      if (*(int *)(iVar4 + 0x18) != 0) {
        uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x18),0);
        uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 0) {
          UnityEngine.GameObject::SetActive((int)uVar10,0,0);
          uVar8 = extraout_r1_00;
          if (*(int *)(iVar4 + 0x1c) != 0) {
            uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x1c),0);
            uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 != 0) {
              UnityEngine.GameObject::SetActive((int)uVar10,0,0);
              uVar8 = extraout_r1_01;
              if (*(int *)(iVar4 + 0x20) != 0) {
                uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x20),0);
                uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
                if ((int)uVar10 != 0) {
                  UnityEngine.GameObject::SetActive((int)uVar10,0,0);
                  uVar8 = extraout_r1_02;
                  if (*(int *)(iVar4 + 0x24) != 0) {
                    uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x24),0);
                    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
                    if ((int)uVar10 != 0) {
                      UnityEngine.GameObject::SetActive((int)uVar10,0,0);
                      uVar8 = extraout_r1_03;
                      if (*(int *)(iVar4 + 0x28) != 0) {
                        uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x28),0);
                        uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
                        if ((int)uVar10 != 0) {
                          UnityEngine.GameObject::SetActive((int)uVar10,0,0);
                          uVar8 = extraout_r1_04;
                          if (*(int *)(iVar4 + 0x2c) != 0) {
                            uVar10 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x2c),0)
                            ;
                            uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
                            if ((int)uVar10 != 0) {
                              UnityEngine.GameObject::SetActive((int)uVar10,0,0);
                              uVar8 = extraout_r1_05;
                              if (*(int *)(iVar4 + 0x30) != 0) {
                                uVar10 = UnityEngine.Component::get_gameObject
                                                   (*(int *)(iVar4 + 0x30),0);
                                uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
                                if ((int)uVar10 != 0) {
                                  UnityEngine.GameObject::SetActive((int)uVar10,0,0);
                                  uVar8 = extraout_r1_06;
                                  if (*(int *)(iVar4 + 0x34) != 0) {
                                    uVar10 = UnityEngine.GameObject::get_gameObject
                                                       (*(int *)(iVar4 + 0x34),0);
                                    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
                                    if ((int)uVar10 != 0) {
                                      if (pcRam01423e94 == (code *)0x0) {
                                        pcRam01423e94 =
                                             (code *)func_0x00e8c184(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      iVar4 = (*pcRam01423e94)((int)uVar10,0);
                                      return iVar4;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0(0,uVar8);
  if ((*(int *)(iVar4 + 0x14) != 0) &&
     (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x14),0), iVar3 != 0)) {
    UnityEngine.GameObject::SetActive(iVar3,1,0);
    if (*(int *)(iVar4 + 0x18) != 0) {
      cVar2 = *(char *)(iVar4 + 0x41);
      iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x18),0);
      if (iVar3 != 0) {
        if (cVar2 == '\0') {
          UnityEngine.GameObject::SetActive(iVar3,1,0);
          if ((*(int *)(iVar4 + 0x1c) != 0) &&
             (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x1c),0), iVar3 != 0))
          {
            uVar8 = 0;
            goto LAB_002382e2;
          }
        }
        else {
          UnityEngine.GameObject::SetActive(iVar3,0,0);
          if ((*(int *)(iVar4 + 0x1c) != 0) &&
             (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x1c),0), iVar3 != 0))
          {
            uVar8 = 1;
LAB_002382e2:
            UnityEngine.GameObject::SetActive(iVar3,uVar8,0);
            if ((*(int *)(iVar4 + 0x2c) != 0) &&
               (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x2c),0), iVar3 != 0)
               ) {
              UnityEngine.GameObject::SetActive(iVar3,1,0);
              if (*(int *)(iVar4 + 0x3c) != 0) {
                iVar3 = UserState::GetMithril(*(int *)(iVar4 + 0x3c),0);
                if (iVar3 < 1) {
                  if ((*(int *)(iVar4 + 0x20) != 0) &&
                     (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x20),0),
                     iVar3 != 0)) {
                    UnityEngine.GameObject::SetActive(iVar3,1,0);
                    if ((*(int *)(iVar4 + 0x24) != 0) &&
                       (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x24),0),
                       iVar3 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar3,0,0);
                      if ((*(int *)(iVar4 + 0x28) != 0) &&
                         (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x28),0),
                         iVar3 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar3,0,0);
                        if ((*(int *)(iVar4 + 0x34) != 0) &&
                           (iVar3 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar4 + 0x34),0)
                           , iVar3 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar3,0,0);
                          if ((*(int *)(iVar4 + 0x30) != 0) &&
                             (iVar3 = UnityEngine.Component::get_gameObject
                                                (*(int *)(iVar4 + 0x30),0), iVar3 != 0))
                          goto LAB_0023846e;
                        }
                      }
                    }
                  }
                }
                else {
                  iVar3 = UserStateUI::GetInstance();
                  if (iVar3 != 0) {
                    if (*(int *)(iVar3 + 0x88) < *(int *)(iVar4 + 0x38)) {
                      if ((*(int *)(iVar4 + 0x24) != 0) &&
                         (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x24),0),
                         iVar3 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar3,1,0);
                        if ((*(int *)(iVar4 + 0x28) != 0) &&
                           (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x28),0),
                           iVar3 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar3,0,0);
                          if ((*(int *)(iVar4 + 0x34) != 0) &&
                             (iVar3 = UnityEngine.GameObject::get_gameObject
                                                (*(int *)(iVar4 + 0x34),0), iVar3 != 0)) {
                            UnityEngine.GameObject::SetActive(iVar3,1,0);
                            if ((*(int *)(iVar4 + 0x30) != 0) &&
                               (iVar3 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(iVar4 + 0x30),0), iVar3 != 0)) {
                              uVar8 = 1;
LAB_0023845a:
                              UnityEngine.GameObject::SetActive(iVar3,uVar8,0);
                              if (*(int *)(iVar4 + 0x20) != 0) {
                                iVar3 = UnityEngine.Component::get_gameObject
                                                  (*(int *)(iVar4 + 0x20),0);
                                if (iVar3 != 0) {
LAB_0023846e:
                                  UnityEngine.GameObject::SetActive(iVar3,0,0);
                                  puVar9 = extraout_r1_07;
                                  if (cRam0141e990 == '\0') {
                                    uVar8 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
                                    uVar8 = func_0x00e8f1d0(0x8f);
                                    puVar9 = PTR_DAT_0127c93c;
                                    cRam0141e990 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
                                  }
                                  if (*(int *)(iVar4 + 0x3c) != 0) {
                                    iVar3 = UserState::GetMithril(*(int *)(iVar4 + 0x3c),0);
                                    if (iVar3 < 1) {
                                      return iVar3;
                                    }
                                    uVar10 = UserStateUI::GetInstance();
                                    puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
                                    if ((int)uVar10 != 0) {
                                      piVar1 = (int *)(iVar4 + 0x38);
                                      puVar9 = (undefined *)*piVar1;
                                      iVar3 = *(int *)((int)uVar10 + 0x88);
                                      if ((int)puVar9 <= iVar3) {
                                        return iVar3;
                                      }
                                      if (*(int *)(iVar4 + 0x3c) != 0) {
                                        uVar8 = UserState::GetMithril(*(int *)(iVar4 + 0x3c),0);
                                        iVar3 = *piVar1;
                                        uVar10 = UserStateUI::GetInstance();
                                        puVar9 = (undefined *)((ulonglong)uVar10 >> 0x20);
                                        if ((int)uVar10 != 0) {
                                          UnityEngine.Mathf::Min
                                                    (0,uVar8,iVar3 - *(int *)((int)uVar10 + 0x88),0)
                                          ;
                                          uVar8 = System.Int32::ToString(auStack_2c,0);
                                          uVar6 = System.Int32::ToString(piVar1,0);
                                          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          puVar9 = (undefined *)
                                                   System.String::Concat
                                                             (0,uVar8,*(undefined4 *)
                                                                       PTR_DAT_0127c93c,uVar6);
                                          if (*(int *)(iVar4 + 0x30) != 0) {
                                            iVar4 = UILabel::set_text(*(int *)(iVar4 + 0x30),puVar9,
                                                                      0);
                                            return iVar4;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  iVar4 = func_0x00e899f0(0,puVar9);
                                  *(undefined1 *)(iVar4 + 0x41) = 1;
                                  return iVar4;
                                }
                                goto LAB_00238484;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if ((*(int *)(iVar4 + 0x28) != 0) &&
                            (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x28),0)
                            , iVar3 != 0)) {
                      UnityEngine.GameObject::SetActive(iVar3,1,0);
                      if ((*(int *)(iVar4 + 0x24) != 0) &&
                         (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(iVar4 + 0x24),0),
                         iVar3 != 0)) {
                        UnityEngine.GameObject::SetActive(iVar3,0,0);
                        if ((*(int *)(iVar4 + 0x34) != 0) &&
                           (iVar3 = UnityEngine.GameObject::get_gameObject(*(int *)(iVar4 + 0x34),0)
                           , iVar3 != 0)) {
                          UnityEngine.GameObject::SetActive(iVar3,0,0);
                          if ((*(int *)(iVar4 + 0x30) != 0) &&
                             (iVar3 = UnityEngine.Component::get_gameObject
                                                (*(int *)(iVar4 + 0x30),0), iVar3 != 0)) {
                            uVar8 = 0;
                            goto LAB_0023845a;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_00238484:
  iVar4 = func_0x00e899f0();
  return *(int *)(iVar4 + 0x88);
}



// void VersusHUDBattle__OnVSRebirth (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22db94

void VersusHUDBattle::OnVSRebirth(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xa0);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    if (*(char *)(iVar2 + 0x40) == '\0') {
      return;
    }
    *(undefined1 *)(iVar2 + 0x40) = 0;
    uVar6 = 0;
    if (*(int *)(iVar2 + 0x3c) != 0) {
      uVar6 = UserState::GetMithril(*(int *)(iVar2 + 0x3c),0);
      if ((int)uVar6 < 1) {
        return;
      }
      uVar6 = uVar6 & 0xffffffff00000000;
      if (*(int *)(iVar2 + 0x3c) != 0) {
        UserState::BuyWithMithril(*(int *)(iVar2 + 0x3c),1,0);
        iVar5 = UserStateUI::GetInstance();
        uVar6 = UserStateUI::GetInstance();
        iVar1 = (int)uVar6;
        if (iVar1 != 0) {
          if (iVar5 != 0) {
            *(int *)(iVar5 + 0x88) = *(int *)(iVar1 + 0x88) + 1;
            iVar1 = *(int *)(iVar2 + 0x3c);
          }
          uVar6 = CONCAT44((int)(uVar6 >> 0x20),iVar1);
          if (iVar5 != 0 && iVar1 != 0) {
            uVar6 = UserState::get_OperInfo(iVar1,0);
            iVar2 = (int)uVar6;
            uVar6 = uVar6 & 0xffffffff00000000;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
              return;
            }
          }
        }
      }
    }
    uVar6 = func_0x00e899f0((int)uVar6,(int)(uVar6 >> 0x20));
UserStateUI_SetUsedRiviveTimes:
    *(int *)((int)uVar6 + 0x88) = (int)(uVar6 >> 0x20);
    return;
  }
  iVar2 = func_0x00e899f0();
  GameSubUI::OnHide(iVar2,0);
  iVar1 = *(int *)(iVar2 + 0x18);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xa0);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    StateWaitVSRebirth::Hide(iVar2,0);
    uVar3 = UserStateUI::GetInstance(0,0);
    if (uVar3 != 0) {
      uVar6 = (ulonglong)uVar3;
      goto UserStateUI_SetUsedRiviveTimes;
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}



// void VersusHUDBattle__OnHide (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22dbb4

void VersusHUDBattle::OnHide(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  GameSubUI::OnHide(param_1,0);
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xa0);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    StateWaitVSRebirth::Hide(iVar2,0);
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x88) = 0;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



