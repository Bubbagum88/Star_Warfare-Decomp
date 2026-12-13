// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__SpawnItem (GameWorld_o* __this, int32_t lootType, UnityEngine_Vector3_o pos, int32_t amount, int16_t sequenceID, const MethodInfo* method);
// RVA 0x15d920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SpawnItem
               (GameWorld *__this,int lootType,UnityEngine_Vector3 pos,int amount,short sequenceID,
               void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  UnityEngine_Object *original;
  UnityEngine_Object *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *value;
  System_String *pSVar12;
  UnityEngine_GameObject *x;
  uint extraout_r3;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Transform *__this_02;
  undefined4 extraout_s0;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar15;
  undefined4 in_s3;
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 auVar20 [16];
  undefined8 uVar14;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float d;
  float in_s4;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar23;
  undefined8 unaff_d8;
  undefined4 uVar24;
  UnityEngine_Vector3 direction;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_RaycastHit *in_stack_00000004;
  undefined2 in_stack_00000008;
  undefined1 auStackY_150 [4];
  UnityEngine_RaycastHit *pUStackY_14c;
  UnityEngine_Object *pUStackY_148;
  UnityEngine_Transform *pUStackY_144;
  int iStackY_140;
  undefined4 uStackY_13c;
  UnityEngine_Collider *pUVar25;
  float fVar26;
  UnityEngine_RaycastHit *pUVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  void *in_stack_fffffee4;
  void *apvStack_10c [3];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [8];
  UnityEngine_RaycastHit *pUStack_ec;
  UnityEngine_Transform *pUStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined1 auStack_d4 [8];
  UnityEngine_Object *pUStack_cc;
  UnityEngine_Transform *pUStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  UnityEngine_Transform *pUStack_b0;
  UnityEngine_RaycastHit *pUStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_RaycastHit UStack_6c;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  UnityEngine_Collider *pUStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  auVar16._12_4_ = in_s3;
  auVar16._0_12_ = pos;
  if (cRam0141d82c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6,lootType,amount,(int)sequenceID);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar4;
    uVar4 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar4;
    uVar4 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar4;
    uVar4 = func_0x00e8f1d0(0x2fb);
    auVar16._4_12_ = extraout_var;
    auVar16._0_4_ = extraout_s0;
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar4;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  puVar1 = PTR_DAT_0127cb44;
  UStack_6c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  UStack_6c.m_Normal.y = 0.0;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  fStack_2c = 0.0;
  uStack_30 = 0;
  UStack_6c.m_Point.x = 0.0;
  UStack_6c.m_Normal.z = UStack_6c.m_Point.y;
  UStack_6c.m_FaceID = (int)UStack_6c.m_Point.z;
  UStack_6c.m_Distance = UStack_6c.m_Normal.x;
  UStack_6c.m_UV.x = UStack_6c.m_Point.y;
  UStack_6c.m_UV.y = UStack_6c.m_Point.z;
  UStack_6c.m_Collider = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  fStack_3c = UStack_6c.m_Point.y;
  fStack_38 = UStack_6c.m_Point.z;
  pUStack_34 = (UnityEngine_Collider *)UStack_6c.m_Normal.x;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00e97f1c();
    auVar16._4_12_ = extraout_var_00;
    iVar5 = *(int *)puVar1;
    in_s4 = extraout_s4_00;
    in_s5 = extraout_s5_00;
  }
  uVar24 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar23 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  UnityEngine.Vector3::_ctor(auVar16._0_12_,auVar16._12_4_,in_s4,in_s5,&uStack_78);
  UVar15.x = auVar16._12_4_;
  UVar15.y = (float)extraout_s4_01;
  UVar15.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_84,auVar16._0_12_,UVar15,(void *)0x0);
  auVar17._0_12_ = UnityEngine.Vector3::get_down(&uStack_90,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_8c;
  __this_00.m_Direction.y = (float)uStack_90;
  __this_00.m_Origin.y = (float)uStack_84;
  __this_00.m_Origin.x = (float)&uStack_40;
  __this_00.m_Origin.z = (float)(undefined4)uStack_80;
  __this_00.m_Direction.x = (float)uStack_80._4_4_;
  direction.y = (float)extraout_s4_02;
  direction.x = (float)extraout_s3;
  direction.z = extraout_s5_02;
  auVar17._12_4_ = extraout_s3;
  UnityEngine.Ray::_ctor(__this_00,auVar17._0_12_,direction,pvStack_88);
  fVar26 = fStack_2c;
  uVar4 = uStack_30;
  pUVar25 = pUStack_34;
  fVar2 = fStack_38;
  puVar1 = PTR_DAT_0127cc1c;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_3c;
  ray.m_Origin.x = (float)uStack_40;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00e97f1c();
    auVar17._4_12_ = extraout_var_01;
    iVar5 = *(int *)puVar1;
  }
  hitInfo = &UStack_6c;
  __this_02 = (UnityEngine_Transform *)0x41200000;
  pvVar6 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f));
  uVar28 = 0x41200000;
  uVar29 = 0;
  ray.m_Direction.y = (float)uVar4;
  ray.m_Direction.x = (float)pUVar25;
  ray.m_Direction.z = fVar26;
  ray.m_Origin.z = fVar2;
  pUVar27 = hitInfo;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar17._0_4_,0x41200000,pvVar6);
  if (bVar3) {
    __this_01.m_Normal.z = (float)uVar4;
    __this_01.m_Normal.y = (float)pUVar25;
    __this_01.m_FaceID = (int)fVar26;
    __this_01.m_Distance = (float)pUVar27;
    __this_01.m_UV.x = (float)uVar28;
    __this_01.m_UV.y = (float)pvVar6;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar29;
    __this_01.m_Point.y = (float)&UStack_6c;
    __this_01.m_Point.x = (float)auStack_9c;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    auVar17._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffee4);
    auVar17._12_4_ = extraout_s3_00;
    uVar14 = CONCAT44(uVar24,uStack_98);
  }
  else {
    uVar14 = FixedToFP(CONCAT44(uVar24,uVar23),0,0,0,0x20);
  }
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1b8,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar7;
  }
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1bc,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar8;
  }
  pUVar8 = (UnityEngine_Object *)0x0;
  auVar18._8_8_ = auVar17._8_8_;
  if (lootType == 1) {
    auVar18._0_8_ = FloatVectorAdd(uVar14,0x3f8000003f800000,2);
    uStack_c0 = 0;
    pvStack_c4 = (void *)0x0;
    uStack_bc = 0;
    UnityEngine.Vector3::_ctor(auVar18._0_12_,auVar17._12_4_,y,z,&pvStack_c4);
    UVar19 = UnityEngine.Quaternion::get_identity(auStack_d4,(void *)0x0);
    rotation.x = UVar19.w;
    rotation.y = (float)extraout_s4_03;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_03;
    pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar19._0_12_,rotation,pvStack_c4);
    puVar1 = PTR_DAT_0127cb34;
    hitInfo = in_stack_00000004;
    original = pUStack_cc;
    __this_02 = pUStack_c8;
    if (((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
       ((pUVar8 != (UnityEngine_Object *)0x0 &&
        (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127cb34),
        original = (UnityEngine_Object *)puVar1, pUVar9 != (UnityEngine_SpriteRenderer *)0x0)))) {
      pUVar9[1].klass = (void *)0x1;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        auVar20._4_12_ = UVar19._4_12_;
        auVar20._0_4_ = 0x3f99999a;
        uVar13 = FloatVectorAdd(uVar14,auVar20._0_8_,2);
        pUVar9[3].monitor = (void *)uVar13;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
        if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
          uVar14 = FloatVectorAdd(uVar14,0x3fc000003fc00000,2);
          pUVar9[3].klass = (void *)uVar14;
          pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
          if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar9[3].m_UnityRuntimeReferenceData.instanceID = (int)in_stack_00000004;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
            if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
LAB_00161df2:
              *(undefined2 *)&pUVar9[3].m_UnityRuntimeReferenceData.cachedPtr = in_stack_00000008;
              hitInfo = in_stack_00000004;
              __this_02 = pUStack_c8;
              goto LAB_00161df6;
            }
          }
        }
      }
    }
  }
  else if (lootType == 0) {
    auVar21._0_8_ = FloatVectorAdd(uVar14,0x3f8000003f800000,2);
    auVar21._8_8_ = auVar18._8_8_;
    uStack_a4 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_a0 = 0;
    UnityEngine.Vector3::_ctor(auVar21._0_12_,auVar17._12_4_,y,z,&pvStack_a8);
    UVar19 = UnityEngine.Quaternion::get_identity(auStack_b8,(void *)0x0);
    rotation_00.x = UVar19.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar19._0_12_,rotation_00,pvStack_a8);
    pUVar7 = (UnityEngine_Object *)PTR_DAT_0127cb34;
    hitInfo = pUStack_ac;
    __this_02 = pUStack_b0;
    if ((((pUVar8 != (UnityEngine_Object *)0x0) &&
         (hitInfo = pUStack_ac, __this_02 = pUStack_b0, pUVar8->klass == *(void **)PTR_DAT_0127c750)
         ) && (hitInfo = pUStack_ac, __this_02 = pUStack_b0, pUVar8 != (UnityEngine_Object *)0x0))
       && (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127cb34),
          hitInfo = pUStack_ac, original = pUVar7, __this_02 = pUStack_b0,
          pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
      pUVar9[1].klass = (void *)0x0;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
      hitInfo = pUStack_ac;
      __this_02 = pUStack_b0;
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        auVar22._4_12_ = UVar19._4_12_;
        auVar22._0_4_ = 0x3f99999a;
        uVar13 = FloatVectorAdd(uVar14,auVar22._0_8_,2);
        pUVar9[3].monitor = (void *)uVar13;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
        hitInfo = pUStack_ac;
        __this_02 = pUStack_b0;
        if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
          uVar14 = FloatVectorAdd(uVar14,0x3fc000003fc00000,2);
          pUVar9[3].klass = (void *)uVar14;
          pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
          hitInfo = pUStack_ac;
          __this_02 = pUStack_b0;
          if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar9[3].m_UnityRuntimeReferenceData.instanceID = (int)in_stack_00000004;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
            in_stack_00000004 = pUStack_ac;
            pUStackY_14c = pUStack_ac;
            pUStack_c8 = pUStack_b0;
            pUStackY_144 = pUStack_b0;
            if (pUVar9 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00161fa8;
            goto LAB_00161df2;
          }
        }
      }
    }
  }
  else {
LAB_00161df6:
    original = (UnityEngine_Object *)
               func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,
                               &UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,original,(void *)0x0);
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar8,pSVar12,(void *)0x0);
      original = (UnityEngine_Object *)PTR_DAT_0127ccac;
      iVar5 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
        if (*(int *)(iVar5 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar5 = *(int *)original;
      }
      UnityEngine.GameObject::set_tag
                ((UnityEngine_GameObject *)pUVar8,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x1c)
                 ,(void *)0x0);
      pUVar10 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e1c0,(void *)0x0);
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar7 = pUVar10;
      }
      pUVar11 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar8,(void *)0x0);
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UVar15 = UnityEngine.Transform::get_position(&UStack_e4,pUVar11);
        UVar19 = UnityEngine.Quaternion::Euler(auStack_f4,UVar15.x,UVar15.y,UVar15.z,(void *)0x0);
        rotation_01.x = UVar19.w;
        rotation_01.y = (float)extraout_s4_05;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_05;
        original = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar7,UVar19._0_12_,rotation_01,UStack_e4.klass);
        hitInfo = pUStack_ec;
        __this_02 = pUStack_e8;
        if (((original != (UnityEngine_Object *)0x0) &&
            (hitInfo = pUStack_ec, __this_02 = pUStack_e8,
            original->klass == *(void **)PTR_DAT_0127c750)) &&
           (hitInfo = pUStack_ec, __this_02 = pUStack_e8, original != (UnityEngine_Object *)0x0)) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    ((UnityEngine_GameObject *)original,*(void **)PTR_DAT_0127dea8);
          __this_02 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)original,(void *)0x0);
          UVar15 = UnityEngine.Vector3::get_one(auStack_100,(void *)0x0);
          UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_10c,UVar15,d,(void *)0x0);
          hitInfo = pUStack_ec;
          if (__this_02 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(__this_02,UVar15,apvStack_10c[0]);
            pUVar11 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)original,(void *)0x0);
            value = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar8,(void *)0x0);
            hitInfo = pUStack_ec;
            original = (UnityEngine_Object *)0x0;
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar11,value,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pUStackY_14c = hitInfo;
  pUVar7 = original;
  pUStackY_144 = __this_02;
LAB_00161fa8:
  func_0x00e899f0();
  iStackY_140 = (int)&uStack_a4 + 3;
  uStackY_13c = 0x161fad;
  pUStackY_148 = pUVar7;
  if (cRam0141d830 == '\0') {
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar4;
  }
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStackY_150);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar6,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar12,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  return;
}
