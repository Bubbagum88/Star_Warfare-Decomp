// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__CheckHit (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x1149e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CheckHit(Earthworm *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  Enemy *__this_03;
  undefined4 uVar4;
  Timer *pTVar5;
  int iVar6;
  Player *__this_04;
  UnityEngine_Collider *pUVar7;
  undefined4 *puVar8;
  void *method_00;
  int iVar9;
  EnemyState *pEVar10;
  UnityEngine_Bounds *unaff_r5;
  int iVar11;
  void *unaff_r8;
  Earthworm *unaff_r10;
  uint uVar12;
  uint unaff_r11;
  float speed;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float speed_00;
  float in_stack_fffffed0;
  undefined8 in_stack_fffffed4;
  void *in_stack_fffffedc;
  float fStack_120;
  float fStack_11c;
  UnityEngine_Bounds UStack_118;
  UnityEngine_Bounds UStack_100;
  UnityEngine_Bounds UStack_e8;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  void *pvStack_a0;
  Earthworm *pEStack_9c;
  uint uStack_98;
  Earthworm *pEStack_94;
  UnityEngine_Bounds *pUStack_90;
  float *pfStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 in_stack_ffffff90;
  float in_stack_ffffff98;
  float in_stack_ffffff9c;
  void *in_stack_ffffffa0;
  float fStack_5c;
  float fStack_58;
  UnityEngine_Bounds *pUStack_54;
  UnityEngine_Bounds UStack_50;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = 0.0;
  if (__this->firetimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->firetimer,(void *)0x0);
    if (!bVar2) {
      return;
    }
    unaff_r8 = __this->tailColliders;
    if (unaff_r8 != (void *)0x0) {
      iVar3 = (int)unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if ((int)*(uint *)((int)unaff_r8 + 0xc) <= (int)unaff_r11) {
          return;
        }
        if (*(uint *)((int)unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar7 = *(UnityEngine_Collider **)(iVar3 + unaff_r11 * 4);
        if (pUVar7 == (UnityEngine_Collider *)0x0) goto LAB_00118ac8;
        unaff_r5 = &UStack_50;
        UnityEngine.Collider::get_bounds(unaff_r5,pUVar7,(void *)0x0);
        fStack_38 = UStack_50.m_Center.x;
        fStack_34 = UStack_50.m_Center.y;
        fStack_30 = UStack_50.m_Center.z;
        fStack_2c = UStack_50.m_Extents.x;
        uStack_28._0_4_ = UStack_50.m_Extents.y;
        uStack_28._4_4_ = UStack_50.m_Extents.z;
        if ((__this->player == (Player *)0x0) ||
           (pUVar7 = Player::GetCollider(__this->player,(void *)0x0), unaff_r10 = __this,
           pUVar7 == (UnityEngine_Collider *)0x0)) goto LAB_00118ac8;
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)((int)register0x00000054 + -0x68),pUVar7,(void *)0x0);
        __this_00.m_Extents.x = (float)in_stack_ffffffa0;
        __this_00.m_Center.z = in_stack_ffffff9c;
        __this_00.m_Extents.z = fStack_58;
        __this_00.m_Extents.y = fStack_5c;
        __this_00.m_Center.y = in_stack_ffffff98;
        __this_00.m_Center.x = (float)&fStack_38;
        bounds_01.m_Center.y = 0.0;
        bounds_01.m_Center.x = (float)pUStack_54;
        bounds_01.m_Center.z = (float)in_stack_ffffff90;
        bounds_01.m_Extents.x = (float)iVar3;
        bounds_01.m_Extents.y = in_stack_ffffff98;
        bounds_01.m_Extents.z = in_stack_ffffff9c;
        bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_01,in_stack_ffffffa0);
        unaff_r5 = pUStack_54;
        if (bVar2) break;
        unaff_r11 = unaff_r11 + 1;
      }
      if (__this->player != (Player *)0x0) {
        Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
        Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->attackKnockSpeed);
        if (__this->firetimer != (Timer *)0x0) {
          Timer::Do(__this->firetimer,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00118ac8:
  __this_03 = (Enemy *)func_0x00e899f0();
  uStack_84 = 0x118acd;
  pvStack_a0 = unaff_r8;
  pEStack_9c = unaff_r10;
  uStack_98 = unaff_r11;
  pEStack_94 = __this;
  pUStack_90 = unaff_r5;
  pfStack_8c = &fStack_38;
  iStack_88 = (int)register0x00000054 + -8;
  if (cRam0141d0b0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    cRam0141d0b0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  fStack_cc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_b8 = 0.0;
  fStack_d0 = 0.0;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  uStack_a8._0_4_ = 0.0;
  uStack_a8._4_4_ = 0.0;
  uStack_c0._0_4_ = 0.0;
  uStack_c0._4_4_ = 0.0;
  pEVar10 = __this_03->state;
  fStack_b4 = fStack_cc;
  fStack_b0 = fStack_c8;
  fStack_ac = fStack_c4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (pEVar10 == *(EnemyState **)(*(int *)(iVar3 + 0x50) + 0x14)) {
    return;
  }
  pTVar5 = *(Timer **)((int)&__this_03[1].dir.z + 1);
  if (pTVar5 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar5,(void *)0x0);
    if (!bVar2) {
      return;
    }
    iVar3 = *(int *)((int)&__this_03[1].minRange + 1);
    if (iVar3 != 0) {
      iVar6 = iVar3 + 0x10;
      for (uVar12 = 0; puVar1 = PTR_DAT_0127d734, (int)uVar12 < (int)*(uint *)(iVar3 + 0xc);
          uVar12 = uVar12 + 1) {
        if (*(uint *)(iVar3 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar7 = *(UnityEngine_Collider **)(iVar6 + uVar12 * 4);
        if (pUVar7 == (UnityEngine_Collider *)0x0) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_e8,pUVar7,(void *)0x0);
        fStack_b8 = UStack_e8.m_Center.x;
        fStack_b4 = UStack_e8.m_Center.y;
        fStack_b0 = UStack_e8.m_Center.z;
        fStack_ac = UStack_e8.m_Extents.x;
        uStack_a8._0_4_ = UStack_e8.m_Extents.y;
        uStack_a8._4_4_ = UStack_e8.m_Extents.z;
        if ((__this_03->player == (Player *)0x0) ||
           (pUVar7 = Player::GetCollider(__this_03->player,(void *)0x0),
           pUVar7 == (UnityEngine_Collider *)0x0)) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_100,pUVar7,(void *)0x0);
        __this_02.m_Extents.z = UStack_100.m_Extents.y;
        __this_02.m_Extents.y = UStack_100.m_Extents.x;
        __this_02.m_Center.y = UStack_100.m_Center.x;
        __this_02.m_Center.x = (float)&fStack_b8;
        __this_02.m_Center.z = UStack_100.m_Center.y;
        __this_02.m_Extents.x = UStack_100.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_100.m_Extents.z;
        bounds.m_Center.z = (float)iVar6;
        bounds.m_Extents.x = in_stack_fffffed0;
        bounds.m_Extents.y = (float)in_stack_fffffed4;
        bounds.m_Extents.z = SUB84(in_stack_fffffed4,4);
        bVar2 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffedc);
        if (bVar2) goto LAB_00118cd6;
      }
      pEVar10 = __this_03->state;
      iVar3 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      if (pEVar10 == *(EnemyState **)(*(int *)(iVar3 + 0x50) + 0xc)) {
        return;
      }
      iVar3 = *(int *)((int)&__this_03[1].attackFrequency + 1);
      if (iVar3 != 0) {
        iVar6 = iVar3 + 0x10;
        uVar12 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar12) {
            return;
          }
          if (*(uint *)(iVar3 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar7 = *(UnityEngine_Collider **)(iVar6 + uVar12 * 4);
          if (pUVar7 == (UnityEngine_Collider *)0x0) break;
          UnityEngine.Collider::get_bounds(&UStack_118,pUVar7,(void *)0x0);
          fStack_d0 = UStack_118.m_Center.x;
          fStack_cc = UStack_118.m_Center.y;
          fStack_c8 = UStack_118.m_Center.z;
          fStack_c4 = UStack_118.m_Extents.x;
          uStack_c0._0_4_ = UStack_118.m_Extents.y;
          uStack_c0._4_4_ = UStack_118.m_Extents.z;
          if ((__this_03->player == (Player *)0x0) ||
             (pUVar7 = Player::GetCollider(__this_03->player,(void *)0x0),
             pUVar7 == (UnityEngine_Collider *)0x0)) break;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)((int)register0x00000054 + -0x130),pUVar7,(void *)0x0);
          __this_01.m_Extents.z = fStack_120;
          __this_01.m_Extents.y = (float)in_stack_fffffedc;
          __this_01.m_Center.y = in_stack_fffffed0;
          __this_01.m_Center.x = (float)&fStack_d0;
          __this_01.m_Center.z = (float)in_stack_fffffed4;
          __this_01.m_Extents.x = SUB84(in_stack_fffffed4,4);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = fStack_11c;
          bounds_00.m_Center.z = (float)iVar6;
          bounds_00.m_Extents.x = in_stack_fffffed0;
          bounds_00.m_Extents.y = (float)in_stack_fffffed4;
          bounds_00.m_Extents.z = SUB84(in_stack_fffffed4,4);
          bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_fffffedc);
          if (bVar2) goto LAB_00118cd6;
          uVar12 = uVar12 + 1;
        }
      }
    }
  }
LAB_00118dac:
  iVar3 = func_0x00e899f0();
  if (cRam0141d0b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    cRam0141d0b4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar11 = *(int *)(iVar3 + 0x94);
  iVar6 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  iVar9 = *(int *)(iVar6 + 0x50);
  if (iVar11 != *(int *)(iVar9 + 0x14)) {
    iVar11 = *(int *)(iVar3 + 0x94);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)(*(int *)puVar1 + 0x50);
    }
    puVar1 = PTR_DAT_0127d734;
    if (iVar11 != *(int *)(iVar9 + 4)) {
      iVar11 = *(int *)(iVar3 + 0x94);
      iVar6 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      iVar9 = *(int *)(iVar6 + 0x50);
      if (iVar11 != *(int *)(iVar9 + 0x20)) {
        iVar3 = *(int *)(iVar3 + 0x94);
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
          iVar9 = *(int *)(iVar6 + 0x50);
        }
        if (iVar3 != *(int *)(iVar9 + 0x28)) {
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          return;
        }
      }
    }
  }
  return;
LAB_00118cd6:
  puVar1 = PTR_DAT_0127d734;
  pEVar10 = __this_03->state;
  iVar3 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar8 = *(undefined4 **)(iVar3 + 0x50);
  if (pEVar10 == (EnemyState *)*puVar8) {
    if (__this_03->player == (Player *)0x0) goto LAB_00118dac;
    Player::OnHit(__this_03->player,__this_03->rushDamage,(void *)0x0);
    method_00 = *(void **)((int)&__this_03[1].localScale.y + 1);
    speed_00 = extraout_s0_00;
  }
  else {
    pEVar10 = __this_03->state;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      puVar8 = *(undefined4 **)(iVar3 + 0x50);
    }
    if (pEVar10 == (EnemyState *)puVar8[0xc]) {
      if (__this_03->player == (Player *)0x0) goto LAB_00118dac;
      Player::OnHit(__this_03->player,*(int *)&__this_03[1].field_0x179,(void *)0x0);
      method_00 = *(void **)((int)&__this_03[1].localScale.z + 1);
      speed_00 = extraout_s0_01;
    }
    else {
      pEVar10 = __this_03->state;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        puVar8 = *(undefined4 **)(*(int *)puVar1 + 0x50);
      }
      __this_04 = __this_03->player;
      if (pEVar10 == (EnemyState *)puVar8[9]) {
        if (__this_04 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_04,*(int *)((int)&__this_03[1].lastMoveTime + 1),(void *)0x0);
        method_00 = *(void **)((int)&__this_03[1].wayPointSqrDistance + 1);
        speed_00 = extraout_s0_02;
      }
      else {
        if (__this_04 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_04,__this_03->touchDamage,(void *)0x0);
        method_00 = *(void **)((int)&__this_03[1].attackRange + 1);
        speed_00 = extraout_s0;
      }
    }
  }
  Enemy::CheckKnocked(__this_03,speed_00,method_00);
  pTVar5 = *(Timer **)((int)&__this_03[1].dir.z + 1);
  if (pTVar5 != (Timer *)0x0) {
    Timer::Do(pTVar5,(void *)0x0);
    return;
  }
  goto LAB_00118dac;
}
