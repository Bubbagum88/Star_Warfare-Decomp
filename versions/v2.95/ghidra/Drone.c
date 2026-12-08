// Drone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Drone___ctor (Drone_o* __this, const MethodInfo* method);
// RVA 0x111068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::_ctor(Drone *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  Timer *pTVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 UVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  if (cRam0141d05c == '\0') {
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    method = PTR_DAT_0127cac4;
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d05c = '\x01';
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar5,method);
  pvVar6 = (void *)func_0x00e860a0(uVar5,4);
  __this->p = pvVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141d104 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastReCheckPathTime = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  __this->lastAttackTime = -100.0;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  __this->runAnimationName = *(void **)(*(int *)(iVar3 + 0x50) + 0x5c);
  __this->onhitRate = 100.0;
  __this->lastTargetCode = -1;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->catchPlayerTargetChangeTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->shoutAudioTimer = pTVar4;
  UVar8 = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar7 = UVar8._4_8_;
  (__this->smoothPos).z = fStack_18;
  (__this->smoothPos).x = (float)(undefined4)uStack_20;
  (__this->smoothPos).y = (float)uStack_20._4_4_;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    uVar7 = extraout_var;
  }
  auVar9._0_4_ = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c);
  auVar9._4_8_ = uVar7;
  uVar7 = FixedToFP(auVar9._0_8_,0,0,0,0x20);
  __this->floorHeight = (float)uVar7;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->recordTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->gotHitAnimationCDTimer = pTVar4;
  UnityEngine.Vector3::get_zero(&uStack_2c,(void *)0x0);
  (__this->localScale).z = fStack_24;
  (__this->localScale).x = (float)(undefined4)uStack_2c;
  (__this->localScale).y = (float)uStack_2c._4_4_;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->mSlowDownTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->mAimTimer = pTVar4;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// void Drone__RandomRunAnimation (Drone_o* __this, const MethodInfo* method);
// RVA 0x1110f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::RandomRunAnimation(Drone *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  
  if (cRam0141d060 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d060 = '\x01';
  }
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if ((iVar3 < 0x28) || (__this-><IsElite>k__BackingField != false)) {
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    pvVar4 = *(void **)(*(int *)(iVar3 + 0x50) + 0x5c);
  }
  else {
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (iVar3 < 0x3c) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      pvVar4 = *(void **)(*(int *)(iVar5 + 0x50) + 0x60);
    }
    else {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      pvVar4 = *(void **)(*(int *)(iVar5 + 0x50) + 100);
    }
  }
  __this->runAnimationName = pvVar4;
  return;
}



// void Drone__OnDead (Drone_o* __this, const MethodInfo* method);
// RVA 0x1111b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::OnDead(Drone *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d064 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    method = PTR_DAT_0127c980;
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d064 = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,method);
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (iVar3 < 0x32) {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x70);
  }
  else {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x74);
  }
  func_0x00e97d5c(&uStack_18,6,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2,8);
  return;
}



// void Drone__Init (Drone_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x111254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::Init(Drone *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  UnityEngine_AnimationState *__this_00;
  Enemy *__this_01;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  int iVar7;
  undefined4 extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnityEngine_Transform *method_01;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  Enemy *pEStack_c4;
  UnityEngine_Transform *pUStack_c0;
  undefined1 **ppuStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  UnityEngine_Transform *pUStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [24];
  UnityEngine_Transform UStack_88;
  void *pvStack_74;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  float fStack_2c;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  
  Enemy::Init((Enemy *)__this,gObject,method);
  UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  (__this->lastTarget).z = uStack_14;
  (__this->lastTarget).x = (float)(undefined4)uStack_1c;
  (__this->lastTarget).y = (float)uStack_1c._4_4_;
  __this->attackRange = 2.5;
  UVar2 = UnityEngine.Vector3::get_one(auStack_28,(void *)0x0);
  uStack_40 = uStack_20;
  uStack_3c = 0x3f333333;
  uStack_38 = 0;
  UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_34,UVar2,d,(void *)0x0);
  (__this->localScale).z = fStack_2c;
  (__this->localScale).x = (float)(undefined4)uStack_34;
  (__this->localScale).y = (float)uStack_34._4_4_;
  method_00 = extraout_r1;
  if (__this-><IsElite>k__BackingField != false) {
    __this->hp = __this->hp * 3;
    uVar1 = FloatVectorAdd(CONCAT44(UVar2.y,__this->runSpeed),0,2);
    __this->runSpeed = (float)uVar1;
    __this->attackDamage = __this->attackDamage << 1;
    if ((__this->animation == (UnityEngine_Animation *)0x0) ||
       (__this_00 = UnityEngine.Animation::get_Item
                              (__this->animation,__this->runAnimationName,(void *)0x0),
       __this_00 == (UnityEngine_AnimationState *)0x0)) {
      __this_01 = (Enemy *)func_0x00e899f0();
      uStack_44 = 0x115309;
      fVar8 = extraout_s0;
      puStack_48 = auStack_28 + 0x20;
      if (cRam0141d068 == '\0') {
        uVar4 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar4;
        cRam0141d068 = '\x01';
        fVar8 = extraout_s0_00;
      }
      method_01 = (UnityEngine_Transform *)PTR_DAT_0127c980;
      if (__this_01->attacked == false) {
        iVar5 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          fVar8 = (float)func_0x00e97f1c();
          iVar5 = *(int *)method_01;
        }
        bVar3 = Enemy::AnimationPlayed
                          (__this_01,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x58),fVar8,
                           (void *)0x3ecccccd);
        if (bVar3) {
          if (__this_01->player != (Player *)0x0) {
            method_01 = __this_01->enemyTransform;
            pUVar6 = Player::GetTransform(__this_01->player,(void *)0x0);
            if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
               (UVar2 = UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)
                                   &UStack_88.m_UnityRuntimeReferenceData.cachedPtr,pUVar6),
               method_01 != (UnityEngine_Transform *)0x0)) {
              pvStack_b0 = pvStack_74;
              pUStack_ac = (UnityEngine_Transform *)0x0;
              UnityEngine.Transform::InverseTransformPoint(&UStack_88,UVar2,method_01);
              if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_a0 + 0xc),__this_01->enemyTransform);
                if ((__this_01->player != (Player *)0x0) &&
                   (pUVar6 = Player::GetTransform(__this_01->player,(void *)0x0),
                   pUVar6 != (UnityEngine_Transform *)0x0)) {
                  UVar2 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_a0,pUVar6);
                  pvStack_b0 = (void *)auStack_a0._0_4_;
                  pUStack_ac = (UnityEngine_Transform *)auStack_a0._4_4_;
                  iStack_a8 = auStack_a0._8_4_;
                  uStack_a4 = 0;
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_a0._12_4_);
                  if (3.0 <= extraout_r0) {
                    return;
                  }
                  if ((float)UStack_88.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                    return;
                  }
                  fVar8 = (float)_tanf(0x40400000,0x40400000,extraout_r0,extraout_r0,0x3f860a92);
                  uVar1 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                       (float)UStack_88.m_UnityRuntimeReferenceData.
                                                              instanceID / (float)UStack_88.klass),4
                                             );
                  if ((float)uVar1 <= fVar8) {
                    return;
                  }
                  method_01 = (UnityEngine_Transform *)auStack_a0._4_4_;
                  if (__this_01->player != (Player *)0x0) {
                    Player::OnHit(__this_01->player,__this_01->attackDamage,(void *)0x0);
                    __this_01->attacked = true;
                    return;
                  }
                }
              }
            }
          }
          iVar5 = func_0x00e899f0();
          uStack_b4 = 0x115469;
          pEStack_c4 = __this_01;
          pUStack_c0 = method_01;
          ppuStack_b8 = &puStack_48;
          if (cRam0141d06c == '\x01') {
            iVar7 = *(int *)PTR_DAT_0127c980;
          }
          else {
            iVar7 = func_0x00e8e7f8(0xc2);
            *(int *)PTR_DAT_0127c980 = iVar7;
            cRam0141d06c = '\x01';
          }
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)PTR_DAT_0127c980;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x58);
          func_0x00e97d5c(&uStack_cc,6,iVar5);
          (*(code *)*puStack_c8)(uStack_cc,uVar4,8);
          *(undefined1 *)(iVar5 + 0xe1) = 0;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          *(undefined4 *)(iVar5 + 0xd0) = extraout_r0_00;
          return;
        }
      }
      return;
    }
    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
    method_00 = extraout_r1_00;
  }
  RandomRunAnimation(__this,method_00);
  return;
}



// void Drone__CheckHit (Drone_o* __this, const MethodInfo* method);
// RVA 0x111308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::CheckHit(Drone *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  float fVar7;
  int iVar8;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *method_00;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  Drone *pDStack_84;
  UnityEngine_Transform *pUStack_80;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  UnityEngine_Transform *pUStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  undefined4 uStack_34;
  
  if (cRam0141d068 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d068 = '\x01';
    in_s0 = extraout_s0;
  }
  method_00 = (UnityEngine_Transform *)PTR_DAT_0127c980;
  if (__this->attacked == false) {
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar5 = *(int *)method_00;
    }
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x58),in_s0,
                       (void *)0x3ecccccd);
    if (bVar3) {
      if (__this->player != (Player *)0x0) {
        method_00 = __this->enemyTransform;
        pUVar6 = Player::GetTransform(__this->player,(void *)0x0);
        if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
           (UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)
                               &UStack_48.m_UnityRuntimeReferenceData.cachedPtr,pUVar6),
           method_00 != (UnityEngine_Transform *)0x0)) {
          pvStack_70 = uStack_34;
          pUStack_6c = (UnityEngine_Transform *)0x0;
          UnityEngine.Transform::InverseTransformPoint(&UStack_48,UVar1,method_00);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
            if ((__this->player != (Player *)0x0) &&
               (pUVar6 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar6 != (UnityEngine_Transform *)0x0)) {
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_60,pUVar6);
              pvStack_70 = (void *)auStack_60._0_4_;
              pUStack_6c = (UnityEngine_Transform *)auStack_60._4_4_;
              iStack_68 = auStack_60._8_4_;
              uStack_64 = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_60._12_4_);
              if (3.0 <= extraout_r0) {
                return;
              }
              if ((float)UStack_48.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
                return;
              }
              fVar7 = (float)_tanf(0x40400000,0x40400000,extraout_r0,extraout_r0,0x3f860a92);
              uVar2 = FloatVectorAbsolute(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                   (float)UStack_48.m_UnityRuntimeReferenceData.
                                                          instanceID / (float)UStack_48.klass),4);
              if ((float)uVar2 <= fVar7) {
                return;
              }
              method_00 = (UnityEngine_Transform *)auStack_60._4_4_;
              if (__this->player != (Player *)0x0) {
                Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
                __this->attacked = true;
                return;
              }
            }
          }
        }
      }
      iVar5 = func_0x00e899f0();
      uStack_74 = 0x115469;
      pDStack_84 = __this;
      pUStack_80 = method_00;
      puStack_78 = auStack_60 + 0x58;
      if (cRam0141d06c == '\x01') {
        iVar8 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar8 = func_0x00e8e7f8(0xc2);
        *(int *)PTR_DAT_0127c980 = iVar8;
        cRam0141d06c = '\x01';
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)PTR_DAT_0127c980;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x58);
      func_0x00e97d5c(&uStack_8c,6,iVar5);
      (*(code *)*puStack_88)(uStack_8c,uVar4,8);
      *(undefined1 *)(iVar5 + 0xe1) = 0;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      *(undefined4 *)(iVar5 + 0xd0) = extraout_r0_00;
      return;
    }
  }
  return;
}



// void Drone__OnAttack (Drone_o* __this, const MethodInfo* method);
// RVA 0x111468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::OnAttack(Drone *__this,void *method)

{
  int iVar1;
  float extraout_r0;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d06c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d06c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_1c,6,__this);
  (*(code *)*puStack_18)(uStack_1c,uVar2,8);
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}



