// EnemyAttackState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyAttackState___ctor (EnemyAttackState_o* __this, const MethodInfo* method);
// RVA 0x13de10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAttackState::_ctor(EnemyAttackState *__this,void *method)

{
  return;
}



// void EnemyAttackState__NextState (EnemyAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13de18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAttackState::NextState
               (EnemyAttackState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  UnityEngine_Vector3 worldPosition;
  undefined8 uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  Player *pPVar5;
  UnityEngine_Transform *pUVar6;
  Lobby *__this_00;
  GameApp *pGVar7;
  GameMode *__this_01;
  GameWorld *pGVar8;
  LocalPlayer *__this_02;
  void *method_00;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int extraout_r1;
  undefined *puVar9;
  uint uVar10;
  undefined2 uVar11;
  code *unaff_r6;
  uint unaff_r8;
  undefined4 extraout_s0;
  float fVar12;
  float extraout_s0_00;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 auStack_100 [2];
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [20];
  uint uStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Enemy *pEStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_100;
  puVar9 = (undefined *)0x141d52c;
  uVar10 = (uint)bRam0141d52c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259f24;
  puStack_70 = &UNK_00142307;
  pEStack_a0 = enemy;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d52c = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b8 = (void *)0x0;
  if (pEStack_a0 == (Enemy *)0x0) goto LAB_001424f2;
  puStack_90 = (undefined *)0xffffffff;
  iVar4 = Enemy::get_HP(pEStack_a0,(void *)0x0);
  if (iVar4 < 1) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x1f,pEStack_a0);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    puVar9 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x14);
LAB_001424a2:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0xd,pEStack_a0);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8,uVar3);
LAB_001424bc:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  puStack_90 = (undefined *)0xffffffff;
  bVar2 = Enemy::CouldMakeNextAttack(pEStack_a0,(void *)0x0);
  if (bVar2) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x15,pEStack_a0);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0xf,pEStack_a0);
    puStack_90 = (undefined *)0xffffffff;
    iVar4 = (*(code *)*puStack_a4)(uStack_a8);
    puVar9 = PTR_DAT_0127c980;
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar10 = 0xffffffff;
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x68);
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d5c(&uStack_a8,6,pEStack_a0);
      unaff_r6 = (code *)*puStack_a4;
      puStack_90 = (undefined *)0xffffffff;
      (*unaff_r6)(uStack_a8,uVar3,2);
    }
  }
  puVar9 = (undefined *)0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e97d5c(&uStack_a8,0xe,pEStack_a0);
  puStack_90 = (undefined *)0xffffffff;
  (*(code *)*puStack_a4)(uStack_a8);
  puStack_90 = (undefined *)0xffffffff;
  pPVar5 = Enemy::GetTargetPlayer(pEStack_a0,(void *)0x0);
  if (pPVar5 == (Player *)0x0) {
    unaff_r8 = 1;
LAB_0014211a:
    uVar11 = SUB42(unaff_r6,0);
    bStack_9c = (byte)unaff_r8;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar9 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) goto LAB_001424fc;
    puStack_90 = (undefined *)0xffffffff;
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar9 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) goto LAB_001424fc;
      puStack_90 = (undefined *)0xffffffff;
      __this_01 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (__this_01 == (GameMode *)0x0) goto LAB_001424f2;
      puStack_90 = (undefined *)0xffffffff;
      bVar2 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar2) goto LAB_001424bc;
    }
    puVar9 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar10 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00142502;
    puStack_90 = (undefined *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) goto LAB_001424f2;
    uVar10 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    __this_02 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
    if (__this_02 == (LocalPlayer *)0x0) goto LAB_00142502;
    puStack_90 = (undefined *)0xffffffff;
    uVar10 = 0;
    bVar2 = Player::InPlayingState((Player *)__this_02,(void *)0x0);
    bStack_98 = ~bVar2 & 1;
    if (bVar2) {
LAB_0014239e:
      puStack_90 = (undefined *)0xffffffff;
      Enemy::get_SqrDistanceFromPlayer(pEStack_a0,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      Enemy::get_AttackRange(pEStack_a0,(void *)0x0);
      puStack_90 = (undefined *)0xffffffff;
      Enemy::get_AttackRange(pEStack_a0,(void *)0x0);
      puVar9 = PTR_DAT_0127c980;
      uVar1 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                              CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
      if ((float)uVar1 <= extraout_r0) {
        fVar12 = extraout_r0;
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          fVar12 = (float)func_0x00e97f1c(extraout_r0,extraout_r0,(float)uVar1,
                                          (int)((ulonglong)uVar1 >> 0x20));
        }
        puStack_90 = (undefined *)0xffffffff;
        bVar2 = Enemy::AnimationPlayed
                          (pEStack_a0,*(System_String **)(*(int *)(*(int *)puVar9 + 0x50) + 0x58),
                           fVar12,(void *)0x3f800000);
        if (!bVar2) {
          fVar12 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            puStack_90 = (undefined *)0xffffffff;
            fVar12 = (float)func_0x00e97f1c();
          }
          puStack_90 = (undefined *)0xffffffff;
          bVar2 = Enemy::AnimationPlayed
                            (pEStack_a0,*(System_String **)(*(int *)(*(int *)puVar9 + 0x50) + 0x68),
                             fVar12,(void *)0x3dcccccd);
          if ((((bStack_9c | uVar10) & 1) != 0) && (!bVar2)) goto LAB_001424bc;
        }
      }
      else if (((bStack_9c | uVar10) & 1) != 0) goto LAB_001424bc;
      puVar9 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 8);
      goto LAB_001424a2;
    }
    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar9 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 != (GameApp *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
      if (pGVar8 == (GameWorld *)0x0) goto LAB_001424f2;
      puVar9 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      method_00 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (method_00 != (void *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_e0,method_00);
        pvStack_b8 = pvStack_e0;
        uStack_b4 = uStack_dc;
        uStack_b0 = uStack_d8;
        uStack_ac = uStack_d4;
        puStack_f8 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_f4 = (undefined4 *)PTR_DAT_0127cae0;
        do {
          puStack_90 = (undefined *)0x3;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&pvStack_b8,(void *)*puStack_f8);
          uVar10 = (uint)bStack_98;
          if (!bVar2) goto LAB_00142340;
          puStack_90 = (undefined *)0x4;
          pPVar5 = (Player *)
                   System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&pvStack_b8,(void *)*puStack_f4);
          if (pPVar5 == (Player *)0x0) {
            puStack_90 = (undefined *)0x1;
            pPVar5 = (Player *)func_0x00e899f0();
          }
          puStack_90 = (undefined *)0x2;
          bVar2 = Player::InPlayingState(pPVar5,(void *)0x0);
        } while (!bVar2);
        uVar10 = 0;
LAB_00142340:
        unaff_r8 = 0;
        puVar9 = (undefined *)0xffffffff;
        pvStack_f0 = pvStack_b8;
        uStack_ec = uStack_b4;
        uStack_e8 = uStack_b0;
        uStack_e4 = uStack_ac;
        puStack_90 = (undefined *)0xffffffff;
        iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar4 != 0) {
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
    pPVar5 = Enemy::GetTargetPlayer(pEStack_a0,(void *)0x0);
    if (pPVar5 != (Player *)0x0) {
      puVar9 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      bVar2 = Player::InPlayingState(pPVar5,(void *)0x0);
      unaff_r8 = (uint)bVar2;
      puStack_90 = (undefined *)0xffffffff;
      pPVar5 = Enemy::GetTargetPlayer(pEStack_a0,(void *)0x0);
      if (pPVar5 == (Player *)0x0) goto LAB_001424fc;
      puStack_90 = (undefined *)0xffffffff;
      pUVar6 = Player::GetTransform(pPVar5,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        puVar9 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d0 + 0xc),pUVar6);
        puStack_90 = (undefined *)0xffffffff;
        pUVar6 = Enemy::GetTransform(pEStack_a0,(void *)0x0);
        uVar10 = uStack_bc;
        unaff_r6 = (code *)auStack_d0._12_4_;
        if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_001424fc;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_d0,pUVar6);
        puStack_90 = (undefined *)0xffffffff;
        pUVar6 = Enemy::GetTransform(pEStack_a0,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          puStack_90 = (undefined *)0xffffffff;
          auStack_100[0] = 0;
          worldPosition.y = (float)extraout_s1;
          worldPosition.x = (float)extraout_s0;
          worldPosition.z = extraout_s2;
          UnityEngine.Transform::LookAt(pUVar6,worldPosition,(void *)auStack_d0._12_4_);
          goto LAB_0014211a;
        }
      }
    }
LAB_001424f2:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
LAB_001424fc:
  uVar11 = SUB42(unaff_r6,0);
  puStack_90 = puVar9;
  func_0x00e899f0();
LAB_00142502:
  puStack_90 = (undefined *)uVar10;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x001220cc(unaff_r8);
  puStack_90 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  *(undefined2 *)(extraout_r1 + 6) = uVar11;
  return;
}



