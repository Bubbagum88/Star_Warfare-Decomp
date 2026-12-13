// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__StartGravityForceEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x795a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::StartGravityForceEffect(Player *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_GameObject *extraout_r0;
  void *__this_00;
  AudioManager *__this_01;
  void *method_00;
  UnityEngine_GameObject *unaff_r6;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Quaternion value;
  float extraout_s3;
  float d;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [12];
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  float fStack_d0;
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_b0 [12];
  void *apvStack_a4 [3];
  void *apvStack_98 [3];
  UnityEngine_Transform UStack_8c;
  undefined1 auStack_74 [12];
  void *apvStack_68 [4];
  void *apvStack_58 [3];
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  if (cRam0141c5b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x17d);
    *(undefined4 *)PTR_DAT_0127d0b4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x17f);
    *(undefined4 *)PTR_DAT_0127d0bc = uVar3;
    uVar3 = func_0x00e8f1d0(0x180);
    *(undefined4 *)PTR_DAT_0127d0c0 = uVar3;
    cRam0141c5b4 = '\x01';
  }
  uStack_4c = 0;
  uStack_44 = 0;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBallObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127d0b0;
  if (bVar2) {
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    pUVar4 = UnityEngine.Transform::FindChild
                       (__this->playerTransform,*(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
        __this->mGravityForceBallObj = pUVar5;
        goto LAB_0007d7b2;
      }
      goto LAB_0007db4c;
    }
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d0b4,(void *)0x0);
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar7;
    }
    unaff_r6 = (UnityEngine_GameObject *)0x0;
    pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,(void *)0x0);
    if ((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_0007db50;
    __this->mGravityForceBallObj = (UnityEngine_GameObject *)pUVar8;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar8,*(System_String **)puVar1,(void *)0x0);
      if ((__this->mGravityForceBallObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar4 = UnityEngine.GameObject::get_transform(__this->mGravityForceBallObj,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent(pUVar4,__this->playerTransform,(void *)0x0);
        if (__this->mGravityForceBallObj != (UnityEngine_GameObject *)0x0) {
          pUVar4 = UnityEngine.GameObject::get_transform(__this->mGravityForceBallObj,(void *)0x0);
          UVar9 = UnityEngine.Vector3::get_up(apvStack_58,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar4,UVar9,apvStack_58[0]);
            if (__this->mGravityForceBallObj != (UnityEngine_GameObject *)0x0) {
              pUVar4 = UnityEngine.GameObject::get_transform
                                 (__this->mGravityForceBallObj,(void *)0x0);
              value = UnityEngine.Quaternion::get_identity(apvStack_68,(void *)0x0);
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_localRotation(pUVar4,value,apvStack_68[0]);
                goto LAB_0007d7ae;
              }
            }
          }
        }
      }
      goto LAB_0007db4c;
    }
LAB_0007db54:
    func_0x00e899f0();
  }
  else {
LAB_0007d7ae:
    pUVar5 = __this->mGravityForceBallObj;
LAB_0007d7b2:
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
LAB_0007db4c:
      func_0x00e899f0();
LAB_0007db50:
      __this->mGravityForceBallObj = unaff_r6;
      goto LAB_0007db54;
    }
    pUVar4 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    UVar9 = UnityEngine.Vector3::get_one(auStack_74,(void *)0x0);
    a.z = extraout_s3;
    a.x = UVar9.y;
    a.y = UVar9.z;
    UnityEngine.Vector3::op_Multiply
              (&UStack_8c.m_UnityRuntimeReferenceData.cachedPtr,UVar9.x,a,(void *)0x0);
    if (((__this->mGravityForceBallObj == (UnityEngine_GameObject *)0x0) ||
        (pUVar6 = UnityEngine.GameObject::get_transform(__this->mGravityForceBallObj,(void *)0x0),
        pUVar6 == (UnityEngine_Transform *)0x0)) ||
       (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_0007db4c;
    auVar10._0_12_ = UnityEngine.Transform::get_lossyScale(&UStack_8c,pUVar6);
    auVar10._12_4_ = d;
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = UStack_8c.klass;
    auVar12._0_8_ = auVar11._0_8_;
    auVar12._8_8_ = auVar10._8_8_;
    UVar9 = UnityEngine.Vector3::op_Division(apvStack_98,auVar12._0_12_,d,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    UnityEngine.Transform::set_localScale(pUVar4,UVar9,apvStack_98[0]);
    if (__this->mGravityForceBallObj == (UnityEngine_GameObject *)0x0) goto LAB_0007db4c;
    UnityEngine.GameObject::SetActive(__this->mGravityForceBallObj,true,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127d0b8;
    if (!bVar2) {
LAB_0007d966:
      pUVar5 = __this->mGravityForceBeamObj;
LAB_0007d96a:
      if (pUVar5 != (UnityEngine_GameObject *)0x0) {
        pUVar4 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
        unaff_r6 = (UnityEngine_GameObject *)(__this->mGravityForceTarget).x;
        UVar9 = UnityEngine.Vector3::get_up(auStack_b0,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar9 = UnityEngine.Vector3::op_Addition
                          (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,UVar9,b,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::LookAt
                    (pUVar4,UVar9,UStack_c8.m_UnityRuntimeReferenceData.cachedPtr);
          if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
            pUVar4 = UnityEngine.GameObject::get_transform(__this->mGravityForceBeamObj,(void *)0x0)
            ;
            if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                (pUVar6 = UnityEngine.GameObject::get_transform
                                    (__this->mGravityForceBeamObj,(void *)0x0),
                pUVar6 != (UnityEngine_Transform *)0x0)) &&
               (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
               pUVar6 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.Transform::get_lossyScale(&UStack_c8,pUVar6);
              if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                  (pUVar6 = UnityEngine.GameObject::get_transform
                                      (__this->mGravityForceBeamObj,(void *)0x0),
                  pUVar6 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)(auStack_e0 + 0xc),pUVar6);
                if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
                  UVar9 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_e0,__this->playerTransform);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  UVar9 = UnityEngine.Vector3::op_Subtraction(&uStack_ec,UVar9,b_00,(void *)0x0);
                  uStack_44 = uStack_e4;
                  uStack_4c = uStack_ec;
                  UnityEngine.Vector3::get_magnitude(UVar9,&uStack_4c);
                  unaff_r6 = extraout_r0;
                  if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                      (pUVar6 = UnityEngine.GameObject::get_transform
                                          (__this->mGravityForceBeamObj,(void *)0x0),
                      pUVar6 != (UnityEngine_Transform *)0x0)) &&
                     (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
                     pUVar6 != (UnityEngine_Transform *)0x0)) {
                    auVar13._0_12_ =
                         UnityEngine.Transform::get_lossyScale
                                   ((UnityEngine_Transform *)auStack_f8,pUVar6);
                    auVar13._12_4_ = x;
                    auVar14._8_8_ = auVar13._8_8_;
                    auVar14._0_8_ = 0x3f8000003f800000;
                    uStack_100 = 0;
                    UStack_110.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                    uStack_fc = 0;
                    auVar15._4_12_ = auVar14._4_12_;
                    auVar15._0_4_ = 1.0 / fStack_d0;
                    UnityEngine.Vector3::_ctor
                              (auVar15._0_12_,x,(float)extraout_r0 / (float)auStack_f8._8_4_,z,
                               &UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localScale
                                (pUVar4,auVar15._0_12_,
                                 UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
                      if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActive
                                  (__this->mGravityForceBeamObj,true,(void *)0x0);
                        __this_01 = AudioManager::GetInstance(__this_00,method_00);
                        if (((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
                            (pUVar4 = UnityEngine.GameObject::get_transform
                                                (__this->mGravityForceBeamObj,(void *)0x0),
                            pUVar4 != (UnityEngine_Transform *)0x0)) &&
                           (UVar9 = UnityEngine.Transform::get_position(&UStack_110,pUVar4),
                           __this_01 != (AudioManager *)0x0)) {
                          AudioManager::PlaySoundAt
                                    (__this_01,*(System_String **)PTR_DAT_0127d0c0,UVar9,
                                     UStack_110.klass);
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
      goto LAB_0007db4c;
    }
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    pUVar4 = UnityEngine.Transform::FindChild
                       (__this->playerTransform,*(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
        __this->mGravityForceBeamObj = pUVar5;
        goto LAB_0007d96a;
      }
      goto LAB_0007db4c;
    }
    pUVar7 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d0bc,(void *)0x0);
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar7;
    }
    unaff_r6 = (UnityEngine_GameObject *)0x0;
    pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,(void *)0x0);
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      __this->mGravityForceBeamObj = (UnityEngine_GameObject *)pUVar8;
      if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_0007db5c;
      UnityEngine.Object::set_name(pUVar8,*(System_String **)puVar1,(void *)0x0);
      if ((__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar4 = UnityEngine.GameObject::get_transform(__this->mGravityForceBeamObj,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent(pUVar4,__this->playerTransform,(void *)0x0);
        if (__this->mGravityForceBeamObj != (UnityEngine_GameObject *)0x0) {
          pUVar4 = UnityEngine.GameObject::get_transform(__this->mGravityForceBeamObj,(void *)0x0);
          UVar9 = UnityEngine.Vector3::get_up(apvStack_a4,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar4,UVar9,apvStack_a4[0]);
            goto LAB_0007d966;
          }
        }
      }
      goto LAB_0007db4c;
    }
  }
  __this->mGravityForceBeamObj = unaff_r6;
LAB_0007db5c:
  func_0x00e899f0();
  return;
}
