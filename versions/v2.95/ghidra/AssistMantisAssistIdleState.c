// AssistMantisAssistIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AssistMantisAssistIdleState___ctor (AssistMantisAssistIdleState_o* __this, const MethodInfo* method);
// RVA 0x1369ac

void AssistMantisAssistIdleState::_ctor(void)

{
  return;
}



// void AssistMantisAssistIdleState__NextState (AssistMantisAssistIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1369bc

undefined4 AssistMantisAssistIdleState::NextState(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [4];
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
  puStack_6c = auStack_d0;
  puVar3 = (undefined *)0x141d458;
  iStack_78 = iRam0013ae38 + 0x13a9fa;
  uVar4 = (uint)bRam0141d458;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0013ae3c | 1) + 0x13aa0a;
  piStack_9c = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141d458 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  if (piStack_9c == (int *)0x0) {
LAB_0013ae0a:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = Enemy::get_HP(piStack_9c,0);
    puVar3 = PTR_DAT_0127c980;
    if (iVar2 < 1) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x1f,piStack_9c);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      puVar3 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar1 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x14);
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0xd,piStack_9c);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4,uVar1);
      goto LAB_0013add6;
    }
    iVar2 = *(int *)PTR_DAT_0127c980;
    if ((*(byte *)(iVar2 + 0xad) & 1) != 0) {
      if (*(int *)(iVar2 + 0x60) == 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar2 = *(int *)puVar3;
    }
    uVar4 = 0xffffffff;
    uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x68);
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,6,piStack_9c);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4,uVar1,2);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_0013ae0a;
    uVar4 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) goto LAB_0013ae1a;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameWorld::GetPlayer(iVar2,0);
    if (iVar2 == 0) goto LAB_0013ae0a;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = Player::InPlayingState(iVar2,0);
    bStack_98 = ~(byte)iVar2 & 1;
    if (iVar2 != 0) {
LAB_0013ad9c:
      uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
      if ((uVar4 <= *(byte *)(*piStack_9c + 0xa8)) &&
         (*(int *)(*(int *)(*piStack_9c + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d674)) {
        puStack_90 = (undefined *)0xffffffff;
        AssistMantis::OnAssistIdle(piStack_9c,0);
      }
LAB_0013add6:
      uVar1 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar1;
    }
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar3 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = GameApp::GetGameWorld(iVar2,0);
      if (iVar2 == 0) goto LAB_0013ae0a;
      puVar3 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
      if (iVar2 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_b4,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
        puStack_cc = (undefined4 *)PTR_DAT_0127cacc;
        puStack_c8 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          puStack_90 = (undefined *)0x3;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*puStack_cc);
          uVar4 = (uint)bStack_98;
          if (iVar2 != 1) goto LAB_0013ad40;
          puStack_90 = (undefined *)0x4;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b4,*puStack_c8);
          if (iVar2 == 0) {
            puStack_90 = (undefined *)0x1;
            iVar2 = func_0x00e899f0();
          }
          puStack_90 = (undefined *)0x2;
          iVar2 = Player::InPlayingState(iVar2,0);
        } while (iVar2 == 0);
        uVar4 = 0;
LAB_0013ad40:
        unaff_r8 = 0;
        puVar3 = (undefined *)0xffffffff;
        uStack_c4 = uStack_b4;
        uStack_c0 = uStack_b0;
        uStack_bc = uStack_ac;
        uStack_b8 = uStack_a8;
        puStack_90 = (undefined *)0xffffffff;
        iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar2 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          if (uVar4 != 0) goto LAB_0013add6;
          goto LAB_0013ad9c;
        }
      }
    }
  }
  puStack_90 = puVar3;
  func_0x00e899f0();
LAB_0013ae1a:
  puStack_90 = (undefined *)uVar4;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x001220cc(unaff_r8);
  puStack_90 = (undefined *)0xffffffff;
  uVar1 = __Unwind_SjLj_Resume();
  return uVar1;
}



