// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SatanMachine__CheckWhirlingAttackHit (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12f7c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::CheckWhirlingAttackHit(SatanMachine *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  char cVar1;
  bool bVar2;
  short enemyID;
  undefined4 uVar3;
  int iVar4;
  SatanMachine *pSVar5;
  Lobby *__this_02;
  GameApp *pGVar6;
  GameMode *pGVar7;
  undefined *puVar8;
  UnityEngine_Transform *method_00;
  NetworkManager *__this_03;
  UnityEngine_Collider *pUVar9;
  GameWorld *__this_04;
  void *method_01;
  Player *__this_05;
  UnityEngine_Collider *pUVar10;
  int iVar11;
  EnemyBoss *__this_06;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyState **ppEVar12;
  UnityEngine_Collider *__this_07;
  UnityEngine_Collider *extraout_r1;
  UnityEngine_Collider *extraout_r1_00;
  Player *extraout_r1_01;
  UnityEngine_Collider *extraout_r1_02;
  void *method_02;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int attackDamage;
  int extraout_r2_04;
  void *method_03;
  SatanMachine *pSVar13;
  uint unaff_r8;
  void *pvVar14;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  float knockSpeed;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_02;
  undefined1 auVar15 [12];
  undefined8 extraout_var_03;
  undefined1 auVar16 [12];
  undefined8 uVar17;
  undefined1 auStackY_200 [16];
  undefined1 in_stack_fffffe20 [12];
  undefined4 *puVar18;
  UnityEngine_Bounds UStack_1b4;
  UnityEngine_Bounds UStack_19c;
  longlong lStack_184;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  undefined1 ***pppuStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  undefined1 **ppuStack_bc;
  undefined4 uStack_b8;
  undefined4 in_stack_ffffff5c;
  undefined8 in_stack_ffffff60;
  float in_stack_ffffff68;
  void *in_stack_ffffff6c;
  uint uStack_90;
  UnityEngine_Bounds UStack_8c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined8 uStack_64;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  SatanMachine *pSStack_50;
  SatanMachine *pSStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  void *pvStack_2c;
  void *pvStack_28;
  undefined1 auStack_24 [4];
  
  if (cRam0141d378 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    in_q0._4_8_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d378 = '\x01';
    in_r2 = extraout_r2;
  }
  puVar8 = PTR_DAT_0127cac4;
  pSVar13 = (SatanMachine *)__this->state;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_8_ = extraout_var_00;
    iVar4 = *(int *)puVar8;
    in_r2 = extraout_r2_00;
  }
  pSVar5 = *(SatanMachine **)(*(int *)(iVar4 + 0x50) + 0x14);
  if (pSVar13 == pSVar5) goto LAB_001338ca;
  if (__this->player != (Player *)0x0) {
    pSVar13 = (SatanMachine *)Player::get_State(__this->player,(void *)0x0);
    puVar8 = PTR_DAT_0127cc68;
    knockSpeed = in_q0._0_4_;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    in_r2 = extraout_r2_01;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      knockSpeed = (float)func_0x00e97f1c();
      iVar4 = *(int *)puVar8;
      in_r2 = extraout_r2_02;
    }
    pSVar5 = *(SatanMachine **)(*(int *)(iVar4 + 0x50) + 0x14);
    if (pSVar13 == pSVar5) {
LAB_001338ca:
      bVar2 = CheckHitRemotePlayer(pSVar5,__this->whirlingAttackCollider,in_r2);
      unaff_r8 = (uint)bVar2;
    }
    else {
      bVar2 = CheckHit(__this,__this->whirlingAttackCollider,__this->whirlDamage,knockSpeed,
                       (void *)__this->whirlKnockSpeed);
      pSVar5 = (SatanMachine *)0x0;
      in_r2 = extraout_r2_03;
      if (!bVar2) goto LAB_001338ca;
      unaff_r8 = 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 != (Lobby *)0x0) {
      bVar2 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 == (GameApp *)0x0) ||
           (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
        goto LAB_00133a30;
        bVar2 = GameMode::IsSingle(pGVar7,(void *)0x0);
        if (!bVar2) goto LAB_00133a26;
      }
      pSVar13 = (SatanMachine *)PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
        bVar2 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
        if ((bVar2 & unaff_r8) != 1) {
LAB_00133a26:
          return SUB41(unaff_r8,0);
        }
        unaff_r11 = 0;
        puVar8 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this,(void *)0x0);
        Enemy::ChangeTargetPlayer((Enemy *)__this,(int)puVar8,(void *)0x0);
        enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
        unaff_r10 = (int)enemyID;
        method_00 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
        if (method_00 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_2c,method_00);
          __this = (SatanMachine *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          pos.y = (float)(int)extraout_var_01;
          pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          pos.x = extraout_s0_00;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)__this,enemyID,0x62,pos,(int)pvStack_2c,pvStack_28);
          if (((*(byte *)(*(int *)pSVar13 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar6 != (GameApp *)0x0) &&
             (__this_03 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
             __this_03 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_03,__this,(void *)0x0);
            goto LAB_00133a26;
          }
        }
      }
    }
  }
LAB_00133a30:
  pSVar5 = (SatanMachine *)func_0x00e899f0();
  auVar15._4_8_ = extraout_var_02;
  auVar15._0_4_ = extraout_s0_01;
  uStack_40 = 0x133a35;
  fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_68 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_74 = 0.0;
  uStack_64._0_4_ = 0.0;
  uStack_64._4_4_ = 0.0;
  uStack_5c = unaff_r8;
  iStack_58 = unaff_r10;
  uStack_54 = unaff_r11;
  pSStack_50 = __this;
  pSStack_4c = pSVar13;
  puStack_48 = puVar8;
  puStack_44 = auStack_24 + 0x1c;
  if (__this_07 != (UnityEngine_Collider *)0x0) {
    UnityEngine.Collider::get_bounds(&UStack_8c,__this_07,(void *)0x0);
    fStack_74 = UStack_8c.m_Center.x;
    fStack_70 = UStack_8c.m_Center.y;
    fStack_6c = UStack_8c.m_Center.z;
    fStack_68 = UStack_8c.m_Extents.x;
    uStack_64._0_4_ = UStack_8c.m_Extents.y;
    uStack_64._4_4_ = UStack_8c.m_Extents.z;
    if ((pSVar5->player != (Player *)0x0) &&
       (pUVar9 = Player::GetCollider(pSVar5->player,(void *)0x0),
       pUVar9 != (UnityEngine_Collider *)0x0)) {
      UnityEngine.Collider::get_bounds
                ((UnityEngine_Bounds *)(auStack_24 + -0x80),pUVar9,(void *)0x0);
      __this_00.m_Extents.z = (float)in_stack_ffffff6c;
      __this_00.m_Extents.y = in_stack_ffffff68;
      __this_00.m_Center.y = (float)in_stack_ffffff5c;
      __this_00.m_Center.x = (float)&fStack_74;
      __this_00.m_Center.z = (float)(int)in_stack_ffffff60;
      __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff60 >> 0x20);
      bounds_00.m_Center.y = 0.0;
      bounds_00.m_Center.x = (float)uStack_90;
      bounds_00.m_Center.z = (float)in_stack_ffffff5c;
      bounds_00.m_Extents.x = (float)(int)in_stack_ffffff60;
      bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff60 >> 0x20);
      bounds_00.m_Extents.z = in_stack_ffffff68;
      bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,in_stack_ffffff6c);
      if (!bVar2) {
        return false;
      }
      if (pSVar5->player != (Player *)0x0) {
        Player::OnHit(pSVar5->player,attackDamage,(void *)0x0);
        CheckKnocked(pSVar5,auVar15._0_4_,method_03);
        return true;
      }
    }
  }
  func_0x00e899f0();
  cVar1 = cRam0141d37c;
  uStack_b8 = 0x133acf;
  pppuStack_134 = &ppuStack_bc;
  puStack_12c = auStackY_200 + 0x10;
  puStack_13c = PTR____gxx_personality_sj0_0127c070;
  puStack_138 = &UNK_01259edc;
  puStack_130 = &UNK_00133d23;
  ppuStack_bc = &puStack_44;
  __Unwind_SjLj_Register(auStack_154);
  if (cVar1 == '\0') {
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_150 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d37c = '\x01';
  }
  uStack_168 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_164 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_160 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  lStack_184 = (ulonglong)uStack_168 << 0x20;
  fStack_178 = fStack_160;
  fStack_17c = fStack_164;
  fStack_170 = 0.0;
  fStack_174 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_150 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_150 = 0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pvVar14 = method_03;
  if (pGVar6 != (GameApp *)0x0) {
    uStack_150 = 0xffffffff;
    __this_04 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (__this_04 == (GameWorld *)0x0) goto LAB_00133dec;
    uStack_150 = 0xffffffff;
    method_01 = GameWorld::GetRemotePlayers(__this_04,(void *)0x0);
    if (method_01 != (void *)0x0) {
      uStack_150 = 0xffffffff;
      pUVar9 = extraout_r1;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_16c,method_01);
      puVar8 = PTR_DAT_0127cae0;
      puVar18 = (undefined4 *)PTR_DAT_0127cacc;
      do {
        uStack_150 = 8;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,(void *)*puVar18);
        if (!bVar2) {
          iVar4 = 0x67;
          bVar2 = false;
          goto LAB_00133d5a;
        }
        uStack_150 = 9;
        __this_05 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_16c,*(void **)puVar8);
        pUVar10 = pUVar9;
        if (pUVar9 == (UnityEngine_Collider *)0x0) {
          uStack_150 = 1;
          func_0x00e899f0();
          pUVar9 = extraout_r1_00;
        }
        uStack_150 = 2;
        UnityEngine.Collider::get_bounds(&UStack_19c,pUVar9,(void *)0x0);
        lStack_184._0_4_ = UStack_19c.m_Center.x;
        lStack_184._4_4_ = UStack_19c.m_Center.y;
        fStack_17c = UStack_19c.m_Center.z;
        fStack_178 = UStack_19c.m_Extents.x;
        fStack_174 = UStack_19c.m_Extents.y;
        fStack_170 = UStack_19c.m_Extents.z;
        pUVar9 = pUVar10;
        if (__this_05 == (Player *)0x0) {
          uStack_150 = 3;
          func_0x00e899f0();
          __this_05 = extraout_r1_01;
          pUVar9 = pUVar10;
        }
        uStack_150 = 4;
        pUVar10 = Player::GetCollider(__this_05,(void *)0x0);
        if (pUVar10 == (UnityEngine_Collider *)0x0) {
          uStack_150 = 5;
          func_0x00e899f0();
          pUVar10 = extraout_r1_02;
        }
        uStack_150 = 6;
        UnityEngine.Collider::get_bounds(&UStack_1b4,pUVar10,(void *)0x0);
        uStack_150 = 7;
        __this_01.m_Extents.z = UStack_1b4.m_Extents.y;
        __this_01.m_Extents.y = UStack_1b4.m_Extents.x;
        __this_01.m_Center.y = UStack_1b4.m_Center.x;
        __this_01.m_Center.x = (float)&lStack_184;
        __this_01.m_Center.z = UStack_1b4.m_Center.y;
        __this_01.m_Extents.x = UStack_1b4.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_1b4.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffe20._0_4_;
        bounds.m_Extents.x = (float)in_stack_fffffe20._4_4_;
        bounds.m_Extents.y = (float)in_stack_fffffe20._8_4_;
        bounds.m_Extents.z = (float)puVar18;
        bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds,pUVar9);
      } while (!bVar2);
      bVar2 = true;
      iVar4 = 0x69;
LAB_00133d5a:
      pvVar14 = (void *)0x0;
      uStack_150 = 0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar11 != 0) {
        uStack_150 = 0xffffffff;
        func_0x00e97d9c(&uStack_15c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_150 = 0xffffffff;
        (*(code *)*puStack_158)(uStack_15c);
        if ((iVar4 == 0x67) || (iVar4 != 0x69)) {
          bVar2 = false;
        }
        __Unwind_SjLj_Unregister(auStack_154);
        return bVar2;
      }
    }
  }
  uStack_150 = 0xffffffff;
  func_0x00e899f0();
LAB_00133dec:
  uStack_150 = 0xffffffff;
  func_0x00e899f0();
  uStack_150 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_150 = 0xffffffff;
  uVar17 = func_0x001220cc(pvVar14);
  __this_06 = (EnemyBoss *)uVar17;
  *(undefined4 *)(extraout_r2_04 + 0x3c) = 0xffffffff;
  if (cRam0141d384 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3,(int)((ulonglong)uVar17 >> 0x20),(int)__this_06 << 8);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d384 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar16._0_4_ = __this_06->lastCatchingTime;
  auVar16._4_8_ = extraout_var_03;
  uVar17 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2,0x20);
  EnemyBoss::get_MaxCatchingTime(__this_06,method_02);
  if ((float)uVar17 <= extraout_r0_00) {
    ppEVar12 = &__this_06->state;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_06->lastCatchingTime = extraout_r0_01;
    puVar8 = PTR_DAT_0127cac4;
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar8;
    }
    ppEVar12 = (EnemyState **)(*(int *)(iVar4 + 0x50) + 4);
  }
  return SUB41(*ppEVar12,0);
}
