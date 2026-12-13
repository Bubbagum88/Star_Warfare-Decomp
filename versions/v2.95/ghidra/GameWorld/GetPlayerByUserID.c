// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Player_o* GameWorld__GetPlayerByUserID (GameWorld_o* __this, int32_t playerID, const MethodInfo* method);
// RVA 0x15d8a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * GameWorld::GetPlayerByUserID(GameWorld *__this,int playerID,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  Lobby *__this_02;
  RemotePlayer *pRVar4;
  undefined4 uVar5;
  void *pvVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  UnityEngine_Object *original;
  UnityEngine_Object *pUVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *value;
  Player *extraout_r0;
  System_String *pSVar12;
  UnityEngine_GameObject *x;
  Player *pPVar13;
  Player *extraout_r0_00;
  int extraout_r1;
  void *method_00;
  uint extraout_r3;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_RaycastHit *unaff_r5;
  undefined2 unaff_r6;
  UnityEngine_Transform *__this_03;
  undefined4 extraout_s0;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion UVar20;
  undefined1 auVar21 [16];
  undefined8 uVar15;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float d;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float fVar24;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar25;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar26;
  undefined8 unaff_d8;
  undefined4 uVar27;
  UnityEngine_Vector3 direction;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined1 auStackY_164 [4];
  UnityEngine_RaycastHit *pUStackY_160;
  UnityEngine_Object *pUStackY_15c;
  UnityEngine_Transform *pUStackY_158;
  int iStackY_154;
  undefined4 uStackY_150;
  UnityEngine_Collider *pUVar28;
  UnityEngine_RaycastHit *pUVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  void *in_stack_fffffed0;
  void *apvStack_120 [3];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [8];
  UnityEngine_RaycastHit *pUStack_100;
  UnityEngine_Transform *pUStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined1 auStack_e8 [8];
  UnityEngine_Object *pUStack_e0;
  UnityEngine_Transform *pUStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  UnityEngine_Transform *pUStack_c4;
  UnityEngine_RaycastHit *pUStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnityEngine_RaycastHit UStack_80;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Collider *pUStack_48;
  undefined4 uStack_44;
  float fStack_40;
  
  if (cRam0141d83c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141d83c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (Lobby *)0x0) {
    iVar3 = Lobby::GetChannelID(__this_02,(void *)0x0);
    if (iVar3 == playerID) {
      return (Player *)__this->player;
    }
    pRVar4 = GetRemotePlayerByUserID(__this,playerID,method_00);
    return (Player *)pRVar4;
  }
  auVar17._0_4_ = func_0x00e899f0();
  auVar17._4_12_ = extraout_var;
  fVar24 = extraout_s4;
  fVar25 = extraout_s5;
  if (cRam0141d82c == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    uVar5 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar5;
    uVar5 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar5;
    uVar5 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar5;
    uVar5 = func_0x00e8f1d0(0x2fb);
    auVar17._4_12_ = extraout_var_00;
    auVar17._0_4_ = extraout_s0;
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar5;
    fVar24 = extraout_s4_00;
    fVar25 = extraout_s5_00;
  }
  puVar1 = PTR_DAT_0127cb44;
  UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  UStack_80.m_Normal.y = 0.0;
  iVar3 = *(int *)PTR_DAT_0127cb44;
  fStack_40 = 0.0;
  uStack_44 = 0;
  UStack_80.m_Point.x = 0.0;
  UStack_80.m_Normal.z = UStack_80.m_Point.y;
  UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
  UStack_80.m_Distance = UStack_80.m_Normal.x;
  UStack_80.m_UV.x = UStack_80.m_Point.y;
  UStack_80.m_UV.y = UStack_80.m_Point.z;
  UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  fStack_50 = UStack_80.m_Point.y;
  fStack_4c = UStack_80.m_Point.z;
  pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00e97f1c();
    auVar17._4_12_ = extraout_var_01;
    iVar3 = *(int *)puVar1;
    fVar24 = extraout_s4_01;
    fVar25 = extraout_s5_01;
  }
  uVar27 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar26 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x4c);
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_84 = 0;
  UnityEngine.Vector3::_ctor(auVar17._0_12_,auVar17._12_4_,fVar24,fVar25,&uStack_8c);
  UVar16.x = auVar17._12_4_;
  UVar16.y = (float)extraout_s4_02;
  UVar16.z = extraout_s5_02;
  UnityEngine.Vector3::op_Addition(&uStack_98,auVar17._0_12_,UVar16,(void *)0x0);
  auVar18._0_12_ = UnityEngine.Vector3::get_down(&uStack_a4,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_a0;
  __this_00.m_Direction.y = (float)uStack_a4;
  __this_00.m_Origin.y = (float)uStack_98;
  __this_00.m_Origin.x = (float)&uStack_54;
  __this_00.m_Origin.z = (float)(undefined4)uStack_94;
  __this_00.m_Direction.x = (float)uStack_94._4_4_;
  direction.y = (float)extraout_s4_03;
  direction.x = (float)extraout_s3;
  direction.z = extraout_s5_03;
  auVar18._12_4_ = extraout_s3;
  UnityEngine.Ray::_ctor(__this_00,auVar18._0_12_,direction,pvStack_9c);
  fVar25 = fStack_40;
  uVar5 = uStack_44;
  pUVar28 = pUStack_48;
  fVar24 = fStack_4c;
  puVar1 = PTR_DAT_0127cc1c;
  iVar3 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_50;
  ray.m_Origin.x = (float)uStack_54;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    auVar18._0_4_ = func_0x00e97f1c();
    auVar18._4_12_ = extraout_var_02;
    iVar3 = *(int *)puVar1;
  }
  hitInfo = &UStack_80;
  __this_03 = (UnityEngine_Transform *)0x41200000;
  pvVar6 = (void *)(1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 8) & 0x1f));
  uVar30 = 0x41200000;
  uVar31 = 0;
  ray.m_Direction.y = (float)uVar5;
  ray.m_Direction.x = (float)pUVar28;
  ray.m_Direction.z = fVar25;
  ray.m_Origin.z = fVar24;
  pUVar29 = hitInfo;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar18._0_4_,0x41200000,pvVar6);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar5;
    __this_01.m_Normal.y = (float)pUVar28;
    __this_01.m_FaceID = (int)fVar25;
    __this_01.m_Distance = (float)pUVar29;
    __this_01.m_UV.x = (float)uVar30;
    __this_01.m_UV.y = (float)pvVar6;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
    __this_01.m_Point.y = (float)&UStack_80;
    __this_01.m_Point.x = (float)auStack_b0;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    auVar18._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffed0);
    auVar18._12_4_ = extraout_s3_00;
    uVar15 = CONCAT44(uVar27,uStack_ac);
  }
  else {
    uVar15 = FixedToFP(CONCAT44(uVar27,uVar26),0,0,0,0x20);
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
  auVar19._8_8_ = auVar18._8_8_;
  if (extraout_r1 == 1) {
    auVar19._0_8_ = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
    uStack_d4 = 0;
    pvStack_d8 = (void *)0x0;
    uStack_d0 = 0;
    UnityEngine.Vector3::_ctor(auVar19._0_12_,auVar18._12_4_,y,z,&pvStack_d8);
    UVar20 = UnityEngine.Quaternion::get_identity(auStack_e8,(void *)0x0);
    rotation.x = UVar20.w;
    rotation.y = (float)extraout_s4_04;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_04;
    pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar20._0_12_,rotation,pvStack_d8);
    puVar1 = PTR_DAT_0127cb34;
    hitInfo = unaff_r5;
    original = pUStack_e0;
    __this_03 = pUStack_dc;
    if (((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
       ((pUVar8 != (UnityEngine_Object *)0x0 &&
        (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127cb34),
        original = (UnityEngine_Object *)puVar1, pUVar9 != (UnityEngine_SpriteRenderer *)0x0)))) {
      pUVar9[1].klass = (void *)0x1;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        auVar21._4_12_ = UVar20._4_12_;
        auVar21._0_4_ = 0x3f99999a;
        uVar14 = FloatVectorAdd(uVar15,auVar21._0_8_,2);
        pUVar9[3].monitor = (void *)uVar14;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
        if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
          uVar15 = FloatVectorAdd(uVar15,0x3fc000003fc00000,2);
          pUVar9[3].klass = (void *)uVar15;
          pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
          if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar9[3].m_UnityRuntimeReferenceData.instanceID = (int)unaff_r5;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)pUVar8,*(void **)puVar1);
            if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
LAB_00161df2:
              *(undefined2 *)&pUVar9[3].m_UnityRuntimeReferenceData.cachedPtr = unaff_r6;
              hitInfo = unaff_r5;
              __this_03 = pUStack_dc;
              goto LAB_00161df6;
            }
          }
        }
      }
    }
  }
  else if (extraout_r1 == 0) {
    auVar22._0_8_ = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
    auVar22._8_8_ = auVar19._8_8_;
    uStack_b8 = 0;
    pvStack_bc = (void *)0x0;
    uStack_b4 = 0;
    UnityEngine.Vector3::_ctor(auVar22._0_12_,auVar18._12_4_,y,z,&pvStack_bc);
    UVar20 = UnityEngine.Quaternion::get_identity(auStack_cc,(void *)0x0);
    rotation_00.x = UVar20.w;
    rotation_00.y = (float)extraout_s4_05;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_05;
    pUVar8 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar20._0_12_,rotation_00,pvStack_bc);
    pUVar7 = (UnityEngine_Object *)PTR_DAT_0127cb34;
    hitInfo = pUStack_c0;
    __this_03 = pUStack_c4;
    if ((((pUVar8 != (UnityEngine_Object *)0x0) &&
         (hitInfo = pUStack_c0, __this_03 = pUStack_c4, pUVar8->klass == *(void **)PTR_DAT_0127c750)
         ) && (hitInfo = pUStack_c0, __this_03 = pUStack_c4, pUVar8 != (UnityEngine_Object *)0x0))
       && (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127cb34),
          hitInfo = pUStack_c0, original = pUVar7, __this_03 = pUStack_c4,
          pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
      pUVar9[1].klass = (void *)0x0;
      pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
      hitInfo = pUStack_c0;
      __this_03 = pUStack_c4;
      if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
        auVar23._4_12_ = UVar20._4_12_;
        auVar23._0_4_ = 0x3f99999a;
        uVar14 = FloatVectorAdd(uVar15,auVar23._0_8_,2);
        pUVar9[3].monitor = (void *)uVar14;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
        hitInfo = pUStack_c0;
        __this_03 = pUStack_c4;
        if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
          uVar15 = FloatVectorAdd(uVar15,0x3fc000003fc00000,2);
          pUVar9[3].klass = (void *)uVar15;
          pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
          hitInfo = pUStack_c0;
          __this_03 = pUStack_c4;
          if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar9[3].m_UnityRuntimeReferenceData.instanceID = (int)unaff_r5;
            pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                               ((UnityEngine_GameObject *)pUVar8,pUVar7->klass);
            unaff_r5 = pUStack_c0;
            pUStackY_160 = pUStack_c0;
            pUStack_dc = pUStack_c4;
            pUStackY_158 = pUStack_c4;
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
                               &UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,original,(void *)0x0);
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar8,pSVar12,(void *)0x0);
      original = (UnityEngine_Object *)PTR_DAT_0127ccac;
      iVar3 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
        if (*(int *)(iVar3 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar3 = *(int *)original;
      }
      UnityEngine.GameObject::set_tag
                ((UnityEngine_GameObject *)pUVar8,*(System_String **)(*(int *)(iVar3 + 0x50) + 0x1c)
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
        UVar16 = UnityEngine.Transform::get_position(&UStack_f8,pUVar11);
        UVar20 = UnityEngine.Quaternion::Euler(auStack_108,UVar16.x,UVar16.y,UVar16.z,(void *)0x0);
        rotation_01.x = UVar20.w;
        rotation_01.y = (float)extraout_s4_06;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_06;
        original = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar7,UVar20._0_12_,rotation_01,UStack_f8.klass);
        hitInfo = pUStack_100;
        __this_03 = pUStack_fc;
        if (((original != (UnityEngine_Object *)0x0) &&
            (hitInfo = pUStack_100, __this_03 = pUStack_fc,
            original->klass == *(void **)PTR_DAT_0127c750)) &&
           (hitInfo = pUStack_100, __this_03 = pUStack_fc, original != (UnityEngine_Object *)0x0)) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    ((UnityEngine_GameObject *)original,*(void **)PTR_DAT_0127dea8);
          __this_03 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)original,(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_one(auStack_114,(void *)0x0);
          UVar16 = UnityEngine.Vector3::op_Multiply(apvStack_120,UVar16,d,(void *)0x0);
          hitInfo = pUStack_100;
          if (__this_03 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(__this_03,UVar16,apvStack_120[0]);
            pUVar11 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)original,(void *)0x0);
            value = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar8,(void *)0x0);
            hitInfo = pUStack_100;
            original = (UnityEngine_Object *)0x0;
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar11,value,(void *)0x0);
              return extraout_r0;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pUStackY_160 = hitInfo;
  pUVar7 = original;
  pUStackY_158 = __this_03;
LAB_00161fa8:
  func_0x00e899f0();
  iStackY_154 = (int)&uStack_b8 + 3;
  uStackY_150 = 0x161fad;
  pUStackY_15c = pUVar7;
  if (cRam0141d830 == '\0') {
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar5;
  }
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStackY_164);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar6,(void *)0x0);
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar12,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  pPVar13 = (Player *)(uint)bVar2;
  if (pPVar13 == (Player *)0x1) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
    pPVar13 = extraout_r0_00;
  }
  return pPVar13;
}
