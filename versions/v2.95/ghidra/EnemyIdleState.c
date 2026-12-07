// EnemyIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyIdleState___ctor (EnemyIdleState_o* __this, const MethodInfo* method);
// RVA 0x13e528

void EnemyIdleState::_ctor(void)

{
  return;
}



// void EnemyIdleState__NextState (EnemyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13e530

undefined4 EnemyIdleState::NextState(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  float fStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  pcVar4 = (code *)(auStack_68 + 0x28);
  puStack_6c = (undefined1 *)&uStack_120;
  uVar6 = 0x141d530;
  iStack_78 = iRam00142a2c + 0x142572;
  uVar7 = (uint)bRam0141d530;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00142a30 | 1) + 0x142580;
  iStack_a0 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    pcStack_90 = (code *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d530 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_bc = 0;
  if (iStack_a0 == 0) {
LAB_001429f8:
    pcStack_90 = (code *)0xffffffff;
    func_0x00e899f0();
    goto LAB_00142a02;
  }
  pcStack_90 = (code *)0xffffffff;
  iVar3 = Enemy::get_HP(iStack_a0,0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar3 < 1) {
    pcStack_90 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x1f,iStack_a0);
    pcStack_90 = (code *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    pcStack_90 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0xd,iStack_a0);
    pcStack_90 = (code *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8,uVar6);
    goto LAB_001429c4;
  }
  iVar3 = *(int *)PTR_DAT_0127c980;
  if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
    if (*(int *)(iVar3 + 0x60) == 0) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar3 = *(int *)puVar1;
  }
  uVar7 = 0xffffffff;
  uVar6 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x68);
  pcStack_90 = (code *)0xffffffff;
  func_0x00e97d5c(&uStack_a8,6,iStack_a0);
  pcVar4 = (code *)*puStack_a4;
  pcStack_90 = (code *)0xffffffff;
  (*pcVar4)(uStack_a8,uVar6,2);
  pcStack_90 = (code *)0xffffffff;
  iVar3 = Enemy::GetTransform(iStack_a0,0);
  if (iVar3 == 0) goto LAB_00142a0e;
  pcStack_90 = (code *)0xffffffff;
  UnityEngine.Transform::get_position(&uStack_d0,iVar3,0);
  if (param_4 == 0) goto LAB_001429f8;
  uVar6 = 0xffffffff;
  pcStack_90 = (code *)0xffffffff;
  iVar3 = Player::GetTransform(param_4,0);
  if (iVar3 == 0) {
LAB_00142a02:
    pcStack_90 = (code *)uVar6;
    func_0x00e899f0();
  }
  else {
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position(&uStack_dc,iVar3,0);
    pcStack_90 = (code *)0xffffffff;
    uStack_120 = uStack_c8;
    uStack_11c = uStack_dc;
    uStack_118 = uStack_d8;
    uStack_114 = uStack_d4;
    uStack_110 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_e8,0,uStack_d0,uStack_cc);
    uStack_bc = uStack_e0;
    uStack_c4 = uStack_e8;
    uStack_c0 = uStack_e4;
    pcStack_90 = (code *)0xffffffff;
    fStack_9c = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_c4,0);
    pcVar4 = (code *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar6 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    uVar7 = uStack_d4;
    if (iVar3 == 0) goto LAB_00142a02;
    pcStack_90 = (code *)0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) goto LAB_001429f8;
    uVar6 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    iVar3 = GameWorld::GetPlayer(iVar3,0);
    if (iVar3 == 0) goto LAB_00142a02;
    pcStack_90 = (code *)0xffffffff;
    iVar3 = Player::InPlayingState(iVar3,0);
    bStack_98 = ~(byte)iVar3 & 1;
    if (iVar3 != 0) {
LAB_0014297a:
      pcStack_90 = (code *)0xffffffff;
      uVar6 = Enemy::get_DetectionRange(iStack_a0,0);
      pcStack_90 = (code *)0xffffffff;
      uVar2 = Enemy::get_DetectionRange(iStack_a0,0);
      uVar8 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(uVar2,uVar2),2,0x20);
      if (fStack_9c < (float)uVar8) {
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x14,iStack_a0);
        pcStack_90 = (code *)0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
      }
LAB_001429c4:
      uVar6 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar6;
    }
    if (((*(byte *)(*(int *)pcVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar4 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    pcVar4 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 != 0) {
      pcStack_90 = (code *)0xffffffff;
      iVar3 = GameApp::GetGameWorld(iVar3,0);
      if (iVar3 == 0) goto LAB_001429f8;
      pcVar4 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
      if (iVar3 != 0) {
        pcStack_90 = (code *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_b8,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
        puStack_100 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_fc = (undefined4 *)PTR_DAT_0127cae0;
        do {
          pcStack_90 = (code *)0x3;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b8,*puStack_100);
          bVar5 = bStack_98;
          if (iVar3 != 1) goto LAB_0014291e;
          pcStack_90 = (code *)0x4;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b8,*puStack_fc);
          if (iVar3 == 0) {
            pcStack_90 = (code *)0x1;
            iVar3 = func_0x00e899f0();
          }
          pcStack_90 = (code *)0x2;
          iVar3 = Player::InPlayingState(iVar3,0);
        } while (iVar3 == 0);
        bVar5 = 0;
LAB_0014291e:
        param_4 = 0;
        pcVar4 = (code *)0xffffffff;
        uStack_f8 = uStack_b8;
        uStack_f4 = uStack_b4;
        uStack_f0 = uStack_b0;
        uStack_ec = uStack_ac;
        pcStack_90 = (code *)0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar3 != 0) {
          pcStack_90 = (code *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          pcStack_90 = (code *)0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          if (bVar5 != 0) goto LAB_001429c4;
          goto LAB_0014297a;
        }
      }
    }
  }
  pcStack_90 = pcVar4;
  func_0x00e899f0();
LAB_00142a0e:
  pcStack_90 = (code *)uVar7;
  func_0x00e899f0();
  pcStack_90 = (code *)0xffffffff;
  func_0x001220cc(param_4);
  pcStack_90 = (code *)0xffffffff;
  uVar6 = __Unwind_SjLj_Resume();
  return uVar6;
}



