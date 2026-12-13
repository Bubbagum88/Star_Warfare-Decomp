// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__TouchPlayer (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x114acc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::TouchPlayer(Earthworm *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  Player *__this_02;
  int iVar5;
  UnityEngine_Collider *pUVar6;
  undefined4 *puVar7;
  int iVar8;
  EnemyState *pEVar9;
  int iVar10;
  uint uVar11;
  void *pvVar12;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float speed;
  float in_stack_ffffff50;
  undefined8 in_stack_ffffff54;
  void *in_stack_ffffff5c;
  float fStack_a0;
  float fStack_9c;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  UnityEngine_Bounds UStack_68;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  if (cRam0141d0b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    cRam0141d0b0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  fStack_50 = 0.0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = 0.0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  pEVar9 = __this->state;
  fStack_34 = fStack_4c;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar9 != *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    if (__this->touchtimer == (Timer *)0x0) goto LAB_00118dac;
    bVar2 = Timer::Ready(__this->touchtimer,(void *)0x0);
    if (bVar2) {
      pvVar12 = __this->touchColliders;
      if (pvVar12 == (void *)0x0) goto LAB_00118dac;
      iVar4 = (int)pvVar12 + 0x10;
      for (uVar11 = 0; puVar1 = PTR_DAT_0127d734, (int)uVar11 < (int)*(uint *)((int)pvVar12 + 0xc);
          uVar11 = uVar11 + 1) {
        if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar6 = *(UnityEngine_Collider **)(iVar4 + uVar11 * 4);
        if (pUVar6 == (UnityEngine_Collider *)0x0) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_68,pUVar6,(void *)0x0);
        fStack_38 = UStack_68.m_Center.x;
        fStack_34 = UStack_68.m_Center.y;
        fStack_30 = UStack_68.m_Center.z;
        fStack_2c = UStack_68.m_Extents.x;
        uStack_28._0_4_ = UStack_68.m_Extents.y;
        uStack_28._4_4_ = UStack_68.m_Extents.z;
        if ((__this->player == (Player *)0x0) ||
           (pUVar6 = Player::GetCollider(__this->player,(void *)0x0),
           pUVar6 == (UnityEngine_Collider *)0x0)) goto LAB_00118dac;
        UnityEngine.Collider::get_bounds(&UStack_80,pUVar6,(void *)0x0);
        __this_01.m_Extents.z = UStack_80.m_Extents.y;
        __this_01.m_Extents.y = UStack_80.m_Extents.x;
        __this_01.m_Center.y = UStack_80.m_Center.x;
        __this_01.m_Center.x = (float)&fStack_38;
        __this_01.m_Center.z = UStack_80.m_Center.y;
        __this_01.m_Extents.x = UStack_80.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_80.m_Extents.z;
        bounds.m_Center.z = (float)iVar4;
        bounds.m_Extents.x = in_stack_ffffff50;
        bounds.m_Extents.y = (float)in_stack_ffffff54;
        bounds.m_Extents.z = SUB84(in_stack_ffffff54,4);
        bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds,in_stack_ffffff5c);
        if (bVar2) goto LAB_00118cd6;
      }
      pEVar9 = __this->state;
      iVar4 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      if (pEVar9 != *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0xc)) {
        pvVar12 = __this->tailColliders;
        if (pvVar12 == (void *)0x0) goto LAB_00118dac;
        iVar4 = (int)pvVar12 + 0x10;
        for (uVar11 = 0; (int)uVar11 < (int)*(uint *)((int)pvVar12 + 0xc); uVar11 = uVar11 + 1) {
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar6 = *(UnityEngine_Collider **)(iVar4 + uVar11 * 4);
          if (pUVar6 == (UnityEngine_Collider *)0x0) goto LAB_00118dac;
          UnityEngine.Collider::get_bounds(&UStack_98,pUVar6,(void *)0x0);
          fStack_50 = UStack_98.m_Center.x;
          fStack_4c = UStack_98.m_Center.y;
          fStack_48 = UStack_98.m_Center.z;
          fStack_44 = UStack_98.m_Extents.x;
          uStack_40._0_4_ = UStack_98.m_Extents.y;
          uStack_40._4_4_ = UStack_98.m_Extents.z;
          if ((__this->player == (Player *)0x0) ||
             (pUVar6 = Player::GetCollider(__this->player,(void *)0x0),
             pUVar6 == (UnityEngine_Collider *)0x0)) goto LAB_00118dac;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)((int)register0x00000054 + -0xb0),pUVar6,(void *)0x0);
          __this_00.m_Extents.z = fStack_a0;
          __this_00.m_Extents.y = (float)in_stack_ffffff5c;
          __this_00.m_Center.y = in_stack_ffffff50;
          __this_00.m_Center.x = (float)&fStack_50;
          __this_00.m_Center.z = (float)in_stack_ffffff54;
          __this_00.m_Extents.x = SUB84(in_stack_ffffff54,4);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = fStack_9c;
          bounds_00.m_Center.z = (float)iVar4;
          bounds_00.m_Extents.x = in_stack_ffffff50;
          bounds_00.m_Extents.y = (float)in_stack_ffffff54;
          bounds_00.m_Extents.z = SUB84(in_stack_ffffff54,4);
          bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,in_stack_ffffff5c);
          if (bVar2) goto LAB_00118cd6;
        }
      }
    }
  }
  return;
LAB_00118cd6:
  puVar1 = PTR_DAT_0127d734;
  pEVar9 = __this->state;
  iVar4 = *(int *)PTR_DAT_0127d734;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar7 = *(undefined4 **)(iVar4 + 0x50);
  if (pEVar9 == (EnemyState *)*puVar7) {
    if (__this->player == (Player *)0x0) goto LAB_00118dac;
    Player::OnHit(__this->player,__this->rushDamage,(void *)0x0);
    pvVar12 = (void *)__this->rushKnockSpeed;
    speed = extraout_s0_00;
  }
  else {
    pEVar9 = __this->state;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      puVar7 = *(undefined4 **)(iVar4 + 0x50);
    }
    if (pEVar9 == (EnemyState *)puVar7[0xc]) {
      if (__this->player == (Player *)0x0) goto LAB_00118dac;
      Player::OnHit(__this->player,__this->superRushDamage,(void *)0x0);
      pvVar12 = (void *)__this->superRushKnockSpeed;
      speed = extraout_s0_01;
    }
    else {
      pEVar9 = __this->state;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        puVar7 = *(undefined4 **)(*(int *)puVar1 + 0x50);
      }
      __this_02 = __this->player;
      if (pEVar9 == (EnemyState *)puVar7[9]) {
        if (__this_02 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_02,__this->drillBigDamage,(void *)0x0);
        pvVar12 = (void *)__this->drillBigKnockSpeed;
        speed = extraout_s0_02;
      }
      else {
        if (__this_02 == (Player *)0x0) goto LAB_00118dac;
        Player::OnHit(__this_02,__this->touchDamage,(void *)0x0);
        pvVar12 = (void *)__this->touchKnockSpeed;
        speed = extraout_s0;
      }
    }
  }
  Enemy::CheckKnocked((Enemy *)__this,speed,pvVar12);
  if (__this->touchtimer != (Timer *)0x0) {
    Timer::Do(__this->touchtimer,(void *)0x0);
    return;
  }
LAB_00118dac:
  iVar4 = func_0x00e899f0();
  if (cRam0141d0b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    cRam0141d0b4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  iVar10 = *(int *)(iVar4 + 0x94);
  iVar5 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar5 + 0x50);
  if (iVar10 != *(int *)(iVar8 + 0x14)) {
    iVar10 = *(int *)(iVar4 + 0x94);
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)(*(int *)puVar1 + 0x50);
    }
    puVar1 = PTR_DAT_0127d734;
    if (iVar10 != *(int *)(iVar8 + 4)) {
      iVar10 = *(int *)(iVar4 + 0x94);
      iVar5 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      iVar8 = *(int *)(iVar5 + 0x50);
      if (iVar10 != *(int *)(iVar8 + 0x20)) {
        iVar4 = *(int *)(iVar4 + 0x94);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
          iVar8 = *(int *)(iVar5 + 0x50);
        }
        if (iVar4 != *(int *)(iVar8 + 0x28)) {
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          return;
        }
      }
    }
  }
  return;
}
