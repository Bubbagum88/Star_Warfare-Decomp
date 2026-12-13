// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__CheckHit (Spider_o* __this, const MethodInfo* method);
// RVA 0x133f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::CheckHit(Spider *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Collider *pUVar3;
  Enemy *__this_03;
  undefined4 uVar4;
  int iVar5;
  Timer *pTVar6;
  Player *__this_04;
  int iVar7;
  undefined4 *puVar8;
  void *method_00;
  int iVar9;
  UnityEngine_Bounds *unaff_r5;
  float *method_01;
  EnemyState *pEVar10;
  int iVar11;
  float *pfVar12;
  undefined4 unaff_r10;
  float speed;
  float extraout_s0;
  float extraout_s0_00;
  float speed_00;
  UnityEngine_Bounds aUStackY_d38 [128];
  undefined4 in_stack_fffffee0;
  undefined8 in_stack_fffffee4;
  float in_stack_fffffeec;
  void *in_stack_fffffef0;
  uint uStack_10c;
  UnityEngine_Bounds UStack_108;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined1 auStack_e0 [8];
  float *pfStack_d8;
  undefined4 uStack_d4;
  Spider *pSStack_d0;
  UnityEngine_Bounds *pUStack_cc;
  float *pfStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 in_stack_ffffff54;
  undefined8 in_stack_ffffff58;
  float in_stack_ffffff60;
  float *in_stack_ffffff64;
  UnityEngine_Bounds *pUStack_98;
  UnityEngine_Bounds UStack_94;
  UnityEngine_Bounds UStack_7c;
  UnityEngine_Bounds UStack_64;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar12 = &fStack_4c;
  fStack_34 = 0.0;
  fStack_4c = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  uStack_3c._0_4_ = 0.0;
  uStack_3c._4_4_ = 0.0;
  method_01 = &fStack_34;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  fStack_28 = fStack_40;
  if (__this->firetimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->firetimer,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->leftArmCollider != (UnityEngine_Collider *)0x0) {
      unaff_r5 = &UStack_64;
      UnityEngine.Collider::get_bounds(unaff_r5,__this->leftArmCollider,(void *)0x0);
      fStack_34 = UStack_64.m_Center.x;
      fStack_30 = UStack_64.m_Center.y;
      fStack_2c = UStack_64.m_Center.z;
      fStack_28 = UStack_64.m_Extents.x;
      uStack_24._0_4_ = UStack_64.m_Extents.y;
      uStack_24._4_4_ = UStack_64.m_Extents.z;
      if (__this->player != (Player *)0x0) {
        unaff_r10 = 0;
        pUVar3 = Player::GetCollider(__this->player,(void *)0x0);
        if (pUVar3 != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_7c,pUVar3,(void *)0x0);
          __this_00.m_Extents.z = UStack_7c.m_Extents.y;
          __this_00.m_Extents.y = UStack_7c.m_Extents.x;
          __this_00.m_Center.y = UStack_7c.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_34;
          __this_00.m_Center.z = UStack_7c.m_Center.y;
          __this_00.m_Extents.x = UStack_7c.m_Center.z;
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = UStack_7c.m_Extents.z;
          bounds_00.m_Center.z = (float)in_stack_ffffff54;
          bounds_00.m_Extents.x = (float)(int)in_stack_ffffff58;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
          bounds_00.m_Extents.z = in_stack_ffffff60;
          bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_00,in_stack_ffffff64);
          unaff_r5 = (UnityEngine_Bounds *)UStack_7c.m_Extents.z;
          method_01 = (float *)UStack_7c.m_Extents.y;
          if (bVar2) {
LAB_00138002:
            if (__this->player != (Player *)0x0) {
              Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
              Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->attackKnockSpeed);
              if (__this->firetimer != (Timer *)0x0) {
                Timer::Do(__this->firetimer,(void *)0x0);
                return;
              }
            }
          }
          else if (__this->rightArmCollider != (UnityEngine_Collider *)0x0) {
            unaff_r5 = &UStack_94;
            UnityEngine.Collider::get_bounds(unaff_r5,__this->rightArmCollider,(void *)0x0);
            fStack_4c = UStack_94.m_Center.x;
            fStack_48 = UStack_94.m_Center.y;
            fStack_44 = UStack_94.m_Center.z;
            fStack_40 = UStack_94.m_Extents.x;
            uStack_3c._0_4_ = UStack_94.m_Extents.y;
            uStack_3c._4_4_ = UStack_94.m_Extents.z;
            if (__this->player != (Player *)0x0) {
              pfVar12 = (float *)0x0;
              pUVar3 = Player::GetCollider(__this->player,(void *)0x0);
              if (pUVar3 != (UnityEngine_Collider *)0x0) {
                method_01 = in_stack_ffffff64;
                UnityEngine.Collider::get_bounds
                          ((UnityEngine_Bounds *)(auStack_e0 + 0x34),pUVar3,(void *)0x0);
                __this_01.m_Extents.z = (float)method_01;
                __this_01.m_Extents.y = in_stack_ffffff60;
                __this_01.m_Center.y = (float)in_stack_ffffff54;
                __this_01.m_Center.x = (float)&fStack_4c;
                __this_01.m_Center.z = (float)(int)in_stack_ffffff58;
                __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
                bounds_01.m_Center.y = 0.0;
                bounds_01.m_Center.x = (float)pUStack_98;
                bounds_01.m_Center.z = (float)in_stack_ffffff54;
                bounds_01.m_Extents.x = (float)(int)in_stack_ffffff58;
                bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
                bounds_01.m_Extents.z = in_stack_ffffff60;
                bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds_01,method_01);
                unaff_r5 = pUStack_98;
                if (!bVar2) {
                  return;
                }
                goto LAB_00138002;
              }
            }
          }
        }
      }
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0();
  uStack_c0 = 0x138035;
  pfStack_d8 = pfVar12;
  uStack_d4 = unaff_r10;
  pSStack_d0 = __this;
  pUStack_cc = unaff_r5;
  pfStack_c8 = method_01;
  iStack_c4 = (int)register0x00000054 + -8;
  if (cRam0141d404 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar4;
    cRam0141d404 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  fStack_ec = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_f0 = 0.0;
  auStack_e0._0_4_ = 0.0;
  auStack_e0._4_4_ = 0.0;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  pEVar10 = __this_03->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127dc9c;
  if (pEVar10 != *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x14)) {
    pEVar10 = __this_03->state;
    iVar5 = *(int *)PTR_DAT_0127dc9c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    puVar8 = *(undefined4 **)(iVar5 + 0x50);
    if (pEVar10 != (EnemyState *)*puVar8) {
      pEVar10 = __this_03->state;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        puVar8 = *(undefined4 **)(*(int *)puVar1 + 0x50);
      }
      if (pEVar10 != (EnemyState *)puVar8[2]) {
        pTVar6 = *(Timer **)((int)&__this_03[1].dir.z + 1);
        if (pTVar6 != (Timer *)0x0) {
          bVar2 = Timer::Ready(pTVar6,(void *)0x0);
          if (!bVar2) {
            return;
          }
          pUVar3 = *(UnityEngine_Collider **)((int)&__this_03[1].enemyObject + 1);
          if (pUVar3 != (UnityEngine_Collider *)0x0) {
            UnityEngine.Collider::get_bounds(&UStack_108,pUVar3,(void *)0x0);
            fStack_f0 = UStack_108.m_Center.x;
            fStack_ec = UStack_108.m_Center.y;
            fStack_e8 = UStack_108.m_Center.z;
            fStack_e4 = UStack_108.m_Extents.x;
            auStack_e0._0_4_ = UStack_108.m_Extents.y;
            auStack_e0._4_4_ = UStack_108.m_Extents.z;
            if ((__this_03->player != (Player *)0x0) &&
               (pUVar3 = Player::GetCollider(__this_03->player,(void *)0x0),
               pUVar3 != (UnityEngine_Collider *)0x0)) {
              UnityEngine.Collider::get_bounds(aUStackY_d38 + 0x81,pUVar3,(void *)0x0);
              __this_02.m_Extents.z = (float)in_stack_fffffef0;
              __this_02.m_Extents.y = in_stack_fffffeec;
              __this_02.m_Center.y = (float)in_stack_fffffee0;
              __this_02.m_Center.x = (float)&fStack_f0;
              __this_02.m_Center.z = (float)(int)in_stack_fffffee4;
              __this_02.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffee4 >> 0x20);
              bounds.m_Center.y = 0.0;
              bounds.m_Center.x = (float)uStack_10c;
              bounds.m_Center.z = (float)in_stack_fffffee0;
              bounds.m_Extents.x = (float)(int)in_stack_fffffee4;
              bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffee4 >> 0x20);
              bounds.m_Extents.z = in_stack_fffffeec;
              bVar2 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffef0);
              if (!bVar2) {
                return;
              }
              iVar5 = *(int *)puVar1;
              pEVar10 = __this_03->state;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar1;
              }
              __this_04 = __this_03->player;
              if (pEVar10 == *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0xc)) {
                if (__this_04 == (Player *)0x0) goto LAB_001381e2;
                Player::OnHit(__this_04,__this_03->rushDamage,(void *)0x0);
                method_00 = *(void **)((int)&__this_03[1].shoutAudioName + 1);
                speed_00 = extraout_s0_00;
              }
              else {
                if (__this_04 == (Player *)0x0) goto LAB_001381e2;
                Player::OnHit(__this_04,__this_03->touchDamage,(void *)0x0);
                method_00 = *(void **)((int)&__this_03[1].attackRange + 1);
                speed_00 = extraout_s0;
              }
              Enemy::CheckKnocked(__this_03,speed_00,method_00);
              pTVar6 = *(Timer **)((int)&__this_03[1].dir.z + 1);
              if (pTVar6 != (Timer *)0x0) {
                Timer::Do(pTVar6,(void *)0x0);
                return;
              }
            }
          }
        }
LAB_001381e2:
        iVar5 = func_0x00e899f0();
        if (cRam0141d408 == '\0') {
          uVar4 = func_0x00e8e7f8(0xe3);
          *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
          uVar4 = func_0x00e8e7f8(0x220);
          *(undefined4 *)PTR_DAT_0127dc9c = uVar4;
          cRam0141d408 = '\x01';
        }
        puVar1 = PTR_DAT_0127cac4;
        iVar11 = *(int *)(iVar5 + 0x94);
        iVar7 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        iVar9 = *(int *)(iVar7 + 0x50);
        if (iVar11 != *(int *)(iVar9 + 0x14)) {
          iVar11 = *(int *)(iVar5 + 0x94);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)(*(int *)puVar1 + 0x50);
          }
          puVar1 = PTR_DAT_0127dc9c;
          if (iVar11 != *(int *)(iVar9 + 4)) {
            iVar11 = *(int *)(iVar5 + 0x94);
            iVar7 = *(int *)PTR_DAT_0127dc9c;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            iVar9 = *(int *)(iVar7 + 0x50);
            if (iVar11 != *(int *)(iVar9 + 4)) {
              iVar5 = *(int *)(iVar5 + 0x94);
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)(*(int *)puVar1 + 0x50);
              }
              if (iVar5 == *(int *)(iVar9 + 8)) {
                return;
              }
              return;
            }
          }
        }
        return;
      }
    }
  }
  return;
}
