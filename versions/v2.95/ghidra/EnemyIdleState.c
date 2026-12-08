// EnemyIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyIdleState___ctor (EnemyIdleState_o* __this, const MethodInfo* method);
// RVA 0x13e528

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyIdleState::_ctor(EnemyIdleState *__this,void *method)

{
  return;
}



// void EnemyIdleState__NextState (EnemyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13e530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyIdleState::NextState
               (EnemyIdleState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  float extraout_r0;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  LocalPlayer *__this_00;
  void *method_00;
  Player *__this_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  code *pcVar10;
  byte bVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  int iStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [20];
  int iStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Enemy *pEStack_a0;
  float fStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  pcVar10 = (code *)(auStack_68 + 0x28);
  puStack_6c = (undefined1 *)&iStack_120;
  uVar12 = 0x141d530;
  uVar13 = (uint)bRam0141d530;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259f38;
  puStack_70 = &UNK_00142887;
  pEStack_a0 = enemy;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d530 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_c0 = 0;
  pvStack_c4 = (void *)0x0;
  uStack_bc = 0;
  if (pEStack_a0 == (Enemy *)0x0) {
LAB_001429f8:
    pcStack_90 = (code *)0xffffffff;
    func_0x00e899f0();
    goto LAB_00142a02;
  }
  pcStack_90 = (code *)0xffffffff;
  iVar6 = Enemy::get_HP(pEStack_a0,(void *)0x0);
  puVar3 = PTR_DAT_0127c980;
  if (iVar6 < 1) {
    pcStack_90 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x1f,pEStack_a0);
    pcStack_90 = (code *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    puVar3 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x14);
    pcStack_90 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0xd,pEStack_a0);
    pcStack_90 = (code *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8,uVar12);
    goto LAB_001429c4;
  }
  iVar6 = *(int *)PTR_DAT_0127c980;
  if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
    if (*(int *)(iVar6 + 0x60) == 0) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = *(int *)puVar3;
  }
  uVar13 = 0xffffffff;
  uVar12 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x68);
  pcStack_90 = (code *)0xffffffff;
  func_0x00e97d5c(&uStack_a8,6,pEStack_a0);
  pcVar10 = (code *)*puStack_a4;
  pcStack_90 = (code *)0xffffffff;
  (*pcVar10)(uStack_a8,uVar12,2);
  pcStack_90 = (code *)0xffffffff;
  pUVar7 = Enemy::GetTransform(pEStack_a0,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00142a0e;
  pcStack_90 = (code *)0xffffffff;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_dc + 0xc),pUVar7);
  if (method == (void *)0x0) goto LAB_001429f8;
  uVar12 = 0xffffffff;
  pcStack_90 = (code *)0xffffffff;
  pUVar7 = Player::GetTransform(method,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
LAB_00142a02:
    pcStack_90 = (code *)uVar12;
    func_0x00e899f0();
  }
  else {
    pcStack_90 = (code *)0xffffffff;
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_dc,pUVar7);
    pcStack_90 = (code *)0xffffffff;
    iStack_120 = iStack_c8;
    pvStack_11c = (void *)auStack_dc._0_4_;
    pvStack_118 = (void *)auStack_dc._4_4_;
    uStack_114 = auStack_dc._8_4_;
    uStack_110 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&pvStack_e8,UVar1,b,(void *)0x0);
    uStack_bc = uStack_e0;
    pvStack_c4 = pvStack_e8;
    uStack_c0 = uStack_e4;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&pvStack_c4);
    pcVar10 = (code *)PTR_DAT_0127cb14;
    fStack_9c = extraout_r0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar12 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar13 = auStack_dc._8_4_;
    if (pGVar8 == (GameApp *)0x0) goto LAB_00142a02;
    pcStack_90 = (code *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) goto LAB_001429f8;
    uVar12 = 0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    __this_00 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
    if (__this_00 == (LocalPlayer *)0x0) goto LAB_00142a02;
    pcStack_90 = (code *)0xffffffff;
    bVar4 = Player::InPlayingState((Player *)__this_00,(void *)0x0);
    bStack_98 = ~bVar4 & 1;
    if (bVar4) {
LAB_0014297a:
      pcStack_90 = (code *)0xffffffff;
      Enemy::get_DetectionRange(pEStack_a0,(void *)0x0);
      pcStack_90 = (code *)0xffffffff;
      Enemy::get_DetectionRange(pEStack_a0,(void *)0x0);
      uVar2 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                              CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
      if (fStack_9c < (float)uVar2) {
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x14,pEStack_a0);
        pcStack_90 = (code *)0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
      }
LAB_001429c4:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    if (((*(byte *)(*(int *)pcVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)pcVar10 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    pcVar10 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 != (GameApp *)0x0) {
      pcStack_90 = (code *)0xffffffff;
      pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
      if (pGVar9 == (GameWorld *)0x0) goto LAB_001429f8;
      pcVar10 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      method_00 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
      if (method_00 != (void *)0x0) {
        pcStack_90 = (code *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,method_00);
        puStack_100 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_fc = (undefined4 *)PTR_DAT_0127cae0;
        do {
          pcStack_90 = (code *)0x3;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b8,(void *)*puStack_100);
          bVar11 = bStack_98;
          if (!bVar4) goto LAB_0014291e;
          pcStack_90 = (code *)0x4;
          __this_01 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b8,(void *)*puStack_fc);
          if (__this_01 == (Player *)0x0) {
            pcStack_90 = (code *)0x1;
            __this_01 = (Player *)func_0x00e899f0();
          }
          pcStack_90 = (code *)0x2;
          bVar4 = Player::InPlayingState(__this_01,(void *)0x0);
        } while (!bVar4);
        bVar11 = 0;
LAB_0014291e:
        method = (void *)0x0;
        pcVar10 = (code *)0xffffffff;
        uStack_f8 = uStack_b8;
        uStack_f4 = uStack_b4;
        uStack_f0 = uStack_b0;
        uStack_ec = uStack_ac;
        pcStack_90 = (code *)0xffffffff;
        iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar6 != 0) {
          pcStack_90 = (code *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          pcStack_90 = (code *)0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          if (bVar11 != 0) goto LAB_001429c4;
          goto LAB_0014297a;
        }
      }
    }
  }
  pcStack_90 = pcVar10;
  func_0x00e899f0();
LAB_00142a0e:
  pcStack_90 = (code *)uVar13;
  func_0x00e899f0();
  pcStack_90 = (code *)0xffffffff;
  func_0x001220cc(method);
  pcStack_90 = (code *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



