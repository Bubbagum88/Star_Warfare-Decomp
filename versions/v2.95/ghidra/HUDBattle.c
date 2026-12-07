// HUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UnityEngine_GameObject_o* HUDBattle__get_StateBossHp (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229304

undefined4 HUDBattle::get_StateBossHp(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// UnityEngine_GameObject_o* HUDBattle__get_StatePopulation (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296c0

undefined4 HUDBattle::get_StatePopulation(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateTeamScore (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296c4

undefined4 HUDBattle::get_StateTeamScore(int param_1)

{
  return *(undefined4 *)(param_1 + 100);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateWinScore (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296c8

undefined4 HUDBattle::get_StateWinScore(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}



// UIGrid_o* HUDBattle__get_STContainer (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296d0

undefined4 HUDBattle::get_STContainer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// void HUDBattle__HandleRemotePlayer (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22976c

/* WARNING: Removing unreachable block (ram,0x0022dc68) */

void HUDBattle::HandleRemotePlayer(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r8;
  int unaff_r10;
  char cVar9;
  char cVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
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
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar10 = cRam0141e8c4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_130;
  iStack_78 = iRam0022dd88 + 0x22d7a4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0022dd8c | 1) + 0x22d7be;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar10 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x3fd);
    *(undefined4 *)PTR_DAT_0127ee44 = uVar1;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x3fe);
    *(undefined4 *)PTR_DAT_0127ed78 = uVar1;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e864(0x800001f8);
    *(undefined4 *)PTR_DAT_0127ee1c = uVar1;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e864(0x800001f9);
    *(undefined4 *)PTR_DAT_0127edfc = uVar1;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e864(0x800001fa);
    *(undefined4 *)PTR_DAT_0127ed58 = uVar1;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar1 = func_0x00e8e864(0x800001fb);
    *(undefined4 *)PTR_DAT_0127ed38 = uVar1;
    cRam0141e8c4 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5 = &uStack_c8;
  puVar7 = (undefined4 *)0xffffffff;
  uStack_c8 = 0;
  uStack_d8 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uStack_c4 = uStack_d4;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  iStack_a0 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_a0,*(undefined4 *)PTR_DAT_0127ee1c);
  puStack_90 = (undefined4 *)0xffffffff;
  iVar2 = UserStateUI::GetInstance(0,0);
  iVar4 = unaff_r10;
  if (iVar2 == 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puVar8 = &uStack_c8;
    cVar9 = SBORROW4(iStack_88,1);
    cVar10 = iStack_88 + -1 < 0;
    uVar11 = iStack_88 == 1;
    if (!(bool)uVar11) goto LAB_0022dd72;
    piVar3 = (int *)___cxa_begin_catch(uStack_8c);
    unaff_r8 = (undefined4 *)*piVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    ___cxa_end_catch();
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    puVar7 = (undefined4 *)UserStateUI::GetRemotePlayerList(iVar2,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar8 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar2 = GameApp::GetInstance(0,0);
    cVar10 = iVar2 < 0;
    cVar9 = '\0';
    uVar11 = 1;
    if (iVar2 == 0) goto LAB_0022dd60;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar12 = GameApp::GetGameWorld(iVar2,0);
    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar2 = (int)uVar12;
    cVar10 = iVar2 < 0;
    cVar9 = '\0';
    uVar11 = 1;
    if (iVar2 == 0) goto LAB_0022dd56;
    puVar8 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iStack_9c = GameWorld::GetRemotePlayers(iVar2,0);
    cVar10 = (int)puVar7 < 0;
    cVar9 = '\0';
    uVar11 = 1;
    if (puVar7 == (undefined4 *)0x0) goto LAB_0022dd60;
    puStack_128 = (undefined4 *)PTR_DAT_0127edfc;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e8,puVar7,*(undefined4 *)PTR_DAT_0127edfc);
    uStack_c8 = uStack_e8;
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    puStack_11c = (undefined4 *)PTR_DAT_0127ed38;
    puStack_120 = (undefined4 *)PTR_DAT_0127ed58;
    while( true ) {
      puStack_90 = (undefined4 *)0x12;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,*puStack_11c);
      if (iVar2 != 1) break;
      puStack_90 = (undefined4 *)0x13;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c8,*puStack_120);
      if (iVar2 == 0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar2 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x2;
      iStack_124 = iVar2;
      iVar2 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iVar2,0);
      if (iVar2 == 0) {
        puStack_90 = (undefined4 *)0x3;
        iVar2 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x4;
      uVar1 = Player::GetGameObject(iVar2,0);
      puStack_90 = (undefined4 *)0x5;
      iVar2 = UnityEngine.Object::op_Equality(0,uVar1,0,0);
      if (iVar2 != 0) goto LAB_0022da4e;
      puStack_90 = (undefined4 *)0x6;
      iVar2 = UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_124,0);
      if (iVar2 == 0) {
        puStack_90 = (undefined4 *)0x7;
        iVar2 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x8;
      iVar2 = Player::GetGameObject(iVar2,0);
      if (iVar2 == 0) {
        puStack_90 = (undefined4 *)0x9;
        iVar2 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0xa;
      iVar2 = UnityEngine.GameObject::get_active(iVar2,0);
      if (iVar2 != 1) goto LAB_0022da4e;
      puStack_90 = (undefined4 *)0xb;
      puStack_12c = (undefined4 *)UserStateUI.RemotePlayerUI::get_RemotePlayer(iStack_124,0);
      if (iStack_9c == 0) {
        puStack_90 = (undefined4 *)0xc;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0xd;
      func_0x00e97d5c(&uStack_b8,0x18,iStack_9c);
      puStack_90 = (undefined4 *)0xe;
      iVar2 = (*(code *)*puStack_b4)(uStack_b8,puStack_12c);
      if (iVar2 == 0) {
LAB_0022da4e:
        if (iStack_a0 == 0) {
          puStack_90 = (undefined4 *)0xf;
          func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0x10;
        func_0x00e97d5c(&uStack_b0,0x16,iStack_a0);
        puStack_90 = (undefined4 *)0x11;
        (*(code *)*puStack_ac)(uStack_b0,iStack_124);
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x97;
  }
  puVar5 = &uStack_c8;
  puVar8 = (undefined4 *)0xffffffff;
  uStack_f8 = uStack_c8;
  uStack_f4 = uStack_c4;
  uStack_f0 = uStack_c0;
  uStack_ec = uStack_bc;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar10 = iVar2 < 0;
  cVar9 = '\0';
  uVar11 = 1;
  if (iVar2 == 0) goto LAB_0022dd60;
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a4)(uStack_a8);
  puVar5 = (undefined4 *)0x0;
  if (puVar7 != (undefined4 *)0x97) {
    cVar10 = (int)unaff_r8 < 0;
    uVar11 = unaff_r8 == (undefined4 *)0x0;
    cVar9 = '\0';
    puVar5 = puVar7;
    if (!(bool)uVar11) goto LAB_0022dd66;
  }
  cVar10 = iStack_a0 < 0;
  cVar9 = '\0';
  uVar11 = 1;
  uVar1 = extraout_r1_00;
  puStack_98 = puVar5;
  if (iStack_a0 == 0) goto LAB_0022dd56;
  puStack_90 = (undefined4 *)0xffffffff;
  puStack_12c = unaff_r8;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_108,iStack_a0,*puStack_128);
  uStack_d8 = uStack_108;
  uStack_d4 = uStack_104;
  uStack_d0 = uStack_100;
  uStack_cc = uStack_fc;
  while( true ) {
    puStack_90 = (undefined4 *)0x17;
    iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d8,*puStack_11c);
    puVar5 = puStack_12c;
    if (iVar2 != 1) break;
    puStack_90 = (undefined4 *)0x18;
    iStack_124 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_d8,*puStack_120);
    puStack_90 = (undefined4 *)0x14;
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar2 == 0) {
      puStack_90 = (undefined4 *)0x15;
      iVar2 = func_0x00e899f0();
    }
    puStack_90 = (undefined4 *)0x16;
    UserStateUI::RemoveRemotePlayer(iVar2,iStack_124,0);
  }
  puVar7 = (undefined4 *)0xd7;
  puVar8 = (undefined4 *)0xffffffff;
  uStack_118 = uStack_d8;
  uStack_114 = uStack_d4;
  uStack_110 = uStack_d0;
  uStack_10c = uStack_cc;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
  cVar10 = iVar2 < 0;
  cVar9 = '\0';
  uVar11 = 1;
  if (iVar2 == 0) goto LAB_0022dd60;
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a4)(uStack_a8);
  cVar10 = iStack_9c < 0;
  cVar9 = '\0';
  uVar11 = 1;
  uVar1 = extraout_r1_01;
  if (iStack_9c == 0) goto LAB_0022dd56;
  puVar7 = (undefined4 *)0x0;
  puVar8 = (undefined4 *)0xffffffff;
  puVar6 = &uStack_a8;
  do {
    puStack_90 = puVar8;
    func_0x00e97d5c(puVar6,0x14,iStack_9c);
    puStack_90 = puVar8;
    iVar4 = (*(code *)*puStack_a4)(uStack_a8);
    if (iVar4 <= (int)puVar7) {
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    puStack_90 = puVar8;
    func_0x00e97d5c(puVar6,0x1f,iStack_9c);
    puStack_90 = puVar8;
    uVar12 = (*(code *)*puStack_a4)(uStack_a8,puVar7);
    uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar2 = (int)uVar12;
    cVar10 = iVar2 < 0;
    cVar9 = '\0';
    uVar11 = 1;
    unaff_r8 = puVar6;
    iVar4 = unaff_r10;
    if (iVar2 == 0) goto LAB_0022dd56;
    puStack_90 = puVar8;
    uVar1 = Player::GetGameObject(iVar2,0);
    puStack_90 = puVar8;
    iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
    cVar9 = '\0';
    if (iVar2 != 0) {
      uVar11 = 0;
      cVar10 = '\0';
      puStack_90 = puVar8;
      func_0x00e97d5c(puVar6,0x1f,iStack_9c);
      puStack_90 = puVar8;
      uVar12 = (*(code *)*puStack_a4)(uStack_a8,puVar7);
      uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0022dd56;
      uVar11 = 1;
      cVar10 = '\0';
      puStack_90 = puVar8;
      uVar12 = Player::GetGameObject();
      uVar1 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0022dd56;
      puStack_90 = puVar8;
      iVar2 = UnityEngine.GameObject::get_active((int)uVar12,0);
      iVar4 = iStack_9c;
      cVar9 = SBORROW4(iVar2,1);
      if (iVar2 == 1) {
        puStack_90 = puVar8;
        puVar5 = (undefined4 *)UserStateUI::GetInstance(0,0);
        while( true ) {
          uVar11 = 0;
          cVar10 = '\0';
          puStack_90 = puVar8;
          func_0x00e97d5c(puVar6,0x1f,iVar4);
          puStack_90 = puVar8;
          uVar1 = (*(code *)*puStack_a4)(uStack_a8,puVar7);
          if (puVar5 != (undefined4 *)0x0) break;
LAB_0022dd56:
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e899f0(0xffffffff,uVar1);
LAB_0022dd60:
          puStack_90 = puVar8;
          func_0x00e899f0();
LAB_0022dd66:
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x001c50f0(unaff_r8);
LAB_0022dd72:
          puStack_90 = (undefined4 *)0xffffffff;
          __Unwind_SjLj_Resume();
          puStack_90 = (undefined4 *)0xffffffff;
          uVar12 = func_0x001c50f0(puVar5);
          puVar6 = (undefined4 *)uVar12;
          if ((bool)uVar11 || cVar10 != cVar9) {
            if (cRam0141e908 == '\x01') {
              iVar4 = *(int *)PTR_DAT_0127cb14;
            }
            else {
              iVar4 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar12 >> 0x20),(int)puVar6 << 4);
              *(int *)PTR_DAT_0127cb14 = iVar4;
              cRam0141e908 = '\x01';
            }
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
              iVar4 = GameWorld::get_BattleInfo(iVar4,0);
              if (iVar4 == 0) {
                return;
              }
              iVar2 = UserStateUI::GetInstance(0,0);
              if (iVar2 != 0) {
                *(int *)(iVar2 + 0x78) = iVar4;
                return;
              }
            }
            func_0x00e899f0();
            return;
          }
        }
        puStack_90 = puVar8;
        UserStateUI::AddRemotePlayerIfNotExist(puVar5,uVar1,0);
        puVar6 = unaff_r8;
        unaff_r10 = iVar4;
      }
    }
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  } while( true );
}



// UnityEngine_GameObject_o* HUDBattle__get_StateWinTime (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229fd0

undefined4 HUDBattle::get_StateWinTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateRemotePlayer (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a140

undefined4 HUDBattle::get_StateRemotePlayer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateAmmo (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a144

undefined4 HUDBattle::get_StateAmmo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



// UnityEngine_GameObject_o* HUDBattle__get_StatePlayerHpLabel (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a148

undefined4 HUDBattle::get_StatePlayerHpLabel(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}



// UnityEngine_GameObject_o* HUDBattle__get_ButtonExitRoom (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a198

undefined4 HUDBattle::get_ButtonExitRoom(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// UnityEngine_GameObject_o* HUDBattle__get_ButtonPause (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a19c

undefined4 HUDBattle::get_ButtonPause(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateRebirth (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a80c

undefined4 HUDBattle::get_StateRebirth(int param_1)

{
  return *(undefined4 *)(param_1 + 0x9c);
}



// UnityEngine_GameObject_o* HUDBattle__get_StatePersonalPopulation (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a910

undefined4 HUDBattle::get_StatePersonalPopulation(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateFFA (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a918

undefined4 HUDBattle::get_StateFFA(int param_1)

{
  return *(undefined4 *)(param_1 + 0x8c);
}



// void HUDBattle___ctor (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa2c

void HUDBattle::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141e8a4 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141e8a4 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  if (cRam0141ea00 == '\0') {
    uVar2 = func_0x00e8e7f8(0x415,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
    *(undefined4 *)PTR_DAT_0127f29c = uVar2;
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar2;
    uVar2 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar2;
    uVar2 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar2;
    uVar2 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar2;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar3 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  *(undefined4 *)(param_1 + 0x18) = **(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(iVar3 + 0x50);
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// UnityEngine_GameObject_o* HUDBattle__get_StateEnemyProcess (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa88

undefined4 HUDBattle::get_StateEnemyProcess(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateSurvival (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa8c

undefined4 HUDBattle::get_StateSurvival(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateDoubleBossHp (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa90

undefined4 HUDBattle::get_StateDoubleBossHp(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateKillInfoManager (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa94

undefined4 HUDBattle::get_StateKillInfoManager(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}



// UnityEngine_GameObject_o* HUDBattle__get_StatePlayerSeatIcon (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa98

undefined4 HUDBattle::get_StatePlayerSeatIcon(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateLL (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aa9c

undefined4 HUDBattle::get_StateLL(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



// UnityEngine_GameObject_o* HUDBattle__get_StateItem (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22aaa4

undefined4 HUDBattle::get_StateItem(int param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}



// void HUDBattle__OnInit (HUDBattle_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x22aaac

uint HUDBattle::OnInit(int param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  float fVar12;
  int *piVar13;
  undefined4 unaff_r6;
  undefined *puVar14;
  undefined8 uVar15;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  uint uStack_12c;
  int iStack_128;
  undefined *puStack_124;
  undefined4 ****ppppuStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  int iStack_114;
  undefined4 ****ppppuStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  int iStack_104;
  int ***pppiStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined *puStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int aiStack_b8 [2];
  undefined1 auStack_b0 [8];
  int *piStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e8a8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  iStack_78 = iRam0022eed8 + 0x22eae8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0022eedc | 1) + 0x22eb02;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3ef);
    *(undefined4 *)PTR_DAT_0127edc4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3f0);
    *(undefined4 *)PTR_DAT_0127efe4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar3;
    cRam0141e8a8 = '\x01';
  }
  uStack_90 = 0xffffffff;
  GameUI::OnInit(param_1,param_2,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_0022eec2:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0022eecc:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    uVar3 = GameApp::GetUserState(iVar4,0);
    *(undefined4 *)(param_1 + 0xa8) = uVar3;
    uStack_90 = 0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_0022eecc;
    uStack_90 = 0xffffffff;
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 == 0) goto LAB_0022eec2;
    uStack_90 = 0xffffffff;
    uVar3 = GameWorld::GetPlayer(iVar4,0);
    *(undefined4 *)(param_1 + 0xa4) = uVar3;
    uStack_90 = 0xffffffff;
    GameUI::SetListener(param_1,param_1,0);
    if (param_2 == (int *)0x0) {
LAB_0022edae:
      uStack_90 = 0xffffffff;
      InitHP(param_1);
      uStack_90 = 0xffffffff;
      InitWeapon(param_1);
      uStack_90 = 0xffffffff;
      ResetWeaponAim(param_1);
      uStack_90 = 0xffffffff;
      ResetItem(param_1);
      uStack_90 = 0xffffffff;
      InitSkill(param_1);
      uVar7 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar7;
    }
    uStack_90 = 0xffffffff;
    piVar5 = (int *)GameUIBundle::Get(param_2,*(undefined4 *)PTR_DAT_0127f224,0);
    if (piVar5 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    else {
      uVar3 = *(undefined4 *)PTR_DAT_0127edc4;
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00e91ac4(piVar5,uVar3);
      if (iVar4 == 0) {
        uStack_90 = 0xffffffff;
        piStack_a8 = param_2;
        iStack_a4 = param_1;
        func_0x00e89e94(&iStack_a0,*(undefined4 *)(*piVar5 + 0x18),uVar3);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        param_1 = iStack_a4;
        param_2 = piStack_a8;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar5 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar4 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
        iVar4 = 0;
      }
      *(int *)(param_1 + 0xb4) = iVar4;
    }
    unaff_r6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = GameUIBundle::Get(param_2,*(undefined4 *)PTR_DAT_0127f228,0);
    uStack_90 = 0xffffffff;
    uVar3 = func_0x001ce94c(uVar3,*(undefined4 *)PTR_DAT_0127efe4);
    *(undefined4 *)(param_1 + 0xac) = uVar3;
    uStack_90 = 0xffffffff;
    piVar5 = (int *)GameUIBundle::Get(param_2,*(undefined4 *)PTR_DAT_0127f22c,0);
    if (piVar5 != (int *)0x0) {
      if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        uStack_90 = 0xffffffff;
        piStack_a8 = piVar5;
        iStack_a4 = param_1;
        func_0x00e89e94(&iStack_9c);
        uStack_90 = 3;
        func_0x00e89b0c(iStack_9c);
        uStack_90 = 4;
        func_0x00e89944();
        param_1 = iStack_a4;
        piVar5 = piStack_a8;
        if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar13 = (int *)(iStack_9c + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar4 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
          }
        }
      }
      uStack_90 = 0xffffffff;
      puVar6 = (undefined4 *)func_0x00e91bd4(piVar5);
      uStack_90 = 0xffffffff;
      LoadSubUI(param_1,*puVar6);
      goto LAB_0022edae;
    }
  }
  uStack_90 = unaff_r6;
  uVar15 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar15 >> 0x20);
  uVar7 = (uint)uVar15;
  uStack_c4 = *(undefined4 *)(iVar9 + 8);
  uStack_c0 = *(undefined4 *)(iVar9 + 0xc);
  aiStack_b8[0] = *(int *)(iVar9 + 0x10);
  iVar4 = iVar9 + 0x14;
  aiStack_b8[1] = 0x22eed9;
  puVar14 = (undefined *)0x141e8ac;
  uVar8 = (uint)bRam0141e8ac;
  uStack_bc = unaff_r6;
  if (uVar8 == 0) {
    uVar3 = func_0x00e8e7f8(0xcd,iVar4,aiStack_b8[0] << 0xc,*(undefined4 *)(iVar9 + 4));
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f1);
    *(undefined4 *)PTR_DAT_0127eef4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f2);
    *(undefined4 *)PTR_DAT_0127ee90 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f3);
    *(undefined4 *)PTR_DAT_0127eefc = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f4);
    *(undefined4 *)PTR_DAT_0127ed00 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f5);
    *(undefined4 *)PTR_DAT_0127ed8c = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f6);
    *(undefined4 *)PTR_DAT_0127ede4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f7);
    *(undefined4 *)PTR_DAT_0127f000 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3f8);
    *(undefined4 *)PTR_DAT_0127ecf8 = uVar3;
    uVar8 = 1;
    bRam0141e8ac = 1;
  }
  switch(iVar9) {
  case -0x14:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
      iVar9 = GameMode::IsMultiPlayer(iVar9,0);
      iVar10 = *(int *)(uVar7 + 0xa8);
      if (iVar10 != 0) {
        if (iVar9 == 1) {
          iVar4 = UserState::GetNetStage(iVar10,0);
          puVar14 = PTR_DAT_0127cb44;
          iVar9 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar14;
          }
          if (iVar4 < *(int *)(*(int *)(iVar9 + 0x50) + 0x50)) {
code_r0x0022f114:
            ppuVar11 = &PTR_DAT_0127eef4;
            break;
          }
        }
        else {
          iVar4 = UserState::GetStage(iVar10,0);
          puVar14 = PTR_DAT_0127cb44;
          iVar9 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar14;
          }
          if (iVar4 < *(int *)(*(int *)(iVar9 + 0x50) + 0x50)) {
            if (*(int *)(uVar7 + 0xa8) == 0) goto code_r0x0022f148;
            iVar4 = UserState::GetSubStage(*(int *)(uVar7 + 0xa8),0);
            iVar9 = *(int *)puVar14;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar14;
            }
            if (iVar4 == *(int *)(*(int *)(iVar9 + 0x50) + 0x54) + -1) goto code_r0x0022f114;
          }
        }
        ppuVar11 = &PTR_DAT_0127ee90;
        break;
      }
    }
code_r0x0022f148:
    iVar9 = func_0x00e899f0();
    uStack_c8 = 0x22f14d;
    iVar10 = 0x141e8b8;
    uStack_d8 = uVar7;
    iStack_d4 = iVar4;
    puStack_d0 = puVar14;
    piStack_cc = aiStack_b8;
    if (cRam0141e8b8 == '\0') {
      uVar3 = func_0x00e8e7f8(0xd);
      puVar14 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8f1d0(0x506);
      *(undefined4 *)PTR_DAT_0127f1f0 = uVar3;
      uVar3 = func_0x00e8f1d0(0x507);
      cRam0141e8b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127f1f4 = uVar3;
    }
    if (*(int *)(iVar9 + 0xa4) != 0) {
      uStack_dc = Player::get_Hp(*(int *)(iVar9 + 0xa4),0);
      puVar14 = PTR_DAT_0127c318;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_dc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1f0,iVar10,0);
      UnityEngine.Debug::Log(0,uVar3,0);
      if (*(int *)(iVar9 + 0xa4) != 0) {
        uStack_e0 = Player::get_MaxHp(*(int *)(iVar9 + 0xa4),0);
        uVar3 = func_0x00e91990(*(undefined4 *)puVar14,&uStack_e0);
        uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1f4,uVar3,0);
        UnityEngine.Debug::Log(0,uVar3,0);
        iVar10 = UserStateUI::GetInstance(0,0);
        if (*(int *)(iVar9 + 0xa4) != 0) {
          puVar14 = (undefined *)Player::get_Hp(*(int *)(iVar9 + 0xa4),0);
          if ((*(int *)(iVar9 + 0xa4) != 0) &&
             (uVar3 = Player::get_MaxHp(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
            uVar7 = UserStateUI::SetHpandMaxHp(iVar10,puVar14,uVar3,0);
            return uVar7;
          }
        }
      }
    }
    iVar4 = func_0x00e899f0();
    uStack_e4 = 0x22f297;
    iStack_f0 = iVar9;
    iStack_ec = iVar10;
    ppiStack_e8 = &piStack_cc;
    if (*(int *)(iVar4 + 0xa8) != 0) {
      iVar9 = UserState::GetBattleWeapons(*(int *)(iVar4 + 0xa8),0);
      if ((*(int *)(iVar4 + 0xa4) != 0) &&
         (iVar4 = Player::GetWeapon(*(int *)(iVar4 + 0xa4),0), iVar9 != 0)) {
        func_0x00e97d5c(&uStack_f8,0x1c,iVar9);
        iVar4 = (*(code *)*puStack_f4)(uStack_f8,iVar4);
        iVar10 = UserStateUI::GetInstance(0,0);
        if (iVar10 != 0) {
          UserStateUI::SetWeaponList(iVar10,iVar9,0);
          iVar10 = UserStateUI::GetInstance(0,0);
          if (iVar10 != 0) {
            uVar7 = UserStateUI::SetWeaponIndex(iVar10,iVar4,0);
            return uVar7;
          }
        }
      }
    }
    iVar10 = func_0x00e899f0();
    uStack_fc = 0x22f301;
    iStack_108 = iVar9;
    iStack_104 = iVar4;
    pppiStack_100 = &ppiStack_e8;
    uVar7 = UserStateUI::GetInstance(0,0);
    if (((*(int *)(iVar10 + 0xa4) != 0) &&
        (iVar4 = Player::GetWeapon(*(int *)(iVar10 + 0xa4),0), iVar4 != 0)) &&
       (uVar3 = Weapon::get_AimID(iVar4,0), uVar7 != 0)) {
      *(undefined4 *)(uVar7 + 0x38) = uVar3;
      return uVar7;
    }
    iVar4 = func_0x00e899f0();
    uStack_10c = 0x22f33b;
    uStack_118 = uVar7;
    iStack_114 = iVar10;
    ppppuStack_110 = &pppiStack_100;
    uVar7 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar4 + 0xa8) != 0) &&
       (uVar3 = UserState::GetBagPosition(*(int *)(iVar4 + 0xa8),0), uVar7 != 0)) {
      *(undefined4 *)(uVar7 + 0x34) = uVar3;
      return uVar7;
    }
    iVar9 = func_0x00e899f0();
    uStack_11c = 0x22f36f;
    uStack_12c = uVar7;
    iStack_128 = iVar4;
    puStack_124 = puVar14;
    ppppuStack_120 = &ppppuStack_110;
    if (cRam0141e8bc == '\0') {
      uVar3 = func_0x00e8e7f8(0x3fa);
      *(undefined4 *)PTR_DAT_0127ee40 = uVar3;
      uVar3 = func_0x00e8e864(0x800001f4);
      *(undefined4 *)PTR_DAT_0127ee18 = uVar3;
      cRam0141e8bc = '\x01';
    }
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
    System.Collections.Generic.List<Cookie>::_ctor(iVar4,*(undefined4 *)PTR_DAT_0127ee18);
    if ((*(int *)(iVar9 + 0xa4) != 0) &&
       (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
      fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x18,0);
      if (fVar12 != 0.0) {
        uVar3 = UserStateUI.SkillUI::CreateSkill(0,0,0);
        if (iVar4 == 0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_134,0x16,iVar4);
        (*(code *)*puStack_130)(uStack_134,uVar3);
      }
      if ((*(int *)(iVar9 + 0xa4) != 0) &&
         (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
        fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x19,0);
        if (fVar12 != 0.0) {
          uVar3 = UserStateUI.SkillUI::CreateSkill(0,1,0);
          if (iVar4 == 0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_134,0x16,iVar4);
          (*(code *)*puStack_130)(uStack_134,uVar3);
        }
        if ((*(int *)(iVar9 + 0xa4) != 0) &&
           (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
          fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x1e,0);
          if (fVar12 != 0.0) {
            uVar3 = UserStateUI.SkillUI::CreateSkill(0,2,0);
            if (iVar4 == 0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_134,0x16,iVar4);
            (*(code *)*puStack_130)(uStack_134,uVar3);
          }
          if ((*(int *)(iVar9 + 0xa4) != 0) &&
             (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
            fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x1f,0);
            if (fVar12 != 0.0) {
              uVar3 = UserStateUI.SkillUI::CreateSkill(0,3,0);
              if (iVar4 == 0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_134,0x16,iVar4);
              (*(code *)*puStack_130)(uStack_134,uVar3);
            }
            if ((*(int *)(iVar9 + 0xa4) != 0) &&
               (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
              fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x2f,0);
              if (fVar12 != 0.0) {
                uVar3 = UserStateUI.SkillUI::CreateSkill(0,4,0);
                if (iVar4 == 0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_134,0x16,iVar4);
                (*(code *)*puStack_130)(uStack_134,uVar3);
              }
              if ((*(int *)(iVar9 + 0xa4) != 0) &&
                 (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
                fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x30,0);
                if (fVar12 != 0.0) {
                  uVar3 = UserStateUI.SkillUI::CreateSkill(0,5,0);
                  if (iVar4 == 0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_134,0x16,iVar4);
                  (*(code *)*puStack_130)(uStack_134,uVar3);
                }
                if ((*(int *)(iVar9 + 0xa4) != 0) &&
                   (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
                  fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x36,0);
                  if (fVar12 != 0.0) {
                    uVar3 = UserStateUI.SkillUI::CreateSkill(0,6,0);
                    if (iVar4 == 0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_134,0x16,iVar4);
                    (*(code *)*puStack_130)(uStack_134,uVar3);
                  }
                  if ((*(int *)(iVar9 + 0xa4) != 0) &&
                     (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
                    fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x37,0);
                    if (fVar12 != 0.0) {
                      uVar3 = UserStateUI.SkillUI::CreateSkill(0,7,0);
                      if (iVar4 == 0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_134,0x16,iVar4);
                      (*(code *)*puStack_130)(uStack_134,uVar3);
                    }
                    if ((*(int *)(iVar9 + 0xa4) != 0) &&
                       (iVar10 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar10 != 0)) {
                      fVar12 = (float)PlayerSkill::GetSkill(iVar10,0x38,0);
                      if (fVar12 != 0.0) {
                        uVar3 = UserStateUI.SkillUI::CreateSkill(0,8,0);
                        if (iVar4 == 0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_134,0x16,iVar4);
                        (*(code *)*puStack_130)(uStack_134,uVar3);
                      }
                      if ((*(int *)(iVar9 + 0xa4) != 0) &&
                         (iVar9 = Player::GetSkills(*(int *)(iVar9 + 0xa4),0), iVar9 != 0)) {
                        fVar12 = (float)PlayerSkill::GetSkill(iVar9,0x39,0);
                        if (fVar12 != 0.0) {
                          uVar3 = UserStateUI.SkillUI::CreateSkill(0,9,0);
                          if (iVar4 == 0) goto LAB_0022f718;
                          func_0x00e97d5c(&uStack_134,0x16,iVar4);
                          (*(code *)*puStack_130)(uStack_134,uVar3);
                        }
                        iVar9 = UserStateUI::GetInstance(0,0);
                        if (iVar9 != 0) {
                          uVar7 = UserStateUI::SetSkillList(iVar9,iVar4,0);
                          return uVar7;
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
LAB_0022f718:
    uVar7 = func_0x00e899f0();
    if (cRam0141e9e8 == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127f2a0;
    }
    else {
      iVar4 = func_0x00e8e7f8(0x414,0);
      *(int *)PTR_DAT_0127f2a0 = iVar4;
      cRam0141e9e8 = '\x01';
    }
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)PTR_DAT_0127f2a0;
    }
    *(undefined4 *)(uVar7 + 0xc) = **(undefined4 **)(iVar4 + 0x50);
    return uVar7;
  case -0x13:
    ppuVar11 = &PTR_DAT_0127eefc;
    break;
  case -0x12:
    ppuVar11 = &PTR_DAT_0127ed00;
    break;
  case -0x11:
    ppuVar11 = &PTR_DAT_0127ed8c;
    break;
  case -0x10:
    ppuVar11 = &PTR_DAT_0127ede4;
    break;
  case -0xf:
    ppuVar11 = &PTR_DAT_0127f000;
    break;
  case -0xe:
    ppuVar11 = &PTR_DAT_0127ecf8;
    break;
  default:
    return uVar8;
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)*ppuVar11);
  GameSubUI::_ctor(iVar4,0);
  if (iVar4 != 0) {
    *(int *)(uVar7 + 0x1c) = iVar4;
  }
  return uVar7;
}



// void HUDBattle__LoadSubUI (HUDBattle_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x22aee0

uint HUDBattle::LoadSubUI(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined *puVar8;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined *puStack_74;
  undefined4 ****ppppuStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int ***pppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  puVar8 = (undefined *)0x141e8ac;
  uVar1 = (uint)bRam0141e8ac;
  if (uVar1 == 0) {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3f1);
    *(undefined4 *)PTR_DAT_0127eef4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3f2);
    *(undefined4 *)PTR_DAT_0127ee90 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3f3);
    *(undefined4 *)PTR_DAT_0127eefc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3f4);
    *(undefined4 *)PTR_DAT_0127ed00 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3f5);
    *(undefined4 *)PTR_DAT_0127ed8c = uVar2;
    uVar2 = func_0x00e8e7f8(0x3f6);
    *(undefined4 *)PTR_DAT_0127ede4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3f7);
    *(undefined4 *)PTR_DAT_0127f000 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3f8);
    *(undefined4 *)PTR_DAT_0127ecf8 = uVar2;
    uVar1 = 1;
    bRam0141e8ac = 1;
  }
  switch(param_2) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
      iVar5 = GameMode::IsMultiPlayer(iVar5,0);
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 != 0) {
        if (iVar5 == 1) {
          iVar5 = UserState::GetNetStage(iVar3,0);
          puVar8 = PTR_DAT_0127cb44;
          iVar3 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar8;
          }
          if (iVar5 < *(int *)(*(int *)(iVar3 + 0x50) + 0x50)) {
code_r0x0022f114:
            ppuVar4 = &PTR_DAT_0127eef4;
            break;
          }
        }
        else {
          param_2 = UserState::GetStage(iVar3,0);
          puVar8 = PTR_DAT_0127cb44;
          iVar5 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          if (param_2 < *(int *)(*(int *)(iVar5 + 0x50) + 0x50)) {
            if (*(int *)(param_1 + 0xa8) == 0) goto code_r0x0022f148;
            iVar5 = UserState::GetSubStage(*(int *)(param_1 + 0xa8),0);
            iVar3 = *(int *)puVar8;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar3 = *(int *)puVar8;
            }
            if (iVar5 == *(int *)(*(int *)(iVar3 + 0x50) + 0x54) + -1) goto code_r0x0022f114;
          }
        }
        ppuVar4 = &PTR_DAT_0127ee90;
        break;
      }
    }
code_r0x0022f148:
    iVar5 = func_0x00e899f0();
    iStack_18 = 0x22f14d;
    iVar3 = 0x141e8b8;
    uStack_28 = param_1;
    iStack_24 = param_2;
    puStack_20 = puVar8;
    piStack_1c = (int *)((int)register0x00000054 + -8);
    if (cRam0141e8b8 == '\0') {
      uVar2 = func_0x00e8e7f8(0xd);
      puVar8 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8f1d0(0x506);
      *(undefined4 *)PTR_DAT_0127f1f0 = uVar2;
      uVar2 = func_0x00e8f1d0(0x507);
      cRam0141e8b8 = '\x01';
      *(undefined4 *)PTR_DAT_0127f1f4 = uVar2;
    }
    if (*(int *)(iVar5 + 0xa4) != 0) {
      uStack_2c = Player::get_Hp(*(int *)(iVar5 + 0xa4),0);
      puVar8 = PTR_DAT_0127c318;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1f0,iVar3,0);
      UnityEngine.Debug::Log(0,uVar2,0);
      if (*(int *)(iVar5 + 0xa4) != 0) {
        uStack_30 = Player::get_MaxHp(*(int *)(iVar5 + 0xa4),0);
        uVar2 = func_0x00e91990(*(undefined4 *)puVar8,&uStack_30);
        uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1f4,uVar2,0);
        UnityEngine.Debug::Log(0,uVar2,0);
        iVar3 = UserStateUI::GetInstance(0,0);
        if (*(int *)(iVar5 + 0xa4) != 0) {
          puVar8 = (undefined *)Player::get_Hp(*(int *)(iVar5 + 0xa4),0);
          if ((*(int *)(iVar5 + 0xa4) != 0) &&
             (uVar2 = Player::get_MaxHp(*(int *)(iVar5 + 0xa4),0), iVar3 != 0)) {
            uVar1 = UserStateUI::SetHpandMaxHp(iVar3,puVar8,uVar2,0);
            return uVar1;
          }
        }
      }
    }
    iVar6 = func_0x00e899f0();
    uStack_34 = 0x22f297;
    iStack_40 = iVar5;
    iStack_3c = iVar3;
    ppiStack_38 = &piStack_1c;
    if (*(int *)(iVar6 + 0xa8) != 0) {
      iVar5 = UserState::GetBattleWeapons(*(int *)(iVar6 + 0xa8),0);
      if ((*(int *)(iVar6 + 0xa4) != 0) &&
         (iVar6 = Player::GetWeapon(*(int *)(iVar6 + 0xa4),0), iVar5 != 0)) {
        func_0x00e97d5c(&uStack_48,0x1c,iVar5);
        iVar6 = (*(code *)*puStack_44)(uStack_48,iVar6);
        iVar3 = UserStateUI::GetInstance(0,0);
        if (iVar3 != 0) {
          UserStateUI::SetWeaponList(iVar3,iVar5,0);
          iVar3 = UserStateUI::GetInstance(0,0);
          if (iVar3 != 0) {
            uVar1 = UserStateUI::SetWeaponIndex(iVar3,iVar6,0);
            return uVar1;
          }
        }
      }
    }
    iVar3 = func_0x00e899f0();
    uStack_4c = 0x22f301;
    iStack_58 = iVar5;
    iStack_54 = iVar6;
    pppiStack_50 = &ppiStack_38;
    uVar1 = UserStateUI::GetInstance(0,0);
    if (((*(int *)(iVar3 + 0xa4) != 0) &&
        (iVar5 = Player::GetWeapon(*(int *)(iVar3 + 0xa4),0), iVar5 != 0)) &&
       (uVar2 = Weapon::get_AimID(iVar5,0), uVar1 != 0)) {
      *(undefined4 *)(uVar1 + 0x38) = uVar2;
      return uVar1;
    }
    iVar5 = func_0x00e899f0();
    uStack_5c = 0x22f33b;
    uStack_68 = uVar1;
    iStack_64 = iVar3;
    pppiStack_60 = (int ***)&pppiStack_50;
    uVar1 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar5 + 0xa8) != 0) &&
       (uVar2 = UserState::GetBagPosition(*(int *)(iVar5 + 0xa8),0), uVar1 != 0)) {
      *(undefined4 *)(uVar1 + 0x34) = uVar2;
      return uVar1;
    }
    iVar3 = func_0x00e899f0();
    uStack_6c = 0x22f36f;
    uStack_7c = uVar1;
    iStack_78 = iVar5;
    puStack_74 = puVar8;
    ppppuStack_70 = &pppiStack_60;
    if (cRam0141e8bc == '\0') {
      uVar2 = func_0x00e8e7f8(0x3fa);
      *(undefined4 *)PTR_DAT_0127ee40 = uVar2;
      uVar2 = func_0x00e8e864(0x800001f4);
      *(undefined4 *)PTR_DAT_0127ee18 = uVar2;
      cRam0141e8bc = '\x01';
    }
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
    System.Collections.Generic.List<Cookie>::_ctor(iVar5,*(undefined4 *)PTR_DAT_0127ee18);
    if ((*(int *)(iVar3 + 0xa4) != 0) &&
       (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
      fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x18,0);
      if (fVar7 != 0.0) {
        uVar2 = UserStateUI.SkillUI::CreateSkill(0,0,0);
        if (iVar5 == 0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_84,0x16,iVar5);
        (*(code *)*puStack_80)(uStack_84,uVar2);
      }
      if ((*(int *)(iVar3 + 0xa4) != 0) &&
         (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
        fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x19,0);
        if (fVar7 != 0.0) {
          uVar2 = UserStateUI.SkillUI::CreateSkill(0,1,0);
          if (iVar5 == 0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_84,0x16,iVar5);
          (*(code *)*puStack_80)(uStack_84,uVar2);
        }
        if ((*(int *)(iVar3 + 0xa4) != 0) &&
           (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
          fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x1e,0);
          if (fVar7 != 0.0) {
            uVar2 = UserStateUI.SkillUI::CreateSkill(0,2,0);
            if (iVar5 == 0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_84,0x16,iVar5);
            (*(code *)*puStack_80)(uStack_84,uVar2);
          }
          if ((*(int *)(iVar3 + 0xa4) != 0) &&
             (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
            fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x1f,0);
            if (fVar7 != 0.0) {
              uVar2 = UserStateUI.SkillUI::CreateSkill(0,3,0);
              if (iVar5 == 0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_84,0x16,iVar5);
              (*(code *)*puStack_80)(uStack_84,uVar2);
            }
            if ((*(int *)(iVar3 + 0xa4) != 0) &&
               (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
              fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x2f,0);
              if (fVar7 != 0.0) {
                uVar2 = UserStateUI.SkillUI::CreateSkill(0,4,0);
                if (iVar5 == 0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_84,0x16,iVar5);
                (*(code *)*puStack_80)(uStack_84,uVar2);
              }
              if ((*(int *)(iVar3 + 0xa4) != 0) &&
                 (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
                fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x30,0);
                if (fVar7 != 0.0) {
                  uVar2 = UserStateUI.SkillUI::CreateSkill(0,5,0);
                  if (iVar5 == 0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_84,0x16,iVar5);
                  (*(code *)*puStack_80)(uStack_84,uVar2);
                }
                if ((*(int *)(iVar3 + 0xa4) != 0) &&
                   (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
                  fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x36,0);
                  if (fVar7 != 0.0) {
                    uVar2 = UserStateUI.SkillUI::CreateSkill(0,6,0);
                    if (iVar5 == 0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_84,0x16,iVar5);
                    (*(code *)*puStack_80)(uStack_84,uVar2);
                  }
                  if ((*(int *)(iVar3 + 0xa4) != 0) &&
                     (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
                    fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x37,0);
                    if (fVar7 != 0.0) {
                      uVar2 = UserStateUI.SkillUI::CreateSkill(0,7,0);
                      if (iVar5 == 0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_84,0x16,iVar5);
                      (*(code *)*puStack_80)(uStack_84,uVar2);
                    }
                    if ((*(int *)(iVar3 + 0xa4) != 0) &&
                       (iVar6 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar6 != 0)) {
                      fVar7 = (float)PlayerSkill::GetSkill(iVar6,0x38,0);
                      if (fVar7 != 0.0) {
                        uVar2 = UserStateUI.SkillUI::CreateSkill(0,8,0);
                        if (iVar5 == 0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_84,0x16,iVar5);
                        (*(code *)*puStack_80)(uStack_84,uVar2);
                      }
                      if ((*(int *)(iVar3 + 0xa4) != 0) &&
                         (iVar3 = Player::GetSkills(*(int *)(iVar3 + 0xa4),0), iVar3 != 0)) {
                        fVar7 = (float)PlayerSkill::GetSkill(iVar3,0x39,0);
                        if (fVar7 != 0.0) {
                          uVar2 = UserStateUI.SkillUI::CreateSkill(0,9,0);
                          if (iVar5 == 0) goto LAB_0022f718;
                          func_0x00e97d5c(&uStack_84,0x16,iVar5);
                          (*(code *)*puStack_80)(uStack_84,uVar2);
                        }
                        iVar3 = UserStateUI::GetInstance(0,0);
                        if (iVar3 != 0) {
                          uVar1 = UserStateUI::SetSkillList(iVar3,iVar5,0);
                          return uVar1;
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
LAB_0022f718:
    uVar1 = func_0x00e899f0();
    if (cRam0141e9e8 == '\x01') {
      iVar5 = *(int *)PTR_DAT_0127f2a0;
    }
    else {
      iVar5 = func_0x00e8e7f8(0x414,0);
      *(int *)PTR_DAT_0127f2a0 = iVar5;
      cRam0141e9e8 = '\x01';
    }
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)PTR_DAT_0127f2a0;
    }
    *(undefined4 *)(uVar1 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
    return uVar1;
  case 1:
    ppuVar4 = &PTR_DAT_0127eefc;
    break;
  case 2:
    ppuVar4 = &PTR_DAT_0127ed00;
    break;
  case 3:
    ppuVar4 = &PTR_DAT_0127ed8c;
    break;
  case 4:
    ppuVar4 = &PTR_DAT_0127ede4;
    break;
  case 5:
    ppuVar4 = &PTR_DAT_0127f000;
    break;
  case 6:
    ppuVar4 = &PTR_DAT_0127ecf8;
    break;
  default:
    return uVar1;
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)*ppuVar4);
  GameSubUI::_ctor(iVar5,0);
  if (iVar5 != 0) {
    *(int *)(param_1 + 0x1c) = iVar5;
  }
  return param_1;
}



// void HUDBattle__InitHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b14c

int HUDBattle::InitHP(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined *unaff_r6;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int iStack_64;
  undefined *puStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar5 = 0x141e8b8;
  if (cRam0141e8b8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x506);
    *(undefined4 *)PTR_DAT_0127f1f0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x507);
    cRam0141e8b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1f4 = uVar1;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    iStack_18 = Player::get_Hp(*(int *)(param_1 + 0xa4),0);
    unaff_r6 = PTR_DAT_0127c318;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1f0,iVar5,0);
    UnityEngine.Debug::Log(0,uVar1,0);
    if (*(int *)(param_1 + 0xa4) != 0) {
      iStack_1c = Player::get_MaxHp(*(int *)(param_1 + 0xa4),0);
      uVar1 = func_0x00e91990(*(undefined4 *)unaff_r6,&iStack_1c);
      uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1f4,uVar1,0);
      UnityEngine.Debug::Log(0,uVar1,0);
      iVar5 = UserStateUI::GetInstance(0,0);
      if (*(int *)(param_1 + 0xa4) != 0) {
        unaff_r6 = (undefined *)Player::get_Hp(*(int *)(param_1 + 0xa4),0);
        if ((*(int *)(param_1 + 0xa4) != 0) &&
           (uVar1 = Player::get_MaxHp(*(int *)(param_1 + 0xa4),0), iVar5 != 0)) {
          iVar5 = UserStateUI::SetHpandMaxHp(iVar5,unaff_r6,uVar1,0);
          return iVar5;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_20 = 0x22f297;
  iStack_2c = param_1;
  iStack_28 = iVar5;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0xa8) != 0) {
    param_1 = UserState::GetBattleWeapons(*(int *)(iVar2 + 0xa8),0);
    if ((*(int *)(iVar2 + 0xa4) != 0) &&
       (iVar2 = Player::GetWeapon(*(int *)(iVar2 + 0xa4),0), param_1 != 0)) {
      func_0x00e97d5c(&uStack_34,0x1c,param_1);
      iVar2 = (*(code *)*puStack_30)(uStack_34,iVar2);
      iVar5 = UserStateUI::GetInstance(0,0);
      if (iVar5 != 0) {
        UserStateUI::SetWeaponList(iVar5,param_1,0);
        iVar5 = UserStateUI::GetInstance(0,0);
        if (iVar5 != 0) {
          iVar5 = UserStateUI::SetWeaponIndex(iVar5,iVar2,0);
          return iVar5;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_38 = 0x22f301;
  iStack_44 = param_1;
  iStack_40 = iVar2;
  ppiStack_3c = &piStack_24;
  iVar2 = UserStateUI::GetInstance(0,0);
  if (((*(int *)(iVar5 + 0xa4) != 0) &&
      (iVar3 = Player::GetWeapon(*(int *)(iVar5 + 0xa4),0), iVar3 != 0)) &&
     (uVar1 = Weapon::get_AimID(iVar3,0), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x38) = uVar1;
    return iVar2;
  }
  iVar3 = func_0x00e899f0();
  uStack_48 = 0x22f33b;
  iStack_54 = iVar2;
  iStack_50 = iVar5;
  pppiStack_4c = &ppiStack_3c;
  iVar5 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(iVar3 + 0xa8) != 0) &&
     (uVar1 = UserState::GetBagPosition(*(int *)(iVar3 + 0xa8),0), iVar5 != 0)) {
    *(undefined4 *)(iVar5 + 0x34) = uVar1;
    return iVar5;
  }
  iVar2 = func_0x00e899f0();
  uStack_58 = 0x22f36f;
  iStack_68 = iVar5;
  iStack_64 = iVar3;
  puStack_60 = unaff_r6;
  pppiStack_5c = (int ***)&pppiStack_4c;
  if (cRam0141e8bc == '\0') {
    uVar1 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar1;
    uVar1 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar1;
    cRam0141e8bc = '\x01';
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(iVar5,*(undefined4 *)PTR_DAT_0127ee18);
  if ((*(int *)(iVar2 + 0xa4) != 0) &&
     (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
    fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x18,0);
    if (fVar4 != 0.0) {
      uVar1 = UserStateUI.SkillUI::CreateSkill(0,0,0);
      if (iVar5 == 0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_70,0x16,iVar5);
      (*(code *)*puStack_6c)(uStack_70,uVar1);
    }
    if ((*(int *)(iVar2 + 0xa4) != 0) &&
       (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
      fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x19,0);
      if (fVar4 != 0.0) {
        uVar1 = UserStateUI.SkillUI::CreateSkill(0,1,0);
        if (iVar5 == 0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_70,0x16,iVar5);
        (*(code *)*puStack_6c)(uStack_70,uVar1);
      }
      if ((*(int *)(iVar2 + 0xa4) != 0) &&
         (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
        fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x1e,0);
        if (fVar4 != 0.0) {
          uVar1 = UserStateUI.SkillUI::CreateSkill(0,2,0);
          if (iVar5 == 0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_70,0x16,iVar5);
          (*(code *)*puStack_6c)(uStack_70,uVar1);
        }
        if ((*(int *)(iVar2 + 0xa4) != 0) &&
           (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
          fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x1f,0);
          if (fVar4 != 0.0) {
            uVar1 = UserStateUI.SkillUI::CreateSkill(0,3,0);
            if (iVar5 == 0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_70,0x16,iVar5);
            (*(code *)*puStack_6c)(uStack_70,uVar1);
          }
          if ((*(int *)(iVar2 + 0xa4) != 0) &&
             (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
            fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x2f,0);
            if (fVar4 != 0.0) {
              uVar1 = UserStateUI.SkillUI::CreateSkill(0,4,0);
              if (iVar5 == 0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_70,0x16,iVar5);
              (*(code *)*puStack_6c)(uStack_70,uVar1);
            }
            if ((*(int *)(iVar2 + 0xa4) != 0) &&
               (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
              fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x30,0);
              if (fVar4 != 0.0) {
                uVar1 = UserStateUI.SkillUI::CreateSkill(0,5,0);
                if (iVar5 == 0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_70,0x16,iVar5);
                (*(code *)*puStack_6c)(uStack_70,uVar1);
              }
              if ((*(int *)(iVar2 + 0xa4) != 0) &&
                 (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
                fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x36,0);
                if (fVar4 != 0.0) {
                  uVar1 = UserStateUI.SkillUI::CreateSkill(0,6,0);
                  if (iVar5 == 0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_70,0x16,iVar5);
                  (*(code *)*puStack_6c)(uStack_70,uVar1);
                }
                if ((*(int *)(iVar2 + 0xa4) != 0) &&
                   (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
                  fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x37,0);
                  if (fVar4 != 0.0) {
                    uVar1 = UserStateUI.SkillUI::CreateSkill(0,7,0);
                    if (iVar5 == 0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_70,0x16,iVar5);
                    (*(code *)*puStack_6c)(uStack_70,uVar1);
                  }
                  if ((*(int *)(iVar2 + 0xa4) != 0) &&
                     (iVar3 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
                    fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x38,0);
                    if (fVar4 != 0.0) {
                      uVar1 = UserStateUI.SkillUI::CreateSkill(0,8,0);
                      if (iVar5 == 0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_70,0x16,iVar5);
                      (*(code *)*puStack_6c)(uStack_70,uVar1);
                    }
                    if ((*(int *)(iVar2 + 0xa4) != 0) &&
                       (iVar2 = Player::GetSkills(*(int *)(iVar2 + 0xa4),0), iVar2 != 0)) {
                      fVar4 = (float)PlayerSkill::GetSkill(iVar2,0x39,0);
                      if (fVar4 != 0.0) {
                        uVar1 = UserStateUI.SkillUI::CreateSkill(0,9,0);
                        if (iVar5 == 0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_70,0x16,iVar5);
                        (*(code *)*puStack_6c)(uStack_70,uVar1);
                      }
                      iVar2 = UserStateUI::GetInstance(0,0);
                      if (iVar2 != 0) {
                        iVar5 = UserStateUI::SetSkillList(iVar2,iVar5,0);
                        return iVar5;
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
LAB_0022f718:
  iVar5 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar2;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar5 + 0xc) = **(undefined4 **)(iVar2 + 0x50);
  return iVar5;
}



// void HUDBattle__InitWeapon (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b298

int HUDBattle::InitWeapon(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0xa8) != 0) {
    iVar1 = UserState::GetBattleWeapons(*(int *)(param_1 + 0xa8),0);
    if ((*(int *)(param_1 + 0xa4) != 0) &&
       (uVar2 = Player::GetWeapon(*(int *)(param_1 + 0xa4),0), iVar1 != 0)) {
      func_0x00e97d5c(&uStack_18,0x1c,iVar1);
      uVar2 = (*(code *)*puStack_14)(uStack_18,uVar2);
      iVar3 = UserStateUI::GetInstance(0,0);
      if (iVar3 != 0) {
        UserStateUI::SetWeaponList(iVar3,iVar1,0);
        iVar1 = UserStateUI::GetInstance(0,0);
        if (iVar1 != 0) {
          iVar1 = UserStateUI::SetWeaponIndex(iVar1,uVar2,0);
          return iVar1;
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = UserStateUI::GetInstance(0,0);
  if (((*(int *)(iVar1 + 0xa4) != 0) &&
      (iVar1 = Player::GetWeapon(*(int *)(iVar1 + 0xa4),0), iVar1 != 0)) &&
     (uVar2 = Weapon::get_AimID(iVar1,0), iVar3 != 0)) {
    *(undefined4 *)(iVar3 + 0x38) = uVar2;
    return iVar3;
  }
  iVar1 = func_0x00e899f0();
  iVar3 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(iVar1 + 0xa8) != 0) &&
     (uVar2 = UserState::GetBagPosition(*(int *)(iVar1 + 0xa8),0), iVar3 != 0)) {
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    return iVar3;
  }
  iVar4 = func_0x00e899f0();
  iStack_4c = iVar3;
  iStack_48 = iVar1;
  if (cRam0141e8bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar2;
    uVar2 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar2;
    cRam0141e8bc = '\x01';
  }
  iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(iVar1,*(undefined4 *)PTR_DAT_0127ee18);
  if ((*(int *)(iVar4 + 0xa4) != 0) &&
     (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
    fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x18,0);
    if (fVar5 != 0.0) {
      uVar2 = UserStateUI.SkillUI::CreateSkill(0,0,0);
      if (iVar1 == 0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_54,0x16,iVar1);
      (*(code *)*puStack_50)(uStack_54,uVar2);
    }
    if ((*(int *)(iVar4 + 0xa4) != 0) &&
       (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
      fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x19,0);
      if (fVar5 != 0.0) {
        uVar2 = UserStateUI.SkillUI::CreateSkill(0,1,0);
        if (iVar1 == 0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_54,0x16,iVar1);
        (*(code *)*puStack_50)(uStack_54,uVar2);
      }
      if ((*(int *)(iVar4 + 0xa4) != 0) &&
         (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
        fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x1e,0);
        if (fVar5 != 0.0) {
          uVar2 = UserStateUI.SkillUI::CreateSkill(0,2,0);
          if (iVar1 == 0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_54,0x16,iVar1);
          (*(code *)*puStack_50)(uStack_54,uVar2);
        }
        if ((*(int *)(iVar4 + 0xa4) != 0) &&
           (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
          fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x1f,0);
          if (fVar5 != 0.0) {
            uVar2 = UserStateUI.SkillUI::CreateSkill(0,3,0);
            if (iVar1 == 0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_54,0x16,iVar1);
            (*(code *)*puStack_50)(uStack_54,uVar2);
          }
          if ((*(int *)(iVar4 + 0xa4) != 0) &&
             (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
            fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x2f,0);
            if (fVar5 != 0.0) {
              uVar2 = UserStateUI.SkillUI::CreateSkill(0,4,0);
              if (iVar1 == 0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_54,0x16,iVar1);
              (*(code *)*puStack_50)(uStack_54,uVar2);
            }
            if ((*(int *)(iVar4 + 0xa4) != 0) &&
               (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
              fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x30,0);
              if (fVar5 != 0.0) {
                uVar2 = UserStateUI.SkillUI::CreateSkill(0,5,0);
                if (iVar1 == 0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_54,0x16,iVar1);
                (*(code *)*puStack_50)(uStack_54,uVar2);
              }
              if ((*(int *)(iVar4 + 0xa4) != 0) &&
                 (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
                fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x36,0);
                if (fVar5 != 0.0) {
                  uVar2 = UserStateUI.SkillUI::CreateSkill(0,6,0);
                  if (iVar1 == 0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_54,0x16,iVar1);
                  (*(code *)*puStack_50)(uStack_54,uVar2);
                }
                if ((*(int *)(iVar4 + 0xa4) != 0) &&
                   (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
                  fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x37,0);
                  if (fVar5 != 0.0) {
                    uVar2 = UserStateUI.SkillUI::CreateSkill(0,7,0);
                    if (iVar1 == 0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_54,0x16,iVar1);
                    (*(code *)*puStack_50)(uStack_54,uVar2);
                  }
                  if ((*(int *)(iVar4 + 0xa4) != 0) &&
                     (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
                    fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x38,0);
                    if (fVar5 != 0.0) {
                      uVar2 = UserStateUI.SkillUI::CreateSkill(0,8,0);
                      if (iVar1 == 0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_54,0x16,iVar1);
                      (*(code *)*puStack_50)(uStack_54,uVar2);
                    }
                    if ((*(int *)(iVar4 + 0xa4) != 0) &&
                       (iVar3 = Player::GetSkills(*(int *)(iVar4 + 0xa4),0), iVar3 != 0)) {
                      fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x39,0);
                      if (fVar5 != 0.0) {
                        uVar2 = UserStateUI.SkillUI::CreateSkill(0,9,0);
                        if (iVar1 == 0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_54,0x16,iVar1);
                        (*(code *)*puStack_50)(uStack_54,uVar2);
                      }
                      iVar3 = UserStateUI::GetInstance(0,0);
                      if (iVar3 != 0) {
                        iVar1 = UserStateUI::SetSkillList(iVar3,iVar1,0);
                        return iVar1;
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
LAB_0022f718:
  iVar1 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar3;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar1 + 0xc) = **(undefined4 **)(iVar3 + 0x50);
  return iVar1;
}



// void HUDBattle__ResetWeaponAim (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b300

int HUDBattle::ResetWeaponAim(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  iVar1 = UserStateUI::GetInstance(0,0);
  if (((*(int *)(param_1 + 0xa4) != 0) &&
      (iVar2 = Player::GetWeapon(*(int *)(param_1 + 0xa4),0), iVar2 != 0)) &&
     (uVar3 = Weapon::get_AimID(iVar2,0), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x38) = uVar3;
    return iVar1;
  }
  iVar1 = func_0x00e899f0();
  iVar2 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(iVar1 + 0xa8) != 0) &&
     (uVar3 = UserState::GetBagPosition(*(int *)(iVar1 + 0xa8),0), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    return iVar2;
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141e8bc == '\0') {
    uVar3 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar3;
    uVar3 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar3;
    cRam0141e8bc = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127ee18);
  if ((*(int *)(iVar1 + 0xa4) != 0) &&
     (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
    fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x18,0);
    if (fVar5 != 0.0) {
      uVar3 = UserStateUI.SkillUI::CreateSkill(0,0,0);
      if (iVar2 == 0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_3c,0x16,iVar2);
      (*(code *)*puStack_38)(uStack_3c,uVar3);
    }
    if ((*(int *)(iVar1 + 0xa4) != 0) &&
       (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
      fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x19,0);
      if (fVar5 != 0.0) {
        uVar3 = UserStateUI.SkillUI::CreateSkill(0,1,0);
        if (iVar2 == 0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_3c,0x16,iVar2);
        (*(code *)*puStack_38)(uStack_3c,uVar3);
      }
      if ((*(int *)(iVar1 + 0xa4) != 0) &&
         (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
        fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x1e,0);
        if (fVar5 != 0.0) {
          uVar3 = UserStateUI.SkillUI::CreateSkill(0,2,0);
          if (iVar2 == 0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_3c,0x16,iVar2);
          (*(code *)*puStack_38)(uStack_3c,uVar3);
        }
        if ((*(int *)(iVar1 + 0xa4) != 0) &&
           (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
          fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x1f,0);
          if (fVar5 != 0.0) {
            uVar3 = UserStateUI.SkillUI::CreateSkill(0,3,0);
            if (iVar2 == 0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_3c,0x16,iVar2);
            (*(code *)*puStack_38)(uStack_3c,uVar3);
          }
          if ((*(int *)(iVar1 + 0xa4) != 0) &&
             (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
            fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x2f,0);
            if (fVar5 != 0.0) {
              uVar3 = UserStateUI.SkillUI::CreateSkill(0,4,0);
              if (iVar2 == 0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_3c,0x16,iVar2);
              (*(code *)*puStack_38)(uStack_3c,uVar3);
            }
            if ((*(int *)(iVar1 + 0xa4) != 0) &&
               (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
              fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x30,0);
              if (fVar5 != 0.0) {
                uVar3 = UserStateUI.SkillUI::CreateSkill(0,5,0);
                if (iVar2 == 0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_3c,0x16,iVar2);
                (*(code *)*puStack_38)(uStack_3c,uVar3);
              }
              if ((*(int *)(iVar1 + 0xa4) != 0) &&
                 (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
                fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x36,0);
                if (fVar5 != 0.0) {
                  uVar3 = UserStateUI.SkillUI::CreateSkill(0,6,0);
                  if (iVar2 == 0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_3c,0x16,iVar2);
                  (*(code *)*puStack_38)(uStack_3c,uVar3);
                }
                if ((*(int *)(iVar1 + 0xa4) != 0) &&
                   (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
                  fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x37,0);
                  if (fVar5 != 0.0) {
                    uVar3 = UserStateUI.SkillUI::CreateSkill(0,7,0);
                    if (iVar2 == 0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_3c,0x16,iVar2);
                    (*(code *)*puStack_38)(uStack_3c,uVar3);
                  }
                  if ((*(int *)(iVar1 + 0xa4) != 0) &&
                     (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
                    fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x38,0);
                    if (fVar5 != 0.0) {
                      uVar3 = UserStateUI.SkillUI::CreateSkill(0,8,0);
                      if (iVar2 == 0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_3c,0x16,iVar2);
                      (*(code *)*puStack_38)(uStack_3c,uVar3);
                    }
                    if ((*(int *)(iVar1 + 0xa4) != 0) &&
                       (iVar1 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar1 != 0)) {
                      fVar5 = (float)PlayerSkill::GetSkill(iVar1,0x39,0);
                      if (fVar5 != 0.0) {
                        uVar3 = UserStateUI.SkillUI::CreateSkill(0,9,0);
                        if (iVar2 == 0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_3c,0x16,iVar2);
                        (*(code *)*puStack_38)(uStack_3c,uVar3);
                      }
                      iVar1 = UserStateUI::GetInstance(0,0);
                      if (iVar1 != 0) {
                        iVar1 = UserStateUI::SetSkillList(iVar1,iVar2,0);
                        return iVar1;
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
LAB_0022f718:
  iVar1 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar2;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar1 + 0xc) = **(undefined4 **)(iVar2 + 0x50);
  return iVar1;
}



// void HUDBattle__ResetItem (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b33c

int HUDBattle::ResetItem(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  iVar1 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (uVar2 = UserState::GetBagPosition(*(int *)(param_1 + 0xa8),0), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    return iVar1;
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141e8bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar2;
    uVar2 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar2;
    cRam0141e8bc = '\x01';
  }
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(iVar3,*(undefined4 *)PTR_DAT_0127ee18);
  if ((*(int *)(iVar1 + 0xa4) != 0) &&
     (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
    fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x18,0);
    if (fVar5 != 0.0) {
      uVar2 = UserStateUI.SkillUI::CreateSkill(0,0,0);
      if (iVar3 == 0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_2c,0x16,iVar3);
      (*(code *)*puStack_28)(uStack_2c,uVar2);
    }
    if ((*(int *)(iVar1 + 0xa4) != 0) &&
       (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
      fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x19,0);
      if (fVar5 != 0.0) {
        uVar2 = UserStateUI.SkillUI::CreateSkill(0,1,0);
        if (iVar3 == 0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_2c,0x16,iVar3);
        (*(code *)*puStack_28)(uStack_2c,uVar2);
      }
      if ((*(int *)(iVar1 + 0xa4) != 0) &&
         (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
        fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x1e,0);
        if (fVar5 != 0.0) {
          uVar2 = UserStateUI.SkillUI::CreateSkill(0,2,0);
          if (iVar3 == 0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_2c,0x16,iVar3);
          (*(code *)*puStack_28)(uStack_2c,uVar2);
        }
        if ((*(int *)(iVar1 + 0xa4) != 0) &&
           (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
          fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x1f,0);
          if (fVar5 != 0.0) {
            uVar2 = UserStateUI.SkillUI::CreateSkill(0,3,0);
            if (iVar3 == 0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_2c,0x16,iVar3);
            (*(code *)*puStack_28)(uStack_2c,uVar2);
          }
          if ((*(int *)(iVar1 + 0xa4) != 0) &&
             (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
            fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x2f,0);
            if (fVar5 != 0.0) {
              uVar2 = UserStateUI.SkillUI::CreateSkill(0,4,0);
              if (iVar3 == 0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_2c,0x16,iVar3);
              (*(code *)*puStack_28)(uStack_2c,uVar2);
            }
            if ((*(int *)(iVar1 + 0xa4) != 0) &&
               (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
              fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x30,0);
              if (fVar5 != 0.0) {
                uVar2 = UserStateUI.SkillUI::CreateSkill(0,5,0);
                if (iVar3 == 0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_2c,0x16,iVar3);
                (*(code *)*puStack_28)(uStack_2c,uVar2);
              }
              if ((*(int *)(iVar1 + 0xa4) != 0) &&
                 (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
                fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x36,0);
                if (fVar5 != 0.0) {
                  uVar2 = UserStateUI.SkillUI::CreateSkill(0,6,0);
                  if (iVar3 == 0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_2c,0x16,iVar3);
                  (*(code *)*puStack_28)(uStack_2c,uVar2);
                }
                if ((*(int *)(iVar1 + 0xa4) != 0) &&
                   (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
                  fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x37,0);
                  if (fVar5 != 0.0) {
                    uVar2 = UserStateUI.SkillUI::CreateSkill(0,7,0);
                    if (iVar3 == 0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_2c,0x16,iVar3);
                    (*(code *)*puStack_28)(uStack_2c,uVar2);
                  }
                  if ((*(int *)(iVar1 + 0xa4) != 0) &&
                     (iVar4 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar4 != 0)) {
                    fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x38,0);
                    if (fVar5 != 0.0) {
                      uVar2 = UserStateUI.SkillUI::CreateSkill(0,8,0);
                      if (iVar3 == 0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_2c,0x16,iVar3);
                      (*(code *)*puStack_28)(uStack_2c,uVar2);
                    }
                    if ((*(int *)(iVar1 + 0xa4) != 0) &&
                       (iVar1 = Player::GetSkills(*(int *)(iVar1 + 0xa4),0), iVar1 != 0)) {
                      fVar5 = (float)PlayerSkill::GetSkill(iVar1,0x39,0);
                      if (fVar5 != 0.0) {
                        uVar2 = UserStateUI.SkillUI::CreateSkill(0,9,0);
                        if (iVar3 == 0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_2c,0x16,iVar3);
                        (*(code *)*puStack_28)(uStack_2c,uVar2);
                      }
                      iVar1 = UserStateUI::GetInstance(0,0);
                      if (iVar1 != 0) {
                        iVar1 = UserStateUI::SetSkillList(iVar1,iVar3,0);
                        return iVar1;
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
LAB_0022f718:
  iVar1 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar3;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar1 + 0xc) = **(undefined4 **)(iVar3 + 0x50);
  return iVar1;
}



// void HUDBattle__InitSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b370

int HUDBattle::InitSkill(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e8bc == '\0') {
    uVar1 = func_0x00e8e7f8(0x3fa);
    *(undefined4 *)PTR_DAT_0127ee40 = uVar1;
    uVar1 = func_0x00e8e864(0x800001f4);
    *(undefined4 *)PTR_DAT_0127ee18 = uVar1;
    cRam0141e8bc = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee40);
  System.Collections.Generic.List<Cookie>::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127ee18);
  if ((*(int *)(param_1 + 0xa4) != 0) &&
     (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
    fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x18,0);
    if (fVar4 != 0.0) {
      uVar1 = UserStateUI.SkillUI::CreateSkill(0,0,0);
      if (iVar2 == 0) goto LAB_0022f718;
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*puStack_18)(uStack_1c,uVar1);
    }
    if ((*(int *)(param_1 + 0xa4) != 0) &&
       (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
      fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x19,0);
      if (fVar4 != 0.0) {
        uVar1 = UserStateUI.SkillUI::CreateSkill(0,1,0);
        if (iVar2 == 0) goto LAB_0022f718;
        func_0x00e97d5c(&uStack_1c,0x16,iVar2);
        (*(code *)*puStack_18)(uStack_1c,uVar1);
      }
      if ((*(int *)(param_1 + 0xa4) != 0) &&
         (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
        fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x1e,0);
        if (fVar4 != 0.0) {
          uVar1 = UserStateUI.SkillUI::CreateSkill(0,2,0);
          if (iVar2 == 0) goto LAB_0022f718;
          func_0x00e97d5c(&uStack_1c,0x16,iVar2);
          (*(code *)*puStack_18)(uStack_1c,uVar1);
        }
        if ((*(int *)(param_1 + 0xa4) != 0) &&
           (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
          fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x1f,0);
          if (fVar4 != 0.0) {
            uVar1 = UserStateUI.SkillUI::CreateSkill(0,3,0);
            if (iVar2 == 0) goto LAB_0022f718;
            func_0x00e97d5c(&uStack_1c,0x16,iVar2);
            (*(code *)*puStack_18)(uStack_1c,uVar1);
          }
          if ((*(int *)(param_1 + 0xa4) != 0) &&
             (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
            fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x2f,0);
            if (fVar4 != 0.0) {
              uVar1 = UserStateUI.SkillUI::CreateSkill(0,4,0);
              if (iVar2 == 0) goto LAB_0022f718;
              func_0x00e97d5c(&uStack_1c,0x16,iVar2);
              (*(code *)*puStack_18)(uStack_1c,uVar1);
            }
            if ((*(int *)(param_1 + 0xa4) != 0) &&
               (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
              fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x30,0);
              if (fVar4 != 0.0) {
                uVar1 = UserStateUI.SkillUI::CreateSkill(0,5,0);
                if (iVar2 == 0) goto LAB_0022f718;
                func_0x00e97d5c(&uStack_1c,0x16,iVar2);
                (*(code *)*puStack_18)(uStack_1c,uVar1);
              }
              if ((*(int *)(param_1 + 0xa4) != 0) &&
                 (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
                fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x36,0);
                if (fVar4 != 0.0) {
                  uVar1 = UserStateUI.SkillUI::CreateSkill(0,6,0);
                  if (iVar2 == 0) goto LAB_0022f718;
                  func_0x00e97d5c(&uStack_1c,0x16,iVar2);
                  (*(code *)*puStack_18)(uStack_1c,uVar1);
                }
                if ((*(int *)(param_1 + 0xa4) != 0) &&
                   (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
                  fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x37,0);
                  if (fVar4 != 0.0) {
                    uVar1 = UserStateUI.SkillUI::CreateSkill(0,7,0);
                    if (iVar2 == 0) goto LAB_0022f718;
                    func_0x00e97d5c(&uStack_1c,0x16,iVar2);
                    (*(code *)*puStack_18)(uStack_1c,uVar1);
                  }
                  if ((*(int *)(param_1 + 0xa4) != 0) &&
                     (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
                    fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x38,0);
                    if (fVar4 != 0.0) {
                      uVar1 = UserStateUI.SkillUI::CreateSkill(0,8,0);
                      if (iVar2 == 0) goto LAB_0022f718;
                      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
                      (*(code *)*puStack_18)(uStack_1c,uVar1);
                    }
                    if ((*(int *)(param_1 + 0xa4) != 0) &&
                       (iVar3 = Player::GetSkills(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
                      fVar4 = (float)PlayerSkill::GetSkill(iVar3,0x39,0);
                      if (fVar4 != 0.0) {
                        uVar1 = UserStateUI.SkillUI::CreateSkill(0,9,0);
                        if (iVar2 == 0) goto LAB_0022f718;
                        func_0x00e97d5c(&uStack_1c,0x16,iVar2);
                        (*(code *)*puStack_18)(uStack_1c,uVar1);
                      }
                      iVar3 = UserStateUI::GetInstance(0,0);
                      if (iVar3 != 0) {
                        iVar2 = UserStateUI::SetSkillList(iVar3,iVar2,0);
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
    }
  }
LAB_0022f718:
  iVar2 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar3;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar3 + 0x50);
  return iVar2;
}



// void HUDBattle__OnUIUpdate (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint HUDBattle::OnUIUpdate(int param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  float fVar10;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  code *pcVar11;
  int unaff_r4;
  undefined8 *puVar12;
  uint unaff_r5;
  int iVar13;
  undefined *unaff_r6;
  int ***unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar14;
  int unaff_lr;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  int iStack_38;
  int iStack_34;
  undefined *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e8b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar5;
    cRam0141e8b0 = '\x01';
  }
  GameUI::OnUIUpdate(param_1,0);
  iVar6 = InGameFinishState(param_1);
  if (iVar6 == 1) {
    if (*(byte *)(param_1 + 0x31) != 0) {
      return (uint)*(byte *)(param_1 + 0x31);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameUIManager::GetInstance(0,0);
    if (iVar6 != 0) {
      GameUIManager::HideUI(iVar6,param_1,0);
      *(undefined1 *)(param_1 + 0x31) = 1;
      return 1;
    }
    iVar6 = func_0x00e899f0();
    iStack_14 = 0x22f7ff;
    uStack_20 = 0x141e8b0;
    iVar13 = 0x141e8d0;
    iStack_24 = param_1;
    piStack_18 = (int *)((int)register0x00000054 + -8);
    if (cRam0141e8d0 == '\0') {
      uVar5 = func_0x00e8e7f8(0xd7);
      *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
      cRam0141e8d0 = '\x01';
    }
    if (*(int *)(iVar6 + 0xa4) != 0) {
      iVar13 = Player::get_State(*(int *)(iVar6 + 0xa4),0);
      unaff_r6 = PTR_DAT_0127cc68;
      iVar7 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r6;
      }
      if (iVar13 == *(int *)(*(int *)(iVar7 + 0x50) + 0x1c)) {
        return 1;
      }
      if (*(int *)(iVar6 + 0xa4) != 0) {
        iVar6 = Player::get_State(*(int *)(iVar6 + 0xa4),0);
        iVar13 = *(int *)unaff_r6;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)unaff_r6;
        }
        return (uint)(iVar6 == *(int *)(*(int *)(iVar13 + 0x50) + 0x20));
      }
    }
    unaff_r4 = func_0x00e899f0();
    uStack_28 = 0x22f8a1;
    unaff_r7 = &ppiStack_2c;
    unaff_r5 = 0x141e8c8;
    iStack_38 = iVar6;
    iStack_34 = iVar13;
    puStack_30 = unaff_r6;
    ppiStack_2c = &piStack_18;
    if (cRam0141e8c8 == '\0') {
      uVar5 = func_0x00e8e7f8(0xd7);
      *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
      cRam0141e8c8 = '\x01';
    }
    if (*(int *)(unaff_r4 + 0xa4) != 0) {
      unaff_r5 = Player::get_State(*(int *)(unaff_r4 + 0xa4),0);
      unaff_r6 = PTR_DAT_0127cc68;
      iVar6 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)unaff_r6;
      }
      if (unaff_r5 == *(uint *)(*(int *)(iVar6 + 0x50) + 0x10)) {
        return 1;
      }
      if (*(int *)(unaff_r4 + 0xa4) != 0) {
        unaff_r5 = Player::get_State(*(int *)(unaff_r4 + 0xa4),0);
        iVar6 = *(int *)unaff_r6;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)unaff_r6;
        }
        if (unaff_r5 == *(uint *)(*(int *)(iVar6 + 0x50) + 0x24)) {
          return 1;
        }
        if (*(int *)(unaff_r4 + 0xa4) != 0) {
          iVar6 = Player::get_State(*(int *)(unaff_r4 + 0xa4),0);
          iVar13 = *(int *)unaff_r6;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)unaff_r6;
          }
          return (uint)(iVar6 == *(int *)(*(int *)(iVar13 + 0x50) + 0x28));
        }
      }
    }
    unaff_lr = 0x22f96f;
    param_1 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)&iStack_38;
HUDBattle_HideUIWhenWaitingRebirth:
    *(int *)((int)register0x00000054 + -4) = unaff_lr;
    piVar16 = (int *)((int)register0x00000054 + -8);
    *piVar16 = (int)unaff_r7;
    piVar14 = (int *)((int)register0x00000054 + -0xc);
    *piVar14 = unaff_r4;
    if (*(int *)(param_1 + 0x70) != 0) {
      iVar6 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x70),0);
      if (iVar6 == 1) {
        if (*(int *)(param_1 + 0x70) == 0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x70),0,0);
      }
      if (*(int *)(param_1 + 0x74) != 0) {
        iVar6 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x74),0);
        if (iVar6 == 1) {
          if (*(int *)(param_1 + 0x74) == 0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x74),0,0);
        }
        if (*(int *)(param_1 + 0x78) != 0) {
          iVar6 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x78),0);
          if (iVar6 == 1) {
            if (*(int *)(param_1 + 0x78) == 0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x78),0,0);
          }
          if (*(int *)(param_1 + 0x7c) != 0) {
            iVar6 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x7c),0);
            if (iVar6 == 1) {
              if (*(int *)(param_1 + 0x7c) == 0) goto LAB_0022fa0a;
              UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x7c),0,0);
            }
            if (*(int *)(param_1 + 0x80) != 0) {
              uVar8 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x80),0);
              if (uVar8 != 1) {
                return uVar8;
              }
              iVar6 = *(int *)(param_1 + 0x80);
              if (iVar6 != 0) {
                uVar5 = 0;
                iVar13 = *piVar14;
                iVar7 = *piVar16;
                iVar15 = *(int *)((int)register0x00000054 + -4);
                piVar14 = (int *)register0x00000054;
                goto code_r0x004f1120;
              }
            }
          }
        }
      }
    }
LAB_0022fa0a:
    iVar13 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x10) = 0x22fa0f;
    piVar17 = (int *)((int)register0x00000054 + -0x14);
    *piVar17 = (int)piVar16;
    *(int *)((int)register0x00000054 + -0x18) = param_1;
    if (*(int *)(iVar13 + 0x70) != 0) {
      iVar6 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar13 + 0x70),0);
      if (iVar6 == 0) {
        if (*(int *)(iVar13 + 0x70) == 0) goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive(*(int *)(iVar13 + 0x70),1,0);
      }
      if (*(int *)(iVar13 + 0x74) != 0) {
        iVar6 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar13 + 0x74),0);
        if (iVar6 == 0) {
          if (*(int *)(iVar13 + 0x74) == 0) goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive(*(int *)(iVar13 + 0x74),1,0);
        }
        if (*(int *)(iVar13 + 0x78) != 0) {
          iVar6 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar13 + 0x78),0);
          if (iVar6 == 0) {
            if (*(int *)(iVar13 + 0x78) == 0) goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive(*(int *)(iVar13 + 0x78),1,0);
          }
          if (*(int *)(iVar13 + 0x7c) != 0) {
            iVar6 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar13 + 0x7c),0);
            if (iVar6 == 0) {
              if (*(int *)(iVar13 + 0x7c) == 0) goto LAB_0022faa2;
              UnityEngine.GameObject::SetActive(*(int *)(iVar13 + 0x7c),1,0);
            }
            if (*(int *)(iVar13 + 0x80) != 0) {
              uVar8 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar13 + 0x80),0);
              if (uVar8 != 0) {
                return uVar8;
              }
              iVar6 = *(int *)(iVar13 + 0x80);
              if (iVar6 != 0) {
                uVar5 = 1;
                iVar13 = *(int *)((int)register0x00000054 + -0x18);
                iVar7 = *piVar17;
                iVar15 = *(int *)((int)register0x00000054 + -0x10);
code_r0x004f1120:
                piVar14[-1] = iVar15;
                piVar14[-2] = iVar7;
                piVar14[-3] = (int)unaff_r6;
                piVar14[-4] = unaff_r5;
                piVar14[-5] = iVar13;
                if (pcRam01423e94 == (code *)0x0) {
                  pcRam01423e94 =
                       (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
                }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                uVar8 = (*pcRam01423e94)(iVar6,uVar5);
                return uVar8;
              }
            }
          }
        }
      }
    }
LAB_0022faa2:
    iVar6 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x1c) = 0x22faa7;
    *(int **)((int)register0x00000054 + -0x20) = piVar17;
    *(uint *)((int)register0x00000054 + -0x24) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x28) = iVar13;
    if (*(int *)(iVar6 + 0xa4) != 0) {
      uVar8 = Player::get_Hp(*(int *)(iVar6 + 0xa4),0);
      if (0x7fffffff < uVar8) {
        if (*(int *)(iVar6 + 0xa4) == 0) goto LAB_0022faf6;
        Player::set_Hp(*(int *)(iVar6 + 0xa4),0,0);
      }
      unaff_r5 = UserStateUI::GetInstance(0,0);
      if ((*(int *)(iVar6 + 0xa4) != 0) &&
         (uVar5 = Player::get_Hp(*(int *)(iVar6 + 0xa4),0), unaff_r5 != 0)) {
        *(undefined4 *)(unaff_r5 + 0x1c) = uVar5;
        return unaff_r5;
      }
    }
LAB_0022faf6:
    unaff_r4 = func_0x00e899f0();
    *(int *)((int)register0x00000054 + -0x2c) = 0x22fafb;
    *(int **)((int)register0x00000054 + -0x30) = (int *)((int)register0x00000054 + -0x20);
    *(undefined **)((int)register0x00000054 + -0x34) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x38) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x3c) = iVar6;
    unaff_r7 = (int ***)((int)register0x00000054 + -0x30);
    *(int *)((int)register0x00000054 + -0x40) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x44) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x48) = unaff_r8;
    if ((*(int *)(unaff_r4 + 0xa4) != 0) &&
       (iVar6 = Player::get_inputController(*(int *)(unaff_r4 + 0xa4),0), iVar6 != 0)) {
      InputController::get_ThumbRadius(iVar6,0);
      if ((*(int *)(unaff_r4 + 0xa4) != 0) &&
         (iVar6 = Player::get_inputController(*(int *)(unaff_r4 + 0xa4),0), iVar6 != 0)) {
        InputController::get_LastTouchPos((int *)((int)register0x00000054 + -0x50),iVar6,0);
        if (*(int *)(unaff_r4 + 0xa4) != 0) {
          unaff_r5 = *(uint *)((int)register0x00000054 + -0x50);
          unaff_r6 = *(undefined **)((int)register0x00000054 + -0x4c);
          iVar6 = Player::get_inputController(*(int *)(unaff_r4 + 0xa4),0);
          if (iVar6 != 0) {
            InputController::get_LastShootTouch((int *)((int)register0x00000054 + -0x58),iVar6,0);
            if (*(int *)(unaff_r4 + 0xa4) != 0) {
              unaff_r8 = *(int *)((int)register0x00000054 + -0x58);
              unaff_r10 = *(int *)((int)register0x00000054 + -0x54);
              unaff_r11 = 0;
              iVar6 = Player::get_inputController(*(int *)(unaff_r4 + 0xa4),0);
              if (iVar6 != 0) {
                InputController::get_ThumbCenterToScreen
                          ((int *)((int)register0x00000054 + -0x60),iVar6,0);
                *(int *)((int)register0x00000054 + -0x84) =
                     *(int *)((int)register0x00000054 + -0x60);
                *(int *)((int)register0x00000054 + -0x80) =
                     *(int *)((int)register0x00000054 + -0x5c);
                *(int *)((int)register0x00000054 + -0x7c) = 0;
                UnityEngine.Vector2::op_Subtraction
                          ((int *)((int)register0x00000054 + -0x68),0,unaff_r5,unaff_r6);
                unaff_r5 = *(uint *)((int)register0x00000054 + -0x68);
                unaff_r6 = *(undefined **)((int)register0x00000054 + -100);
                iVar6 = UserStateUI::GetInstance(0,0);
                if (iVar6 != 0) {
                  UserStateUI::SetMoveJoyStickPos(iVar6,unaff_r5,unaff_r6,0);
                  piVar14 = (int *)(unaff_r4 + 0xa4);
                  if (*piVar14 != 0) {
                    unaff_r4 = 0;
                    iVar6 = Player::get_inputController(*piVar14,0);
                    if (iVar6 != 0) {
                      InputController::get_ShootThumbCenterToScreen
                                ((int *)((int)register0x00000054 + -0x70),iVar6,0);
                      *(int *)((int)register0x00000054 + -0x84) =
                           *(int *)((int)register0x00000054 + -0x70);
                      *(int *)((int)register0x00000054 + -0x80) =
                           *(int *)((int)register0x00000054 + -0x6c);
                      *(int *)((int)register0x00000054 + -0x7c) = 0;
                      UnityEngine.Vector2::op_Subtraction
                                ((int *)((int)register0x00000054 + -0x78),0,unaff_r8,unaff_r10);
                      unaff_r4 = *(int *)((int)register0x00000054 + -0x78);
                      unaff_r5 = *(uint *)((int)register0x00000054 + -0x74);
                      iVar6 = UserStateUI::GetInstance(0,0);
                      if (iVar6 != 0) {
                        uVar8 = UserStateUI::SetShootJoyStickPos(iVar6,unaff_r4,unaff_r5,0);
                        return uVar8;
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
    unaff_lr = 0x22fc07;
    param_1 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x84);
  }
  else {
    iVar6 = InWaitRebirthState(param_1);
    if (iVar6 == 1) goto HUDBattle_HideUIWhenWaitingRebirth;
    ResumeUIIfHide(param_1);
    UpdateHP(param_1);
    UpdateJoyStick(param_1);
  }
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int ****)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar12 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  puVar12[5] = unaff_d13;
  puVar12[6] = unaff_d14;
  puVar12[7] = unaff_d15;
  *(int *)((int)puVar12 - 0x74) = param_1;
  cVar4 = cRam0141e8c0;
  iVar6 = _DAT_002300c0 + 0x22fc42;
  *(undefined **)((int)puVar12 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar12 + -3) = iVar6;
  uVar8 = _DAT_002300c4;
  *(undefined1 **)((int)puVar12 - 0x14) = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined8 **)((int)puVar12 - 0xc) = puVar12 + -0x12;
  *(uint *)(puVar12 + -2) = (uVar8 | 1) + 0x22fc5c;
  __Unwind_SjLj_Register((int)puVar12 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar5;
    cRam0141e8c0 = '\x01';
  }
  *(undefined4 *)((int)puVar12 - 0x4c) = 0;
  *(undefined4 *)(puVar12 + -9) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)puVar12 - 0x44) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(puVar12 + -8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar6 = UserStateUI::GetInstance(0,0);
  if (iVar6 == 0) {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    iVar6 = UserStateUI::GetSkillList(iVar6,0);
    if (iVar6 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127edf8;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined1 (*) [16])((int)puVar12 - 0x5cU),iVar6,uVar5);
      auVar1 = *(undefined1 (*) [16])((int)puVar12 - 0x5cU);
      *(longlong *)((int)puVar12 - 0x4c) = auVar1._0_8_;
      *(longlong *)((int)puVar12 - 0x44) = auVar1._8_8_;
      *(undefined **)(puVar12 + -0xf) = PTR_DAT_0127ed34;
      *(undefined **)((int)puVar12 - 0x7c) = PTR_DAT_0127ed54;
      while( true ) {
        uVar5 = **(undefined4 **)(puVar12 + -0xf);
        *(undefined4 *)(puVar12 + -6) = 0x22;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar12 - 0x4c,uVar5);
        puVar3 = PTR_DAT_0127ed74;
        if (iVar6 != 1) break;
        uVar5 = **(undefined4 **)((int)puVar12 - 0x7c);
        *(undefined4 *)(puVar12 + -6) = 0x23;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          ((int)puVar12 - 0x4c,uVar5);
        if (iVar6 == 0) {
          *(undefined4 *)(puVar12 + -6) = 1;
          func_0x00e899f0();
          iVar6 = extraout_r1;
        }
        *(undefined4 *)(puVar12 + -0x10) = *(undefined4 *)(*(int *)((int)puVar12 - 0x74) + 0xa4);
        *(undefined4 *)(puVar12 + -6) = 2;
        *(int *)(puVar12 + -0xe) = iVar6;
        uVar5 = UserStateUI.SkillUI::get_SkillId(iVar6,0);
        iVar6 = *(int *)(puVar12 + -0x10);
        if (iVar6 == 0) {
          *(undefined4 *)(puVar12 + -6) = 3;
          func_0x00e899f0(3,uVar5);
          uVar5 = extraout_r1_00;
          iVar6 = extraout_r2;
        }
        *(undefined4 *)(puVar12 + -6) = 4;
        iVar6 = Player::IsPowerUpCoolDown(iVar6,uVar5,0);
        if (iVar6 == 0) {
          *(undefined4 *)(puVar12 + -6) = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish(*(undefined4 *)(puVar12 + -0xe),0,0);
          *(undefined4 *)(puVar12 + -0x10) = *(undefined4 *)(*(int *)((int)puVar12 - 0x74) + 0xa4);
          *(undefined4 *)(puVar12 + -6) = 0xc;
          uVar5 = UserStateUI.SkillUI::get_SkillId(*(undefined4 *)(puVar12 + -0xe),0);
          iVar6 = *(int *)(puVar12 + -0x10);
          if (iVar6 == 0) {
            *(undefined4 *)(puVar12 + -6) = 0xd;
            func_0x00e899f0(0xd,uVar5);
            uVar5 = extraout_r1_01;
            iVar6 = extraout_r2_00;
          }
          *(undefined4 *)(puVar12 + -6) = 0xe;
          iVar6 = Player::GetPowerTimer(iVar6,uVar5,0);
          if (iVar6 == 0) {
            *(undefined4 *)(puVar12 + -6) = 0xf;
            func_0x00e899f0();
            iVar6 = extraout_r1_02;
          }
          *(undefined4 *)(puVar12 + -6) = 0x10;
          *(int *)(puVar12 + -0x10) = iVar6;
          iVar6 = Timer::Ready(iVar6,0);
          if (iVar6 == 0) {
            *(undefined4 *)(puVar12 + -6) = 0x11;
            UserStateUI.SkillUI::set_IsUse(*(undefined4 *)(puVar12 + -0xe),1,0);
            *(undefined4 *)(puVar12 + -6) = 0x12;
            uVar5 = Timer::GetTimeSpan(*(undefined4 *)(puVar12 + -0x10),0);
            *(undefined4 *)(puVar12 + -6) = 0x13;
            uVar9 = *(undefined4 *)(puVar12 + -0x10);
            *(undefined4 *)(puVar12 + -0x10) = uVar5;
            fVar10 = (float)Timer::GetInterval(uVar9,0);
            *(undefined4 *)(puVar12 + -6) = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime
                      (*(undefined4 *)(puVar12 + -0xe),*(float *)(puVar12 + -0x10) / fVar10,0);
            *(undefined4 *)(puVar12 + -6) = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown(*(undefined4 *)(puVar12 + -0xe),0,0);
          }
          else {
            *(undefined4 *)((int)puVar12 - 0x84) =
                 *(undefined4 *)(*(int *)((int)puVar12 - 0x74) + 0xa4);
            *(undefined4 *)(puVar12 + -6) = 0x16;
            uVar5 = UserStateUI.SkillUI::get_SkillId(*(undefined4 *)(puVar12 + -0xe),0);
            iVar6 = *(int *)((int)puVar12 - 0x84);
            if (iVar6 == 0) {
              *(undefined4 *)(puVar12 + -6) = 0x17;
              func_0x00e899f0(0x17,uVar5);
              uVar5 = extraout_r1_03;
              iVar6 = extraout_r2_01;
            }
            *(undefined4 *)(puVar12 + -6) = 0x18;
            iVar6 = Player::GetPowerCDTimer(iVar6,uVar5,0);
            if (iVar6 == 0) {
              *(undefined4 *)(puVar12 + -6) = 0x19;
              func_0x00e899f0();
              iVar6 = extraout_r1_04;
            }
            *(undefined4 *)(puVar12 + -6) = 0x1a;
            *(int *)((int)puVar12 - 0x84) = iVar6;
            iVar6 = Timer::Ready(iVar6,0);
            if (iVar6 == 0) {
              *(undefined4 *)(puVar12 + -6) = 0x1b;
              UserStateUI.SkillUI::set_IsUse(*(undefined4 *)(puVar12 + -0xe),0,0);
              *(undefined4 *)(puVar12 + -6) = 0x1c;
              uVar5 = Timer::GetTimeSpan(*(undefined4 *)((int)puVar12 - 0x84),0);
              *(undefined4 *)(puVar12 + -0x11) = uVar5;
              *(undefined4 *)(puVar12 + -6) = 0x1d;
              uVar5 = Timer::GetTimeSpan(*(undefined4 *)(puVar12 + -0x10),0);
              *(undefined4 *)((int)puVar12 - 0x8c) = uVar5;
              *(undefined4 *)(puVar12 + -6) = 0x1e;
              uVar5 = Timer::GetInterval(*(undefined4 *)((int)puVar12 - 0x84),0);
              *(undefined4 *)(puVar12 + -6) = 0x1f;
              uVar9 = *(undefined4 *)(puVar12 + -0x10);
              *(undefined4 *)(puVar12 + -0x10) = uVar5;
              uVar5 = Timer::GetInterval(uVar9,0);
              uVar18 = FloatVectorSub(CONCAT44(*(undefined4 *)(puVar12 + -0x10),
                                               *(undefined4 *)(puVar12 + -0x10)),
                                      CONCAT44(uVar5,uVar5),2,0x20);
              uVar5 = *(undefined4 *)((int)puVar12 - 0x8c);
              *(undefined4 *)(puVar12 + -6) = 0x20;
              uVar19 = FloatVectorSub(CONCAT44(*(undefined4 *)(puVar12 + -0x11),
                                               *(undefined4 *)(puVar12 + -0x11)),
                                      CONCAT44(uVar5,uVar5),2,0x20);
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (*(undefined4 *)(puVar12 + -0xe),(float)uVar19 / (float)uVar18,0);
              *(undefined4 *)(puVar12 + -6) = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown(*(undefined4 *)(puVar12 + -0xe),1,0);
            }
          }
        }
        else {
          *(undefined4 *)(puVar12 + -6) = 5;
          iVar6 = UserStateUI.SkillUI::get_IsUse(*(undefined4 *)(puVar12 + -0xe),0);
          if (iVar6 == 0) {
            *(undefined4 *)(puVar12 + -6) = 6;
            iVar6 = UserStateUI.SkillUI::get_IsCoolDown(*(undefined4 *)(puVar12 + -0xe),0);
            if (iVar6 == 1) {
              *(undefined4 *)(puVar12 + -6) = 7;
              iVar6 = UserStateUI.SkillUI::get_IsJustCoolDownFinish
                                (*(undefined4 *)(puVar12 + -0xe),0);
              if (iVar6 == 0) {
                *(undefined4 *)(puVar12 + -6) = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish(*(undefined4 *)(puVar12 + -0xe),1,0);
                *(undefined4 *)(puVar12 + -6) = 9;
                UserStateUI.SkillUI::set_IsCoolDown(*(undefined4 *)(puVar12 + -0xe),0,0);
                *(undefined4 *)(puVar12 + -6) = 10;
                UserStateUI.SkillUI::set_IsUse(*(undefined4 *)(puVar12 + -0xe),0,0);
              }
            }
          }
        }
      }
      unaff_r8 = 0;
      uVar5 = *(undefined4 *)(puVar12 + -9);
      uVar9 = *(undefined4 *)((int)puVar12 - 0x44);
      uVar2 = *(undefined4 *)(puVar12 + -8);
      unaff_r6 = (undefined *)0xffffffff;
      *(undefined4 *)((int)puVar12 - 0x6c) = *(undefined4 *)((int)puVar12 - 0x4c);
      *(undefined4 *)(puVar12 + -0xd) = uVar5;
      *(undefined4 *)((int)puVar12 - 100) = uVar9;
      *(undefined4 *)(puVar12 + -0xc) = uVar2;
      uVar5 = *(undefined4 *)puVar3;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      iVar6 = func_0x00e91990(uVar5);
      if (iVar6 != 0) {
        uVar5 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar12 - 0x3c,0,uVar5);
        uVar5 = *(undefined4 *)((int)puVar12 - 0x3c);
        pcVar11 = (code *)**(undefined4 **)(puVar12 + -7);
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        (*pcVar11)(uVar5);
        uVar8 = __Unwind_SjLj_Unregister((int)puVar12 - 0x34);
        return uVar8;
      }
      goto LAB_002300ac;
    }
  }
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  *(undefined **)(puVar12 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool HUDBattle__InGameFinishState (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint HUDBattle::InGameFinishState(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar8;
  int iVar9;
  undefined *unaff_r6;
  undefined4 *******pppppppuVar10;
  undefined4 unaff_r8;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_1a0 [4];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  float fStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_16c [16];
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined1 auStack_144 [4];
  undefined *puStack_140;
  undefined *puStack_12c;
  int iStack_128;
  undefined4 *******pppppppuStack_124;
  int iStack_120;
  undefined1 *puStack_11c;
  undefined4 *******pppppppuStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 *******pppppppuStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 *******pppppppuStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *******pppppppuStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *******pppppppuStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined *puStack_20;
  undefined4 ******ppppppuStack_1c;
  undefined4 *****pppppuStack_18;
  
  iVar8 = 0x141e8d0;
  if (cRam0141e8d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141e8d0 = '\x01';
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    iVar8 = Player::get_State(*(int *)(param_1 + 0xa4),0);
    unaff_r6 = PTR_DAT_0127cc68;
    iVar3 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)unaff_r6;
    }
    if (iVar8 == *(int *)(*(int *)(iVar3 + 0x50) + 0x1c)) {
      return 1;
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      iVar8 = Player::get_State(*(int *)(param_1 + 0xa4),0);
      iVar3 = *(int *)unaff_r6;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)unaff_r6;
      }
      return (uint)(iVar8 == *(int *)(*(int *)(iVar3 + 0x50) + 0x20));
    }
  }
  iVar3 = func_0x00e899f0();
  pppppuStack_18 = (undefined4 *****)0x22f8a1;
  iVar9 = 0x141e8c8;
  iStack_28 = param_1;
  iStack_24 = iVar8;
  puStack_20 = unaff_r6;
  ppppppuStack_1c = (undefined4 ******)((int)register0x00000054 + -8);
  if (cRam0141e8c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141e8c8 = '\x01';
  }
  if (*(int *)(iVar3 + 0xa4) != 0) {
    iVar9 = Player::get_State(*(int *)(iVar3 + 0xa4),0);
    unaff_r6 = PTR_DAT_0127cc68;
    iVar8 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)unaff_r6;
    }
    if (iVar9 == *(int *)(*(int *)(iVar8 + 0x50) + 0x10)) {
      return 1;
    }
    if (*(int *)(iVar3 + 0xa4) != 0) {
      iVar9 = Player::get_State(*(int *)(iVar3 + 0xa4),0);
      iVar8 = *(int *)unaff_r6;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r6;
      }
      if (iVar9 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
        return 1;
      }
      if (*(int *)(iVar3 + 0xa4) != 0) {
        iVar8 = Player::get_State(*(int *)(iVar3 + 0xa4),0);
        iVar3 = *(int *)unaff_r6;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r6;
        }
        return (uint)(iVar8 == *(int *)(*(int *)(iVar3 + 0x50) + 0x28));
      }
    }
  }
  iVar8 = func_0x00e899f0();
  iStack_2c = 0x22f96f;
  piVar11 = &iStack_34;
  iStack_34 = iVar3;
  pppppppuStack_30 = &ppppppuStack_1c;
  if (*(int *)(iVar8 + 0x70) != 0) {
    iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar8 + 0x70),0);
    if (iVar3 == 1) {
      if (*(int *)(iVar8 + 0x70) == 0) goto LAB_0022fa0a;
      UnityEngine.GameObject::SetActive(*(int *)(iVar8 + 0x70),0,0);
    }
    if (*(int *)(iVar8 + 0x74) != 0) {
      iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar8 + 0x74),0);
      if (iVar3 == 1) {
        if (*(int *)(iVar8 + 0x74) == 0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(*(int *)(iVar8 + 0x74),0,0);
      }
      if (*(int *)(iVar8 + 0x78) != 0) {
        iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar8 + 0x78),0);
        if (iVar3 == 1) {
          if (*(int *)(iVar8 + 0x78) == 0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(*(int *)(iVar8 + 0x78),0,0);
        }
        if (*(int *)(iVar8 + 0x7c) != 0) {
          iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar8 + 0x7c),0);
          if (iVar3 == 1) {
            if (*(int *)(iVar8 + 0x7c) == 0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(*(int *)(iVar8 + 0x7c),0,0);
          }
          if (*(int *)(iVar8 + 0x80) != 0) {
            uVar4 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar8 + 0x80),0);
            if (uVar4 != 1) {
              return uVar4;
            }
            iVar3 = *(int *)(iVar8 + 0x80);
            if (iVar3 != 0) {
              uVar2 = 0;
              piVar11 = &iStack_28;
              iVar8 = iStack_34;
              pppppppuVar10 = pppppppuStack_30;
              iVar5 = iStack_2c;
              goto code_r0x004f1120;
            }
          }
        }
      }
    }
  }
LAB_0022fa0a:
  iVar5 = func_0x00e899f0();
  iStack_38 = 0x22fa0f;
  iStack_40 = iVar8;
  pppppppuStack_3c = &pppppppuStack_30;
  if (*(int *)(iVar5 + 0x70) != 0) {
    iVar8 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar5 + 0x70),0);
    if (iVar8 == 0) {
      if (*(int *)(iVar5 + 0x70) == 0) goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive(*(int *)(iVar5 + 0x70),1,0);
    }
    if (*(int *)(iVar5 + 0x74) != 0) {
      iVar8 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar5 + 0x74),0);
      if (iVar8 == 0) {
        if (*(int *)(iVar5 + 0x74) == 0) goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive(*(int *)(iVar5 + 0x74),1,0);
      }
      if (*(int *)(iVar5 + 0x78) != 0) {
        iVar8 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar5 + 0x78),0);
        if (iVar8 == 0) {
          if (*(int *)(iVar5 + 0x78) == 0) goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive(*(int *)(iVar5 + 0x78),1,0);
        }
        if (*(int *)(iVar5 + 0x7c) != 0) {
          iVar8 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar5 + 0x7c),0);
          if (iVar8 == 0) {
            if (*(int *)(iVar5 + 0x7c) == 0) goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive(*(int *)(iVar5 + 0x7c),1,0);
          }
          if (*(int *)(iVar5 + 0x80) != 0) {
            uVar4 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar5 + 0x80),0);
            if (uVar4 != 0) {
              return uVar4;
            }
            iVar3 = *(int *)(iVar5 + 0x80);
            if (iVar3 != 0) {
              uVar2 = 1;
              iVar8 = iStack_40;
              pppppppuVar10 = pppppppuStack_3c;
              iVar5 = iStack_38;
code_r0x004f1120:
              piVar11[-1] = iVar5;
              piVar11[-2] = (int)pppppppuVar10;
              piVar11[-3] = (int)unaff_r6;
              piVar11[-4] = iVar9;
              piVar11[-5] = iVar8;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar4 = (*pcRam01423e94)(iVar3,uVar2);
              return uVar4;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar8 = func_0x00e899f0();
  uStack_44 = 0x22faa7;
  iStack_50 = iVar5;
  iStack_4c = iVar9;
  pppppppuStack_48 = &pppppppuStack_3c;
  if (*(int *)(iVar8 + 0xa4) != 0) {
    uVar4 = Player::get_Hp(*(int *)(iVar8 + 0xa4),0);
    if (0x7fffffff < uVar4) {
      if (*(int *)(iVar8 + 0xa4) == 0) goto LAB_0022faf6;
      Player::set_Hp(*(int *)(iVar8 + 0xa4),0,0);
    }
    uVar4 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar8 + 0xa4) != 0) &&
       (uVar2 = Player::get_Hp(*(int *)(iVar8 + 0xa4),0), uVar4 != 0)) {
      *(undefined4 *)(uVar4 + 0x1c) = uVar2;
      return uVar4;
    }
  }
LAB_0022faf6:
  iVar8 = func_0x00e899f0();
  uStack_54 = 0x22fafb;
  pppppppuStack_58 = &pppppppuStack_48;
  if ((*(int *)(iVar8 + 0xa4) != 0) &&
     (iVar3 = Player::get_inputController(*(int *)(iVar8 + 0xa4),0), iVar3 != 0)) {
    InputController::get_ThumbRadius(iVar3,0);
    if ((*(int *)(iVar8 + 0xa4) != 0) &&
       (iVar3 = Player::get_inputController(*(int *)(iVar8 + 0xa4),0), iVar3 != 0)) {
      InputController::get_LastTouchPos(&uStack_78,iVar3,0);
      if ((*(int *)(iVar8 + 0xa4) != 0) &&
         (iVar3 = Player::get_inputController(*(int *)(iVar8 + 0xa4),0), unaff_r6 = puStack_74,
         iVar3 != 0)) {
        InputController::get_LastShootTouch(&uStack_80,iVar3,0);
        if ((*(int *)(iVar8 + 0xa4) != 0) &&
           (iVar3 = Player::get_inputController(*(int *)(iVar8 + 0xa4),0), unaff_r8 = uStack_80,
           iVar3 != 0)) {
          InputController::get_ThumbCenterToScreen(&uStack_88,iVar3,0);
          uStack_ac = uStack_88;
          uStack_a8 = uStack_84;
          uStack_a4 = 0;
          UnityEngine.Vector2::op_Subtraction(&uStack_90,0,uStack_78,puStack_74);
          iVar3 = UserStateUI::GetInstance(0,0);
          unaff_r6 = puStack_8c;
          if (iVar3 != 0) {
            UserStateUI::SetMoveJoyStickPos(iVar3,uStack_90,puStack_8c,0);
            if ((*(int *)(iVar8 + 0xa4) != 0) &&
               (iVar8 = Player::get_inputController(*(int *)(iVar8 + 0xa4),0), iVar8 != 0)) {
              InputController::get_ShootThumbCenterToScreen(&uStack_98,iVar8,0);
              uStack_ac = uStack_98;
              uStack_a8 = uStack_94;
              uStack_a4 = 0;
              UnityEngine.Vector2::op_Subtraction(&uStack_a0,0,uStack_80,uStack_7c);
              iVar8 = UserStateUI::GetInstance(0,0);
              if (iVar8 != 0) {
                uVar4 = UserStateUI::SetShootJoyStickPos(iVar8,uStack_a0,uStack_9c,0);
                return uVar4;
              }
            }
          }
        }
      }
    }
  }
  iStack_184 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_b0 = 0x22fc07;
  pppppppuStack_124 = &pppppppuStack_b4;
  puStack_11c = auStack_1a0;
  iStack_128 = _DAT_002300c0 + 0x22fc42;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  iStack_120 = (_DAT_002300c4 | 1) + 0x22fc5c;
  pppppppuStack_b4 = &pppppppuStack_58;
  __Unwind_SjLj_Register(auStack_144);
  if (cVar1 == '\0') {
    puStack_140 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar2;
    puStack_140 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_140 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar2;
    puStack_140 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar2;
    puStack_140 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar2;
    cRam0141e8c0 = '\x01';
  }
  uStack_15c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_154 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  puStack_140 = (undefined *)0xffffffff;
  iVar8 = UserStateUI::GetInstance(0,0);
  if (iVar8 == 0) {
    puStack_140 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_140 = (undefined *)0xffffffff;
    iVar8 = UserStateUI::GetSkillList(iVar8,0);
    if (iVar8 != 0) {
      puStack_140 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_16c,iVar8,*(undefined4 *)PTR_DAT_0127edf8);
      uStack_15c = auStack_16c._0_8_;
      uStack_154 = auStack_16c._8_8_;
      puStack_188 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_18c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        puStack_140 = (undefined *)0x22;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_15c,*puStack_188);
        if (iVar8 != 1) break;
        puStack_140 = (undefined *)0x23;
        iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_15c,*puStack_18c);
        if (iVar8 == 0) {
          puStack_140 = (undefined *)0x1;
          func_0x00e899f0();
          iVar8 = extraout_r1;
        }
        fStack_190 = *(float *)(iStack_184 + 0xa4);
        puStack_140 = (undefined *)0x2;
        iStack_180 = iVar8;
        uVar2 = UserStateUI.SkillUI::get_SkillId(iVar8,0);
        fVar6 = fStack_190;
        if (fStack_190 == 0.0) {
          puStack_140 = (undefined *)0x3;
          func_0x00e899f0(3,uVar2);
          uVar2 = extraout_r1_00;
          fVar6 = extraout_r2;
        }
        puStack_140 = (undefined *)0x4;
        iVar8 = Player::IsPowerUpCoolDown(fVar6,uVar2,0);
        if (iVar8 == 0) {
          puStack_140 = (undefined *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_180,0,0);
          fStack_190 = *(float *)(iStack_184 + 0xa4);
          puStack_140 = (undefined *)0xc;
          uVar2 = UserStateUI.SkillUI::get_SkillId(iStack_180,0);
          fVar6 = fStack_190;
          if (fStack_190 == 0.0) {
            puStack_140 = (undefined *)0xd;
            func_0x00e899f0(0xd,uVar2);
            uVar2 = extraout_r1_01;
            fVar6 = (float)extraout_r2_00;
          }
          puStack_140 = (undefined *)0xe;
          fVar6 = (float)Player::GetPowerTimer(fVar6,uVar2,0);
          if (fVar6 == 0.0) {
            puStack_140 = (undefined *)0xf;
            func_0x00e899f0();
            fVar6 = extraout_r1_02;
          }
          puStack_140 = (undefined *)0x10;
          fStack_190 = fVar6;
          iVar8 = Timer::Ready(fVar6,0);
          if (iVar8 == 0) {
            puStack_140 = (undefined *)0x11;
            UserStateUI.SkillUI::set_IsUse(iStack_180,1,0);
            puStack_140 = (undefined *)0x12;
            fVar7 = (float)Timer::GetTimeSpan(fStack_190,0);
            fVar6 = fStack_190;
            puStack_140 = (undefined *)0x13;
            fStack_190 = fVar7;
            fVar6 = (float)Timer::GetInterval(fVar6,0);
            puStack_140 = (undefined *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime(iStack_180,fStack_190 / fVar6,0);
            puStack_140 = (undefined *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown(iStack_180,0,0);
          }
          else {
            iStack_194 = *(int *)(iStack_184 + 0xa4);
            puStack_140 = (undefined *)0x16;
            uVar2 = UserStateUI.SkillUI::get_SkillId(iStack_180,0);
            iVar8 = iStack_194;
            if (iStack_194 == 0) {
              puStack_140 = (undefined *)0x17;
              func_0x00e899f0(0x17,uVar2);
              uVar2 = extraout_r1_03;
              iVar8 = extraout_r2_01;
            }
            puStack_140 = (undefined *)0x18;
            iVar8 = Player::GetPowerCDTimer(iVar8,uVar2,0);
            if (iVar8 == 0) {
              puStack_140 = (undefined *)0x19;
              func_0x00e899f0();
              iVar8 = extraout_r1_04;
            }
            puStack_140 = (undefined *)0x1a;
            iStack_194 = iVar8;
            iVar8 = Timer::Ready(iVar8,0);
            if (iVar8 == 0) {
              puStack_140 = (undefined *)0x1b;
              UserStateUI.SkillUI::set_IsUse(iStack_180,0,0);
              puStack_140 = (undefined *)0x1c;
              uStack_198 = Timer::GetTimeSpan(iStack_194,0);
              puStack_140 = (undefined *)0x1d;
              uStack_19c = Timer::GetTimeSpan(fStack_190,0);
              puStack_140 = (undefined *)0x1e;
              fVar7 = (float)Timer::GetInterval(iStack_194,0);
              fVar6 = fStack_190;
              puStack_140 = (undefined *)0x1f;
              fStack_190 = fVar7;
              uVar2 = Timer::GetInterval(fVar6,0);
              uVar12 = FloatVectorSub(CONCAT44(fStack_190,fStack_190),CONCAT44(uVar2,uVar2),2,0x20);
              puStack_140 = (undefined *)0x20;
              uVar13 = FloatVectorSub(CONCAT44(uStack_198,uStack_198),
                                      CONCAT44(uStack_19c,uStack_19c),2,0x20);
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (iStack_180,(float)uVar13 / (float)uVar12,0);
              puStack_140 = (undefined *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown(iStack_180,1,0);
            }
          }
        }
        else {
          puStack_140 = (undefined *)0x5;
          iVar8 = UserStateUI.SkillUI::get_IsUse(iStack_180,0);
          if (iVar8 == 0) {
            puStack_140 = (undefined *)0x6;
            iVar8 = UserStateUI.SkillUI::get_IsCoolDown(iStack_180,0);
            if (iVar8 == 1) {
              puStack_140 = (undefined *)0x7;
              iVar8 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(iStack_180,0);
              if (iVar8 == 0) {
                puStack_140 = (undefined *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_180,1,0);
                puStack_140 = (undefined *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown(iStack_180,0,0);
                puStack_140 = (undefined *)0xa;
                UserStateUI.SkillUI::set_IsUse(iStack_180,0,0);
              }
            }
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = (undefined *)0xffffffff;
      uStack_17c = (undefined4)uStack_15c;
      uStack_178 = uStack_15c._4_4_;
      uStack_174 = (undefined4)uStack_154;
      uStack_170 = uStack_154._4_4_;
      puStack_140 = (undefined *)0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar8 != 0) {
        puStack_140 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_14c,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_140 = (undefined *)0xffffffff;
        (*(code *)*puStack_148)(uStack_14c);
        uVar4 = __Unwind_SjLj_Unregister(auStack_144);
        return uVar4;
      }
      goto LAB_002300ac;
    }
  }
  puStack_140 = (undefined *)0xffffffff;
  func_0x00e899f0();
  puStack_140 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  puStack_140 = unaff_r6;
  func_0x00e899f0();
  puStack_140 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool HUDBattle__InWaitRebirthState (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b8a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint HUDBattle::InWaitRebirthState(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int iVar9;
  undefined *unaff_r6;
  undefined4 *******pppppppuVar10;
  undefined4 unaff_r8;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_190 [4];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  float fStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_15c [16];
  undefined8 uStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined1 auStack_134 [4];
  undefined *puStack_130;
  undefined *puStack_11c;
  int iStack_118;
  undefined4 *******pppppppuStack_114;
  int iStack_110;
  undefined1 *puStack_10c;
  undefined4 *******pppppppuStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 *******pppppppuStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 *******pppppppuStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *******pppppppuStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 *******pppppppuStack_1c;
  undefined4 uStack_18;
  
  iVar9 = 0x141e8c8;
  if (cRam0141e8c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141e8c8 = '\x01';
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    iVar9 = Player::get_State(*(int *)(param_1 + 0xa4),0);
    unaff_r6 = PTR_DAT_0127cc68;
    iVar3 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)unaff_r6;
    }
    if (iVar9 == *(int *)(*(int *)(iVar3 + 0x50) + 0x10)) {
      return 1;
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      iVar9 = Player::get_State(*(int *)(param_1 + 0xa4),0);
      iVar3 = *(int *)unaff_r6;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)unaff_r6;
      }
      if (iVar9 == *(int *)(*(int *)(iVar3 + 0x50) + 0x24)) {
        return 1;
      }
      if (*(int *)(param_1 + 0xa4) != 0) {
        iVar9 = Player::get_State(*(int *)(param_1 + 0xa4),0);
        iVar3 = *(int *)unaff_r6;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r6;
        }
        return (uint)(iVar9 == *(int *)(*(int *)(iVar3 + 0x50) + 0x28));
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0x22f96f;
  piVar11 = &iStack_20;
  iStack_20 = param_1;
  pppppppuStack_1c = (undefined4 *******)((int)register0x00000054 + -8);
  if (*(int *)(iVar3 + 0x70) != 0) {
    iVar4 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar3 + 0x70),0);
    if (iVar4 == 1) {
      if (*(int *)(iVar3 + 0x70) == 0) goto LAB_0022fa0a;
      UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x70),0,0);
    }
    if (*(int *)(iVar3 + 0x74) != 0) {
      iVar4 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar3 + 0x74),0);
      if (iVar4 == 1) {
        if (*(int *)(iVar3 + 0x74) == 0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x74),0,0);
      }
      if (*(int *)(iVar3 + 0x78) != 0) {
        iVar4 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar3 + 0x78),0);
        if (iVar4 == 1) {
          if (*(int *)(iVar3 + 0x78) == 0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x78),0,0);
        }
        if (*(int *)(iVar3 + 0x7c) != 0) {
          iVar4 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar3 + 0x7c),0);
          if (iVar4 == 1) {
            if (*(int *)(iVar3 + 0x7c) == 0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(*(int *)(iVar3 + 0x7c),0,0);
          }
          if (*(int *)(iVar3 + 0x80) != 0) {
            uVar5 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar3 + 0x80),0);
            if (uVar5 != 1) {
              return uVar5;
            }
            iVar4 = *(int *)(iVar3 + 0x80);
            if (iVar4 != 0) {
              uVar2 = 0;
              piVar11 = (int *)((int)register0x00000054 + -0x14);
              iVar3 = iStack_20;
              pppppppuVar10 = pppppppuStack_1c;
              iVar6 = uStack_18;
              goto code_r0x004f1120;
            }
          }
        }
      }
    }
  }
LAB_0022fa0a:
  iVar6 = func_0x00e899f0();
  iStack_24 = 0x22fa0f;
  iStack_2c = iVar3;
  pppppppuStack_28 = &pppppppuStack_1c;
  if (*(int *)(iVar6 + 0x70) != 0) {
    iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar6 + 0x70),0);
    if (iVar3 == 0) {
      if (*(int *)(iVar6 + 0x70) == 0) goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive(*(int *)(iVar6 + 0x70),1,0);
    }
    if (*(int *)(iVar6 + 0x74) != 0) {
      iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar6 + 0x74),0);
      if (iVar3 == 0) {
        if (*(int *)(iVar6 + 0x74) == 0) goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive(*(int *)(iVar6 + 0x74),1,0);
      }
      if (*(int *)(iVar6 + 0x78) != 0) {
        iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar6 + 0x78),0);
        if (iVar3 == 0) {
          if (*(int *)(iVar6 + 0x78) == 0) goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive(*(int *)(iVar6 + 0x78),1,0);
        }
        if (*(int *)(iVar6 + 0x7c) != 0) {
          iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar6 + 0x7c),0);
          if (iVar3 == 0) {
            if (*(int *)(iVar6 + 0x7c) == 0) goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive(*(int *)(iVar6 + 0x7c),1,0);
          }
          if (*(int *)(iVar6 + 0x80) != 0) {
            uVar5 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar6 + 0x80),0);
            if (uVar5 != 0) {
              return uVar5;
            }
            iVar4 = *(int *)(iVar6 + 0x80);
            if (iVar4 != 0) {
              uVar2 = 1;
              iVar3 = iStack_2c;
              pppppppuVar10 = pppppppuStack_28;
              iVar6 = iStack_24;
code_r0x004f1120:
              piVar11[-1] = iVar6;
              piVar11[-2] = (int)pppppppuVar10;
              piVar11[-3] = (int)unaff_r6;
              piVar11[-4] = iVar9;
              piVar11[-5] = iVar3;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar5 = (*pcRam01423e94)(iVar4,uVar2);
              return uVar5;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar3 = func_0x00e899f0();
  uStack_30 = 0x22faa7;
  iStack_3c = iVar6;
  iStack_38 = iVar9;
  pppppppuStack_34 = &pppppppuStack_28;
  if (*(int *)(iVar3 + 0xa4) != 0) {
    uVar5 = Player::get_Hp(*(int *)(iVar3 + 0xa4),0);
    if (0x7fffffff < uVar5) {
      if (*(int *)(iVar3 + 0xa4) == 0) goto LAB_0022faf6;
      Player::set_Hp(*(int *)(iVar3 + 0xa4),0,0);
    }
    uVar5 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar3 + 0xa4) != 0) &&
       (uVar2 = Player::get_Hp(*(int *)(iVar3 + 0xa4),0), uVar5 != 0)) {
      *(undefined4 *)(uVar5 + 0x1c) = uVar2;
      return uVar5;
    }
  }
LAB_0022faf6:
  iVar9 = func_0x00e899f0();
  uStack_40 = 0x22fafb;
  pppppppuStack_44 = &pppppppuStack_34;
  if ((*(int *)(iVar9 + 0xa4) != 0) &&
     (iVar3 = Player::get_inputController(*(int *)(iVar9 + 0xa4),0), iVar3 != 0)) {
    InputController::get_ThumbRadius(iVar3,0);
    if ((*(int *)(iVar9 + 0xa4) != 0) &&
       (iVar3 = Player::get_inputController(*(int *)(iVar9 + 0xa4),0), iVar3 != 0)) {
      InputController::get_LastTouchPos(&uStack_64,iVar3,0);
      if ((*(int *)(iVar9 + 0xa4) != 0) &&
         (iVar3 = Player::get_inputController(*(int *)(iVar9 + 0xa4),0), unaff_r6 = puStack_60,
         iVar3 != 0)) {
        InputController::get_LastShootTouch(&uStack_6c,iVar3,0);
        if ((*(int *)(iVar9 + 0xa4) != 0) &&
           (iVar3 = Player::get_inputController(*(int *)(iVar9 + 0xa4),0), unaff_r8 = uStack_6c,
           iVar3 != 0)) {
          InputController::get_ThumbCenterToScreen(&uStack_74,iVar3,0);
          uStack_98 = uStack_74;
          uStack_94 = uStack_70;
          uStack_90 = 0;
          UnityEngine.Vector2::op_Subtraction(&uStack_7c,0,uStack_64,puStack_60);
          iVar3 = UserStateUI::GetInstance(0,0);
          unaff_r6 = puStack_78;
          if (iVar3 != 0) {
            UserStateUI::SetMoveJoyStickPos(iVar3,uStack_7c,puStack_78,0);
            if ((*(int *)(iVar9 + 0xa4) != 0) &&
               (iVar9 = Player::get_inputController(*(int *)(iVar9 + 0xa4),0), iVar9 != 0)) {
              InputController::get_ShootThumbCenterToScreen(&uStack_84,iVar9,0);
              uStack_98 = uStack_84;
              uStack_94 = uStack_80;
              uStack_90 = 0;
              UnityEngine.Vector2::op_Subtraction(&uStack_8c,0,uStack_6c,uStack_68);
              iVar9 = UserStateUI::GetInstance(0,0);
              if (iVar9 != 0) {
                uVar5 = UserStateUI::SetShootJoyStickPos(iVar9,uStack_8c,uStack_88,0);
                return uVar5;
              }
            }
          }
        }
      }
    }
  }
  iStack_174 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_9c = 0x22fc07;
  pppppppuStack_114 = &pppppppuStack_a0;
  puStack_10c = auStack_190;
  iStack_118 = _DAT_002300c0 + 0x22fc42;
  puStack_11c = PTR____gxx_personality_sj0_0127c070;
  iStack_110 = (_DAT_002300c4 | 1) + 0x22fc5c;
  pppppppuStack_a0 = &pppppppuStack_44;
  __Unwind_SjLj_Register(auStack_134);
  if (cVar1 == '\0') {
    puStack_130 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar2;
    puStack_130 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_130 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar2;
    puStack_130 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar2;
    puStack_130 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar2;
    cRam0141e8c0 = '\x01';
  }
  uStack_14c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_144 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  puStack_130 = (undefined *)0xffffffff;
  iVar9 = UserStateUI::GetInstance(0,0);
  if (iVar9 == 0) {
    puStack_130 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_130 = (undefined *)0xffffffff;
    iVar9 = UserStateUI::GetSkillList(iVar9,0);
    if (iVar9 != 0) {
      puStack_130 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_15c,iVar9,*(undefined4 *)PTR_DAT_0127edf8);
      uStack_14c = auStack_15c._0_8_;
      uStack_144 = auStack_15c._8_8_;
      puStack_178 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_17c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        puStack_130 = (undefined *)0x22;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_14c,*puStack_178);
        if (iVar9 != 1) break;
        puStack_130 = (undefined *)0x23;
        iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_14c,*puStack_17c);
        if (iVar9 == 0) {
          puStack_130 = (undefined *)0x1;
          func_0x00e899f0();
          iVar9 = extraout_r1;
        }
        fStack_180 = *(float *)(iStack_174 + 0xa4);
        puStack_130 = (undefined *)0x2;
        iStack_170 = iVar9;
        uVar2 = UserStateUI.SkillUI::get_SkillId(iVar9,0);
        fVar7 = fStack_180;
        if (fStack_180 == 0.0) {
          puStack_130 = (undefined *)0x3;
          func_0x00e899f0(3,uVar2);
          uVar2 = extraout_r1_00;
          fVar7 = extraout_r2;
        }
        puStack_130 = (undefined *)0x4;
        iVar9 = Player::IsPowerUpCoolDown(fVar7,uVar2,0);
        if (iVar9 == 0) {
          puStack_130 = (undefined *)0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_170,0,0);
          fStack_180 = *(float *)(iStack_174 + 0xa4);
          puStack_130 = (undefined *)0xc;
          uVar2 = UserStateUI.SkillUI::get_SkillId(iStack_170,0);
          fVar7 = fStack_180;
          if (fStack_180 == 0.0) {
            puStack_130 = (undefined *)0xd;
            func_0x00e899f0(0xd,uVar2);
            uVar2 = extraout_r1_01;
            fVar7 = (float)extraout_r2_00;
          }
          puStack_130 = (undefined *)0xe;
          fVar7 = (float)Player::GetPowerTimer(fVar7,uVar2,0);
          if (fVar7 == 0.0) {
            puStack_130 = (undefined *)0xf;
            func_0x00e899f0();
            fVar7 = extraout_r1_02;
          }
          puStack_130 = (undefined *)0x10;
          fStack_180 = fVar7;
          iVar9 = Timer::Ready(fVar7,0);
          if (iVar9 == 0) {
            puStack_130 = (undefined *)0x11;
            UserStateUI.SkillUI::set_IsUse(iStack_170,1,0);
            puStack_130 = (undefined *)0x12;
            fVar8 = (float)Timer::GetTimeSpan(fStack_180,0);
            fVar7 = fStack_180;
            puStack_130 = (undefined *)0x13;
            fStack_180 = fVar8;
            fVar7 = (float)Timer::GetInterval(fVar7,0);
            puStack_130 = (undefined *)0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime(iStack_170,fStack_180 / fVar7,0);
            puStack_130 = (undefined *)0x15;
            UserStateUI.SkillUI::set_IsCoolDown(iStack_170,0,0);
          }
          else {
            iStack_184 = *(int *)(iStack_174 + 0xa4);
            puStack_130 = (undefined *)0x16;
            uVar2 = UserStateUI.SkillUI::get_SkillId(iStack_170,0);
            iVar9 = iStack_184;
            if (iStack_184 == 0) {
              puStack_130 = (undefined *)0x17;
              func_0x00e899f0(0x17,uVar2);
              uVar2 = extraout_r1_03;
              iVar9 = extraout_r2_01;
            }
            puStack_130 = (undefined *)0x18;
            iVar9 = Player::GetPowerCDTimer(iVar9,uVar2,0);
            if (iVar9 == 0) {
              puStack_130 = (undefined *)0x19;
              func_0x00e899f0();
              iVar9 = extraout_r1_04;
            }
            puStack_130 = (undefined *)0x1a;
            iStack_184 = iVar9;
            iVar9 = Timer::Ready(iVar9,0);
            if (iVar9 == 0) {
              puStack_130 = (undefined *)0x1b;
              UserStateUI.SkillUI::set_IsUse(iStack_170,0,0);
              puStack_130 = (undefined *)0x1c;
              uStack_188 = Timer::GetTimeSpan(iStack_184,0);
              puStack_130 = (undefined *)0x1d;
              uStack_18c = Timer::GetTimeSpan(fStack_180,0);
              puStack_130 = (undefined *)0x1e;
              fVar8 = (float)Timer::GetInterval(iStack_184,0);
              fVar7 = fStack_180;
              puStack_130 = (undefined *)0x1f;
              fStack_180 = fVar8;
              uVar2 = Timer::GetInterval(fVar7,0);
              uVar12 = FloatVectorSub(CONCAT44(fStack_180,fStack_180),CONCAT44(uVar2,uVar2),2,0x20);
              puStack_130 = (undefined *)0x20;
              uVar13 = FloatVectorSub(CONCAT44(uStack_188,uStack_188),
                                      CONCAT44(uStack_18c,uStack_18c),2,0x20);
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (iStack_170,(float)uVar13 / (float)uVar12,0);
              puStack_130 = (undefined *)0x21;
              UserStateUI.SkillUI::set_IsCoolDown(iStack_170,1,0);
            }
          }
        }
        else {
          puStack_130 = (undefined *)0x5;
          iVar9 = UserStateUI.SkillUI::get_IsUse(iStack_170,0);
          if (iVar9 == 0) {
            puStack_130 = (undefined *)0x6;
            iVar9 = UserStateUI.SkillUI::get_IsCoolDown(iStack_170,0);
            if (iVar9 == 1) {
              puStack_130 = (undefined *)0x7;
              iVar9 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(iStack_170,0);
              if (iVar9 == 0) {
                puStack_130 = (undefined *)0x8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_170,1,0);
                puStack_130 = (undefined *)0x9;
                UserStateUI.SkillUI::set_IsCoolDown(iStack_170,0,0);
                puStack_130 = (undefined *)0xa;
                UserStateUI.SkillUI::set_IsUse(iStack_170,0,0);
              }
            }
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = (undefined *)0xffffffff;
      uStack_16c = (undefined4)uStack_14c;
      uStack_168 = uStack_14c._4_4_;
      uStack_164 = (undefined4)uStack_144;
      uStack_160 = uStack_144._4_4_;
      puStack_130 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar9 != 0) {
        puStack_130 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_13c,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_130 = (undefined *)0xffffffff;
        (*(code *)*puStack_138)(uStack_13c);
        uVar5 = __Unwind_SjLj_Unregister(auStack_134);
        return uVar5;
      }
      goto LAB_002300ac;
    }
  }
  puStack_130 = (undefined *)0xffffffff;
  func_0x00e899f0();
  puStack_130 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  puStack_130 = unaff_r6;
  func_0x00e899f0();
  puStack_130 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__HideUIWhenWaitingRebirth (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22b970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HUDBattle::HideUIWhenWaitingRebirth(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar8;
  undefined4 unaff_r8;
  undefined1 *puVar9;
  undefined4 unaff_lr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_180 [4];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  float fStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [16];
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined1 auStack_124 [4];
  undefined4 uStack_120;
  undefined *puStack_10c;
  int iStack_108;
  undefined1 *puStack_104;
  int iStack_100;
  undefined1 *puStack_fc;
  undefined1 auStack_8c [20];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_10;
  
  puVar8 = auStack_60 + 0x58;
  puVar9 = auStack_60 + 0x54;
  if (*(int *)(param_1 + 0x70) != 0) {
    iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x70),0);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_0022fa0a;
      UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x70),0,0);
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x74),0);
      if (iVar2 == 1) {
        if (*(int *)(param_1 + 0x74) == 0) goto LAB_0022fa0a;
        UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x74),0,0);
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x78),0);
        if (iVar2 == 1) {
          if (*(int *)(param_1 + 0x78) == 0) goto LAB_0022fa0a;
          UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x78),0,0);
        }
        if (*(int *)(param_1 + 0x7c) != 0) {
          iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x7c),0);
          if (iVar2 == 1) {
            if (*(int *)(param_1 + 0x7c) == 0) goto LAB_0022fa0a;
            UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x7c),0,0);
          }
          if (*(int *)(param_1 + 0x80) != 0) {
            iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x80),0);
            if (iVar2 != 1) {
              return;
            }
            iVar2 = *(int *)(param_1 + 0x80);
            if (iVar2 != 0) {
              uVar7 = 0;
              param_1 = unaff_r4;
              puVar8 = unaff_r7;
              puVar9 = (undefined1 *)register0x00000054;
              goto code_r0x004f1120;
            }
          }
        }
      }
    }
  }
LAB_0022fa0a:
  iVar2 = func_0x00e899f0();
  uStack_10 = 0x22fa0f;
  if (*(int *)(iVar2 + 0x70) != 0) {
    iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar2 + 0x70),0);
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x70) == 0) goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive(*(int *)(iVar2 + 0x70),1,0);
    }
    if (*(int *)(iVar2 + 0x74) != 0) {
      iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar2 + 0x74),0);
      if (iVar3 == 0) {
        if (*(int *)(iVar2 + 0x74) == 0) goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive(*(int *)(iVar2 + 0x74),1,0);
      }
      if (*(int *)(iVar2 + 0x78) != 0) {
        iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar2 + 0x78),0);
        if (iVar3 == 0) {
          if (*(int *)(iVar2 + 0x78) == 0) goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive(*(int *)(iVar2 + 0x78),1,0);
        }
        if (*(int *)(iVar2 + 0x7c) != 0) {
          iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar2 + 0x7c),0);
          if (iVar3 == 0) {
            if (*(int *)(iVar2 + 0x7c) == 0) goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive(*(int *)(iVar2 + 0x7c),1,0);
          }
          if (*(int *)(iVar2 + 0x80) != 0) {
            iVar3 = UnityEngine.GameObject::get_activeSelf(*(int *)(iVar2 + 0x80),0);
            if (iVar3 != 0) {
              return;
            }
            iVar2 = *(int *)(iVar2 + 0x80);
            if (iVar2 != 0) {
              uVar7 = 1;
              unaff_lr = uStack_10;
code_r0x004f1120:
              *(undefined4 *)(puVar9 + -4) = unaff_lr;
              *(undefined1 **)(puVar9 + -8) = puVar8;
              *(undefined4 *)(puVar9 + -0xc) = unaff_r6;
              *(undefined4 *)(puVar9 + -0x10) = unaff_r5;
              *(int *)(puVar9 + -0x14) = param_1;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(iVar2,uVar7);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0xa4) != 0) {
    uVar4 = Player::get_Hp(*(int *)(iVar2 + 0xa4),0);
    if (0x7fffffff < uVar4) {
      if (*(int *)(iVar2 + 0xa4) == 0) goto LAB_0022faf6;
      Player::set_Hp(*(int *)(iVar2 + 0xa4),0,0);
    }
    iVar3 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar2 + 0xa4) != 0) &&
       (uVar7 = Player::get_Hp(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
      *(undefined4 *)(iVar3 + 0x1c) = uVar7;
      return;
    }
  }
LAB_0022faf6:
  iVar2 = func_0x00e899f0();
  if ((*(int *)(iVar2 + 0xa4) != 0) &&
     (iVar3 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
    InputController::get_ThumbRadius(iVar3,0);
    if ((*(int *)(iVar2 + 0xa4) != 0) &&
       (iVar3 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0), iVar3 != 0)) {
      InputController::get_LastTouchPos(&uStack_50,iVar3,0);
      if (*(int *)(iVar2 + 0xa4) != 0) {
        iVar3 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0);
        unaff_r6 = uStack_4c;
        if (iVar3 != 0) {
          InputController::get_LastShootTouch(&uStack_58,iVar3,0);
          if (*(int *)(iVar2 + 0xa4) != 0) {
            iVar3 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0);
            unaff_r8 = uStack_58;
            if (iVar3 != 0) {
              InputController::get_ThumbCenterToScreen(auStack_60,iVar3,0);
              UnityEngine.Vector2::op_Subtraction(&uStack_68,0,uStack_50,uStack_4c);
              iVar3 = UserStateUI::GetInstance(0,0);
              unaff_r6 = uStack_64;
              if (iVar3 != 0) {
                UserStateUI::SetMoveJoyStickPos(iVar3,uStack_68,uStack_64,0);
                if (*(int *)(iVar2 + 0xa4) != 0) {
                  iVar2 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0);
                  if (iVar2 != 0) {
                    InputController::get_ShootThumbCenterToScreen(auStack_70,iVar2,0);
                    UnityEngine.Vector2::op_Subtraction(&uStack_78,0,uStack_58,uStack_54);
                    iVar2 = UserStateUI::GetInstance(0,0);
                    if (iVar2 != 0) {
                      UserStateUI::SetShootJoyStickPos(iVar2,uStack_78,uStack_74,0);
                      return;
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
  iStack_164 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  puStack_104 = auStack_8c;
  puStack_fc = auStack_180;
  iStack_108 = _DAT_002300c0 + 0x22fc42;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  iStack_100 = (_DAT_002300c4 | 1) + 0x22fc5c;
  __Unwind_SjLj_Register(auStack_124);
  if (cVar1 == '\0') {
    uStack_120 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar7;
    uStack_120 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_120 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar7;
    uStack_120 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar7;
    uStack_120 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar7;
    cRam0141e8c0 = '\x01';
  }
  uStack_13c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_134 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uStack_120 = 0xffffffff;
  iVar2 = UserStateUI::GetInstance(0,0);
  if (iVar2 == 0) {
    uStack_120 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_120 = 0xffffffff;
    iVar2 = UserStateUI::GetSkillList(iVar2,0);
    if (iVar2 != 0) {
      uStack_120 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_14c,iVar2,*(undefined4 *)PTR_DAT_0127edf8);
      uStack_13c = auStack_14c._0_8_;
      uStack_134 = auStack_14c._8_8_;
      puStack_168 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_16c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        uStack_120 = 0x22;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_13c,*puStack_168);
        if (iVar2 != 1) break;
        uStack_120 = 0x23;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_13c,*puStack_16c);
        if (iVar2 == 0) {
          uStack_120 = 1;
          func_0x00e899f0();
          iVar2 = extraout_r1;
        }
        fStack_170 = *(float *)(iStack_164 + 0xa4);
        uStack_120 = 2;
        iStack_160 = iVar2;
        uVar7 = UserStateUI.SkillUI::get_SkillId(iVar2,0);
        fVar5 = fStack_170;
        if (fStack_170 == 0.0) {
          uStack_120 = 3;
          func_0x00e899f0(3,uVar7);
          uVar7 = extraout_r1_00;
          fVar5 = extraout_r2;
        }
        uStack_120 = 4;
        iVar2 = Player::IsPowerUpCoolDown(fVar5,uVar7,0);
        if (iVar2 == 0) {
          uStack_120 = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_160,0,0);
          fStack_170 = *(float *)(iStack_164 + 0xa4);
          uStack_120 = 0xc;
          uVar7 = UserStateUI.SkillUI::get_SkillId(iStack_160,0);
          fVar5 = fStack_170;
          if (fStack_170 == 0.0) {
            uStack_120 = 0xd;
            func_0x00e899f0(0xd,uVar7);
            uVar7 = extraout_r1_01;
            fVar5 = (float)extraout_r2_00;
          }
          uStack_120 = 0xe;
          fVar5 = (float)Player::GetPowerTimer(fVar5,uVar7,0);
          if (fVar5 == 0.0) {
            uStack_120 = 0xf;
            func_0x00e899f0();
            fVar5 = extraout_r1_02;
          }
          uStack_120 = 0x10;
          fStack_170 = fVar5;
          iVar2 = Timer::Ready(fVar5,0);
          if (iVar2 == 0) {
            uStack_120 = 0x11;
            UserStateUI.SkillUI::set_IsUse(iStack_160,1,0);
            uStack_120 = 0x12;
            fVar6 = (float)Timer::GetTimeSpan(fStack_170,0);
            fVar5 = fStack_170;
            uStack_120 = 0x13;
            fStack_170 = fVar6;
            fVar5 = (float)Timer::GetInterval(fVar5,0);
            uStack_120 = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime(iStack_160,fStack_170 / fVar5,0);
            uStack_120 = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown(iStack_160,0,0);
          }
          else {
            iStack_174 = *(int *)(iStack_164 + 0xa4);
            uStack_120 = 0x16;
            uVar7 = UserStateUI.SkillUI::get_SkillId(iStack_160,0);
            iVar2 = iStack_174;
            if (iStack_174 == 0) {
              uStack_120 = 0x17;
              func_0x00e899f0(0x17,uVar7);
              uVar7 = extraout_r1_03;
              iVar2 = extraout_r2_01;
            }
            uStack_120 = 0x18;
            iVar2 = Player::GetPowerCDTimer(iVar2,uVar7,0);
            if (iVar2 == 0) {
              uStack_120 = 0x19;
              func_0x00e899f0();
              iVar2 = extraout_r1_04;
            }
            uStack_120 = 0x1a;
            iStack_174 = iVar2;
            iVar2 = Timer::Ready(iVar2,0);
            if (iVar2 == 0) {
              uStack_120 = 0x1b;
              UserStateUI.SkillUI::set_IsUse(iStack_160,0,0);
              uStack_120 = 0x1c;
              uStack_178 = Timer::GetTimeSpan(iStack_174,0);
              uStack_120 = 0x1d;
              uStack_17c = Timer::GetTimeSpan(fStack_170,0);
              uStack_120 = 0x1e;
              fVar6 = (float)Timer::GetInterval(iStack_174,0);
              fVar5 = fStack_170;
              uStack_120 = 0x1f;
              fStack_170 = fVar6;
              uVar7 = Timer::GetInterval(fVar5,0);
              uVar10 = FloatVectorSub(CONCAT44(fStack_170,fStack_170),CONCAT44(uVar7,uVar7),2,0x20);
              uStack_120 = 0x20;
              uVar11 = FloatVectorSub(CONCAT44(uStack_178,uStack_178),
                                      CONCAT44(uStack_17c,uStack_17c),2,0x20);
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (iStack_160,(float)uVar11 / (float)uVar10,0);
              uStack_120 = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown(iStack_160,1,0);
            }
          }
        }
        else {
          uStack_120 = 5;
          iVar2 = UserStateUI.SkillUI::get_IsUse(iStack_160,0);
          if (iVar2 == 0) {
            uStack_120 = 6;
            iVar2 = UserStateUI.SkillUI::get_IsCoolDown(iStack_160,0);
            if (iVar2 == 1) {
              uStack_120 = 7;
              iVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(iStack_160,0);
              if (iVar2 == 0) {
                uStack_120 = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_160,1,0);
                uStack_120 = 9;
                UserStateUI.SkillUI::set_IsCoolDown(iStack_160,0,0);
                uStack_120 = 10;
                UserStateUI.SkillUI::set_IsUse(iStack_160,0,0);
              }
            }
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = 0xffffffff;
      uStack_15c = (undefined4)uStack_13c;
      uStack_158 = uStack_13c._4_4_;
      uStack_154 = (undefined4)uStack_134;
      uStack_150 = uStack_134._4_4_;
      uStack_120 = 0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar2 != 0) {
        uStack_120 = 0xffffffff;
        func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_120 = 0xffffffff;
        (*(code *)*puStack_128)(uStack_12c);
        __Unwind_SjLj_Unregister(auStack_124);
        return;
      }
      goto LAB_002300ac;
    }
  }
  uStack_120 = 0xffffffff;
  func_0x00e899f0();
  uStack_120 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  uStack_120 = unaff_r6;
  func_0x00e899f0();
  uStack_120 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__ResumeUIIfHide (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ba10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HUDBattle::ResumeUIIfHide(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  float fStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [16];
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined1 auStack_114 [4];
  undefined4 uStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  int ***pppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int **ppiStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x70),0);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_0022faa2;
      UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x70),1,0);
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x74),0);
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x74) == 0) goto LAB_0022faa2;
        UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x74),1,0);
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x78),0);
        if (iVar2 == 0) {
          if (*(int *)(param_1 + 0x78) == 0) goto LAB_0022faa2;
          UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x78),1,0);
        }
        if (*(int *)(param_1 + 0x7c) != 0) {
          iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x7c),0);
          if (iVar2 == 0) {
            if (*(int *)(param_1 + 0x7c) == 0) goto LAB_0022faa2;
            UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x7c),1,0);
          }
          if (*(int *)(param_1 + 0x80) != 0) {
            iVar2 = UnityEngine.GameObject::get_activeSelf(*(int *)(param_1 + 0x80),0);
            if (iVar2 != 0) {
              return;
            }
            iVar2 = *(int *)(param_1 + 0x80);
            if (iVar2 != 0) {
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(iVar2,1);
              return;
            }
          }
        }
      }
    }
  }
LAB_0022faa2:
  iVar2 = func_0x00e899f0();
  iStack_1c = param_1;
  if (*(int *)(iVar2 + 0xa4) != 0) {
    uVar3 = Player::get_Hp(*(int *)(iVar2 + 0xa4),0);
    if (0x7fffffff < uVar3) {
      if (*(int *)(iVar2 + 0xa4) == 0) goto LAB_0022faf6;
      Player::set_Hp(*(int *)(iVar2 + 0xa4),0,0);
    }
    iVar4 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(iVar2 + 0xa4) != 0) &&
       (uVar5 = Player::get_Hp(*(int *)(iVar2 + 0xa4),0), iVar4 != 0)) {
      *(undefined4 *)(iVar4 + 0x1c) = uVar5;
      return;
    }
  }
LAB_0022faf6:
  iVar2 = func_0x00e899f0();
  uStack_20 = 0x22fafb;
  piStack_24 = (int *)((int)register0x00000054 + -0x14);
  if ((*(int *)(iVar2 + 0xa4) != 0) &&
     (iVar4 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0), iVar4 != 0)) {
    InputController::get_ThumbRadius(iVar4,0);
    if ((*(int *)(iVar2 + 0xa4) != 0) &&
       (iVar4 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0), iVar4 != 0)) {
      InputController::get_LastTouchPos(&uStack_44,iVar4,0);
      if (*(int *)(iVar2 + 0xa4) != 0) {
        iVar4 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0);
        unaff_r6 = uStack_40;
        if (iVar4 != 0) {
          InputController::get_LastShootTouch(&uStack_4c,iVar4,0);
          if (*(int *)(iVar2 + 0xa4) != 0) {
            iVar4 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0);
            unaff_r8 = uStack_4c;
            if (iVar4 != 0) {
              InputController::get_ThumbCenterToScreen(&uStack_54,iVar4,0);
              uStack_78 = uStack_54;
              uStack_74 = uStack_50;
              uStack_70 = 0;
              UnityEngine.Vector2::op_Subtraction(&uStack_5c,0,uStack_44,uStack_40);
              iVar4 = UserStateUI::GetInstance(0,0);
              unaff_r6 = uStack_58;
              if (iVar4 != 0) {
                UserStateUI::SetMoveJoyStickPos(iVar4,uStack_5c,uStack_58,0);
                if (*(int *)(iVar2 + 0xa4) != 0) {
                  iVar2 = Player::get_inputController(*(int *)(iVar2 + 0xa4),0);
                  if (iVar2 != 0) {
                    InputController::get_ShootThumbCenterToScreen(&uStack_64,iVar2,0);
                    uStack_78 = uStack_64;
                    uStack_74 = uStack_60;
                    uStack_70 = 0;
                    UnityEngine.Vector2::op_Subtraction(&uStack_6c,0,uStack_4c,uStack_48);
                    iVar2 = UserStateUI::GetInstance(0,0);
                    if (iVar2 != 0) {
                      UserStateUI::SetShootJoyStickPos(iVar2,uStack_6c,uStack_68,0);
                      return;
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
  iStack_154 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_7c = 0x22fc07;
  pppiStack_f4 = &ppiStack_80;
  puStack_ec = auStack_170;
  iStack_f8 = _DAT_002300c0 + 0x22fc42;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  iStack_f0 = (_DAT_002300c4 | 1) + 0x22fc5c;
  ppiStack_80 = &piStack_24;
  __Unwind_SjLj_Register(auStack_114);
  if (cVar1 == '\0') {
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar5;
    uStack_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar5;
    cRam0141e8c0 = '\x01';
  }
  uStack_12c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_124 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uStack_110 = 0xffffffff;
  iVar2 = UserStateUI::GetInstance(0,0);
  if (iVar2 == 0) {
    uStack_110 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_110 = 0xffffffff;
    iVar2 = UserStateUI::GetSkillList(iVar2,0);
    if (iVar2 != 0) {
      uStack_110 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_13c,iVar2,*(undefined4 *)PTR_DAT_0127edf8);
      uStack_12c = auStack_13c._0_8_;
      uStack_124 = auStack_13c._8_8_;
      puStack_158 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_15c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        uStack_110 = 0x22;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_12c,*puStack_158);
        if (iVar2 != 1) break;
        uStack_110 = 0x23;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_12c,*puStack_15c);
        if (iVar2 == 0) {
          uStack_110 = 1;
          func_0x00e899f0();
          iVar2 = extraout_r1;
        }
        fStack_160 = *(float *)(iStack_154 + 0xa4);
        uStack_110 = 2;
        iStack_150 = iVar2;
        uVar5 = UserStateUI.SkillUI::get_SkillId(iVar2,0);
        fVar6 = fStack_160;
        if (fStack_160 == 0.0) {
          uStack_110 = 3;
          func_0x00e899f0(3,uVar5);
          uVar5 = extraout_r1_00;
          fVar6 = extraout_r2;
        }
        uStack_110 = 4;
        iVar2 = Player::IsPowerUpCoolDown(fVar6,uVar5,0);
        if (iVar2 == 0) {
          uStack_110 = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_150,0,0);
          fStack_160 = *(float *)(iStack_154 + 0xa4);
          uStack_110 = 0xc;
          uVar5 = UserStateUI.SkillUI::get_SkillId(iStack_150,0);
          fVar6 = fStack_160;
          if (fStack_160 == 0.0) {
            uStack_110 = 0xd;
            func_0x00e899f0(0xd,uVar5);
            uVar5 = extraout_r1_01;
            fVar6 = (float)extraout_r2_00;
          }
          uStack_110 = 0xe;
          fVar6 = (float)Player::GetPowerTimer(fVar6,uVar5,0);
          if (fVar6 == 0.0) {
            uStack_110 = 0xf;
            func_0x00e899f0();
            fVar6 = extraout_r1_02;
          }
          uStack_110 = 0x10;
          fStack_160 = fVar6;
          iVar2 = Timer::Ready(fVar6,0);
          if (iVar2 == 0) {
            uStack_110 = 0x11;
            UserStateUI.SkillUI::set_IsUse(iStack_150,1,0);
            uStack_110 = 0x12;
            fVar7 = (float)Timer::GetTimeSpan(fStack_160,0);
            fVar6 = fStack_160;
            uStack_110 = 0x13;
            fStack_160 = fVar7;
            fVar6 = (float)Timer::GetInterval(fVar6,0);
            uStack_110 = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime(iStack_150,fStack_160 / fVar6,0);
            uStack_110 = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown(iStack_150,0,0);
          }
          else {
            iStack_164 = *(int *)(iStack_154 + 0xa4);
            uStack_110 = 0x16;
            uVar5 = UserStateUI.SkillUI::get_SkillId(iStack_150,0);
            iVar2 = iStack_164;
            if (iStack_164 == 0) {
              uStack_110 = 0x17;
              func_0x00e899f0(0x17,uVar5);
              uVar5 = extraout_r1_03;
              iVar2 = extraout_r2_01;
            }
            uStack_110 = 0x18;
            iVar2 = Player::GetPowerCDTimer(iVar2,uVar5,0);
            if (iVar2 == 0) {
              uStack_110 = 0x19;
              func_0x00e899f0();
              iVar2 = extraout_r1_04;
            }
            uStack_110 = 0x1a;
            iStack_164 = iVar2;
            iVar2 = Timer::Ready(iVar2,0);
            if (iVar2 == 0) {
              uStack_110 = 0x1b;
              UserStateUI.SkillUI::set_IsUse(iStack_150,0,0);
              uStack_110 = 0x1c;
              uStack_168 = Timer::GetTimeSpan(iStack_164,0);
              uStack_110 = 0x1d;
              uStack_16c = Timer::GetTimeSpan(fStack_160,0);
              uStack_110 = 0x1e;
              fVar7 = (float)Timer::GetInterval(iStack_164,0);
              fVar6 = fStack_160;
              uStack_110 = 0x1f;
              fStack_160 = fVar7;
              uVar5 = Timer::GetInterval(fVar6,0);
              uVar8 = FloatVectorSub(CONCAT44(fStack_160,fStack_160),CONCAT44(uVar5,uVar5),2,0x20);
              uStack_110 = 0x20;
              uVar9 = FloatVectorSub(CONCAT44(uStack_168,uStack_168),CONCAT44(uStack_16c,uStack_16c)
                                     ,2,0x20);
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (iStack_150,(float)uVar9 / (float)uVar8,0);
              uStack_110 = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown(iStack_150,1,0);
            }
          }
        }
        else {
          uStack_110 = 5;
          iVar2 = UserStateUI.SkillUI::get_IsUse(iStack_150,0);
          if (iVar2 == 0) {
            uStack_110 = 6;
            iVar2 = UserStateUI.SkillUI::get_IsCoolDown(iStack_150,0);
            if (iVar2 == 1) {
              uStack_110 = 7;
              iVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(iStack_150,0);
              if (iVar2 == 0) {
                uStack_110 = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_150,1,0);
                uStack_110 = 9;
                UserStateUI.SkillUI::set_IsCoolDown(iStack_150,0,0);
                uStack_110 = 10;
                UserStateUI.SkillUI::set_IsUse(iStack_150,0,0);
              }
            }
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = 0xffffffff;
      uStack_14c = (undefined4)uStack_12c;
      uStack_148 = uStack_12c._4_4_;
      uStack_144 = (undefined4)uStack_124;
      uStack_140 = uStack_124._4_4_;
      uStack_110 = 0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar2 != 0) {
        uStack_110 = 0xffffffff;
        func_0x00e97d9c(&uStack_11c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_110 = 0xffffffff;
        (*(code *)*puStack_118)(uStack_11c);
        __Unwind_SjLj_Unregister(auStack_114);
        return;
      }
      goto LAB_002300ac;
    }
  }
  uStack_110 = 0xffffffff;
  func_0x00e899f0();
  uStack_110 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  uStack_110 = unaff_r6;
  func_0x00e899f0();
  uStack_110 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__UpdateHP (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22baa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HUDBattle::UpdateHP(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_160 [4];
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  float fStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [16];
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  undefined1 *puStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  undefined1 auStack_74 [20];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    uVar2 = Player::get_Hp(*(int *)(param_1 + 0xa4),0);
    if (0x7fffffff < uVar2) {
      if (*(int *)(param_1 + 0xa4) == 0) goto LAB_0022faf6;
      Player::set_Hp(*(int *)(param_1 + 0xa4),0,0);
    }
    iVar3 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(param_1 + 0xa4) != 0) &&
       (uVar4 = Player::get_Hp(*(int *)(param_1 + 0xa4),0), iVar3 != 0)) {
      *(undefined4 *)(iVar3 + 0x1c) = uVar4;
      return;
    }
  }
LAB_0022faf6:
  iVar3 = func_0x00e899f0();
  if ((*(int *)(iVar3 + 0xa4) != 0) &&
     (iVar5 = Player::get_inputController(*(int *)(iVar3 + 0xa4),0), iVar5 != 0)) {
    InputController::get_ThumbRadius(iVar5,0);
    if ((*(int *)(iVar3 + 0xa4) != 0) &&
       (iVar5 = Player::get_inputController(*(int *)(iVar3 + 0xa4),0), iVar5 != 0)) {
      InputController::get_LastTouchPos(&uStack_38,iVar5,0);
      if (*(int *)(iVar3 + 0xa4) != 0) {
        iVar5 = Player::get_inputController(*(int *)(iVar3 + 0xa4),0);
        unaff_r6 = uStack_34;
        if (iVar5 != 0) {
          InputController::get_LastShootTouch(&uStack_40,iVar5,0);
          if (*(int *)(iVar3 + 0xa4) != 0) {
            iVar5 = Player::get_inputController(*(int *)(iVar3 + 0xa4),0);
            unaff_r8 = uStack_40;
            if (iVar5 != 0) {
              InputController::get_ThumbCenterToScreen(auStack_48,iVar5,0);
              UnityEngine.Vector2::op_Subtraction(&uStack_50,0,uStack_38,uStack_34);
              iVar5 = UserStateUI::GetInstance(0,0);
              unaff_r6 = uStack_4c;
              if (iVar5 != 0) {
                UserStateUI::SetMoveJoyStickPos(iVar5,uStack_50,uStack_4c,0);
                if (*(int *)(iVar3 + 0xa4) != 0) {
                  iVar3 = Player::get_inputController(*(int *)(iVar3 + 0xa4),0);
                  if (iVar3 != 0) {
                    InputController::get_ShootThumbCenterToScreen(auStack_58,iVar3,0);
                    UnityEngine.Vector2::op_Subtraction(&uStack_60,0,uStack_40,uStack_3c);
                    iVar3 = UserStateUI::GetInstance(0,0);
                    if (iVar3 != 0) {
                      UserStateUI::SetShootJoyStickPos(iVar3,uStack_60,uStack_5c,0);
                      return;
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
  iStack_144 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  puStack_e4 = auStack_74;
  puStack_dc = auStack_160;
  iStack_e8 = _DAT_002300c0 + 0x22fc42;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  iStack_e0 = (_DAT_002300c4 | 1) + 0x22fc5c;
  __Unwind_SjLj_Register(auStack_104);
  if (cVar1 == '\0') {
    uStack_100 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar4;
    uStack_100 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_100 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar4;
    uStack_100 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar4;
    uStack_100 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar4;
    cRam0141e8c0 = '\x01';
  }
  uStack_11c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_114 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uStack_100 = 0xffffffff;
  iVar3 = UserStateUI::GetInstance(0,0);
  if (iVar3 == 0) {
    uStack_100 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_100 = 0xffffffff;
    iVar3 = UserStateUI::GetSkillList(iVar3,0);
    if (iVar3 != 0) {
      uStack_100 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_12c,iVar3,*(undefined4 *)PTR_DAT_0127edf8);
      uStack_11c = auStack_12c._0_8_;
      uStack_114 = auStack_12c._8_8_;
      puStack_148 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_14c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        uStack_100 = 0x22;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_11c,*puStack_148);
        if (iVar3 != 1) break;
        uStack_100 = 0x23;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_11c,*puStack_14c);
        if (iVar3 == 0) {
          uStack_100 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r1;
        }
        fStack_150 = *(float *)(iStack_144 + 0xa4);
        uStack_100 = 2;
        iStack_140 = iVar3;
        uVar4 = UserStateUI.SkillUI::get_SkillId(iVar3,0);
        fVar6 = fStack_150;
        if (fStack_150 == 0.0) {
          uStack_100 = 3;
          func_0x00e899f0(3,uVar4);
          uVar4 = extraout_r1_00;
          fVar6 = extraout_r2;
        }
        uStack_100 = 4;
        iVar3 = Player::IsPowerUpCoolDown(fVar6,uVar4,0);
        if (iVar3 == 0) {
          uStack_100 = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_140,0,0);
          fStack_150 = *(float *)(iStack_144 + 0xa4);
          uStack_100 = 0xc;
          uVar4 = UserStateUI.SkillUI::get_SkillId(iStack_140,0);
          fVar6 = fStack_150;
          if (fStack_150 == 0.0) {
            uStack_100 = 0xd;
            func_0x00e899f0(0xd,uVar4);
            uVar4 = extraout_r1_01;
            fVar6 = (float)extraout_r2_00;
          }
          uStack_100 = 0xe;
          fVar6 = (float)Player::GetPowerTimer(fVar6,uVar4,0);
          if (fVar6 == 0.0) {
            uStack_100 = 0xf;
            func_0x00e899f0();
            fVar6 = extraout_r1_02;
          }
          uStack_100 = 0x10;
          fStack_150 = fVar6;
          iVar3 = Timer::Ready(fVar6,0);
          if (iVar3 == 0) {
            uStack_100 = 0x11;
            UserStateUI.SkillUI::set_IsUse(iStack_140,1,0);
            uStack_100 = 0x12;
            fVar7 = (float)Timer::GetTimeSpan(fStack_150,0);
            fVar6 = fStack_150;
            uStack_100 = 0x13;
            fStack_150 = fVar7;
            fVar6 = (float)Timer::GetInterval(fVar6,0);
            uStack_100 = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime(iStack_140,fStack_150 / fVar6,0);
            uStack_100 = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown(iStack_140,0,0);
          }
          else {
            iStack_154 = *(int *)(iStack_144 + 0xa4);
            uStack_100 = 0x16;
            uVar4 = UserStateUI.SkillUI::get_SkillId(iStack_140,0);
            iVar3 = iStack_154;
            if (iStack_154 == 0) {
              uStack_100 = 0x17;
              func_0x00e899f0(0x17,uVar4);
              uVar4 = extraout_r1_03;
              iVar3 = extraout_r2_01;
            }
            uStack_100 = 0x18;
            iVar3 = Player::GetPowerCDTimer(iVar3,uVar4,0);
            if (iVar3 == 0) {
              uStack_100 = 0x19;
              func_0x00e899f0();
              iVar3 = extraout_r1_04;
            }
            uStack_100 = 0x1a;
            iStack_154 = iVar3;
            iVar3 = Timer::Ready(iVar3,0);
            if (iVar3 == 0) {
              uStack_100 = 0x1b;
              UserStateUI.SkillUI::set_IsUse(iStack_140,0,0);
              uStack_100 = 0x1c;
              uStack_158 = Timer::GetTimeSpan(iStack_154,0);
              uStack_100 = 0x1d;
              uStack_15c = Timer::GetTimeSpan(fStack_150,0);
              uStack_100 = 0x1e;
              fVar7 = (float)Timer::GetInterval(iStack_154,0);
              fVar6 = fStack_150;
              uStack_100 = 0x1f;
              fStack_150 = fVar7;
              uVar4 = Timer::GetInterval(fVar6,0);
              uVar8 = FloatVectorSub(CONCAT44(fStack_150,fStack_150),CONCAT44(uVar4,uVar4),2,0x20);
              uStack_100 = 0x20;
              uVar9 = FloatVectorSub(CONCAT44(uStack_158,uStack_158),CONCAT44(uStack_15c,uStack_15c)
                                     ,2,0x20);
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (iStack_140,(float)uVar9 / (float)uVar8,0);
              uStack_100 = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown(iStack_140,1,0);
            }
          }
        }
        else {
          uStack_100 = 5;
          iVar3 = UserStateUI.SkillUI::get_IsUse(iStack_140,0);
          if (iVar3 == 0) {
            uStack_100 = 6;
            iVar3 = UserStateUI.SkillUI::get_IsCoolDown(iStack_140,0);
            if (iVar3 == 1) {
              uStack_100 = 7;
              iVar3 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(iStack_140,0);
              if (iVar3 == 0) {
                uStack_100 = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_140,1,0);
                uStack_100 = 9;
                UserStateUI.SkillUI::set_IsCoolDown(iStack_140,0,0);
                uStack_100 = 10;
                UserStateUI.SkillUI::set_IsUse(iStack_140,0,0);
              }
            }
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = 0xffffffff;
      uStack_13c = (undefined4)uStack_11c;
      uStack_138 = uStack_11c._4_4_;
      uStack_134 = (undefined4)uStack_114;
      uStack_130 = uStack_114._4_4_;
      uStack_100 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar3 != 0) {
        uStack_100 = 0xffffffff;
        func_0x00e97d9c(&uStack_10c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_100 = 0xffffffff;
        (*(code *)*puStack_108)(uStack_10c);
        __Unwind_SjLj_Unregister(auStack_104);
        return;
      }
      goto LAB_002300ac;
    }
  }
  uStack_100 = 0xffffffff;
  func_0x00e899f0();
  uStack_100 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  uStack_100 = unaff_r6;
  func_0x00e899f0();
  uStack_100 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__UpdateJoyStick (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22bafc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HUDBattle::UpdateJoyStick(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_150 [4];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  float fStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [16];
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int **ppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if ((*(int *)(param_1 + 0xa4) != 0) &&
     (iVar2 = Player::get_inputController(*(int *)(param_1 + 0xa4),0), iVar2 != 0)) {
    InputController::get_ThumbRadius(iVar2,0);
    if ((*(int *)(param_1 + 0xa4) != 0) &&
       (iVar2 = Player::get_inputController(*(int *)(param_1 + 0xa4),0), iVar2 != 0)) {
      InputController::get_LastTouchPos(&uStack_28,iVar2,0);
      if ((*(int *)(param_1 + 0xa4) != 0) &&
         (iVar2 = Player::get_inputController(*(int *)(param_1 + 0xa4),0), unaff_r6 = iStack_24,
         iVar2 != 0)) {
        InputController::get_LastShootTouch(&uStack_30,iVar2,0);
        if ((*(int *)(param_1 + 0xa4) != 0) &&
           (iVar2 = Player::get_inputController(*(int *)(param_1 + 0xa4),0), unaff_r8 = uStack_30,
           iVar2 != 0)) {
          InputController::get_ThumbCenterToScreen(&uStack_38,iVar2,0);
          uStack_5c = uStack_38;
          uStack_58 = uStack_34;
          uStack_54 = 0;
          UnityEngine.Vector2::op_Subtraction(&uStack_40,0,uStack_28,iStack_24);
          iVar2 = UserStateUI::GetInstance(0,0);
          unaff_r6 = uStack_3c;
          if (iVar2 != 0) {
            UserStateUI::SetMoveJoyStickPos(iVar2,uStack_40,uStack_3c,0);
            if ((*(int *)(param_1 + 0xa4) != 0) &&
               (iVar2 = Player::get_inputController(*(int *)(param_1 + 0xa4),0), iVar2 != 0)) {
              InputController::get_ShootThumbCenterToScreen(&uStack_48,iVar2,0);
              uStack_5c = uStack_48;
              uStack_58 = uStack_44;
              uStack_54 = 0;
              UnityEngine.Vector2::op_Subtraction(&uStack_50,0,uStack_30,uStack_2c);
              iVar2 = UserStateUI::GetInstance(0,0);
              if (iVar2 != 0) {
                UserStateUI::SetShootJoyStickPos(iVar2,uStack_50,uStack_4c,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  iStack_134 = func_0x00e899f0();
  cVar1 = cRam0141e8c0;
  uStack_60 = 0x22fc07;
  ppiStack_d4 = &piStack_64;
  puStack_cc = auStack_150;
  iStack_d8 = _DAT_002300c0 + 0x22fc42;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (_DAT_002300c4 | 1) + 0x22fc5c;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_f4);
  if (cVar1 == '\0') {
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar3;
    uStack_f0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar3;
    cRam0141e8c0 = '\x01';
  }
  uStack_10c = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_104 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uStack_f0 = 0xffffffff;
  iVar2 = UserStateUI::GetInstance(0,0);
  if (iVar2 == 0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_f0 = 0xffffffff;
    iVar2 = UserStateUI::GetSkillList(iVar2,0);
    if (iVar2 != 0) {
      uStack_f0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_11c,iVar2,*(undefined4 *)PTR_DAT_0127edf8);
      uStack_10c = auStack_11c._0_8_;
      uStack_104 = auStack_11c._8_8_;
      puStack_138 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_13c = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        uStack_f0 = 0x22;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_10c,*puStack_138);
        if (iVar2 != 1) break;
        uStack_f0 = 0x23;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_10c,*puStack_13c);
        if (iVar2 == 0) {
          uStack_f0 = 1;
          func_0x00e899f0();
          iVar2 = extraout_r1;
        }
        fStack_140 = *(float *)(iStack_134 + 0xa4);
        uStack_f0 = 2;
        iStack_130 = iVar2;
        uVar3 = UserStateUI.SkillUI::get_SkillId(iVar2,0);
        fVar4 = fStack_140;
        if (fStack_140 == 0.0) {
          uStack_f0 = 3;
          func_0x00e899f0(3,uVar3);
          uVar3 = extraout_r1_00;
          fVar4 = extraout_r2;
        }
        uStack_f0 = 4;
        iVar2 = Player::IsPowerUpCoolDown(fVar4,uVar3,0);
        if (iVar2 == 0) {
          uStack_f0 = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_130,0,0);
          fStack_140 = *(float *)(iStack_134 + 0xa4);
          uStack_f0 = 0xc;
          uVar3 = UserStateUI.SkillUI::get_SkillId(iStack_130,0);
          fVar4 = fStack_140;
          if (fStack_140 == 0.0) {
            uStack_f0 = 0xd;
            func_0x00e899f0(0xd,uVar3);
            uVar3 = extraout_r1_01;
            fVar4 = (float)extraout_r2_00;
          }
          uStack_f0 = 0xe;
          fVar4 = (float)Player::GetPowerTimer(fVar4,uVar3,0);
          if (fVar4 == 0.0) {
            uStack_f0 = 0xf;
            func_0x00e899f0();
            fVar4 = extraout_r1_02;
          }
          uStack_f0 = 0x10;
          fStack_140 = fVar4;
          iVar2 = Timer::Ready(fVar4,0);
          if (iVar2 == 0) {
            uStack_f0 = 0x11;
            UserStateUI.SkillUI::set_IsUse(iStack_130,1,0);
            uStack_f0 = 0x12;
            fVar5 = (float)Timer::GetTimeSpan(fStack_140,0);
            fVar4 = fStack_140;
            uStack_f0 = 0x13;
            fStack_140 = fVar5;
            fVar4 = (float)Timer::GetInterval(fVar4,0);
            uStack_f0 = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime(iStack_130,fStack_140 / fVar4,0);
            uStack_f0 = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown(iStack_130,0,0);
          }
          else {
            iStack_144 = *(int *)(iStack_134 + 0xa4);
            uStack_f0 = 0x16;
            uVar3 = UserStateUI.SkillUI::get_SkillId(iStack_130,0);
            iVar2 = iStack_144;
            if (iStack_144 == 0) {
              uStack_f0 = 0x17;
              func_0x00e899f0(0x17,uVar3);
              uVar3 = extraout_r1_03;
              iVar2 = extraout_r2_01;
            }
            uStack_f0 = 0x18;
            iVar2 = Player::GetPowerCDTimer(iVar2,uVar3,0);
            if (iVar2 == 0) {
              uStack_f0 = 0x19;
              func_0x00e899f0();
              iVar2 = extraout_r1_04;
            }
            uStack_f0 = 0x1a;
            iStack_144 = iVar2;
            iVar2 = Timer::Ready(iVar2,0);
            if (iVar2 == 0) {
              uStack_f0 = 0x1b;
              UserStateUI.SkillUI::set_IsUse(iStack_130,0,0);
              uStack_f0 = 0x1c;
              uStack_148 = Timer::GetTimeSpan(iStack_144,0);
              uStack_f0 = 0x1d;
              uStack_14c = Timer::GetTimeSpan(fStack_140,0);
              uStack_f0 = 0x1e;
              fVar5 = (float)Timer::GetInterval(iStack_144,0);
              fVar4 = fStack_140;
              uStack_f0 = 0x1f;
              fStack_140 = fVar5;
              uVar3 = Timer::GetInterval(fVar4,0);
              uVar6 = FloatVectorSub(CONCAT44(fStack_140,fStack_140),CONCAT44(uVar3,uVar3),2,0x20);
              uStack_f0 = 0x20;
              uVar7 = FloatVectorSub(CONCAT44(uStack_148,uStack_148),CONCAT44(uStack_14c,uStack_14c)
                                     ,2,0x20);
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (iStack_130,(float)uVar7 / (float)uVar6,0);
              uStack_f0 = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown(iStack_130,1,0);
            }
          }
        }
        else {
          uStack_f0 = 5;
          iVar2 = UserStateUI.SkillUI::get_IsUse(iStack_130,0);
          if (iVar2 == 0) {
            uStack_f0 = 6;
            iVar2 = UserStateUI.SkillUI::get_IsCoolDown(iStack_130,0);
            if (iVar2 == 1) {
              uStack_f0 = 7;
              iVar2 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(iStack_130,0);
              if (iVar2 == 0) {
                uStack_f0 = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_130,1,0);
                uStack_f0 = 9;
                UserStateUI.SkillUI::set_IsCoolDown(iStack_130,0,0);
                uStack_f0 = 10;
                UserStateUI.SkillUI::set_IsUse(iStack_130,0,0);
              }
            }
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = 0xffffffff;
      uStack_12c = (undefined4)uStack_10c;
      uStack_128 = uStack_10c._4_4_;
      uStack_124 = (undefined4)uStack_104;
      uStack_120 = uStack_104._4_4_;
      uStack_f0 = 0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar2 != 0) {
        uStack_f0 = 0xffffffff;
        func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_f0 = 0xffffffff;
        (*(code *)*puStack_f8)(uStack_fc);
        __Unwind_SjLj_Unregister(auStack_f4);
        return;
      }
      goto LAB_002300ac;
    }
  }
  uStack_f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  uStack_f0 = unaff_r6;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__UpdateSkill (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22bc08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HUDBattle::UpdateSkill(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  float fStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [16];
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e8c0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iStack_78 = _DAT_002300c0 + 0x22fc42;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_002300c4 | 1) + 0x22fc5c;
  iStack_d4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3fb);
    *(undefined4 *)PTR_DAT_0127ed74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f5);
    *(undefined4 *)PTR_DAT_0127edf8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f6);
    *(undefined4 *)PTR_DAT_0127ed54 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001f7);
    *(undefined4 *)PTR_DAT_0127ed34 = uVar2;
    cRam0141e8c0 = '\x01';
  }
  uStack_ac = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_a4 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uStack_90 = 0xffffffff;
  iVar3 = UserStateUI::GetInstance(0,0);
  if (iVar3 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    iVar3 = UserStateUI::GetSkillList(iVar3,0);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_bc,iVar3,*(undefined4 *)PTR_DAT_0127edf8);
      uStack_ac = auStack_bc._0_8_;
      uStack_a4 = auStack_bc._8_8_;
      puStack_d8 = (undefined4 *)PTR_DAT_0127ed34;
      puStack_dc = (undefined4 *)PTR_DAT_0127ed54;
      while( true ) {
        uStack_90 = 0x22;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ac,*puStack_d8);
        if (iVar3 != 1) break;
        uStack_90 = 0x23;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_ac,*puStack_dc);
        if (iVar3 == 0) {
          uStack_90 = 1;
          func_0x00e899f0();
          iVar3 = extraout_r1;
        }
        fStack_e0 = *(float *)(iStack_d4 + 0xa4);
        uStack_90 = 2;
        iStack_d0 = iVar3;
        uVar2 = UserStateUI.SkillUI::get_SkillId(iVar3,0);
        fVar4 = fStack_e0;
        if (fStack_e0 == 0.0) {
          uStack_90 = 3;
          func_0x00e899f0(3,uVar2);
          uVar2 = extraout_r1_00;
          fVar4 = extraout_r2;
        }
        uStack_90 = 4;
        iVar3 = Player::IsPowerUpCoolDown(fVar4,uVar2,0);
        if (iVar3 == 0) {
          uStack_90 = 0xb;
          UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_d0,0,0);
          fStack_e0 = *(float *)(iStack_d4 + 0xa4);
          uStack_90 = 0xc;
          uVar2 = UserStateUI.SkillUI::get_SkillId(iStack_d0,0);
          fVar4 = fStack_e0;
          if (fStack_e0 == 0.0) {
            uStack_90 = 0xd;
            func_0x00e899f0(0xd,uVar2);
            uVar2 = extraout_r1_01;
            fVar4 = (float)extraout_r2_00;
          }
          uStack_90 = 0xe;
          fVar4 = (float)Player::GetPowerTimer(fVar4,uVar2,0);
          if (fVar4 == 0.0) {
            uStack_90 = 0xf;
            func_0x00e899f0();
            fVar4 = extraout_r1_02;
          }
          uStack_90 = 0x10;
          fStack_e0 = fVar4;
          iVar3 = Timer::Ready(fVar4,0);
          if (iVar3 == 0) {
            uStack_90 = 0x11;
            UserStateUI.SkillUI::set_IsUse(iStack_d0,1,0);
            uStack_90 = 0x12;
            fVar5 = (float)Timer::GetTimeSpan(fStack_e0,0);
            fVar4 = fStack_e0;
            uStack_90 = 0x13;
            fStack_e0 = fVar5;
            fVar4 = (float)Timer::GetInterval(fVar4,0);
            uStack_90 = 0x14;
            UserStateUI.SkillUI::set_PercentOfUsingTime(iStack_d0,fStack_e0 / fVar4,0);
            uStack_90 = 0x15;
            UserStateUI.SkillUI::set_IsCoolDown(iStack_d0,0,0);
          }
          else {
            iStack_e4 = *(int *)(iStack_d4 + 0xa4);
            uStack_90 = 0x16;
            uVar2 = UserStateUI.SkillUI::get_SkillId(iStack_d0,0);
            iVar3 = iStack_e4;
            if (iStack_e4 == 0) {
              uStack_90 = 0x17;
              func_0x00e899f0(0x17,uVar2);
              uVar2 = extraout_r1_03;
              iVar3 = extraout_r2_01;
            }
            uStack_90 = 0x18;
            iVar3 = Player::GetPowerCDTimer(iVar3,uVar2,0);
            if (iVar3 == 0) {
              uStack_90 = 0x19;
              func_0x00e899f0();
              iVar3 = extraout_r1_04;
            }
            uStack_90 = 0x1a;
            iStack_e4 = iVar3;
            iVar3 = Timer::Ready(iVar3,0);
            if (iVar3 == 0) {
              uStack_90 = 0x1b;
              UserStateUI.SkillUI::set_IsUse(iStack_d0,0,0);
              uStack_90 = 0x1c;
              uStack_e8 = Timer::GetTimeSpan(iStack_e4,0);
              uStack_90 = 0x1d;
              uStack_ec = Timer::GetTimeSpan(fStack_e0,0);
              uStack_90 = 0x1e;
              fVar5 = (float)Timer::GetInterval(iStack_e4,0);
              fVar4 = fStack_e0;
              uStack_90 = 0x1f;
              fStack_e0 = fVar5;
              uVar2 = Timer::GetInterval(fVar4,0);
              uVar6 = FloatVectorSub(CONCAT44(fStack_e0,fStack_e0),CONCAT44(uVar2,uVar2),2,0x20);
              uStack_90 = 0x20;
              uVar7 = FloatVectorSub(CONCAT44(uStack_e8,uStack_e8),CONCAT44(uStack_ec,uStack_ec),2,
                                     0x20);
              UserStateUI.SkillUI::set_PercentOfCoolDownTime
                        (iStack_d0,(float)uVar7 / (float)uVar6,0);
              uStack_90 = 0x21;
              UserStateUI.SkillUI::set_IsCoolDown(iStack_d0,1,0);
            }
          }
        }
        else {
          uStack_90 = 5;
          iVar3 = UserStateUI.SkillUI::get_IsUse(iStack_d0,0);
          if (iVar3 == 0) {
            uStack_90 = 6;
            iVar3 = UserStateUI.SkillUI::get_IsCoolDown(iStack_d0,0);
            if (iVar3 == 1) {
              uStack_90 = 7;
              iVar3 = UserStateUI.SkillUI::get_IsJustCoolDownFinish(iStack_d0,0);
              if (iVar3 == 0) {
                uStack_90 = 8;
                UserStateUI.SkillUI::set_IsJustCoolDownFinish(iStack_d0,1,0);
                uStack_90 = 9;
                UserStateUI.SkillUI::set_IsCoolDown(iStack_d0,0,0);
                uStack_90 = 10;
                UserStateUI.SkillUI::set_IsUse(iStack_d0,0,0);
              }
            }
          }
        }
      }
      unaff_r8 = 0;
      unaff_r6 = 0xffffffff;
      uStack_cc = (undefined4)uStack_ac;
      uStack_c8 = uStack_ac._4_4_;
      uStack_c4 = (undefined4)uStack_a4;
      uStack_c0 = uStack_a4._4_4_;
      uStack_90 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed74);
      if (iVar3 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      goto LAB_002300ac;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_002300ac:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void HUDBattle__OnTouch (HUDBattle_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x22c0c8

int HUDBattle::OnTouch(int param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined8 uVar12;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  int iStack_8c;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_c0;
  iStack_78 = iRam00230830 + 0x230104;
  puVar11 = (undefined *)(uint)bRam0141e8b4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00230834 | 1) + 0x23011e;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar11 == (undefined *)0x0) {
    puVar11 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3ef);
    *(undefined4 *)PTR_DAT_0127edc4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x516);
    *(undefined4 *)PTR_DAT_0127f230 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x517);
    *(undefined4 *)PTR_DAT_0127f234 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x518);
    bRam0141e8b4 = 1;
    *(undefined4 *)PTR_DAT_0127f238 = uVar3;
  }
  puStack_90 = (undefined *)0xffffffff;
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f230,0);
  if (param_2 == 0) {
LAB_0023079c:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
    if ((undefined *)(iStack_a4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_a4 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      puVar11 = (undefined *)0x0;
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a4 + -0xc),&uStack_9c);
      }
    }
    puStack_90 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume(iStack_8c);
    param_2 = iStack_8c;
    goto code_r0x00230818;
  }
  puStack_90 = (undefined *)0xffffffff;
  uVar3 = GameUITouchEvent::get_EventID(param_2,0);
  switch(uVar3) {
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    param_2 = -1;
    puStack_90 = (undefined *)0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar5 = GameApp::GetGameMode(iVar5,0);
      if (iVar5 != 0) {
        param_2 = -1;
        puStack_90 = (undefined *)0xffffffff;
        iVar5 = GameMode::IsSingle(iVar5,0);
        if (iVar5 == 1) {
          puStack_90 = (undefined *)0xffffffff;
          iVar5 = AudioManager::GetInstance(0,0);
          puVar2 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            puStack_90 = (undefined *)0xffffffff;
            func_0x00e97f1c();
          }
          param_2 = 0;
          if (iVar5 != 0) {
            puVar11 = (undefined *)0x0;
            puStack_90 = (undefined *)0xffffffff;
            AudioManager::PlaySound(iVar5,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc),0);
            if (*(int *)(param_1 + 0xac) != 0) {
              puStack_90 = (undefined *)0xffffffff;
              uStack_c0 = 0;
              uStack_bc = 0;
              UIStateManager::FrGoToPhase(*(int *)(param_1 + 0xac),0xe,0,1);
              goto LAB_002306ce;
            }
            goto LAB_0023079c;
          }
        }
        else if (*(int *)(param_1 + 0xb4) != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127edc4);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_98)(uStack_9c);
          goto LAB_002306ce;
        }
      }
      goto code_r0x00230818;
    }
    goto code_r0x00230828;
  case 2:
    puStack_90 = (undefined *)0xffffffff;
    iVar5 = AudioManager::GetInstance(0,0);
    puVar11 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (iVar5 == 0) goto code_r0x00230818;
    iVar8 = *(int *)puVar11;
    puVar11 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    AudioManager::PlaySound(iVar5,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18),0);
    puStack_90 = (undefined *)0xffffffff;
    piVar7 = (int *)GameUITouchEvent::get_ArgObject(param_2,0);
    param_2 = 0;
    if (piVar7 != (int *)0x0) {
      if (*(int *)(*piVar7 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        puStack_90 = (undefined *)0xffffffff;
        piStack_b4 = piVar7;
        iStack_b0 = param_1;
        func_0x00e89e94(&iStack_a8);
        puStack_90 = (undefined *)0x1;
        func_0x00e89b0c(iStack_a8);
        puStack_90 = (undefined *)0x2;
        func_0x00e89944();
        param_1 = iStack_b0;
        piVar7 = piStack_b4;
        if ((undefined *)(iStack_a8 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar6 = (int *)(iStack_a8 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          puVar11 = (undefined *)0x0;
          if (iVar5 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a8 + -0xc),&uStack_9c);
          }
        }
      }
      puStack_90 = (undefined *)0xffffffff;
      piVar7 = (int *)func_0x00e91bd4(piVar7);
      param_2 = *piVar7;
      if (-1 < param_2) {
        if (*(int *)(param_1 + 0xa4) == 0) goto code_r0x00230818;
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_9c,0xf);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_98)(uStack_9c,param_2);
      }
      puStack_90 = (undefined *)0xffffffff;
      ResetWeaponAim(param_1);
LAB_002306ce:
      iVar5 = __Unwind_SjLj_Unregister(auStack_94);
      return iVar5;
    }
    break;
  case 3:
    param_2 = -1;
    puStack_90 = (undefined *)0xffffffff;
    iVar5 = UserStateUI::GetInstance(0,0);
    if (iVar5 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      UserStateUI::PopItemList(iVar5,0,0);
      goto LAB_002306ce;
    }
    goto code_r0x00230828;
  case 4:
    puVar11 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    piVar7 = (int *)GameUITouchEvent::get_ArgObject(param_2,0);
    if (piVar7 != (int *)0x0) {
      if (*(int *)(*piVar7 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        puStack_90 = (undefined *)0xffffffff;
        piStack_b4 = piVar7;
        iStack_b0 = param_1;
        func_0x00e89e94(&iStack_a4);
        puStack_90 = (undefined *)0x3;
        func_0x00e89b0c(iStack_a4);
        puStack_90 = (undefined *)0x4;
        func_0x00e89944();
        param_1 = iStack_b0;
        piVar7 = piStack_b4;
        if ((undefined *)(iStack_a4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar6 = (int *)(iStack_a4 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a4 + -0xc),&uStack_9c);
          }
        }
      }
      puStack_90 = (undefined *)0xffffffff;
      puVar4 = (uint *)func_0x00e91bd4(piVar7);
      uVar9 = *puVar4;
      puStack_90 = (undefined *)0xffffffff;
      param_2 = AudioManager::GetInstance(0,0);
      puVar11 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      if (param_2 == 0) goto code_r0x00230818;
      iVar5 = *(int *)puVar11;
      puVar11 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      AudioManager::PlaySound(param_2,**(undefined4 **)(iVar5 + 0x50),0);
      if (*(int *)(param_1 + 0xa4) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        iVar5 = Player::UseItem(*(int *)(param_1 + 0xa4),uVar9 & 0xff,0);
        if (iVar5 == 1) {
          puStack_90 = (undefined *)0xffffffff;
          ResetItem(param_1);
        }
        goto LAB_002306ce;
      }
    }
    break;
  case 5:
    puStack_90 = (undefined *)0xffffffff;
    iVar5 = AudioManager::GetInstance(0,0);
    puVar11 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (iVar5 != 0) {
      iVar8 = *(int *)puVar11;
      puVar11 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      AudioManager::PlaySound(iVar5,**(undefined4 **)(iVar8 + 0x50),0);
      puStack_90 = (undefined *)0xffffffff;
      piVar7 = (int *)GameUITouchEvent::get_ArgObject(param_2,0);
      param_2 = 0;
      if (piVar7 == (int *)0x0) break;
      puVar10 = (undefined4 *)PTR_DAT_0127c318;
      if (*(int *)(*piVar7 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
        puStack_b8 = (undefined4 *)PTR_DAT_0127c318;
        puStack_90 = (undefined *)0xffffffff;
        piStack_b4 = piVar7;
        iStack_b0 = param_1;
        func_0x00e89e94(&iStack_a0);
        puStack_90 = (undefined *)0x5;
        func_0x00e89b0c(iStack_a0);
        puStack_90 = (undefined *)0x6;
        func_0x00e89944();
        param_1 = iStack_b0;
        piVar7 = piStack_b4;
        puVar10 = puStack_b8;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar6 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),&uStack_9c);
          }
        }
      }
      puVar11 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      piVar7 = (int *)func_0x00e91bd4(piVar7);
      param_2 = *piVar7;
      puStack_90 = (undefined *)0xffffffff;
      iStack_ac = param_2;
      uVar3 = func_0x00e91990(*puVar10,&iStack_ac);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puStack_90 = (undefined *)0xffffffff;
      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f234,uVar3,0);
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Debug::Log(0,uVar3,0);
      if (*(int *)(param_1 + 0xa4) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        iVar5 = Player::IsPowerUpCoolDown(*(int *)(param_1 + 0xa4),param_2,0);
        if (iVar5 != 1) goto LAB_002306ce;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f238,0);
        if (*(int *)(param_1 + 0xa4) != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d5c(&uStack_9c,8);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_98)(uStack_9c,1,param_2);
          goto LAB_002306ce;
        }
      }
    }
    goto code_r0x00230818;
  case 6:
    if (*(int *)(param_1 + 0xa0) != 0) {
      puStack_90 = (undefined *)0xffffffff;
      StateWaitVSRebirth::DoRebirth(*(int *)(param_1 + 0xa0),0);
      goto LAB_002306ce;
    }
code_r0x00230818:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
    break;
  default:
    goto LAB_002306ce;
  }
  puStack_90 = puVar11;
  func_0x00e899f0();
code_r0x00230828:
  puStack_90 = (undefined *)param_2;
  uVar12 = func_0x00e899f0();
  if (cRam0141e8cc == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12 << 4);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e8cc = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_002308e2:
    iVar5 = func_0x00e899f0();
    GameUI::OnShow(iVar5,0);
    if (*(int *)(iVar5 + 0x38) != 0) {
      UnityEngine.GameObject::SetActive(*(int *)(iVar5 + 0x38),1,0);
      *(undefined1 *)(iVar5 + 0x31) = 0;
      if ((*(int *)(iVar5 + 0xa4) != 0) &&
         (iVar5 = Player::get_InputController(*(int *)(iVar5 + 0xa4),0), iVar5 != 0)) {
        *(undefined1 *)(iVar5 + 0xa1) = 0;
        return iVar5;
      }
    }
    iVar5 = func_0x00e899f0();
    GameUI::OnHide(iVar5,0);
    iVar5 = *(int *)(iVar5 + 0x38);
    if (iVar5 == 0) {
      iVar5 = func_0x00e899f0();
    }
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*pcRam01423e94)(iVar5,0);
    return iVar5;
  }
  iVar8 = 0;
  iVar5 = GameApp::GetGameWorld(iVar5,0);
  if (iVar5 != 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameWorld(iVar5,0), iVar5 == 0)) goto LAB_002308e2;
    iVar5 = GameWorld::GetPlayer(iVar5,0);
    iVar8 = 0;
    if (iVar5 != 0) {
      iVar8 = 1;
    }
  }
  return iVar8;
}



// bool HUDBattle__IsCanInit (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c838

int HUDBattle::IsCanInit(void)

{
  int iVar1;
  int iVar2;
  
  if (cRam0141e8cc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e8cc = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (iVar1 == 0) {
LAB_002308e2:
    iVar1 = func_0x00e899f0();
    GameUI::OnShow(iVar1,0);
    if (*(int *)(iVar1 + 0x38) != 0) {
      UnityEngine.GameObject::SetActive(*(int *)(iVar1 + 0x38),1,0);
      *(undefined1 *)(iVar1 + 0x31) = 0;
      if ((*(int *)(iVar1 + 0xa4) != 0) &&
         (iVar1 = Player::get_InputController(*(int *)(iVar1 + 0xa4),0), iVar1 != 0)) {
        *(undefined1 *)(iVar1 + 0xa1) = 0;
        return iVar1;
      }
    }
    iVar1 = func_0x00e899f0();
    GameUI::OnHide(iVar1,0);
    iVar1 = *(int *)(iVar1 + 0x38);
    if (iVar1 == 0) {
      iVar1 = func_0x00e899f0();
    }
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pcRam01423e94)(iVar1,0);
    return iVar1;
  }
  iVar2 = 0;
  iVar1 = GameApp::GetGameWorld(iVar1,0);
  if (iVar1 != 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar1 = GameApp::GetInstance(0,0);
    if ((iVar1 == 0) || (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 == 0)) goto LAB_002308e2;
    iVar1 = GameWorld::GetPlayer(iVar1,0);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}



// void HUDBattle__OnShow (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c8e8

void HUDBattle::OnShow(int param_1)

{
  int iVar1;
  
  GameUI::OnShow(param_1,0);
  if (*(int *)(param_1 + 0x38) != 0) {
    UnityEngine.GameObject::SetActive(*(int *)(param_1 + 0x38),1,0);
    *(undefined1 *)(param_1 + 0x31) = 0;
    if ((*(int *)(param_1 + 0xa4) != 0) &&
       (iVar1 = Player::get_InputController(*(int *)(param_1 + 0xa4),0), iVar1 != 0)) {
      *(undefined1 *)(iVar1 + 0xa1) = 0;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  GameUI::OnHide(iVar1,0);
  iVar1 = *(int *)(iVar1 + 0x38);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(iVar1,0);
  return;
}



// void HUDBattle__OnHide (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c928

void HUDBattle::OnHide(int param_1)

{
  int iVar1;
  
  GameUI::OnHide(param_1,0);
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(iVar1,0);
  return;
}



// void HUDBattle__OnUIDestroy (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22c94c

void HUDBattle::OnUIDestroy(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined8 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  GameUI::OnUIDestroy(param_1,0);
  iVar2 = UserStateUI::GetInstance(0,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (cRam0141ea3c == '\0') {
    uVar3 = func_0x00e8e7f8(0x427,0);
    *(undefined4 *)PTR_DAT_0127f2a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x428);
    *(undefined4 *)PTR_DAT_0127f524 = uVar3;
    uVar3 = func_0x00e8e7f8(0x277);
    *(undefined4 *)PTR_DAT_0127df98 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x543);
    *(undefined4 *)PTR_DAT_0127f644 = uVar3;
    cRam0141ea3c = '\x01';
  }
  UnityEngine.Vector2::get_zero(&uStack_24,0,0);
  *(undefined4 *)(iVar2 + 8) = uStack_24;
  *(undefined4 *)(iVar2 + 0xc) = uStack_20;
  UnityEngine.Vector2::get_zero(&uStack_2c,0,0);
  *(undefined4 *)(iVar2 + 0x14) = uStack_28;
  *(undefined4 *)(iVar2 + 0x10) = uStack_2c;
  puVar1 = PTR_DAT_0127f2a4;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x84) = 0;
  *(undefined1 *)(iVar2 + 0x5c) = 0;
  *(undefined4 *)(iVar2 + 0x60) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined1 *)(iVar2 + 0x3e) = 0;
  *(undefined2 *)(iVar2 + 0x3c) = 0;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  EmptyWaitVSRebirth::_ctor(uVar3,0);
  *(undefined4 *)(iVar2 + 0x70) = uVar3;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  *(undefined4 *)(iVar2 + 0x88) = 0;
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f524);
  System.Object::_ctor(iVar4,0);
  *(undefined4 *)(iVar4 + 8) = 1;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  puVar1 = PTR_DAT_0127df98;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined1 *)(iVar4 + 0x1c) = 1;
  *(int *)(iVar2 + 0x74) = iVar4;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  VSBattleInformation::_ctor(uVar3,0);
  *(undefined4 *)(iVar2 + 0x78) = uVar3;
  if (*(int *)(iVar2 + 0x30) != 0) {
    func_0x00e97d5c(&uStack_1c,0x17);
    (*(code *)*puStack_18)(uStack_1c);
    if (*(int *)(iVar2 + 0x44) != 0) {
      func_0x00e97d5c(&uStack_1c,0x17);
      (*(code *)*puStack_18)(uStack_1c);
      if (*(int *)(iVar2 + 0x54) != 0) {
        func_0x00e97d5c(&uStack_1c,0x17);
        (*(code *)*puStack_18)(uStack_1c);
        if (*(int *)(iVar2 + 0x58) != 0) {
          func_0x00e97d5c(&uStack_1c,0x17);
          (*(code *)*puStack_18)(uStack_1c);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = GameApp::GetInstance(0,0);
          if (iVar2 != 0) {
            iVar2 = GameApp::GetGameWorld(iVar2,0);
            if ((iVar2 != 0) && (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 != 0)) {
              iVar2 = Player::get_InputController(iVar2,0);
              if (iVar2 == 0) goto LAB_0023e144;
              InputController::set_BlockCamera(iVar2,0,0);
            }
            UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f644,0);
            return;
          }
        }
      }
    }
  }
LAB_0023e144:
  uVar5 = func_0x00e899f0();
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)((int)uVar5 + 0xc) = extraout_r2;
  return;
}



