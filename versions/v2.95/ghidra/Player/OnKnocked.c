// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnKnocked (Player_o* __this, float speed, const MethodInfo* method);
// RVA 0x794f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnKnocked(Player *__this,float speed,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  float extraout_r0;
  void *__this_00;
  AudioManager *__this_01;
  undefined *puVar9;
  void *method_00;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Quaternion value;
  float extraout_s3;
  float d;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  UnityEngine_Transform UStack_130;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [12];
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  float fStack_f0;
  UnityEngine_Transform UStack_e8;
  undefined1 auStack_d0 [12];
  void *apvStack_c4 [3];
  void *apvStack_b8 [3];
  UnityEngine_Transform UStack_ac;
  undefined1 auStack_94 [12];
  void *apvStack_88 [4];
  void *apvStack_78 [3];
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  fVar10 = 3.5590268e-38;
  puVar9 = method;
  if (cRam0141c598 == '\0') {
    uVar2 = func_0x00e8e7f8(speed,0xd7);
    puVar9 = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141c598 = '\x01';
  }
  bVar1 = InPlayingState(__this,puVar9);
  if (!bVar1) {
    return;
  }
  __this->knockedSpeed = (float)method;
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&uStack_1c,5);
    (*(code *)*puStack_18)(uStack_1c);
    if (__this->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x12);
      (*(code *)*puStack_18)(uStack_1c);
      puVar9 = PTR_DAT_0127cc68;
      iVar3 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar9;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_1c,5,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c5b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17d);
    *(undefined4 *)PTR_DAT_0127d0b4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17f);
    *(undefined4 *)PTR_DAT_0127d0bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x180);
    *(undefined4 *)PTR_DAT_0127d0c0 = uVar2;
    cRam0141c5b4 = '\x01';
  }
  uStack_6c = 0;
  uStack_64 = 0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x110),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar9 = PTR_DAT_0127d0b0;
  if (bVar1) {
    if (*(UnityEngine_Transform **)(iVar3 + 0xc) == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    pUVar4 = UnityEngine.Transform::FindChild
                       (*(UnityEngine_Transform **)(iVar3 + 0xc),*(System_String **)PTR_DAT_0127d0b0
                        ,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
        *(UnityEngine_GameObject **)(iVar3 + 0x110) = pUVar5;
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
    fVar10 = 0.0;
    pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,(void *)0x0);
    if ((pUVar8 == (UnityEngine_Object *)0x0) || (pUVar8->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_0007db50;
    *(UnityEngine_Object **)(iVar3 + 0x110) = pUVar8;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar8,*(System_String **)puVar9,(void *)0x0);
      if ((*(UnityEngine_GameObject **)(iVar3 + 0x110) != (UnityEngine_GameObject *)0x0) &&
         (pUVar4 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar3 + 0x110),(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent
                  (pUVar4,*(UnityEngine_Transform **)(iVar3 + 0xc),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar3 + 0x110) != (UnityEngine_GameObject *)0x0) {
          pUVar4 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar3 + 0x110),(void *)0x0);
          UVar11 = UnityEngine.Vector3::get_up(apvStack_78,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar4,UVar11,apvStack_78[0]);
            if (*(UnityEngine_GameObject **)(iVar3 + 0x110) != (UnityEngine_GameObject *)0x0) {
              pUVar4 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar3 + 0x110),(void *)0x0);
              value = UnityEngine.Quaternion::get_identity(apvStack_88,(void *)0x0);
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_localRotation(pUVar4,value,apvStack_88[0]);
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
    pUVar5 = *(UnityEngine_GameObject **)(iVar3 + 0x110);
LAB_0007d7b2:
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
LAB_0007db4c:
      func_0x00e899f0();
LAB_0007db50:
      *(float *)(iVar3 + 0x110) = fVar10;
      goto LAB_0007db54;
    }
    pUVar4 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_one(auStack_94,(void *)0x0);
    a.z = extraout_s3;
    a.x = UVar11.y;
    a.y = UVar11.z;
    UnityEngine.Vector3::op_Multiply
              (&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,UVar11.x,a,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar3 + 0x110) == (UnityEngine_GameObject *)0x0) ||
        (pUVar6 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar3 + 0x110),(void *)0x0),
        pUVar6 == (UnityEngine_Transform *)0x0)) ||
       (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_0007db4c;
    auVar12._0_12_ = UnityEngine.Transform::get_lossyScale(&UStack_ac,pUVar6);
    auVar12._12_4_ = d;
    auVar13._4_12_ = auVar12._4_12_;
    auVar13._0_4_ = UStack_ac.klass;
    auVar14._0_8_ = auVar13._0_8_;
    auVar14._8_8_ = auVar12._8_8_;
    UVar11 = UnityEngine.Vector3::op_Division(apvStack_b8,auVar14._0_12_,d,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    UnityEngine.Transform::set_localScale(pUVar4,UVar11,apvStack_b8[0]);
    if (*(UnityEngine_GameObject **)(iVar3 + 0x110) == (UnityEngine_GameObject *)0x0)
    goto LAB_0007db4c;
    UnityEngine.GameObject::SetActive(*(UnityEngine_GameObject **)(iVar3 + 0x110),true,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x114),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    puVar9 = PTR_DAT_0127d0b8;
    if (!bVar1) {
LAB_0007d966:
      pUVar5 = *(UnityEngine_GameObject **)(iVar3 + 0x114);
LAB_0007d96a:
      if (pUVar5 != (UnityEngine_GameObject *)0x0) {
        pUVar4 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
        fVar10 = *(float *)(iVar3 + 0xac);
        UVar11 = UnityEngine.Vector3::get_up(auStack_d0,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar11 = UnityEngine.Vector3::op_Addition
                           (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,UVar11,b,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::LookAt
                    (pUVar4,UVar11,UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
          if (*(UnityEngine_GameObject **)(iVar3 + 0x114) != (UnityEngine_GameObject *)0x0) {
            pUVar4 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar3 + 0x114),(void *)0x0);
            if (((*(UnityEngine_GameObject **)(iVar3 + 0x114) != (UnityEngine_GameObject *)0x0) &&
                (pUVar6 = UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)(iVar3 + 0x114),(void *)0x0),
                pUVar6 != (UnityEngine_Transform *)0x0)) &&
               (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
               pUVar6 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.Transform::get_lossyScale(&UStack_e8,pUVar6);
              if (((*(UnityEngine_GameObject **)(iVar3 + 0x114) != (UnityEngine_GameObject *)0x0) &&
                  (pUVar6 = UnityEngine.GameObject::get_transform
                                      (*(UnityEngine_GameObject **)(iVar3 + 0x114),(void *)0x0),
                  pUVar6 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)(auStack_100 + 0xc),pUVar6);
                if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
                  UVar11 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_100,*(void **)(iVar3 + 0xc));
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  UVar11 = UnityEngine.Vector3::op_Subtraction(&uStack_10c,UVar11,b_00,(void *)0x0);
                  uStack_64 = uStack_104;
                  uStack_6c = uStack_10c;
                  UnityEngine.Vector3::get_magnitude(UVar11,&uStack_6c);
                  fVar10 = extraout_r0;
                  if (((*(UnityEngine_GameObject **)(iVar3 + 0x114) != (UnityEngine_GameObject *)0x0
                       ) && (pUVar6 = UnityEngine.GameObject::get_transform
                                                (*(UnityEngine_GameObject **)(iVar3 + 0x114),
                                                 (void *)0x0),
                            pUVar6 != (UnityEngine_Transform *)0x0)) &&
                     (pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0),
                     pUVar6 != (UnityEngine_Transform *)0x0)) {
                    auVar15._0_12_ =
                         UnityEngine.Transform::get_lossyScale
                                   ((UnityEngine_Transform *)auStack_118,pUVar6);
                    auVar15._12_4_ = x;
                    auVar16._8_8_ = auVar15._8_8_;
                    auVar16._0_8_ = 0x3f8000003f800000;
                    uStack_120 = 0;
                    UStack_130.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                    uStack_11c = 0;
                    auVar17._4_12_ = auVar16._4_12_;
                    auVar17._0_4_ = 1.0 / fStack_f0;
                    UnityEngine.Vector3::_ctor
                              (auVar17._0_12_,x,extraout_r0 / (float)auStack_118._8_4_,z,
                               &UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localScale
                                (pUVar4,auVar17._0_12_,
                                 UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
                      if (*(UnityEngine_GameObject **)(iVar3 + 0x114) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActive
                                  (*(UnityEngine_GameObject **)(iVar3 + 0x114),true,(void *)0x0);
                        __this_01 = AudioManager::GetInstance(__this_00,method_00);
                        if (((*(UnityEngine_GameObject **)(iVar3 + 0x114) !=
                              (UnityEngine_GameObject *)0x0) &&
                            (pUVar4 = UnityEngine.GameObject::get_transform
                                                (*(UnityEngine_GameObject **)(iVar3 + 0x114),
                                                 (void *)0x0),
                            pUVar4 != (UnityEngine_Transform *)0x0)) &&
                           (UVar11 = UnityEngine.Transform::get_position(&UStack_130,pUVar4),
                           __this_01 != (AudioManager *)0x0)) {
                          AudioManager::PlaySoundAt
                                    (__this_01,*(System_String **)PTR_DAT_0127d0c0,UVar11,
                                     UStack_130.klass);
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
    if (*(UnityEngine_Transform **)(iVar3 + 0xc) == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    pUVar4 = UnityEngine.Transform::FindChild
                       (*(UnityEngine_Transform **)(iVar3 + 0xc),*(System_String **)PTR_DAT_0127d0b8
                        ,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
        *(UnityEngine_GameObject **)(iVar3 + 0x114) = pUVar5;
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
    fVar10 = 0.0;
    pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,(void *)0x0);
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      *(UnityEngine_Object **)(iVar3 + 0x114) = pUVar8;
      if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_0007db5c;
      UnityEngine.Object::set_name(pUVar8,*(System_String **)puVar9,(void *)0x0);
      if ((*(UnityEngine_GameObject **)(iVar3 + 0x114) != (UnityEngine_GameObject *)0x0) &&
         (pUVar4 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar3 + 0x114),(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent
                  (pUVar4,*(UnityEngine_Transform **)(iVar3 + 0xc),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar3 + 0x114) != (UnityEngine_GameObject *)0x0) {
          pUVar4 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar3 + 0x114),(void *)0x0);
          UVar11 = UnityEngine.Vector3::get_up(apvStack_c4,(void *)0x0);
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar4,UVar11,apvStack_c4[0]);
            goto LAB_0007d966;
          }
        }
      }
      goto LAB_0007db4c;
    }
  }
  *(float *)(iVar3 + 0x114) = fVar10;
LAB_0007db5c:
  func_0x00e899f0();
  return;
}
