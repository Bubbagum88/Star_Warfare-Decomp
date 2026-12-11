// MantisLaserScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisLaserScript___ctor (MantisLaserScript_o* __this, const MethodInfo* method);
// RVA 0x1299f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserScript::_ctor(MantisLaserScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141d2b0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141d2b0 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->laserTimer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MantisLaserScript__Start (MantisLaserScript_o* __this, const MethodInfo* method);
// RVA 0x129a4c

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserScript::Start(MantisLaserScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  Timer *pTVar3;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar5;
  TimerInfo *pTVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar3 = __this->laserTimer;
  if (pTVar3 == (Timer *)0x0) {
    pTVar3 = (Timer *)func_0x00e899f0();
  }
  pTVar6 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar7 = (TimerInfo *)0x0;
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = extraout_r0;
    pTVar7 = pTVar3->info;
  }
  if (pTVar6 != (TimerInfo *)0x0 && pTVar7 != (TimerInfo *)0x0) {
    pTVar7->interval = 0.2;
    pTVar3->start = true;
    return;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = extraout_r0_00;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return;
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar8 = *(float *)(iVar4 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar9) {
      return;
    }
  }
  return;
}



// void MantisLaserScript__Update (MantisLaserScript_o* __this, const MethodInfo* method);
// RVA 0x129a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserScript::Update(MantisLaserScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *method_00;
  undefined4 extraout_r0;
  UnityEngine_Object *pUVar6;
  int iVar7;
  UnityEngine_GameObject *__this_00;
  int iVar8;
  int iVar9;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Component *__this_04;
  int *unaff_r4;
  UnityEngine_Object *original;
  undefined8 uVar10;
  UnityEngine_Vector3 UVar11;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  float d;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float d_00;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float angle;
  undefined4 extraout_s6;
  float fVar22;
  undefined8 unaff_d8;
  undefined8 in_d16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_dc [16];
  void *apvStack_cc [3];
  undefined1 auStack_c0 [12];
  UnityEngine_Transform UStack_b4;
  undefined1 auStack_9c [24];
  undefined1 auStack_84 [16];
  float fStack_74;
  UnityEngine_Transform UStack_6c;
  int *piStack_58;
  UnityEngine_Transform UStack_54;
  undefined1 auStack_3c [12];
  void *apvStack_30 [3];
  
  if (cRam0141d2b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar4;
    cRam0141d2b4 = '\x01';
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if ((__this->mouthTransform != (UnityEngine_Transform *)0x0) &&
     (UVar11 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)apvStack_30,__this->mouthTransform),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::set_position(pUVar5,UVar11,apvStack_30[0]);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_down(auStack_3c,(void *)0x0);
    a.z = extraout_s3;
    a.x = UVar11.y;
    a.y = UVar11.z;
    UVar11 = UnityEngine.Vector3::op_Multiply
                       (&UStack_54.m_UnityRuntimeReferenceData.cachedPtr,UVar11.x,a,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate
                (pUVar5,UVar11,UStack_54.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (method_00 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_54,method_00);
        UnityEngine.Vector3::get_up(&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        fVar22 = __this->speed;
        UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          in_d16 = CONCAT44(extraout_r0,extraout_r0);
          auVar12._8_8_ = extraout_var._4_8_;
          auVar12._0_8_ = FloatVectorMult(CONCAT44(uVar4,fVar22),in_d16,2,0x20);
          UVar11.x = extraout_var._8_4_;
          UVar11.y = (float)extraout_s4;
          UVar11.z = extraout_s5;
          UnityEngine.Transform::RotateAround(pUVar5,auVar12._0_12_,UVar11,angle,UStack_54.klass);
          pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0)
          ;
          unaff_r4 = piStack_58;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_forward(&UStack_6c,pUVar5);
            if (0.0 <= (float)UStack_6c.monitor) {
              return;
            }
            pUVar5 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_84 + 0xc),pUVar5);
              if (fStack_74 <= 0.1) {
                return;
              }
              pUVar5 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)__this,(void *)0x0);
              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_84,pUVar5);
                pUVar5 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this,(void *)0x0);
                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_forward
                            ((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar5);
                  pUVar5 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this,(void *)0x0);
                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                    auVar13._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_9c,pUVar5);
                    auVar13._12_4_ = d;
                    auVar14._4_12_ = auVar13._4_12_;
                    auVar14._0_4_ = auStack_9c._4_4_;
                    auVar15._8_8_ = auVar13._8_8_;
                    auVar15._0_8_ = FloatVectorSub(CONCAT44(uVar4,0x3dcccccd),auVar14._0_8_,2,0x20);
                    UnityEngine.Vector3::op_Multiply
                              (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,auVar15._0_12_,d,
                               (void *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      auVar16._0_12_ = UnityEngine.Transform::get_forward(&UStack_b4,pUVar5);
                      auVar16._12_4_ = d_00;
                      auVar17._4_12_ = auVar16._4_12_;
                      auVar17._0_4_ = UStack_b4.monitor;
                      auVar18._0_8_ = auVar17._0_8_;
                      auVar18._8_8_ = auVar16._8_8_;
                      UVar11 = UnityEngine.Vector3::op_Division
                                         (auStack_c0,auVar18._0_12_,d_00,(void *)0x0);
                      b.y = (float)extraout_s4_00;
                      b.x = (float)extraout_s3_00;
                      b.z = extraout_s5_00;
                      UnityEngine.Vector3::op_Addition(apvStack_cc,UVar11,b,(void *)0x0);
                      pUVar6 = UnityEngine.Resources::Load
                                         ((void *)0x0,*(System_String **)PTR_DAT_0127d530,
                                          (void *)0x0);
                      original = (UnityEngine_Object *)0x0;
                      if (pUVar6 != (UnityEngine_Object *)0x0) {
                        if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
                          pUVar6 = (UnityEngine_Object *)0x0;
                        }
                        original = pUVar6;
                      }
                      UVar19 = UnityEngine.Quaternion::get_identity(auStack_dc,(void *)0x0);
                      rotation.x = UVar19.w;
                      rotation.y = (float)extraout_s4_01;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5_01;
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,original,UVar19._0_12_,rotation,apvStack_cc[0]);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar7 = *unaff_r4;
  if (cRam0141d2b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5,__this_04,unaff_r4[1],unaff_r4[2]);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141d2b8 = '\x01';
  }
  if (*(Timer **)(iVar7 + 0x1c) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar7 + 0x1c),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((__this_04 != (UnityEngine_Component *)0x0) &&
       (__this_00 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0),
       __this_00 != (UnityEngine_GameObject *)0x0)) {
      iVar8 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((__this_01 != (GameApp *)0x0) &&
          (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 != (GameWorld *)0x0))
         && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
            __this_03 != (LocalPlayer *)0x0)) {
        Player::OnHit((Player *)__this_03,*(int *)(iVar7 + 0x14),(void *)0x0);
        if (*(int *)(iVar7 + 0x1c) != 0) {
          iVar7 = *(int *)(*(int *)(iVar7 + 0x1c) + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 8) = extraout_r0_00;
            return;
          }
          iVar7 = func_0x00e899f0();
          if (*(char *)(iVar7 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar7 = *(int *)(iVar7 + 8);
            if (iVar7 == 0) {
              iVar7 = func_0x00e899f0();
              if (*(int *)(iVar7 + 8) != 0) {
                return;
              }
              iVar7 = func_0x00e899f0(0);
              if (*(char *)(iVar7 + 0xc) == '\0') {
                return;
              }
              fVar22 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar7 = *(int *)(iVar7 + 8);
              if (iVar7 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar22 = *(float *)(iVar7 + 8);
              }
              auVar21._4_12_ = extraout_var_01;
              auVar21._0_4_ = fVar22;
              FloatVectorSub(in_d16,auVar21._0_8_,2,0x20);
              if (iVar7 != 0) {
                return;
              }
              iVar7 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar7 + 0x10) = 1;
              *(undefined1 *)(iVar7 + 0x11) = 1;
              *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar7 + 0x18) = 1;
              *(undefined1 *)(iVar7 + 0x19) = 1;
              *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar7);
              return;
            }
            auVar20._0_4_ = *(undefined4 *)(iVar7 + 8);
            auVar20._4_12_ = extraout_var_00;
            uVar10 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar20._0_8_,2,0x20);
            if (*(float *)(iVar7 + 0xc) < (float)uVar10) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MantisLaserScript__OnTriggerStay (MantisLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x129d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserScript::OnTriggerStay
               (MantisLaserScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *__this_00;
  int iVar5;
  int iVar6;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141d2b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141d2b8 = '\x01';
  }
  if (__this->laserTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->laserTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((other != (UnityEngine_Collider *)0x0) &&
       (__this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0),
       __this_00 != (UnityEngine_GameObject *)0x0)) {
      iVar5 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((__this_01 != (GameApp *)0x0) &&
          (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 != (GameWorld *)0x0))
         && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
            __this_03 != (LocalPlayer *)0x0)) {
        Player::OnHit((Player *)__this_03,__this->attackDamage,(void *)0x0);
        if (__this->laserTimer != (Timer *)0x0) {
          pTVar7 = __this->laserTimer->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (pTVar7 != (TimerInfo *)0x0) {
            pTVar7->lastDoTime = extraout_r0;
            return;
          }
          iVar5 = func_0x00e899f0();
          if (*(char *)(iVar5 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 == 0) {
              iVar5 = func_0x00e899f0();
              if (*(int *)(iVar5 + 8) != 0) {
                return;
              }
              iVar5 = func_0x00e899f0(0);
              if (*(char *)(iVar5 + 0xc) == '\0') {
                return;
              }
              fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar5 = *(int *)(iVar5 + 8);
              if (iVar5 != 0) {
                in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
                fVar8 = *(float *)(iVar5 + 8);
              }
              FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
              if (iVar5 != 0) {
                return;
              }
              iVar5 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar5 + 0x10) = 1;
              *(undefined1 *)(iVar5 + 0x11) = 1;
              *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar5 + 0x18) = 1;
              *(undefined1 *)(iVar5 + 0x19) = 1;
              *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar5);
              return;
            }
            uVar9 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2,0x20);
            if (*(float *)(iVar5 + 0xc) < (float)uVar9) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



