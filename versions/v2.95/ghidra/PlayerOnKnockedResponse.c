// PlayerOnKnockedResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerOnKnockedResponse___ctor (PlayerOnKnockedResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnKnockedResponse::_ctor(PlayerOnKnockedResponse *__this,void *method)

{
  return;
}



// void PlayerOnKnockedResponse__ReadData (PlayerOnKnockedResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b8420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnKnockedResponse::ReadData(PlayerOnKnockedResponse *__this,void *data,void *method)

{
  bool bVar1;
  short sVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  float extraout_r0;
  void *__this_00;
  AudioManager *__this_01;
  undefined4 uVar8;
  BytesBuffer *__this_02;
  int iVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  Lobby *__this_03;
  int iVar12;
  RemotePlayer *__this_04;
  undefined *puVar13;
  void *method_00;
  float fVar14;
  undefined *puVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Quaternion value;
  float extraout_s3;
  float d;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  UnityEngine_Transform UStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [12];
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  float fStack_100;
  UnityEngine_Transform UStack_f8;
  undefined1 auStack_e0 [12];
  void *apvStack_d4 [3];
  void *apvStack_c8 [3];
  UnityEngine_Transform UStack_bc;
  undefined1 auStack_a4 [12];
  void *apvStack_98 [4];
  void *apvStack_88 [3];
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  PlayerOnKnockedResponse *pPStack_28;
  PlayerOnKnockedResponse *pPStack_24;
  BytesBuffer *pBStack_20;
  void **ppvStack_1c;
  void *pvStack_18;
  
  if (cRam0141e158 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar8;
    cRam0141e158 = '\x01';
  }
  __this_02 = (BytesBuffer *)func_0x00e919f4(uVar8);
  BytesBuffer::_ctor(__this_02,data,(void *)0x0);
  if (__this_02 != (BytesBuffer *)0x0) {
    iVar9 = BytesBuffer::ReadInt(__this_02,(void *)0x0);
    __this->playerID = iVar9;
    sVar2 = BytesBuffer::ReadShort(__this_02,(void *)0x0);
    __this->speed = sVar2;
    return;
  }
  iVar9 = func_0x00e899f0();
  pvStack_18 = (void *)0x1bc48d;
  pPStack_24 = __this;
  pBStack_20 = data;
  ppvStack_1c = apvStack_88 + 0x20;
  if (cRam0141e15c == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    cRam0141e15c = '\x01';
  }
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 == (GameWorld *)0x0)) {
LAB_001bc59c:
    func_0x00e899f0();
    return;
  }
  GameWorld::GetPlayer(pGVar11,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (Lobby *)0x0) goto LAB_001bc59c;
  iVar12 = Lobby::GetChannelID(__this_03,(void *)0x0);
  if (*(int *)(iVar9 + 0xc) == iVar12) {
    return;
  }
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar10 == (GameApp *)0x0) ||
     (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 == (GameWorld *)0x0))
  goto LAB_001bc59c;
  __this_04 = GameWorld::GetRemotePlayerByUserID(pGVar11,*(int *)(iVar9 + 0xc),(void *)0x0);
  if (__this_04 == (RemotePlayer *)0x0) {
    return;
  }
  uVar23 = FixedToFP(CONCAT44((int)*(short *)(iVar9 + 0x10),(int)*(short *)(iVar9 + 0x10)),0,0,0,
                     0x20);
  puVar15 = (undefined *)((float)uVar23 / 100.0);
  pPStack_28 = pPStack_24;
  pPStack_24 = (PlayerOnKnockedResponse *)pBStack_20;
  fVar14 = 3.5590268e-38;
  puVar13 = puVar15;
  pBStack_20 = __this_02;
  if (cRam0141c598 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd7,puVar15,0);
    puVar13 = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar8;
    cRam0141c598 = '\x01';
  }
  bVar1 = Player::InPlayingState((Player *)__this_04,puVar13);
  if (!bVar1) {
    return;
  }
  __this_04->knockedSpeed = (float)puVar15;
  if (__this_04->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&uStack_30,5);
    (*(code *)*puStack_2c)(uStack_30);
    if (__this_04->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_30,0x12);
      (*(code *)*puStack_2c)(uStack_30);
      puVar13 = PTR_DAT_0127cc68;
      iVar9 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar13;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_30,5,__this_04);
      (*(code *)*puStack_2c)(uStack_30,uVar8);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  if (cRam0141c5b4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x17d);
    *(undefined4 *)PTR_DAT_0127d0b4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x17f);
    *(undefined4 *)PTR_DAT_0127d0bc = uVar8;
    uVar8 = func_0x00e8f1d0(0x180);
    *(undefined4 *)PTR_DAT_0127d0c0 = uVar8;
    cRam0141c5b4 = '\x01';
  }
  uStack_7c = 0;
  uStack_74 = 0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x110),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar13 = PTR_DAT_0127d0b0;
  if (bVar1) {
    if (*(UnityEngine_Transform **)(iVar9 + 0xc) == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    pUVar3 = UnityEngine.Transform::FindChild
                       (*(UnityEngine_Transform **)(iVar9 + 0xc),*(System_String **)PTR_DAT_0127d0b0
                        ,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
        *(UnityEngine_GameObject **)(iVar9 + 0x110) = pUVar4;
        goto LAB_0007d7b2;
      }
      goto LAB_0007db4c;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d0b4,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    fVar14 = 0.0;
    pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,(void *)0x0);
    if ((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_0007db50;
    *(UnityEngine_Object **)(iVar9 + 0x110) = pUVar7;
    if (pUVar7 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar7,*(System_String **)puVar13,(void *)0x0);
      if ((*(UnityEngine_GameObject **)(iVar9 + 0x110) != (UnityEngine_GameObject *)0x0) &&
         (pUVar3 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar9 + 0x110),(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent
                  (pUVar3,*(UnityEngine_Transform **)(iVar9 + 0xc),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar9 + 0x110) != (UnityEngine_GameObject *)0x0) {
          pUVar3 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar9 + 0x110),(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_up(apvStack_88,(void *)0x0);
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar3,UVar16,apvStack_88[0]);
            if (*(UnityEngine_GameObject **)(iVar9 + 0x110) != (UnityEngine_GameObject *)0x0) {
              pUVar3 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar9 + 0x110),(void *)0x0);
              value = UnityEngine.Quaternion::get_identity(apvStack_98,(void *)0x0);
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_localRotation(pUVar3,value,apvStack_98[0]);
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
    pUVar4 = *(UnityEngine_GameObject **)(iVar9 + 0x110);
LAB_0007d7b2:
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
LAB_0007db4c:
      func_0x00e899f0();
LAB_0007db50:
      *(float *)(iVar9 + 0x110) = fVar14;
      goto LAB_0007db54;
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    UVar16 = UnityEngine.Vector3::get_one(auStack_a4,(void *)0x0);
    a.z = extraout_s3;
    a.x = UVar16.y;
    a.y = UVar16.z;
    UnityEngine.Vector3::op_Multiply
              (&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,UVar16.x,a,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar9 + 0x110) == (UnityEngine_GameObject *)0x0) ||
        (pUVar5 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar9 + 0x110),(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0)) ||
       (pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_0007db4c;
    auVar17._0_12_ = UnityEngine.Transform::get_lossyScale(&UStack_bc,pUVar5);
    auVar17._12_4_ = d;
    auVar18._4_12_ = auVar17._4_12_;
    auVar18._0_4_ = UStack_bc.klass;
    auVar19._0_8_ = auVar18._0_8_;
    auVar19._8_8_ = auVar17._8_8_;
    UVar16 = UnityEngine.Vector3::op_Division(apvStack_c8,auVar19._0_12_,d,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    UnityEngine.Transform::set_localScale(pUVar3,UVar16,apvStack_c8[0]);
    if (*(UnityEngine_GameObject **)(iVar9 + 0x110) == (UnityEngine_GameObject *)0x0)
    goto LAB_0007db4c;
    UnityEngine.GameObject::SetActive(*(UnityEngine_GameObject **)(iVar9 + 0x110),true,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x114),(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    puVar13 = PTR_DAT_0127d0b8;
    if (!bVar1) {
LAB_0007d966:
      pUVar4 = *(UnityEngine_GameObject **)(iVar9 + 0x114);
LAB_0007d96a:
      if (pUVar4 != (UnityEngine_GameObject *)0x0) {
        pUVar3 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
        fVar14 = *(float *)(iVar9 + 0xac);
        UVar16 = UnityEngine.Vector3::get_up(auStack_e0,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar16 = UnityEngine.Vector3::op_Addition
                           (&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr,UVar16,b,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::LookAt
                    (pUVar3,UVar16,UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
          if (*(UnityEngine_GameObject **)(iVar9 + 0x114) != (UnityEngine_GameObject *)0x0) {
            pUVar3 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar9 + 0x114),(void *)0x0);
            if (((*(UnityEngine_GameObject **)(iVar9 + 0x114) != (UnityEngine_GameObject *)0x0) &&
                (pUVar5 = UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)(iVar9 + 0x114),(void *)0x0),
                pUVar5 != (UnityEngine_Transform *)0x0)) &&
               (pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.Transform::get_lossyScale(&UStack_f8,pUVar5);
              if (((*(UnityEngine_GameObject **)(iVar9 + 0x114) != (UnityEngine_GameObject *)0x0) &&
                  (pUVar5 = UnityEngine.GameObject::get_transform
                                      (*(UnityEngine_GameObject **)(iVar9 + 0x114),(void *)0x0),
                  pUVar5 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0),
                 pUVar5 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar5);
                if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
                  UVar16 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_110,*(void **)(iVar9 + 0xc));
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  UVar16 = UnityEngine.Vector3::op_Subtraction(&uStack_11c,UVar16,b_00,(void *)0x0);
                  uStack_74 = uStack_114;
                  uStack_7c = uStack_11c;
                  UnityEngine.Vector3::get_magnitude(UVar16,&uStack_7c);
                  fVar14 = extraout_r0;
                  if (((*(UnityEngine_GameObject **)(iVar9 + 0x114) != (UnityEngine_GameObject *)0x0
                       ) && (pUVar5 = UnityEngine.GameObject::get_transform
                                                (*(UnityEngine_GameObject **)(iVar9 + 0x114),
                                                 (void *)0x0),
                            pUVar5 != (UnityEngine_Transform *)0x0)) &&
                     (pUVar5 = UnityEngine.Transform::get_parent(pUVar5,(void *)0x0),
                     pUVar5 != (UnityEngine_Transform *)0x0)) {
                    auVar20._0_12_ =
                         UnityEngine.Transform::get_lossyScale
                                   ((UnityEngine_Transform *)auStack_128,pUVar5);
                    auVar20._12_4_ = x;
                    auVar21._8_8_ = auVar20._8_8_;
                    auVar21._0_8_ = 0x3f8000003f800000;
                    uStack_130 = 0;
                    UStack_140.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                    uStack_12c = 0;
                    auVar22._4_12_ = auVar21._4_12_;
                    auVar22._0_4_ = 1.0 / fStack_100;
                    UnityEngine.Vector3::_ctor
                              (auVar22._0_12_,x,extraout_r0 / (float)auStack_128._8_4_,z,
                               &UStack_140.m_UnityRuntimeReferenceData.cachedPtr);
                    if (pUVar3 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localScale
                                (pUVar3,auVar22._0_12_,
                                 UStack_140.m_UnityRuntimeReferenceData.cachedPtr);
                      if (*(UnityEngine_GameObject **)(iVar9 + 0x114) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActive
                                  (*(UnityEngine_GameObject **)(iVar9 + 0x114),true,(void *)0x0);
                        __this_01 = AudioManager::GetInstance(__this_00,method_00);
                        if (((*(UnityEngine_GameObject **)(iVar9 + 0x114) !=
                              (UnityEngine_GameObject *)0x0) &&
                            (pUVar3 = UnityEngine.GameObject::get_transform
                                                (*(UnityEngine_GameObject **)(iVar9 + 0x114),
                                                 (void *)0x0),
                            pUVar3 != (UnityEngine_Transform *)0x0)) &&
                           (UVar16 = UnityEngine.Transform::get_position(&UStack_140,pUVar3),
                           __this_01 != (AudioManager *)0x0)) {
                          AudioManager::PlaySoundAt
                                    (__this_01,*(System_String **)PTR_DAT_0127d0c0,UVar16,
                                     UStack_140.klass);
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
    if (*(UnityEngine_Transform **)(iVar9 + 0xc) == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    pUVar3 = UnityEngine.Transform::FindChild
                       (*(UnityEngine_Transform **)(iVar9 + 0xc),*(System_String **)PTR_DAT_0127d0b8
                        ,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
        *(UnityEngine_GameObject **)(iVar9 + 0x114) = pUVar4;
        goto LAB_0007d96a;
      }
      goto LAB_0007db4c;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d0bc,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    fVar14 = 0.0;
    pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,(void *)0x0);
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      *(UnityEngine_Object **)(iVar9 + 0x114) = pUVar7;
      if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_0007db5c;
      UnityEngine.Object::set_name(pUVar7,*(System_String **)puVar13,(void *)0x0);
      if ((*(UnityEngine_GameObject **)(iVar9 + 0x114) != (UnityEngine_GameObject *)0x0) &&
         (pUVar3 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar9 + 0x114),(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent
                  (pUVar3,*(UnityEngine_Transform **)(iVar9 + 0xc),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar9 + 0x114) != (UnityEngine_GameObject *)0x0) {
          pUVar3 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar9 + 0x114),(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_up(apvStack_d4,(void *)0x0);
          if (pUVar3 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar3,UVar16,apvStack_d4[0]);
            goto LAB_0007d966;
          }
        }
      }
      goto LAB_0007db4c;
    }
  }
  *(float *)(iVar9 + 0x114) = fVar14;
LAB_0007db5c:
  func_0x00e899f0();
  return;
}



// void PlayerOnKnockedResponse__ProcessLogic (PlayerOnKnockedResponse_o* __this, const MethodInfo* method);
// RVA 0x1b848c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnKnockedResponse::ProcessLogic(PlayerOnKnockedResponse *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  float extraout_r0;
  void *__this_00;
  AudioManager *__this_01;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  Lobby *__this_02;
  int iVar10;
  RemotePlayer *__this_03;
  undefined *puVar11;
  void *method_00;
  float fVar12;
  undefined *puVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Quaternion value;
  float extraout_s3;
  float d;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar21;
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
  
  if (cRam0141e15c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    cRam0141e15c = '\x01';
  }
  puVar11 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0)) {
LAB_001bc59c:
    func_0x00e899f0();
    return;
  }
  GameWorld::GetPlayer(pGVar9,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) goto LAB_001bc59c;
  iVar10 = Lobby::GetChannelID(__this_02,(void *)0x0);
  if (__this->playerID == iVar10) {
    return;
  }
  if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
  goto LAB_001bc59c;
  __this_03 = GameWorld::GetRemotePlayerByUserID(pGVar9,__this->playerID,(void *)0x0);
  if (__this_03 == (RemotePlayer *)0x0) {
    return;
  }
  uVar21 = FixedToFP(CONCAT44((int)__this->speed,(int)__this->speed),0,0,0,0x20);
  puVar13 = (undefined *)((float)uVar21 / 100.0);
  fVar12 = 3.5590268e-38;
  puVar11 = puVar13;
  if (cRam0141c598 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd7,puVar13,0);
    puVar11 = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    cRam0141c598 = '\x01';
  }
  bVar1 = Player::InPlayingState((Player *)__this_03,puVar11);
  if (!bVar1) {
    return;
  }
  __this_03->knockedSpeed = (float)puVar13;
  if (__this_03->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&uStack_1c,5);
    (*(code *)*puStack_18)(uStack_1c);
    if (__this_03->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x12);
      (*(code *)*puStack_18)(uStack_1c);
      puVar11 = PTR_DAT_0127cc68;
      iVar10 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar11;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_1c,5,__this_03);
      (*(code *)*puStack_18)(uStack_1c,uVar7);
      return;
    }
  }
  iVar10 = func_0x00e899f0();
  if (cRam0141c5b4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x17d);
    *(undefined4 *)PTR_DAT_0127d0b4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x17f);
    *(undefined4 *)PTR_DAT_0127d0bc = uVar7;
    uVar7 = func_0x00e8f1d0(0x180);
    *(undefined4 *)PTR_DAT_0127d0c0 = uVar7;
    cRam0141c5b4 = '\x01';
  }
  uStack_6c = 0;
  uStack_64 = 0;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0x110),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar11 = PTR_DAT_0127d0b0;
  if (bVar1) {
    if (*(UnityEngine_Transform **)(iVar10 + 0xc) == (UnityEngine_Transform *)0x0)
    goto LAB_0007db4c;
    pUVar2 = UnityEngine.Transform::FindChild
                       (*(UnityEngine_Transform **)(iVar10 + 0xc),
                        *(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
        *(UnityEngine_GameObject **)(iVar10 + 0x110) = pUVar3;
        goto LAB_0007d7b2;
      }
      goto LAB_0007db4c;
    }
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d0b4,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar5;
    }
    fVar12 = 0.0;
    pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if ((pUVar6 == (UnityEngine_Object *)0x0) || (pUVar6->klass != *(void **)PTR_DAT_0127c750))
    goto LAB_0007db50;
    *(UnityEngine_Object **)(iVar10 + 0x110) = pUVar6;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar6,*(System_String **)puVar11,(void *)0x0);
      if ((*(UnityEngine_GameObject **)(iVar10 + 0x110) != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar10 + 0x110),(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent
                  (pUVar2,*(UnityEngine_Transform **)(iVar10 + 0xc),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar10 + 0x110) != (UnityEngine_GameObject *)0x0) {
          pUVar2 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar10 + 0x110),(void *)0x0);
          UVar14 = UnityEngine.Vector3::get_up(apvStack_78,(void *)0x0);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar2,UVar14,apvStack_78[0]);
            if (*(UnityEngine_GameObject **)(iVar10 + 0x110) != (UnityEngine_GameObject *)0x0) {
              pUVar2 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar10 + 0x110),(void *)0x0);
              value = UnityEngine.Quaternion::get_identity(apvStack_88,(void *)0x0);
              if (pUVar2 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_localRotation(pUVar2,value,apvStack_88[0]);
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
    pUVar3 = *(UnityEngine_GameObject **)(iVar10 + 0x110);
LAB_0007d7b2:
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
LAB_0007db4c:
      func_0x00e899f0();
LAB_0007db50:
      *(float *)(iVar10 + 0x110) = fVar12;
      goto LAB_0007db54;
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    UVar14 = UnityEngine.Vector3::get_one(auStack_94,(void *)0x0);
    a.z = extraout_s3;
    a.x = UVar14.y;
    a.y = UVar14.z;
    UnityEngine.Vector3::op_Multiply
              (&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,UVar14.x,a,(void *)0x0);
    if (((*(UnityEngine_GameObject **)(iVar10 + 0x110) == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar10 + 0x110),(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (pUVar4 = UnityEngine.Transform::get_parent(pUVar4,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_0007db4c;
    auVar15._0_12_ = UnityEngine.Transform::get_lossyScale(&UStack_ac,pUVar4);
    auVar15._12_4_ = d;
    auVar16._4_12_ = auVar15._4_12_;
    auVar16._0_4_ = UStack_ac.klass;
    auVar17._0_8_ = auVar16._0_8_;
    auVar17._8_8_ = auVar15._8_8_;
    UVar14 = UnityEngine.Vector3::op_Division(apvStack_b8,auVar17._0_12_,d,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) goto LAB_0007db4c;
    UnityEngine.Transform::set_localScale(pUVar2,UVar14,apvStack_b8[0]);
    if (*(UnityEngine_GameObject **)(iVar10 + 0x110) == (UnityEngine_GameObject *)0x0)
    goto LAB_0007db4c;
    UnityEngine.GameObject::SetActive(*(UnityEngine_GameObject **)(iVar10 + 0x110),true,(void *)0x0)
    ;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar10 + 0x114),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    puVar11 = PTR_DAT_0127d0b8;
    if (!bVar1) {
LAB_0007d966:
      pUVar3 = *(UnityEngine_GameObject **)(iVar10 + 0x114);
LAB_0007d96a:
      if (pUVar3 != (UnityEngine_GameObject *)0x0) {
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
        fVar12 = *(float *)(iVar10 + 0xac);
        UVar14 = UnityEngine.Vector3::get_up(auStack_d0,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar14 = UnityEngine.Vector3::op_Addition
                           (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,UVar14,b,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::LookAt
                    (pUVar2,UVar14,UStack_e8.m_UnityRuntimeReferenceData.cachedPtr);
          if (*(UnityEngine_GameObject **)(iVar10 + 0x114) != (UnityEngine_GameObject *)0x0) {
            pUVar2 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar10 + 0x114),(void *)0x0);
            if (((*(UnityEngine_GameObject **)(iVar10 + 0x114) != (UnityEngine_GameObject *)0x0) &&
                (pUVar4 = UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)(iVar10 + 0x114),(void *)0x0),
                pUVar4 != (UnityEngine_Transform *)0x0)) &&
               (pUVar4 = UnityEngine.Transform::get_parent(pUVar4,(void *)0x0),
               pUVar4 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.Transform::get_lossyScale(&UStack_e8,pUVar4);
              if (((*(UnityEngine_GameObject **)(iVar10 + 0x114) != (UnityEngine_GameObject *)0x0)
                  && (pUVar4 = UnityEngine.GameObject::get_transform
                                         (*(UnityEngine_GameObject **)(iVar10 + 0x114),(void *)0x0),
                     pUVar4 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar4 = UnityEngine.Transform::get_parent(pUVar4,(void *)0x0),
                 pUVar4 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)(auStack_100 + 0xc),pUVar4);
                if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
                  UVar14 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_100,*(void **)(iVar10 + 0xc))
                  ;
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  UVar14 = UnityEngine.Vector3::op_Subtraction(&uStack_10c,UVar14,b_00,(void *)0x0);
                  uStack_64 = uStack_104;
                  uStack_6c = uStack_10c;
                  UnityEngine.Vector3::get_magnitude(UVar14,&uStack_6c);
                  fVar12 = extraout_r0;
                  if (((*(UnityEngine_GameObject **)(iVar10 + 0x114) !=
                        (UnityEngine_GameObject *)0x0) &&
                      (pUVar4 = UnityEngine.GameObject::get_transform
                                          (*(UnityEngine_GameObject **)(iVar10 + 0x114),(void *)0x0)
                      , pUVar4 != (UnityEngine_Transform *)0x0)) &&
                     (pUVar4 = UnityEngine.Transform::get_parent(pUVar4,(void *)0x0),
                     pUVar4 != (UnityEngine_Transform *)0x0)) {
                    auVar18._0_12_ =
                         UnityEngine.Transform::get_lossyScale
                                   ((UnityEngine_Transform *)auStack_118,pUVar4);
                    auVar18._12_4_ = x;
                    auVar19._8_8_ = auVar18._8_8_;
                    auVar19._0_8_ = 0x3f8000003f800000;
                    uStack_120 = 0;
                    UStack_130.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                    uStack_11c = 0;
                    auVar20._4_12_ = auVar19._4_12_;
                    auVar20._0_4_ = 1.0 / fStack_f0;
                    UnityEngine.Vector3::_ctor
                              (auVar20._0_12_,x,extraout_r0 / (float)auStack_118._8_4_,z,
                               &UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
                    if (pUVar2 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localScale
                                (pUVar2,auVar20._0_12_,
                                 UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
                      if (*(UnityEngine_GameObject **)(iVar10 + 0x114) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActive
                                  (*(UnityEngine_GameObject **)(iVar10 + 0x114),true,(void *)0x0);
                        __this_01 = AudioManager::GetInstance(__this_00,method_00);
                        if (((*(UnityEngine_GameObject **)(iVar10 + 0x114) !=
                              (UnityEngine_GameObject *)0x0) &&
                            (pUVar2 = UnityEngine.GameObject::get_transform
                                                (*(UnityEngine_GameObject **)(iVar10 + 0x114),
                                                 (void *)0x0),
                            pUVar2 != (UnityEngine_Transform *)0x0)) &&
                           (UVar14 = UnityEngine.Transform::get_position(&UStack_130,pUVar2),
                           __this_01 != (AudioManager *)0x0)) {
                          AudioManager::PlaySoundAt
                                    (__this_01,*(System_String **)PTR_DAT_0127d0c0,UVar14,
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
    if (*(UnityEngine_Transform **)(iVar10 + 0xc) == (UnityEngine_Transform *)0x0)
    goto LAB_0007db4c;
    pUVar2 = UnityEngine.Transform::FindChild
                       (*(UnityEngine_Transform **)(iVar10 + 0xc),
                        *(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar2,(void *)0x0);
        *(UnityEngine_GameObject **)(iVar10 + 0x114) = pUVar3;
        goto LAB_0007d96a;
      }
      goto LAB_0007db4c;
    }
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127d0bc,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar5;
    }
    fVar12 = 0.0;
    pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      *(UnityEngine_Object **)(iVar10 + 0x114) = pUVar6;
      if (pUVar6 == (UnityEngine_Object *)0x0) goto LAB_0007db5c;
      UnityEngine.Object::set_name(pUVar6,*(System_String **)puVar11,(void *)0x0);
      if ((*(UnityEngine_GameObject **)(iVar10 + 0x114) != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar10 + 0x114),(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent
                  (pUVar2,*(UnityEngine_Transform **)(iVar10 + 0xc),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar10 + 0x114) != (UnityEngine_GameObject *)0x0) {
          pUVar2 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)(iVar10 + 0x114),(void *)0x0);
          UVar14 = UnityEngine.Vector3::get_up(apvStack_c4,(void *)0x0);
          if (pUVar2 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localPosition(pUVar2,UVar14,apvStack_c4[0]);
            goto LAB_0007d966;
          }
        }
      }
      goto LAB_0007db4c;
    }
  }
  *(float *)(iVar10 + 0x114) = fVar12;
LAB_0007db5c:
  func_0x00e899f0();
  return;
}



