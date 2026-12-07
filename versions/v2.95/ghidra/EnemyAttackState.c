// EnemyAttackState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyAttackState___ctor (EnemyAttackState_o* __this, const MethodInfo* method);
// RVA 0x13de10

void EnemyAttackState::_ctor(void)

{
  return;
}



// void EnemyAttackState__NextState (EnemyAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13de18

int EnemyAttackState::NextState(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined *puVar5;
  uint uVar6;
  undefined2 uVar7;
  code *unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined4 auStack_100 [2];
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  code *apcStack_c4 [2];
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  byte bStack_9c;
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
  puStack_6c = (undefined1 *)auStack_100;
  puVar5 = (undefined *)0x141d52c;
  iStack_78 = iRam00142520 + 0x141e56;
  uVar6 = (uint)bRam0141d52c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00142524 | 1) + 0x141e66;
  iStack_a0 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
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
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141d52c = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (iStack_a0 == 0) goto LAB_001424f2;
  puStack_90 = (undefined *)0xffffffff;
  iVar2 = Enemy::get_HP(iStack_a0,0);
  if (iVar2 < 1) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x1f,iStack_a0);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    puVar5 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar1 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
LAB_001424a2:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0xd,iStack_a0);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8,uVar1);
LAB_001424bc:
    iVar2 = __Unwind_SjLj_Unregister(auStack_94);
    return iVar2;
  }
  puStack_90 = (undefined *)0xffffffff;
  iVar2 = Enemy::CouldMakeNextAttack(iStack_a0,0);
  if (iVar2 == 1) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x15,iStack_a0);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0xf,iStack_a0);
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = (*(code *)*puStack_a4)(uStack_a8);
    puVar5 = PTR_DAT_0127c980;
    if (iVar2 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar6 = 0xffffffff;
      uVar1 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x68);
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a8,6,iStack_a0);
      unaff_r6 = (code *)*puStack_a4;
      puStack_90 = (undefined *)0xffffffff;
      (*unaff_r6)(uStack_a8,uVar1,2);
    }
  }
  puVar5 = (undefined *)0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e97d5c(&uStack_a8,0xe,iStack_a0);
  puStack_90 = (undefined *)0xffffffff;
  (*(code *)*puStack_a4)(uStack_a8);
  puStack_90 = (undefined *)0xffffffff;
  iVar2 = Enemy::GetTargetPlayer(iStack_a0,0);
  if (iVar2 == 0) {
    unaff_r8 = 1;
LAB_0014211a:
    uVar7 = SUB42(unaff_r6,0);
    bStack_9c = (byte)unaff_r8;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar5 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = Lobby::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_001424fc;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = Lobby::get_IsMasterPlayer(iVar2,0);
    if (iVar2 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar5 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = GameApp::GetInstance(0,0);
      if (iVar2 == 0) goto LAB_001424fc;
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = GameApp::GetGameMode(iVar2,0);
      if (iVar2 == 0) goto LAB_001424f2;
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = GameMode::IsSingle(iVar2,0);
      if (iVar2 != 1) goto LAB_001424bc;
    }
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar6 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_00142502;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) goto LAB_001424f2;
    uVar6 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameWorld::GetPlayer(iVar2,0);
    if (iVar2 == 0) goto LAB_00142502;
    puStack_90 = (undefined *)0xffffffff;
    uVar6 = 0;
    iVar2 = Player::InPlayingState(iVar2,0);
    bStack_98 = ~(byte)iVar2 & 1;
    if (iVar2 != 0) {
LAB_0014239e:
      puStack_90 = (undefined *)0xffffffff;
      fVar3 = (float)Enemy::get_SqrDistanceFromPlayer(iStack_a0,0);
      puStack_90 = (undefined *)0xffffffff;
      uVar1 = Enemy::get_AttackRange(iStack_a0,0);
      puStack_90 = (undefined *)0xffffffff;
      uVar4 = Enemy::get_AttackRange(iStack_a0,0);
      puVar5 = PTR_DAT_0127c980;
      uVar8 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar4),2,0x20);
      if ((float)uVar8 <= fVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0xffffffff;
        iVar2 = Enemy::AnimationPlayed
                          (iStack_a0,*(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x58),
                           0x3f800000,0);
        if (iVar2 == 0) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_90 = (undefined *)0xffffffff;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined *)0xffffffff;
          iVar2 = Enemy::AnimationPlayed
                            (iStack_a0,*(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x68),
                             0x3dcccccd,0);
          if ((((bStack_9c | uVar6) & 1) != 0) && (iVar2 != 1)) goto LAB_001424bc;
        }
      }
      else if (((bStack_9c | uVar6) & 1) != 0) goto LAB_001424bc;
      puVar5 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar1 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 8);
      goto LAB_001424a2;
    }
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar5 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = GameApp::GetGameWorld(iVar2,0);
      if (iVar2 == 0) goto LAB_001424f2;
      puVar5 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
      if (iVar2 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_e0,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
        uStack_b8 = uStack_e0;
        uStack_b4 = uStack_dc;
        uStack_b0 = uStack_d8;
        uStack_ac = uStack_d4;
        puStack_f8 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_f4 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          puStack_90 = (undefined *)0x3;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b8,*puStack_f8);
          uVar6 = (uint)bStack_98;
          if (iVar2 != 1) goto LAB_00142340;
          puStack_90 = (undefined *)0x4;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b8,*puStack_f4);
          if (iVar2 == 0) {
            puStack_90 = (undefined *)0x1;
            iVar2 = func_0x00e899f0();
          }
          puStack_90 = (undefined *)0x2;
          iVar2 = Player::InPlayingState(iVar2,0);
        } while (iVar2 == 0);
        uVar6 = 0;
LAB_00142340:
        unaff_r8 = 0;
        puVar5 = (undefined *)0xffffffff;
        uStack_f0 = uStack_b8;
        uStack_ec = uStack_b4;
        uStack_e8 = uStack_b0;
        uStack_e4 = uStack_ac;
        puStack_90 = (undefined *)0xffffffff;
        iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar2 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          puStack_90 = (undefined *)0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          goto LAB_0014239e;
        }
      }
    }
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = Enemy::GetTargetPlayer(iStack_a0,0);
    if (iVar2 != 0) {
      puVar5 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      unaff_r8 = Player::InPlayingState(iVar2,0);
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = Enemy::GetTargetPlayer(iStack_a0,0);
      if (iVar2 == 0) goto LAB_001424fc;
      puStack_90 = (undefined *)0xffffffff;
      iVar2 = Player::GetTransform(iVar2,0);
      if (iVar2 != 0) {
        puVar5 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_position(apcStack_c4,iVar2,0);
        puStack_90 = (undefined *)0xffffffff;
        iVar2 = Enemy::GetTransform(iStack_a0,0);
        uVar6 = uStack_bc;
        unaff_r6 = apcStack_c4[0];
        if (iVar2 == 0) goto LAB_001424fc;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_position(auStack_d0,iVar2,0);
        puStack_90 = (undefined *)0xffffffff;
        iVar2 = Enemy::GetTransform(iStack_a0,0);
        if (iVar2 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          auStack_100[0] = 0;
          UnityEngine.Transform::LookAt(iVar2,apcStack_c4[0],uStack_cc,uStack_bc);
          goto LAB_0014211a;
        }
      }
    }
LAB_001424f2:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
LAB_001424fc:
  uVar7 = SUB42(unaff_r6,0);
  puStack_90 = puVar5;
  func_0x00e899f0();
LAB_00142502:
  puStack_90 = (undefined *)uVar6;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x001220cc(unaff_r8);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  *(undefined2 *)(extraout_r1 + 6) = uVar7;
  return (int)puVar5 << 0x12;
}



