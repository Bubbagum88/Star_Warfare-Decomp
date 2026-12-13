// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__CheckHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CheckHit(Mantis *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  UnityEngine_Bounds bounds_02;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  int iVar5;
  Enemy *__this_04;
  Timer *pTVar6;
  int iVar7;
  UnityEngine_Bounds *__return_storage_ptr__;
  EnemyState *pEVar8;
  float *method_00;
  float *pfVar9;
  undefined4 unaff_r10;
  float extraout_s0;
  float speed;
  float speed_00;
  UnityEngine_Bounds aUStackY_d80 [128];
  undefined4 in_stack_fffffe98;
  undefined8 in_stack_fffffe9c;
  float in_stack_fffffea4;
  void *in_stack_fffffea8;
  uint uStack_154;
  UnityEngine_Bounds UStack_150;
  UnityEngine_Bounds UStack_138;
  UnityEngine_Bounds UStack_120;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 uStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined1 auStack_e0 [8];
  float *pfStack_d8;
  undefined4 uStack_d4;
  Mantis *pMStack_d0;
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
  
  if (cRam0141d26c == '\0') {
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d26c = '\x01';
  }
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar9 = &fStack_4c;
  fStack_34 = 0.0;
  fStack_4c = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  uStack_3c._0_4_ = 0.0;
  uStack_3c._4_4_ = 0.0;
  __return_storage_ptr__ = (UnityEngine_Bounds *)0x141d26c;
  method_00 = &fStack_34;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  fStack_28 = fStack_40;
  if (__this->firetimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->firetimer,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->leftArmCollider != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_64,__this->leftArmCollider,(void *)0x0);
      fStack_34 = UStack_64.m_Center.x;
      fStack_30 = UStack_64.m_Center.y;
      fStack_2c = UStack_64.m_Center.z;
      fStack_28 = UStack_64.m_Extents.x;
      uStack_24._0_4_ = UStack_64.m_Extents.y;
      uStack_24._4_4_ = UStack_64.m_Extents.z;
      __return_storage_ptr__ = &UStack_64;
      if (__this->player != (Player *)0x0) {
        unaff_r10 = 0;
        pUVar4 = Player::GetCollider(__this->player,(void *)0x0);
        if (pUVar4 != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_7c,pUVar4,(void *)0x0);
          __this_00.m_Extents.z = UStack_7c.m_Extents.y;
          __this_00.m_Extents.y = UStack_7c.m_Extents.x;
          __this_00.m_Center.y = UStack_7c.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_34;
          __this_00.m_Center.z = UStack_7c.m_Center.y;
          __this_00.m_Extents.x = UStack_7c.m_Center.z;
          bounds_01.m_Center.y = 0.0;
          bounds_01.m_Center.x = UStack_7c.m_Extents.z;
          bounds_01.m_Center.z = (float)in_stack_ffffff54;
          bounds_01.m_Extents.x = (float)(int)in_stack_ffffff58;
          bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
          bounds_01.m_Extents.z = in_stack_ffffff60;
          bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_01,in_stack_ffffff64);
          __return_storage_ptr__ = (UnityEngine_Bounds *)UStack_7c.m_Extents.z;
          method_00 = (float *)UStack_7c.m_Extents.y;
          if (bVar2) {
LAB_0012bb60:
            if (__this->player != (Player *)0x0) {
              Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
              if (__this->firetimer != (Timer *)0x0) {
                Timer::Do(__this->firetimer,(void *)0x0);
                puVar1 = PTR_DAT_0127d7ec;
                pEVar8 = __this->state;
                iVar5 = *(int *)PTR_DAT_0127d7ec;
                speed = extraout_s0;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  speed = (float)func_0x00e97f1c();
                  iVar5 = *(int *)puVar1;
                }
                if (pEVar8 != *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x18)) {
                  Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->attackKnockSpeed);
                }
                return;
              }
            }
          }
          else if (__this->rightArmCollider != (UnityEngine_Collider *)0x0) {
            __return_storage_ptr__ = &UStack_94;
            UnityEngine.Collider::get_bounds
                      (__return_storage_ptr__,__this->rightArmCollider,(void *)0x0);
            fStack_4c = UStack_94.m_Center.x;
            fStack_48 = UStack_94.m_Center.y;
            fStack_44 = UStack_94.m_Center.z;
            fStack_40 = UStack_94.m_Extents.x;
            uStack_3c._0_4_ = UStack_94.m_Extents.y;
            uStack_3c._4_4_ = UStack_94.m_Extents.z;
            if (__this->player != (Player *)0x0) {
              pfVar9 = (float *)0x0;
              pUVar4 = Player::GetCollider(__this->player,(void *)0x0);
              if (pUVar4 != (UnityEngine_Collider *)0x0) {
                method_00 = in_stack_ffffff64;
                UnityEngine.Collider::get_bounds
                          ((UnityEngine_Bounds *)(auStack_e0 + 0x34),pUVar4,(void *)0x0);
                __this_01.m_Extents.z = (float)method_00;
                __this_01.m_Extents.y = in_stack_ffffff60;
                __this_01.m_Center.y = (float)in_stack_ffffff54;
                __this_01.m_Center.x = (float)&fStack_4c;
                __this_01.m_Center.z = (float)(int)in_stack_ffffff58;
                __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
                bounds_02.m_Center.y = 0.0;
                bounds_02.m_Center.x = (float)pUStack_98;
                bounds_02.m_Center.z = (float)in_stack_ffffff54;
                bounds_02.m_Extents.x = (float)(int)in_stack_ffffff58;
                bounds_02.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff58 >> 0x20);
                bounds_02.m_Extents.z = in_stack_ffffff60;
                bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds_02,method_00);
                __return_storage_ptr__ = pUStack_98;
                if (!bVar2) {
                  return;
                }
                goto LAB_0012bb60;
              }
            }
          }
        }
      }
    }
  }
  __this_04 = (Enemy *)func_0x00e899f0();
  uStack_c0 = 0x12bbc1;
  fStack_104 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_100 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_fc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_f0 = 0.0;
  fStack_108 = 0.0;
  auStack_e0._0_4_ = 0.0;
  auStack_e0._4_4_ = 0.0;
  uStack_f8._0_4_ = 0.0;
  uStack_f8._4_4_ = 0.0;
  pTVar6 = *(Timer **)((int)&__this_04[1].aStarPathFinding + 1);
  fStack_ec = fStack_104;
  fStack_e8 = fStack_100;
  fStack_e4 = fStack_fc;
  pfStack_d8 = pfVar9;
  uStack_d4 = unaff_r10;
  pMStack_d0 = __this;
  pUStack_cc = __return_storage_ptr__;
  pfStack_c8 = method_00;
  iStack_c4 = (int)register0x00000054 + -8;
  if (pTVar6 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar4 = *(UnityEngine_Collider **)((int)&__this_04[1].attackDamage + 1);
    if (pUVar4 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_120,pUVar4,(void *)0x0);
      fStack_f0 = UStack_120.m_Center.x;
      fStack_ec = UStack_120.m_Center.y;
      fStack_e8 = UStack_120.m_Center.z;
      fStack_e4 = UStack_120.m_Extents.x;
      auStack_e0._0_4_ = UStack_120.m_Extents.y;
      auStack_e0._4_4_ = UStack_120.m_Extents.z;
      if ((__this_04->player != (Player *)0x0) &&
         (pUVar4 = Player::GetCollider(__this_04->player,(void *)0x0),
         pUVar4 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(&UStack_138,pUVar4,(void *)0x0);
        __this_02.m_Extents.z = UStack_138.m_Extents.y;
        __this_02.m_Extents.y = UStack_138.m_Extents.x;
        __this_02.m_Center.y = UStack_138.m_Center.x;
        __this_02.m_Center.x = (float)&fStack_f0;
        __this_02.m_Center.z = UStack_138.m_Center.y;
        __this_02.m_Extents.x = UStack_138.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_138.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffe98;
        bounds.m_Extents.x = (float)(int)in_stack_fffffe9c;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe9c >> 0x20);
        bounds.m_Extents.z = in_stack_fffffea4;
        bVar2 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffea8);
        if (!bVar2) {
          pUVar4 = *(UnityEngine_Collider **)((int)&__this_04[1].rushDamage + 1);
          if (pUVar4 == (UnityEngine_Collider *)0x0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&UStack_150,pUVar4,(void *)0x0);
          fStack_108 = UStack_150.m_Center.x;
          fStack_104 = UStack_150.m_Center.y;
          fStack_100 = UStack_150.m_Center.z;
          fStack_fc = UStack_150.m_Extents.x;
          uStack_f8._0_4_ = UStack_150.m_Extents.y;
          uStack_f8._4_4_ = UStack_150.m_Extents.z;
          if ((__this_04->player == (Player *)0x0) ||
             (pUVar4 = Player::GetCollider(__this_04->player,(void *)0x0),
             pUVar4 == (UnityEngine_Collider *)0x0)) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(aUStackY_d80 + 0x81,pUVar4,(void *)0x0);
          __this_03.m_Extents.z = (float)in_stack_fffffea8;
          __this_03.m_Extents.y = in_stack_fffffea4;
          __this_03.m_Center.y = (float)in_stack_fffffe98;
          __this_03.m_Center.x = (float)&fStack_108;
          __this_03.m_Center.z = (float)(int)in_stack_fffffe9c;
          __this_03.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffe9c >> 0x20);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)uStack_154;
          bounds_00.m_Center.z = (float)in_stack_fffffe98;
          bounds_00.m_Extents.x = (float)(int)in_stack_fffffe9c;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe9c >> 0x20);
          bounds_00.m_Extents.z = in_stack_fffffea4;
          bVar2 = UnityEngine.Bounds::Intersects(__this_03,bounds_00,in_stack_fffffea8);
          if (!bVar2) {
            return;
          }
        }
        if (__this_04->player != (Player *)0x0) {
          Player::OnHit(__this_04->player,__this_04->rushDamage,(void *)0x0);
          Enemy::CheckKnocked(__this_04,speed_00,*(void **)((int)&__this_04[1].ray.m_Origin.x + 1));
          pTVar6 = *(Timer **)((int)&__this_04[1].aStarPathFinding + 1);
          if (pTVar6 != (Timer *)0x0) {
            Timer::Do(pTVar6,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar5 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar7;
    cRam0141d270 = '\x01';
  }
  iVar5 = *(int *)(iVar5 + 0x94);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar5 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
