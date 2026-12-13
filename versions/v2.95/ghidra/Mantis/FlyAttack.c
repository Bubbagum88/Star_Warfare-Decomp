// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__FlyAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1278f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyAttack(Mantis *__this,void *method)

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
  UnityEngine_SpriteRenderer *pUVar3;
  undefined4 uVar4;
  UnityEngine_AnimationState *pUVar5;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_04;
  float extraout_r0_00;
  Enemy *__this_05;
  Timer *pTVar6;
  int iVar7;
  Enemy *__this_06;
  int iVar8;
  undefined1 uVar9;
  UnityEngine_Collider *pUVar10;
  void *method_00;
  void *extraout_r2;
  void *method_01;
  int extraout_r3;
  UnityEngine_Animation *__this_07;
  UnityEngine_Bounds *__return_storage_ptr__;
  EnemyState *pEVar11;
  float *method_02;
  float *pfVar12;
  undefined4 unaff_r10;
  float extraout_s0;
  float speed;
  float fVar13;
  undefined4 in_stack_0000024c;
  UnityEngine_Bounds aUStackY_d9c [128];
  undefined4 in_stack_fffffe7c;
  undefined8 in_stack_fffffe80;
  float in_stack_fffffe88;
  void *in_stack_fffffe8c;
  uint uStack_170;
  UnityEngine_Bounds UStack_16c;
  UnityEngine_Bounds UStack_154;
  UnityEngine_Bounds UStack_13c;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined8 uStack_114;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_fc [8];
  float *pfStack_f4;
  undefined4 uStack_f0;
  Enemy *pEStack_ec;
  UnityEngine_Bounds *pUStack_e8;
  float *pfStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 in_stack_ffffff38;
  undefined8 in_stack_ffffff3c;
  float in_stack_ffffff44;
  float *in_stack_ffffff48;
  UnityEngine_Bounds *pUStack_b4;
  UnityEngine_Bounds UStack_b0;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 uStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_40;
  int aiStack_24 [2];
  
  if (cRam0141d268 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8f1d0(0x240);
    *(undefined4 *)PTR_DAT_0127dd08 = uVar4;
    cRam0141d268 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  __this_07 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_07 != (UnityEngine_Animation *)0x0) &&
     (pUVar5 = UnityEngine.Animation::get_Item
                         (__this_07,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),
                          (void *)0x0), pUVar5 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar5 = UnityEngine.Animation::get_Item
                            (__this->animation,
                             *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),(void *)0x0
                            ), pUVar5 != (UnityEngine_AnimationState *)0x0 &&
        (__this_04 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0),
        __this_04 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(__this_04,(void *)0x0);
      fVar13 = extraout_r0 / extraout_r0_00;
      method_01 = method_00;
      if ((0.3 < fVar13) && (fVar13 < 0.6)) {
        EnemyBoss::PlaySoundSingle
                  ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd08,method_00);
        method_01 = extraout_r2;
      }
      if ((fVar13 <= 0.46) || (0.7 <= fVar13)) {
        EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,method_01);
        uVar9 = 0;
      }
      else {
        EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,true,method_01);
        uVar9 = 1;
      }
      if (cRam0141d198 == '\0') {
        uVar4 = func_0x00e8e864(0x80000140);
        *(undefined4 *)PTR_DAT_0127db90 = uVar4;
        cRam0141d198 = '\x01';
      }
      if ((__this->rightArmTrail == (UnityEngine_GameObject *)0x0) ||
         (pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (__this->rightArmTrail,*(void **)PTR_DAT_0127db90),
         pUVar3 == (UnityEngine_SpriteRenderer *)0x0)) {
        func_0x00e899f0();
        return;
      }
      if (pcRam0142435c == (code *)0x0) {
        pcRam0142435c = (code *)func_0x00e8c184("UnityEngine.Renderer::set_enabled(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f750c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0142435c)(pUVar3,uVar9);
      return;
    }
  }
  __this_05 = (Enemy *)func_0x00e899f0();
  *(short *)(extraout_r3 + 0x28) = (short)aiStack_24 + 3;
  aiStack_24[0] = (int)&uStack_58 + 4;
  aiStack_24[1] = 0x12ba2d;
  if (cRam0141d26c == '\0') {
    uVar4 = func_0x00e8e7f8(0x195,in_stack_0000024c);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    cRam0141d26c = '\x01';
  }
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_60 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar12 = &fStack_68;
  fStack_50 = 0.0;
  fStack_68 = 0.0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  uStack_58._0_4_ = 0.0;
  uStack_58._4_4_ = 0.0;
  pTVar6 = *(Timer **)((int)&__this_05[1].aStarPathFinding + 1);
  __return_storage_ptr__ = (UnityEngine_Bounds *)0x141d26c;
  method_02 = &fStack_50;
  fStack_4c = fStack_64;
  fStack_48 = fStack_60;
  fStack_44 = fStack_5c;
  if (pTVar6 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar10 = *(UnityEngine_Collider **)((int)&__this_05[1].attackDamage + 1);
    if (pUVar10 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_80,pUVar10,(void *)0x0);
      fStack_50 = UStack_80.m_Center.x;
      fStack_4c = UStack_80.m_Center.y;
      fStack_48 = UStack_80.m_Center.z;
      fStack_44 = UStack_80.m_Extents.x;
      uStack_40._0_4_ = UStack_80.m_Extents.y;
      uStack_40._4_4_ = UStack_80.m_Extents.z;
      __return_storage_ptr__ = &UStack_80;
      if (__this_05->player != (Player *)0x0) {
        unaff_r10 = 0;
        pUVar10 = Player::GetCollider(__this_05->player,(void *)0x0);
        if (pUVar10 != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_98,pUVar10,(void *)0x0);
          __this_00.m_Extents.z = UStack_98.m_Extents.y;
          __this_00.m_Extents.y = UStack_98.m_Extents.x;
          __this_00.m_Center.y = UStack_98.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_50;
          __this_00.m_Center.z = UStack_98.m_Center.y;
          __this_00.m_Extents.x = UStack_98.m_Center.z;
          bounds_01.m_Center.y = 0.0;
          bounds_01.m_Center.x = UStack_98.m_Extents.z;
          bounds_01.m_Center.z = (float)in_stack_ffffff38;
          bounds_01.m_Extents.x = (float)(int)in_stack_ffffff3c;
          bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff3c >> 0x20);
          bounds_01.m_Extents.z = in_stack_ffffff44;
          bVar2 = UnityEngine.Bounds::Intersects(__this_00,bounds_01,in_stack_ffffff48);
          __return_storage_ptr__ = (UnityEngine_Bounds *)UStack_98.m_Extents.z;
          method_02 = (float *)UStack_98.m_Extents.y;
          if (bVar2) {
LAB_0012bb60:
            if (__this_05->player != (Player *)0x0) {
              Player::OnHit(__this_05->player,__this_05->attackDamage,(void *)0x0);
              pTVar6 = *(Timer **)((int)&__this_05[1].aStarPathFinding + 1);
              if (pTVar6 != (Timer *)0x0) {
                Timer::Do(pTVar6,(void *)0x0);
                puVar1 = PTR_DAT_0127d7ec;
                pEVar11 = __this_05->state;
                iVar7 = *(int *)PTR_DAT_0127d7ec;
                fVar13 = extraout_s0;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  fVar13 = (float)func_0x00e97f1c();
                  iVar7 = *(int *)puVar1;
                }
                if (pEVar11 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 0x18)) {
                  Enemy::CheckKnocked(__this_05,fVar13,
                                      *(void **)((int)&__this_05[1].lastReachPointTime + 1));
                }
                return;
              }
            }
          }
          else {
            pUVar10 = *(UnityEngine_Collider **)((int)&__this_05[1].rushDamage + 1);
            if (pUVar10 != (UnityEngine_Collider *)0x0) {
              __return_storage_ptr__ = &UStack_b0;
              UnityEngine.Collider::get_bounds(__return_storage_ptr__,pUVar10,(void *)0x0);
              fStack_68 = UStack_b0.m_Center.x;
              fStack_64 = UStack_b0.m_Center.y;
              fStack_60 = UStack_b0.m_Center.z;
              fStack_5c = UStack_b0.m_Extents.x;
              uStack_58._0_4_ = UStack_b0.m_Extents.y;
              uStack_58._4_4_ = UStack_b0.m_Extents.z;
              if (__this_05->player != (Player *)0x0) {
                pfVar12 = (float *)0x0;
                pUVar10 = Player::GetCollider(__this_05->player,(void *)0x0);
                if (pUVar10 != (UnityEngine_Collider *)0x0) {
                  method_02 = in_stack_ffffff48;
                  UnityEngine.Collider::get_bounds
                            ((UnityEngine_Bounds *)(auStack_fc + 0x34),pUVar10,(void *)0x0);
                  __this_01.m_Extents.z = (float)method_02;
                  __this_01.m_Extents.y = in_stack_ffffff44;
                  __this_01.m_Center.y = (float)in_stack_ffffff38;
                  __this_01.m_Center.x = (float)&fStack_68;
                  __this_01.m_Center.z = (float)(int)in_stack_ffffff3c;
                  __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff3c >> 0x20);
                  bounds_02.m_Center.y = 0.0;
                  bounds_02.m_Center.x = (float)pUStack_b4;
                  bounds_02.m_Center.z = (float)in_stack_ffffff38;
                  bounds_02.m_Extents.x = (float)(int)in_stack_ffffff3c;
                  bounds_02.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff3c >> 0x20);
                  bounds_02.m_Extents.z = in_stack_ffffff44;
                  bVar2 = UnityEngine.Bounds::Intersects(__this_01,bounds_02,method_02);
                  __return_storage_ptr__ = pUStack_b4;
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
  }
  __this_06 = (Enemy *)func_0x00e899f0();
  uStack_dc = 0x12bbc1;
  fStack_120 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_11c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_118 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_10c = 0.0;
  fStack_124 = 0.0;
  auStack_fc._0_4_ = 0.0;
  auStack_fc._4_4_ = 0.0;
  uStack_114._0_4_ = 0.0;
  uStack_114._4_4_ = 0.0;
  pTVar6 = *(Timer **)((int)&__this_06[1].aStarPathFinding + 1);
  fStack_108 = fStack_120;
  fStack_104 = fStack_11c;
  fStack_100 = fStack_118;
  pfStack_f4 = pfVar12;
  uStack_f0 = unaff_r10;
  pEStack_ec = __this_05;
  pUStack_e8 = __return_storage_ptr__;
  pfStack_e4 = method_02;
  piStack_e0 = aiStack_24;
  if (pTVar6 != (Timer *)0x0) {
    bVar2 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar10 = *(UnityEngine_Collider **)((int)&__this_06[1].attackDamage + 1);
    if (pUVar10 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_13c,pUVar10,(void *)0x0);
      fStack_10c = UStack_13c.m_Center.x;
      fStack_108 = UStack_13c.m_Center.y;
      fStack_104 = UStack_13c.m_Center.z;
      fStack_100 = UStack_13c.m_Extents.x;
      auStack_fc._0_4_ = UStack_13c.m_Extents.y;
      auStack_fc._4_4_ = UStack_13c.m_Extents.z;
      if ((__this_06->player != (Player *)0x0) &&
         (pUVar10 = Player::GetCollider(__this_06->player,(void *)0x0),
         pUVar10 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(&UStack_154,pUVar10,(void *)0x0);
        __this_02.m_Extents.z = UStack_154.m_Extents.y;
        __this_02.m_Extents.y = UStack_154.m_Extents.x;
        __this_02.m_Center.y = UStack_154.m_Center.x;
        __this_02.m_Center.x = (float)&fStack_10c;
        __this_02.m_Center.z = UStack_154.m_Center.y;
        __this_02.m_Extents.x = UStack_154.m_Center.z;
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = UStack_154.m_Extents.z;
        bounds.m_Center.z = (float)in_stack_fffffe7c;
        bounds.m_Extents.x = (float)(int)in_stack_fffffe80;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe80 >> 0x20);
        bounds.m_Extents.z = in_stack_fffffe88;
        bVar2 = UnityEngine.Bounds::Intersects(__this_02,bounds,in_stack_fffffe8c);
        if (!bVar2) {
          pUVar10 = *(UnityEngine_Collider **)((int)&__this_06[1].rushDamage + 1);
          if (pUVar10 == (UnityEngine_Collider *)0x0) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(&UStack_16c,pUVar10,(void *)0x0);
          fStack_124 = UStack_16c.m_Center.x;
          fStack_120 = UStack_16c.m_Center.y;
          fStack_11c = UStack_16c.m_Center.z;
          fStack_118 = UStack_16c.m_Extents.x;
          uStack_114._0_4_ = UStack_16c.m_Extents.y;
          uStack_114._4_4_ = UStack_16c.m_Extents.z;
          if ((__this_06->player == (Player *)0x0) ||
             (pUVar10 = Player::GetCollider(__this_06->player,(void *)0x0),
             pUVar10 == (UnityEngine_Collider *)0x0)) goto LAB_0012bce0;
          UnityEngine.Collider::get_bounds(aUStackY_d9c + 0x81,pUVar10,(void *)0x0);
          __this_03.m_Extents.z = (float)in_stack_fffffe8c;
          __this_03.m_Extents.y = in_stack_fffffe88;
          __this_03.m_Center.y = (float)in_stack_fffffe7c;
          __this_03.m_Center.x = (float)&fStack_124;
          __this_03.m_Center.z = (float)(int)in_stack_fffffe80;
          __this_03.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffe80 >> 0x20);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)uStack_170;
          bounds_00.m_Center.z = (float)in_stack_fffffe7c;
          bounds_00.m_Extents.x = (float)(int)in_stack_fffffe80;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe80 >> 0x20);
          bounds_00.m_Extents.z = in_stack_fffffe88;
          bVar2 = UnityEngine.Bounds::Intersects(__this_03,bounds_00,in_stack_fffffe8c);
          if (!bVar2) {
            return;
          }
        }
        if (__this_06->player != (Player *)0x0) {
          Player::OnHit(__this_06->player,__this_06->rushDamage,(void *)0x0);
          Enemy::CheckKnocked(__this_06,speed,*(void **)((int)&__this_06[1].ray.m_Origin.x + 1));
          pTVar6 = *(Timer **)((int)&__this_06[1].aStarPathFinding + 1);
          if (pTVar6 != (Timer *)0x0) {
            Timer::Do(pTVar6,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0012bce0:
  iVar7 = func_0x00e899f0();
  if (cRam0141d270 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar8;
    cRam0141d270 = '\x01';
  }
  iVar7 = *(int *)(iVar7 + 0x94);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
