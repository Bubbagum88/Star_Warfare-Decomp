// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__UpdateNearestPoint (Player_o* __this, const MethodInfo* method);
// RVA 0x7235c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UpdateNearestPoint(Player *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  float fVar5;
  UnityEngine_Collider *pUVar6;
  undefined4 uVar7;
  float fVar8;
  bool bVar9;
  undefined4 uVar10;
  GameApp *__this_01;
  GameWorld *__this_02;
  void *pvVar11;
  float extraout_r0;
  int iVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GUILayer *pUVar15;
  int iVar16;
  UnityEngine_GUILayoutEntry *pUVar17;
  UnityEngine_GUILayoutEntry *method_00;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  System_String *path;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  int *piVar18;
  uint uVar19;
  int iVar20;
  undefined4 unaff_r6;
  void *unaff_r8;
  UnityEngine_Object *original;
  float unaff_r10;
  float distance;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar21;
  undefined4 extraout_s3;
  float x;
  undefined1 auVar22 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  float d;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float unaff_s20;
  undefined8 uVar27;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 uStackY_390;
  undefined4 *puStackY_38c;
  int iStackY_388;
  undefined *puStackY_384;
  undefined1 ****ppppuStackY_380;
  undefined4 uStackY_37c;
  undefined4 uStackY_378;
  undefined4 *puStackY_374;
  UnityEngine_Object *pUStackY_370;
  float fStackY_36c;
  int iStackY_368;
  int iStackY_364;
  int iStackY_360;
  int iStackY_35c;
  undefined1 ***pppuStackY_358;
  undefined4 uStackY_354;
  undefined1 auStackY_350 [4];
  undefined4 *puStackY_34c;
  undefined4 *puStackY_348;
  undefined4 uStackY_344;
  undefined4 uStackY_340;
  undefined4 uStackY_33c;
  undefined4 uStackY_338;
  undefined4 uStackY_334;
  undefined4 uStackY_330;
  undefined4 uStackY_32c;
  undefined4 uStackY_328;
  undefined4 uStackY_324;
  undefined4 *puStackY_320;
  undefined4 uStackY_31c;
  undefined4 *puStackY_318;
  undefined1 auStackY_314 [4];
  uint uStackY_310;
  undefined *puStackY_2fc;
  undefined *puStackY_2f8;
  undefined1 ***pppuStackY_2f4;
  undefined *puStackY_2f0;
  undefined1 *puStackY_2ec;
  undefined8 uStackY_2e0;
  undefined8 uStackY_2d8;
  undefined1 **ppuStackY_27c;
  undefined4 uStackY_278;
  int iStackY_274;
  void *pvStackY_270;
  void *pvStackY_26c;
  int iStackY_268;
  void *pvStackY_264;
  undefined4 uStackY_260;
  undefined4 *puStackY_25c;
  undefined4 *puStackY_258;
  UnityEngine_Transform UStackY_254;
  void *apvStackY_244 [2];
  undefined4 uStackY_23c;
  void *pvStackY_238;
  void *pvStackY_234;
  int iStackY_230;
  undefined1 auStackY_22c [8];
  undefined4 uStackY_224;
  undefined1 auStackY_220 [8];
  undefined4 uStackY_218;
  undefined4 uStackY_214;
  undefined4 uStackY_210;
  undefined4 uStackY_20c;
  undefined1 auStackY_208 [8];
  undefined4 uStackY_200;
  UnityEngine_Transform UStackY_1fc;
  float fStackY_1ec;
  undefined1 *puStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStack_178;
  undefined4 uStack_174;
  void *pvStack_170;
  undefined1 auStack_16c [24];
  void *pvStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  UnityEngine_Transform UStack_13c;
  float fStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [24];
  void *pvStack_10c;
  float fStack_108;
  float fStack_104;
  UnityEngine_Collider *pUStack_100;
  UnityEngine_RaycastHit UStack_fc;
  undefined4 uStack_d0;
  float fStack_cc;
  float fStack_c8;
  UnityEngine_Collider *pUStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  void *pvStack_ac;
  float fStack_a8;
  float fStack_a4;
  UnityEngine_Collider *pUStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStackY_208 + 0x38;
  uVar19 = (uint)bRam0141c5b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258010;
  puStack_70 = &UNK_0007679b;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_90 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_90 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar10;
    uStack_90 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_90 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar10;
    uStack_90 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar10;
    uStack_90 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar10;
    bRam0141c5b0 = 1;
  }
  UStack_fc.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_fc.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_fc.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_ac = (void *)0x0;
  uStack_d0 = 0;
  fStack_b4 = 0.0;
  pvStack_b8 = (void *)0x0;
  fStack_bc = 0.0;
  uStack_b0 = 0;
  uStack_c0 = 0;
  UStack_fc.m_Normal.y = 0.0;
  UStack_fc.m_Point.x = 0.0;
  UStack_fc.m_Normal.z = UStack_fc.m_Point.y;
  UStack_fc.m_FaceID = (int)UStack_fc.m_Point.z;
  UStack_fc.m_Distance = UStack_fc.m_Normal.x;
  UStack_fc.m_UV.x = UStack_fc.m_Point.y;
  UStack_fc.m_UV.y = UStack_fc.m_Point.z;
  UStack_fc.m_Collider = (UnityEngine_Collider *)UStack_fc.m_Normal.x;
  fStack_cc = UStack_fc.m_Point.y;
  fStack_c8 = UStack_fc.m_Point.z;
  pUStack_c4 = (UnityEngine_Collider *)UStack_fc.m_Normal.x;
  fStack_a8 = UStack_fc.m_Point.y;
  fStack_a4 = UStack_fc.m_Point.z;
  pUStack_a0 = (UnityEngine_Collider *)UStack_fc.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
LAB_00076856:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0007685c:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    uStack_90 = 0xffffffff;
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) goto LAB_0007685c;
    uStack_90 = 0xffffffff;
    pvVar11 = GameWorld::GetWayPointList(__this_02,(void *)0x0);
    if (pvVar11 == (void *)0x0) goto LAB_00076856;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_10c,pvVar11);
    puVar4 = PTR_DAT_0127cc1c;
    puVar3 = PTR_DAT_0127caec;
    puVar2 = PTR_DAT_0127cad8;
    unaff_d9 = 0x4040000040400000;
    pvStack_ac = pvStack_10c;
    fStack_a8 = fStack_108;
    fStack_a4 = fStack_104;
    pUStack_a0 = pUStack_100;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x497423f0);
    while( true ) {
      uStack_90 = 0x12;
      bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_ac,*(void **)puVar2);
      if (!bVar9) break;
      uStack_90 = 0x13;
      pUVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&pvStack_ac,*(void **)puVar3);
      pUVar14 = __this->playerTransform;
      if (pUVar14 == (UnityEngine_Transform *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        pUVar14 = extraout_r1;
      }
      uStack_90 = 2;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_124 + 0xc),pUVar14);
      method_00 = pUVar17;
      if (pUVar17 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 3;
        func_0x00e899f0();
        method_00 = extraout_r1_00;
      }
      uStack_90 = 4;
      UVar21 = WayPoint::get_Position((WayPoint *)auStack_124,method_00);
      uStack_90 = 5;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar21 = UnityEngine.Vector3::op_Subtraction
                         (&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr,UVar21,b,(void *)0x0);
      uStack_b0 = uStack_128;
      pvStack_b8 = UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
      fStack_b4 = fStack_12c;
      uStack_90 = 6;
      UnityEngine.Vector3::get_magnitude(UVar21,&pvStack_b8);
      bVar9 = fStack_b4 < 3.0;
      if (bVar9) {
        unaff_s20 = extraout_r0;
      }
      if (bVar9 && (bVar9 && unaff_s20 < (float)unaff_d8)) {
        pUVar14 = __this->playerTransform;
        if (pUVar14 == (UnityEngine_Transform *)0x0) {
          uStack_90 = 7;
          func_0x00e899f0();
          pUVar14 = extraout_r1_01;
        }
        uStack_90 = 8;
        auVar22._0_12_ = UnityEngine.Transform::get_position(&UStack_13c,pUVar14);
        auVar22._12_4_ = x;
        uStack_144 = 0;
        uStack_148 = 0;
        uStack_140 = 0;
        uStack_90 = 9;
        UnityEngine.Vector3::_ctor(auVar22._0_12_,x,y,z,&uStack_148);
        uStack_90 = 10;
        UVar21.x = auVar22._12_4_;
        UVar21.y = (float)extraout_s4_00;
        UVar21.z = extraout_s5_00;
        UnityEngine.Vector3::op_Addition(&pvStack_154,auVar22._0_12_,UVar21,(void *)0x0);
        uStack_90 = 0xb;
        WayPoint::get_Position((WayPoint *)(auStack_16c + 0xc),pUVar17);
        pUVar14 = __this->playerTransform;
        if (pUVar14 == (UnityEngine_Transform *)0x0) {
          uStack_90 = 0xc;
          func_0x00e899f0();
          pUVar14 = extraout_r1_02;
        }
        uStack_90 = 0xd;
        UVar21 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_16c,pUVar14);
        uStack_90 = 0xe;
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_01;
        auVar23._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_178,UVar21,b_00,(void *)0x0);
        uStack_90 = 0xf;
        __this_00.m_Direction.z = (float)uStack_174;
        __this_00.m_Direction.y = (float)uStack_178;
        __this_00.m_Origin.y = (float)pvStack_154;
        __this_00.m_Origin.x = (float)&uStack_d0;
        __this_00.m_Origin.z = (float)(undefined4)uStack_150;
        __this_00.m_Direction.x = (float)uStack_150._4_4_;
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_01;
        direction.z = b_00.z;
        auVar23._12_4_ = extraout_s3_01;
        UnityEngine.Ray::_ctor(__this_00,auVar23._0_12_,direction,pvStack_170);
        unaff_r10 = fStack_bc;
        uVar7 = uStack_c0;
        pUVar6 = pUStack_c4;
        fVar5 = fStack_c8;
        fVar8 = fStack_cc;
        uVar10 = uStack_d0;
        distance = auVar23._0_4_;
        iVar12 = *(int *)puVar4;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          uStack_90 = 0x10;
          distance = (float)func_0x00e97f1c();
          iVar12 = *(int *)puVar4;
        }
        iVar12 = *(int *)(iVar12 + 0x50);
        uStack_90 = 0x11;
        ray.m_Direction.y = (float)uVar7;
        ray.m_Direction.x = (float)pUVar6;
        ray.m_Direction.z = unaff_r10;
        ray.m_Origin.y = fVar8;
        ray.m_Origin.x = (float)uVar10;
        ray.m_Origin.z = fVar5;
        bVar9 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,&UStack_fc,distance,(int)unaff_s20,
                           (void *)(1 << (*(uint *)(iVar12 + 0x30) & 0x1f) |
                                   1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                   1 << (*(uint *)(iVar12 + 0x10) & 0x1f)));
        if (!bVar9) {
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),unaff_s20);
          __this-><NearestPoint>k__BackingField = (WayPoint *)pUVar17;
        }
      }
    }
    unaff_r8 = (void *)0x0;
    uVar19 = 1;
    unaff_r6 = 0xffffffff;
    uStack_90 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    if (iVar12 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar12 = func_0x00047c54(unaff_r8);
  uStackY_1d4 = 0x76883;
  UStackY_1fc.m_UnityRuntimeReferenceData.cachedPtr = unaff_r8;
  fStackY_1ec = unaff_r10;
  puStackY_1d8 = puVar1;
  if (cRam0141c54c == '\x01') {
    path = *(System_String **)PTR_DAT_0127d050;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a,0xf2c0010e,uVar19 << 0xf,0xf0);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar10;
    uVar10 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar10;
    path = (System_String *)func_0x00e8f1d0(0x164);
    *(System_String **)PTR_DAT_0127d050 = path;
    cRam0141c54c = '\x01';
  }
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar13;
  }
  if (*(void **)(iVar12 + 0xc) == (void *)0x0) {
LAB_00076b46:
    func_0x00e899f0();
  }
  else {
    unaff_r10 = 0.0;
    UnityEngine.Transform::get_position(&UStackY_1fc,*(void **)(iVar12 + 0xc));
    UVar21 = UnityEngine.Vector3::get_up(auStackY_208,(void *)0x0);
    iStackY_274 = uStackY_200;
    pvStackY_270 = (void *)0x3f000000;
    pvStackY_26c = (void *)0x0;
    UVar21 = UnityEngine.Vector3::op_Multiply(&uStackY_214,UVar21,d,(void *)0x0);
    iStackY_274 = UStackY_1fc.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_270 = (void *)uStackY_214;
    pvStackY_26c = (void *)uStackY_210;
    iStackY_268 = uStackY_20c;
    pvStackY_264 = (void *)0x0;
    b_01.y = (float)extraout_s4_02;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(auStackY_220,UVar21,b_01,(void *)0x0);
    UVar21 = UnityEngine.Vector3::get_forward(auStackY_22c,(void *)0x0);
    iStackY_274 = uStackY_224;
    pvStackY_270 = (void *)0x3f19999a;
    pvStackY_26c = (void *)0x0;
    UVar21 = UnityEngine.Vector3::op_Multiply(&pvStackY_238,UVar21,d_00,(void *)0x0);
    iStackY_274 = uStackY_218;
    pvStackY_270 = pvStackY_238;
    pvStackY_26c = pvStackY_234;
    iStackY_268 = iStackY_230;
    pvStackY_264 = (void *)0x0;
    b_02.y = (float)extraout_s4_03;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(apvStackY_244,UVar21,b_02,(void *)0x0);
    if (*(void **)(iVar12 + 0xc) == (void *)0x0) goto LAB_00076b46;
    UVar24 = UnityEngine.Transform::get_rotation(&UStackY_254,*(void **)(iVar12 + 0xc));
    iStackY_274 = uStackY_23c;
    pvStackY_270 = UStackY_254.klass;
    pvStackY_26c = UStackY_254.monitor;
    iStackY_268 = UStackY_254.m_UnityRuntimeReferenceData.instanceID;
    pvStackY_264 = UStackY_254.m_UnityRuntimeReferenceData.cachedPtr;
    uStackY_260 = 0;
    rotation.x = UVar24.w;
    rotation.y = (float)extraout_s4_04;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_04;
    pUVar13 = UnityEngine.Object::Instantiate
                        ((void *)0x0,original,UVar24._0_12_,rotation,apvStackY_244[0]);
    if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
      *(UnityEngine_Object **)(iVar12 + 0x38) = pUVar13;
      if (pUVar13 == (UnityEngine_Object *)0x0) goto LAB_00076b50;
      pUVar14 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar13,(void *)0x0)
      ;
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent
                  (pUVar14,*(UnityEngine_Transform **)(iVar12 + 0xc),(void *)0x0);
        puStackY_258 = (undefined4 *)PTR_DAT_0127ca78;
        puStackY_25c = (undefined4 *)PTR_DAT_0127ca74;
        fVar8 = 5.60519e-45;
        do {
          unaff_r10 = fVar8;
          if (*(UnityEngine_GameObject **)(iVar12 + 0x38) == (UnityEngine_GameObject *)0x0)
          goto LAB_00076b3a;
          original = *(UnityEngine_Object **)(iVar12 + 0x3c);
          pUVar14 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar12 + 0x38),(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00076b3a;
          pvVar11 = (void *)((int)unaff_r10 - 4);
          pUVar14 = UnityEngine.Transform::GetChild(pUVar14,(int)pvVar11,(void *)0x0);
          if ((pUVar14 == (UnityEngine_Transform *)0x0) ||
             (pUVar15 = UnityEngine.Component::GetComponent<GUILayer>
                                  ((UnityEngine_Component *)pUVar14,(void *)*puStackY_258),
             original == (UnityEngine_Object *)0x0)) goto LAB_00076b3a;
          if ((original->m_UnityRuntimeReferenceData).cachedPtr <= pvVar11) {
            func_0x00e89b48();
            UVar24.x = (float)func_0x00e89944();
            UVar24.y = (float)extraout_var._0_4_;
            UVar24.z = (float)extraout_var._4_4_;
            UVar24.w = (float)extraout_var._8_4_;
          }
          if (pUVar15 != (UnityEngine_GUILayer *)0x0) {
            iVar16 = func_0x00e87760(*(undefined4 *)((int)original->klass + 0x18),pUVar15->klass);
            UVar24.y = (float)extraout_var_00._0_4_;
            UVar24.z = (float)extraout_var_00._4_4_;
            UVar24.w = (float)extraout_var_00._8_4_;
            UVar24.x = extraout_s0;
            if (iVar16 == 0) goto LAB_00076b3e;
          }
          (&original->klass)[(int)unaff_r10] = pUVar15;
          if (*(UnityEngine_GameObject **)(iVar12 + 0x38) == (UnityEngine_GameObject *)0x0)
          goto LAB_00076b3a;
          piVar18 = *(int **)(iVar12 + 0x40);
          pUVar14 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar12 + 0x38),(void *)0x0);
          if (((pUVar14 == (UnityEngine_Transform *)0x0) ||
              (pUVar14 = UnityEngine.Transform::GetChild(pUVar14,(int)pvVar11,(void *)0x0),
              pUVar14 == (UnityEngine_Transform *)0x0)) ||
             (pUVar15 = UnityEngine.Component::GetComponent<GUILayer>
                                  ((UnityEngine_Component *)pUVar14,(void *)*puStackY_25c),
             piVar18 == (int *)0x0)) goto LAB_00076b3a;
          if ((void *)piVar18[3] <= pvVar11) {
            func_0x00e89b48();
            UVar24.x = (float)func_0x00e89944();
            UVar24.y = (float)extraout_var_01._0_4_;
            UVar24.z = (float)extraout_var_01._4_4_;
            UVar24.w = (float)extraout_var_01._8_4_;
          }
          if (pUVar15 != (UnityEngine_GUILayer *)0x0) {
            iVar16 = func_0x00e87760(*(undefined4 *)(*piVar18 + 0x18),pUVar15->klass);
            UVar24.y = (float)extraout_var_02._0_4_;
            UVar24.z = (float)extraout_var_02._4_4_;
            UVar24.w = (float)extraout_var_02._8_4_;
            UVar24.x = extraout_s0_00;
            if (iVar16 == 0) goto LAB_00076b3e;
          }
          piVar18[(int)unaff_r10] = (int)pUVar15;
          fVar8 = (float)((int)unaff_r10 + 1);
        } while ((int)unaff_r10 + -3 < 3);
        if (*(Timer **)(iVar12 + 0x44) != (Timer *)0x0) {
          Timer::SetTimer(*(Timer **)(iVar12 + 0x44),UVar24.x,true,(void *)0x0);
          return;
        }
LAB_00076b3a:
        func_0x00e899f0();
LAB_00076b3e:
        func_0x00e89c8c();
        func_0x00047c54();
      }
      goto LAB_00076b46;
    }
  }
  *(undefined4 *)(iVar12 + 0x38) = 0;
LAB_00076b50:
  iVar16 = func_0x00e899f0();
  uStackY_278 = 0x76b55;
  puStackY_2ec = auStackY_350;
  iVar20 = 0x141c50c;
  uVar19 = (uint)bRam0141c50c;
  puStackY_2fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_2f8 = &UNK_01258044;
  puStackY_2f0 = &UNK_00076cd1;
  pppuStackY_2f4 = &ppuStackY_27c;
  uStackY_2e0 = unaff_d8;
  uStackY_2d8 = unaff_d9;
  ppuStackY_27c = &puStackY_1d8;
  func_0x00e0bfbc(auStackY_314);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStackY_310 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar10;
    uStackY_310 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_310 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar10;
    uStackY_310 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar10;
    uStackY_310 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar10;
    bRam0141c50c = 1;
  }
  uStackY_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_32c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_334 = 0;
  if (*(void **)(iVar16 + 0x20) == (void *)0x0) {
    uStackY_310 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_334,*(void **)(iVar16 + 0x20));
    puStackY_34c = (undefined4 *)PTR_DAT_0127cac8;
    puStackY_348 = (undefined4 *)PTR_DAT_0127cadc;
    while( true ) {
      uStackY_310 = 4;
      bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_334,(void *)*puStackY_34c);
      if (!bVar9) break;
      uStackY_310 = 5;
      pUVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_334,(void *)*puStackY_348);
      if (pUVar17 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStackY_310 = 1;
        func_0x00e899f0();
      }
      uStackY_310 = 2;
      func_0x00e97d5c(&uStackY_324,0xd);
      uStackY_310 = 3;
      (*(code *)*puStackY_320)(uStackY_324);
    }
    original = (UnityEngine_Object *)0x0;
    iVar20 = 1;
    uVar19 = 0xffffffff;
    uStackY_344 = uStackY_334;
    uStackY_340 = uStackY_330;
    uStackY_33c = uStackY_32c;
    uStackY_338 = uStackY_328;
    uStackY_310 = 0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar16 != 0) {
      uStackY_310 = 0xffffffff;
      func_0x00e97d9c(&uStackY_31c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStackY_310 = 0xffffffff;
      (*(code *)*puStackY_318)(uStackY_31c);
      func_0x00e0bfa4(auStackY_314);
      return;
    }
  }
  uStackY_310 = uVar19;
  func_0x00e899f0();
  uStackY_310 = 0xffffffff;
  func_0x00047c54(original);
  uStackY_310 = 0xffffffff;
  func_0x00e0bfa0();
  iVar16 = (int)&ppuStackY_27c >> 0x12;
  iStackY_35c = extraout_r3 << 4;
  iStackY_364 = iVar20 << 4;
  uStackY_354 = 0x76da5;
  pUStackY_370 = original;
  fStackY_36c = unaff_r10;
  iStackY_368 = iVar12;
  iStackY_360 = iVar20;
  pppuStackY_358 = &ppuStackY_27c;
  if (cRam0141c5dc == '\0') {
    uVar10 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar10;
    cRam0141c5dc = '\x01';
  }
  puVar2 = PTR_DAT_0127cc98;
  iVar12 = 0;
  while( true ) {
    pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
    System.Object::_ctor(pvVar11,(void *)0x0);
    iVar20 = extraout_r2;
    if (pvVar11 != (void *)0x0) {
      *(int *)((int)pvVar11 + 8) = iVar12;
      *(undefined4 *)((int)pvVar11 + 0xc) = 0;
      iVar20 = *(int *)(iVar16 + 8);
    }
    if (pvVar11 == (void *)0x0 || iVar20 == 0) break;
    func_0x00e97d5c(&uStackY_378,0x16);
    (*(code *)*puStackY_374)(uStackY_378,pvVar11);
    iVar12 = iVar12 + 1;
    if (0x39 < iVar12) {
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  iVar20 = (int)((ulonglong)uVar27 >> 0x20);
  uStackY_37c = 0x76e39;
  puStackY_384 = puVar2;
  iVar12 = extraout_r2_00;
  if (iVar20 != 0) {
    iVar12 = *(int *)((int)uVar27 + 8);
  }
  iStackY_388 = iVar16;
  ppppuStackY_380 = &pppuStackY_358;
  if (iVar20 != 0 && iVar12 != 0) {
    uVar10 = *(undefined4 *)(iVar20 + 8);
    func_0x00e97d5c(&uStackY_390,0x1f);
    iVar12 = (*(code *)*puStackY_38c)(uStackY_390,uVar10);
    bVar9 = iVar12 != 0;
    uVar10 = extraout_s0_01;
    if (bVar9) {
      uVar10 = *(undefined4 *)(iVar20 + 0xc);
    }
    auVar25._4_12_ = extraout_var_03;
    auVar25._0_4_ = uVar10;
    auVar26 = auVar25;
    if (bVar9) {
      auVar26._12_4_ = extraout_var_03._8_4_;
      auVar26._0_8_ = auVar25._0_8_;
      auVar26._8_4_ = *(undefined4 *)(iVar12 + 0xc);
    }
    uVar27 = FloatVectorAdd(auVar26._8_8_,auVar26._0_8_,2);
    *(int *)(iVar12 + 0xc) = (int)uVar27;
    if (bVar9) {
      return;
    }
  }
  func_0x00e899f0();
  return;
}
