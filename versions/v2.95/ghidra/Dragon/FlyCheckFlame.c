// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__FlyCheckFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10ed0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::FlyCheckFlame(Dragon *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  UnityEngine_Bounds bounds_02;
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_AnimationState *pUVar3;
  UnityEngine_Bounds *extraout_r0;
  UnityEngine_AnimationClip *__this_04;
  float extraout_r0_00;
  UnityEngine_Collider *pUVar4;
  Enemy *pEVar5;
  Timer *pTVar6;
  Enemy *__this_05;
  int iVar7;
  int iVar8;
  void *method_00;
  UnityEngine_Bounds *__this_06;
  undefined *method_01;
  float *method_02;
  float *method_03;
  float *pfVar9;
  float speed;
  float speed_00;
  float speed_01;
  UnityEngine_Bounds aUStackY_dd8 [128];
  undefined4 in_stack_fffffe40;
  undefined8 in_stack_fffffe44;
  float in_stack_fffffe4c;
  void *in_stack_fffffe50;
  uint uStack_1ac;
  UnityEngine_Bounds UStack_1a8;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  UnityEngine_Bounds UStack_180;
  int **ppiStack_168;
  undefined4 uStack_164;
  float in_stack_fffffeb0;
  undefined8 in_stack_fffffeb4;
  float in_stack_fffffebc;
  float *in_stack_fffffec0;
  UnityEngine_Bounds *pUStack_13c;
  UnityEngine_Bounds UStack_138;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  UnityEngine_Bounds UStack_110;
  int *piStack_f8;
  undefined4 uStack_f4;
  undefined4 in_stack_ffffff20;
  undefined8 in_stack_ffffff24;
  float in_stack_ffffff2c;
  float *in_stack_ffffff30;
  UnityEngine_Bounds *pUStack_cc;
  UnityEngine_Bounds UStack_c8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  UnityEngine_Bounds UStack_a0;
  int aiStack_88 [2];
  undefined4 in_stack_ffffff90;
  undefined8 in_stack_ffffff94;
  float in_stack_ffffff9c;
  undefined *in_stack_ffffffa0;
  undefined4 uStack_5c;
  UnityEngine_Bounds UStack_58;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d018 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1f5);
    *(undefined4 *)PTR_DAT_0127da70 = uVar2;
    cRam0141d018 = '\x01';
  }
  method_01 = PTR_DAT_0127c980;
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_38 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar9 = &fStack_40;
  fStack_40 = 0.0;
  uStack_30._0_4_ = 0.0;
  uStack_30._4_4_ = 0.0;
  __this_06 = (UnityEngine_Bounds *)__this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_06 != (UnityEngine_Bounds *)0x0) &&
     (pUVar3 = UnityEngine.Animation::get_Item
                         ((UnityEngine_Animation *)__this_06,
                          *(System_String **)(*(int *)(*(int *)method_01 + 0x50) + 0xb0),(void *)0x0
                         ), pUVar3 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar3,(void *)0x0);
    __this_06 = extraout_r0;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar3 = UnityEngine.Animation::get_Item
                            (__this->animation,
                             *(System_String **)(*(int *)(*(int *)method_01 + 0x50) + 0xb0),
                             (void *)0x0), __this_06 = extraout_r0,
        pUVar3 != (UnityEngine_AnimationState *)0x0 &&
        (__this_04 = UnityEngine.AnimationState::get_clip(pUVar3,(void *)0x0),
        __this_06 = extraout_r0, __this_04 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(__this_04,(void *)0x0);
      if (((float)extraout_r0 / extraout_r0_00 < 0.3) ||
         (0.85 < (float)extraout_r0 / extraout_r0_00)) {
        EnableMouthFire(__this,false,method_00);
        func_0x00e97d5c(&uStack_28,0x18,__this);
        (*(code *)*puStack_24)(uStack_28);
        return;
      }
      EnableMouthFire(__this,true,method_00);
      __this_06 = extraout_r0;
      if (__this->firetimer != (Timer *)0x0) {
        bVar1 = Timer::Ready(__this->firetimer,(void *)0x0);
        if (!bVar1) goto LAB_00112e9a;
        __this_06 = extraout_r0;
        if (__this->flyMouthFireCollider != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_58,__this->flyMouthFireCollider,(void *)0x0);
          fStack_40 = UStack_58.m_Center.x;
          fStack_3c = UStack_58.m_Center.y;
          fStack_38 = UStack_58.m_Center.z;
          fStack_34 = UStack_58.m_Extents.x;
          uStack_30._0_4_ = UStack_58.m_Extents.y;
          uStack_30._4_4_ = UStack_58.m_Extents.z;
          __this_06 = &UStack_58;
          if (__this->player != (Player *)0x0) {
            pfVar9 = (float *)0x0;
            pUVar4 = Player::GetCollider(__this->player,(void *)0x0);
            if (pUVar4 != (UnityEngine_Collider *)0x0) {
              method_01 = in_stack_ffffffa0;
              UnityEngine.Collider::get_bounds
                        ((UnityEngine_Bounds *)(aiStack_88 + 6),pUVar4,(void *)0x0);
              __this_00.m_Extents.z = (float)method_01;
              __this_00.m_Extents.y = in_stack_ffffff9c;
              __this_00.m_Center.y = (float)in_stack_ffffff90;
              __this_00.m_Center.x = (float)&fStack_40;
              __this_00.m_Center.z = (float)(int)in_stack_ffffff94;
              __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff94 >> 0x20);
              bounds_02.m_Center.y = 0.0;
              bounds_02.m_Center.x = (float)uStack_5c;
              bounds_02.m_Center.z = (float)in_stack_ffffff90;
              bounds_02.m_Extents.x = (float)(int)in_stack_ffffff94;
              bounds_02.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff94 >> 0x20);
              bounds_02.m_Extents.z = in_stack_ffffff9c;
              bVar1 = UnityEngine.Bounds::Intersects(__this_00,bounds_02,method_01);
              if (!bVar1) {
LAB_00112e9a:
                EnemyBoss::PlaySoundSingle
                          ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
                return;
              }
              __this_06 = uStack_5c;
              if (__this->player != (Player *)0x0) {
                Player::OnHit(__this->player,__this->flameDamage,(void *)0x0);
                if (__this->firetimer != (Timer *)0x0) {
                  Timer::Do(__this->firetimer,(void *)0x0);
                  goto LAB_00112e9a;
                }
              }
            }
          }
        }
      }
    }
  }
  pEVar5 = (Enemy *)func_0x00e899f0();
  UStack_a0.m_Extents.z = (float)(method_01 + -0x99);
  aiStack_88[0] = (int)aiStack_88 + 0x27;
  aiStack_88[1] = 0x112edd;
  fStack_ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &fStack_b0;
  fStack_b0 = 0.0;
  UStack_a0.m_Center.x = 0.0;
  UStack_a0.m_Center.y = 0.0;
  pTVar6 = *(Timer **)((int)&pEVar5[1].aStarPathFinding + 1);
  UStack_a0.m_Center.z = (float)pfVar9;
  UStack_a0.m_Extents.x = (float)__this;
  UStack_a0.m_Extents.y = (float)__this_06;
  if (pTVar6 != (Timer *)0x0) {
    bVar1 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar4 = *(UnityEngine_Collider **)((int)&pEVar5[1].attackDamage + 1);
    if (pUVar4 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_c8,pUVar4,(void *)0x0);
      fStack_b0 = UStack_c8.m_Center.x;
      fStack_ac = UStack_c8.m_Center.y;
      fStack_a8 = UStack_c8.m_Center.z;
      fStack_a4 = UStack_c8.m_Extents.x;
      UStack_a0.m_Center.x = UStack_c8.m_Extents.y;
      UStack_a0.m_Center.y = UStack_c8.m_Extents.z;
      __this_06 = &UStack_c8;
      if (pEVar5->player != (Player *)0x0) {
        pfVar9 = (float *)0x0;
        pUVar4 = Player::GetCollider(pEVar5->player,(void *)0x0);
        if (pUVar4 != (UnityEngine_Collider *)0x0) {
          method_02 = in_stack_ffffff30;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)(aiStack_88 + -0x16),pUVar4,(void *)0x0);
          __this_01.m_Extents.z = (float)method_02;
          __this_01.m_Extents.y = in_stack_ffffff2c;
          __this_01.m_Center.y = (float)in_stack_ffffff20;
          __this_01.m_Center.x = (float)&fStack_b0;
          __this_01.m_Center.z = (float)(int)in_stack_ffffff24;
          __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff24 >> 0x20);
          bounds_01.m_Center.y = 0.0;
          bounds_01.m_Center.x = (float)pUStack_cc;
          bounds_01.m_Center.z = (float)in_stack_ffffff20;
          bounds_01.m_Extents.x = (float)(int)in_stack_ffffff24;
          bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff24 >> 0x20);
          bounds_01.m_Extents.z = in_stack_ffffff2c;
          bVar1 = UnityEngine.Bounds::Intersects(__this_01,bounds_01,method_02);
          if (!bVar1) {
            return;
          }
          __this_06 = pUStack_cc;
          if (pEVar5->player != (Player *)0x0) {
            Player::OnHit(pEVar5->player,pEVar5->attackDamage,(void *)0x0);
            Enemy::CheckKnocked(pEVar5,speed,*(void **)((int)&pEVar5[1].rayhit.m_Point.y + 1));
            pTVar6 = *(Timer **)((int)&pEVar5[1].aStarPathFinding + 1);
            if (pTVar6 != (Timer *)0x0) {
              Timer::Do(pTVar6,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  __this_05 = (Enemy *)func_0x00e899f0();
  uStack_f4 = 0x112f9d;
  fStack_11c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_118 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_114 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = &fStack_120;
  fStack_120 = 0.0;
  UStack_110.m_Center.x = 0.0;
  UStack_110.m_Center.y = 0.0;
  pTVar6 = *(Timer **)((int)&__this_05[1].aStarPathFinding + 1);
  UStack_110.m_Center.z = (float)pfVar9;
  UStack_110.m_Extents.x = (float)pEVar5;
  UStack_110.m_Extents.y = (float)__this_06;
  UStack_110.m_Extents.z = (float)method_02;
  piStack_f8 = aiStack_88;
  if (pTVar6 != (Timer *)0x0) {
    bVar1 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar4 = *(UnityEngine_Collider **)((int)&__this_05[1].attackDamage + 1);
    if (pUVar4 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_138,pUVar4,(void *)0x0);
      fStack_120 = UStack_138.m_Center.x;
      fStack_11c = UStack_138.m_Center.y;
      fStack_118 = UStack_138.m_Center.z;
      fStack_114 = UStack_138.m_Extents.x;
      UStack_110.m_Center.x = UStack_138.m_Extents.y;
      UStack_110.m_Center.y = UStack_138.m_Extents.z;
      __this_06 = &UStack_138;
      if (__this_05->player != (Player *)0x0) {
        pfVar9 = (float *)0x0;
        pUVar4 = Player::GetCollider(__this_05->player,(void *)0x0);
        if (pUVar4 != (UnityEngine_Collider *)0x0) {
          method_03 = in_stack_fffffec0;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)((int)register0x00000054 + -0x150),pUVar4,(void *)0x0);
          __this_02.m_Extents.z = (float)method_03;
          __this_02.m_Extents.y = in_stack_fffffebc;
          __this_02.m_Center.y = in_stack_fffffeb0;
          __this_02.m_Center.x = (float)&fStack_120;
          __this_02.m_Center.z = (float)in_stack_fffffeb4;
          __this_02.m_Extents.x = SUB84(in_stack_fffffeb4,4);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)pUStack_13c;
          bounds_00.m_Center.z = in_stack_fffffeb0;
          bounds_00.m_Extents.x = (float)in_stack_fffffeb4;
          bounds_00.m_Extents.y = SUB84(in_stack_fffffeb4,4);
          bounds_00.m_Extents.z = in_stack_fffffebc;
          bVar1 = UnityEngine.Bounds::Intersects(__this_02,bounds_00,method_03);
          if (!bVar1) {
            return;
          }
          __this_06 = pUStack_13c;
          if (__this_05->player != (Player *)0x0) {
            Player::OnHit(__this_05->player,
                          *(int *)((int)&__this_05[1].catchPlayerTargetChangeTimer + 1),(void *)0x0)
            ;
            Enemy::CheckKnocked(__this_05,speed_00,
                                *(void **)((int)&__this_05[1].rayhit.m_Normal.x + 1));
            pTVar6 = *(Timer **)((int)&__this_05[1].aStarPathFinding + 1);
            if (pTVar6 != (Timer *)0x0) {
              Timer::Do(pTVar6,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  pEVar5 = (Enemy *)func_0x00e899f0();
  uStack_164 = 0x113055;
  fStack_18c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_188 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_184 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_190 = 0.0;
  UStack_180.m_Center.x = 0.0;
  UStack_180.m_Center.y = 0.0;
  pTVar6 = *(Timer **)((int)&pEVar5[1].aStarPathFinding + 1);
  UStack_180.m_Center.z = (float)pfVar9;
  UStack_180.m_Extents.x = (float)__this_05;
  UStack_180.m_Extents.y = (float)__this_06;
  UStack_180.m_Extents.z = (float)method_03;
  ppiStack_168 = &piStack_f8;
  if (pTVar6 != (Timer *)0x0) {
    bVar1 = Timer::Ready(pTVar6,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar4 = *(UnityEngine_Collider **)((int)&pEVar5[1].attackDamage + 1);
    if (pUVar4 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_1a8,pUVar4,(void *)0x0);
      fStack_190 = UStack_1a8.m_Center.x;
      fStack_18c = UStack_1a8.m_Center.y;
      fStack_188 = UStack_1a8.m_Center.z;
      fStack_184 = UStack_1a8.m_Extents.x;
      UStack_180.m_Center.x = UStack_1a8.m_Extents.y;
      UStack_180.m_Center.y = UStack_1a8.m_Extents.z;
      if ((pEVar5->player != (Player *)0x0) &&
         (pUVar4 = Player::GetCollider(pEVar5->player,(void *)0x0),
         pUVar4 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(aUStackY_dd8 + 0x81,pUVar4,(void *)0x0);
        __this_03.m_Extents.z = (float)in_stack_fffffe50;
        __this_03.m_Extents.y = in_stack_fffffe4c;
        __this_03.m_Center.y = (float)in_stack_fffffe40;
        __this_03.m_Center.x = (float)&fStack_190;
        __this_03.m_Center.z = (float)(int)in_stack_fffffe44;
        __this_03.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffe44 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_1ac;
        bounds.m_Center.z = (float)in_stack_fffffe40;
        bounds.m_Extents.x = (float)(int)in_stack_fffffe44;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe44 >> 0x20);
        bounds.m_Extents.z = in_stack_fffffe4c;
        bVar1 = UnityEngine.Bounds::Intersects(__this_03,bounds,in_stack_fffffe50);
        if (!bVar1) {
          return;
        }
        if (pEVar5->player != (Player *)0x0) {
          Player::OnHit(pEVar5->player,pEVar5->rushDamage,(void *)0x0);
          Enemy::CheckKnocked(pEVar5,speed_01,*(void **)((int)&pEVar5[1].rayhit.m_Point.z + 1));
          pTVar6 = *(Timer **)((int)&pEVar5[1].aStarPathFinding + 1);
          if (pTVar6 != (Timer *)0x0) {
            Timer::Do(pTVar6,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141d01c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar8;
    cRam0141d01c = '\x01';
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
