// AssistMantisWatchIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AssistMantisWatchIdleState___ctor (AssistMantisWatchIdleState_o* __this, const MethodInfo* method);
// RVA 0x137c04

void AssistMantisWatchIdleState::_ctor(void)

{
  return;
}



// void AssistMantisWatchIdleState__NextState (AssistMantisWatchIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x137c0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AssistMantisWatchIdleState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  uint extraout_r3;
  undefined *puVar4;
  uint uVar5;
  code *unaff_r6;
  undefined4 unaff_r8;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int *piStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  puVar4 = (undefined *)0x141d478;
  iStack_78 = iRam0013c088 + 0x13bc4a;
  uVar5 = (uint)bRam0141d478;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0013c08c | 1) + 0x13bc5a;
  piStack_9c = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d478 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  if (piStack_9c == (int *)0x0) {
LAB_0013c05a:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = Enemy::get_HP(piStack_9c,0);
    puVar4 = PTR_DAT_0127c980;
    if (iVar3 < 1) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x1f,piStack_9c);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      puVar4 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14);
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0xd,piStack_9c);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4,uVar2);
      goto LAB_0013c026;
    }
    iVar3 = *(int *)PTR_DAT_0127c980;
    if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
      if (*(int *)(iVar3 + 0x60) == 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar3 = *(int *)puVar4;
    }
    uVar5 = 0xffffffff;
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68);
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,6,piStack_9c);
    unaff_r6 = (code *)*puStack_a0;
    puStack_90 = (undefined *)0xffffffff;
    (*unaff_r6)(uStack_a4,uVar2,2);
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_0013c05a;
    uVar5 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) goto LAB_0013c06a;
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = GameWorld::GetPlayer(iVar3,0);
    if (iVar3 == 0) goto LAB_0013c05a;
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = Player::InPlayingState(iVar3,0);
    bStack_98 = ~(byte)iVar3 & 1;
    if (iVar3 != 0) {
LAB_0013bfec:
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
      if ((uVar5 <= *(byte *)(*piStack_9c + 0xa8)) &&
         (*(int *)(*(int *)(*piStack_9c + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d674)) {
        puStack_90 = (undefined *)0xffffffff;
        AssistMantis::OnWatchIdle(piStack_9c,0);
      }
LAB_0013c026:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar4 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = GameApp::GetGameWorld(iVar3,0);
      if (iVar3 == 0) goto LAB_0013c05a;
      puVar4 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
      if (iVar3 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_b4,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
        puStack_cc = (undefined4 *)PTR_DAT_0127cacc;
        puStack_c8 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          puStack_90 = (undefined *)0x3;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*puStack_cc);
          uVar5 = (uint)bStack_98;
          if (iVar3 != 1) goto LAB_0013bf90;
          puStack_90 = (undefined *)0x4;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b4,*puStack_c8);
          if (iVar3 == 0) {
            puStack_90 = (undefined *)0x1;
            iVar3 = func_0x00e899f0();
          }
          puStack_90 = (undefined *)0x2;
          iVar3 = Player::InPlayingState(iVar3,0);
        } while (iVar3 == 0);
        uVar5 = 0;
LAB_0013bf90:
        unaff_r8 = 0;
        puVar4 = (undefined *)0xffffffff;
        uStack_c4 = uStack_b4;
        uStack_c0 = uStack_b0;
        uStack_bc = uStack_ac;
        uStack_b8 = uStack_a8;
        puStack_90 = (undefined *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar3 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          if (uVar5 != 0) goto LAB_0013c026;
          goto LAB_0013bfec;
        }
      }
    }
  }
  puStack_90 = puVar4;
  func_0x00e899f0();
LAB_0013c06a:
  puStack_90 = (undefined *)uVar5;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x001220cc(unaff_r8);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  puVar1 = PTR_DAT_0127c980;
  uVar5 = (uint)*(byte *)(*(int *)unaff_r6 + 0xa8);
  if ((uVar5 <= extraout_r3) &&
     (*(int *)(*(int *)(extraout_r1 + 0x58) + uVar5 * 4 + -4) == *(int *)unaff_r6)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe8);
    func_0x00e97d5c(&uStack_d0,6,puVar4);
    (*(code *)*puStack_cc)(uStack_d0,uVar2,8);
    Mantis::FlyUp(puVar4);
    iVar3 = Enemy::AnimationPlayed
                      (puVar4,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe8),0x3f800000,0);
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_d0,0xd,puVar4);
      (*(code *)*puStack_cc)(uStack_d0,uVar2);
      uVar2 = UnityEngine.Time::get_time(0,0);
      *(undefined4 *)(puVar4 + 0x2a0) = uVar2;
    }
  }
  return;
}



