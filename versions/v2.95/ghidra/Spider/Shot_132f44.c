// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__Shot (Spider_o* __this, float angleH, float angleV, float scale, const MethodInfo* method);
// RVA 0x132f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Shot(Spider *__this,float angleH,float angleV,float scale,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  Spider *pSVar3;
  bool bVar4;
  System_String *pSVar5;
  UnityEngine_Component *pUVar6;
  UnityEngine_GameObject *pUVar7;
  System_Type *pSVar8;
  AudioManager *pAVar9;
  Spider *pSVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Object *pUVar12;
  float extraout_r0;
  Spider *pSVar13;
  void *extraout_r0_00;
  Spider *pSVar14;
  undefined4 uVar15;
  UnityEngine_AnimationState *pUVar16;
  float extraout_r0_01;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_02;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  System_String *extraout_r1_11;
  System_String *pSVar20;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  void *in_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  float in_r3;
  Spider *pSVar21;
  UnityEngine_Animation *__this_01;
  uint uVar22;
  UnityEngine_GameObject *unaff_r10;
  Spider *unaff_r11;
  UnityEngine_Vector3 UVar24;
  undefined4 extraout_s3;
  float d;
  UnityEngine_Quaternion UVar25;
  undefined4 extraout_s3_00;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar39;
  undefined1 auVar29 [16];
  undefined8 uVar23;
  undefined8 uVar40;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float angle;
  float angle_00;
  undefined8 extraout_d3;
  float fVar41;
  UnityEngine_ReferenceData UVar42;
  undefined8 unaff_d11;
  float fVar43;
  undefined8 unaff_d12;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_GameObject *pUStackY_6b0;
  undefined4 *puStackY_6ac;
  undefined4 *puStackY_6a8;
  undefined4 *puStackY_6a4;
  undefined4 uStackY_6a0;
  undefined4 *puStackY_69c;
  undefined4 uStackY_698;
  undefined4 *puStackY_694;
  undefined4 uStackY_690;
  undefined4 *puStackY_68c;
  undefined4 uStackY_688;
  undefined4 *puStackY_684;
  float fStackY_680;
  System_Collections_ArrayList *pSStackY_67c;
  int iStackY_678;
  undefined1 auStackY_674 [4];
  uint uStackY_670;
  undefined *puStackY_65c;
  undefined *puStackY_658;
  int *piStackY_654;
  undefined *puStackY_650;
  undefined1 *puStackY_64c;
  UnityEngine_ReferenceData UStackY_630;
  undefined8 uStackY_628;
  undefined8 uStackY_620;
  int aiStackY_5e8 [2];
  UnityEngine_GameObject *pUStackY_5e0;
  undefined4 *puStackY_5dc;
  undefined4 *puStackY_5d8;
  undefined4 *puStackY_5d4;
  undefined4 uStackY_5d0;
  undefined4 *puStackY_5cc;
  undefined4 uStackY_5c8;
  undefined4 *puStackY_5c4;
  undefined4 uStackY_5c0;
  undefined4 *puStackY_5bc;
  undefined4 uStackY_5b8;
  undefined4 *puStackY_5b4;
  void *pvStackY_5b0;
  System_Collections_ArrayList *pSStackY_5ac;
  int iStackY_5a8;
  undefined1 auStackY_5a4 [4];
  uint uStackY_5a0;
  undefined *puStackY_58c;
  undefined *puStackY_588;
  int *piStackY_584;
  undefined *puStackY_580;
  undefined1 *puStackY_57c;
  UnityEngine_ReferenceData UStackY_560;
  undefined8 uStackY_558;
  undefined8 uStackY_550;
  int aiStackY_518 [2];
  UnityEngine_GameObject *pUStackY_510;
  undefined4 *puStackY_50c;
  undefined4 *puStackY_508;
  undefined4 *puStackY_504;
  undefined4 uStackY_500;
  undefined4 *puStackY_4fc;
  undefined4 uStackY_4f8;
  undefined4 *puStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 *puStackY_4ec;
  undefined4 uStackY_4e8;
  undefined4 *puStackY_4e4;
  bool bStackY_4e0;
  System_Collections_ArrayList *pSStackY_4dc;
  int iStackY_4d8;
  undefined1 auStackY_4d4 [4];
  uint uStackY_4d0;
  undefined *puStackY_4bc;
  undefined *puStackY_4b8;
  int *piStackY_4b4;
  undefined *puStackY_4b0;
  undefined1 *puStackY_4ac;
  UnityEngine_ReferenceData UStackY_490;
  undefined8 uStackY_488;
  undefined8 uStackY_480;
  int aiStackY_448 [2];
  UnityEngine_GameObject *pUStackY_440;
  undefined4 *puStackY_43c;
  undefined4 *puStackY_438;
  undefined4 *puStackY_434;
  undefined4 uStackY_430;
  undefined4 *puStackY_42c;
  undefined4 uStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  bool bStackY_410;
  System_Collections_ArrayList *pSStackY_40c;
  int iStackY_408;
  undefined1 auStackY_404 [4];
  uint uStackY_400;
  undefined *puStackY_3ec;
  undefined *puStackY_3e8;
  int *piStackY_3e4;
  undefined *puStackY_3e0;
  undefined1 *puStackY_3dc;
  UnityEngine_ReferenceData UStackY_3c0;
  undefined8 uStackY_3b8;
  undefined8 uStackY_3b0;
  int aiStackY_378 [2];
  System_String *pSStack_364;
  System_String *pSStack_360;
  int *piStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 *puStack_348;
  undefined4 uStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 *puStack_338;
  undefined4 uStack_334;
  undefined4 *puStack_330;
  System_Collections_ArrayList *pSStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  undefined *puStack_308;
  int *piStack_304;
  undefined *puStack_300;
  undefined1 *puStack_2fc;
  UnityEngine_ReferenceData UStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  int aiStack_298 [2];
  undefined1 auStack_290 [8];
  System_String *pSStack_288;
  UnityEngine_GameObject *pUStack_284;
  System_String *pSStack_280;
  int *piStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  System_Collections_ArrayList *pSStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  undefined *puStack_228;
  undefined1 ***pppuStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  UnityEngine_ReferenceData UStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 **ppuStack_1b8;
  undefined4 uStack_1b4;
  ulonglong uStack_1b0;
  UnityEngine_Transform UStack_1a8;
  Spider *pSStack_198;
  Spider *pSStack_194;
  Spider *pSStack_190;
  Spider *pSStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  Spider *pSStack_180;
  Spider *pSStack_17c;
  Spider *pSStack_178;
  Spider *pSStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  Spider *pSStack_15c;
  Spider *pSStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  Spider *pSStack_14c;
  Spider *pSStack_148;
  undefined8 uStack_144;
  UnityEngine_Transform *pUStack_13c;
  undefined1 auStack_138 [16];
  void *pvStack_128;
  int iStack_124;
  UnityEngine_Transform UStack_120;
  void *pvStack_108;
  int iStack_104;
  void *pvStack_100;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  void *pvStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  Spider *pSStack_e4;
  Spider *pSStack_e0;
  Spider *pSStack_dc;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [4];
  undefined4 uStack_c8;
  Spider *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  ulonglong uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  Spider *pSStack_98;
  Spider *pSStack_94;
  Spider *pSStack_90;
  undefined1 auStack_8c [8];
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  Spider *pSStack_70;
  Spider *pSStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  ulonglong uStack_5c;
  undefined4 uStack_54;
  
  UVar42.cachedPtr = method;
  UVar42.instanceID = (int)method;
  if (cRam0141d3f4 == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127dd98;
  }
  else {
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar15;
    uVar15 = func_0x00e8e864(0x80000150);
    *(undefined4 *)PTR_DAT_0127db88 = uVar15;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x265);
    *(System_String **)PTR_DAT_0127dd98 = pSVar20;
    cRam0141d3f4 = '\x01';
  }
  uStack_5c = 0;
  uStack_68 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  pSVar10 = (Spider *)UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pSVar21 = (Spider *)PTR_DAT_0127ca34;
  pSVar13 = (Spider *)0x0;
  if ((pSVar10 != (Spider *)0x0) && (pSVar10->klass == *(void **)PTR_DAT_0127c750)) {
    pSVar13 = pSVar10;
  }
  pSVar10 = (Spider *)__this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pSVar10 != (Spider *)0x0) &&
     (pUVar11 = UnityEngine.Transform::FindChild
                          ((UnityEngine_Transform *)pSVar10,
                           *(System_String **)(*(int *)(*(int *)pSVar21 + 0x50) + 0x5c),(void *)0x0)
     , pUVar11 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_80 + 0xc),pUVar11);
    pSStack_148 = __this;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = (UnityEngine_GameObject *)0x0;
      pUVar11 = UnityEngine.Transform::FindChild
                          (__this->enemyTransform,
                           *(System_String **)(*(int *)(*(int *)pSVar21 + 0x50) + 0x60),(void *)0x0)
      ;
      pSVar10 = (Spider *)auStack_80._12_4_;
      __this = pSStack_6c;
      unaff_r11 = pSStack_70;
      if (pUVar11 != (UnityEngine_Transform *)0x0) {
        UVar24 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_80,pUVar11);
        pSStack_180 = pSStack_6c;
        pSStack_17c = (Spider *)auStack_80._0_4_;
        pSStack_178 = (Spider *)auStack_80._4_4_;
        pSStack_174 = (Spider *)auStack_80._8_4_;
        uStack_170 = 0;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar24 = UnityEngine.Vector3::op_Addition(auStack_8c,UVar24,b,(void *)0x0);
        pSStack_180 = (Spider *)uStack_84;
        pSStack_17c = (Spider *)0x40000000;
        pSStack_178 = (Spider *)0x0;
        UnityEngine.Vector3::op_Division(&pSStack_98,UVar24,d,(void *)0x0);
        UVar25 = UnityEngine.Quaternion::get_identity(&uStack_a8,(void *)0x0);
        pSStack_180 = pSStack_90;
        pSStack_17c = (Spider *)uStack_a8;
        pSStack_178 = (Spider *)uStack_a4;
        pSStack_174 = (Spider *)uStack_a0;
        uStack_170 = uStack_9c;
        uStack_16c = 0;
        rotation.x = UVar25.w;
        rotation.y = (float)extraout_s4_00;
        rotation.w = (undefined4)extraout_d3;
        rotation.z = (float)extraout_s5_00;
        pUVar12 = UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)pSVar13,UVar25._0_12_,rotation,
                             pSStack_98);
        pSVar13 = pSStack_148;
        if (pUVar12 != (UnityEngine_Object *)0x0) {
          if (pUVar12->klass != *(void **)PTR_DAT_0127c750) {
            pUVar12 = (UnityEngine_Object *)0x0;
          }
          unaff_r10 = (UnityEngine_GameObject *)pUVar12;
        }
        pSStack_180 = (Spider *)(pSStack_148->targetToLookAt).z;
        pSStack_17c = pSStack_98;
        pSStack_178 = pSStack_94;
        pSStack_174 = pSStack_90;
        uStack_170 = 0;
        UVar24.x = UVar25.w;
        UVar24.y = (float)rotation.y;
        UVar24.z = rotation.z;
        UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_b4,UVar25._0_12_,UVar24,(void *)0x0);
        pSStack_158 = pSStack_98;
        uStack_54 = uStack_ac;
        uStack_5c = uStack_b4 & 0xffffffff;
        UVar24 = UnityEngine.Vector3::get_normalized(UVar24,&pSStack_c0);
        pSStack_14c = pSStack_c0;
        uStack_150 = uStack_bc;
        uStack_154 = uStack_b8;
        UnityEngine.Vector3::get_magnitude(UVar24,&uStack_5c);
        fVar43 = pSVar13->spitSpeed;
        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar43);
        UnityEngine.Physics::get_gravity(auStack_cc,(void *)0x0);
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_c8);
        auVar26._0_12_ = UnityEngine.Vector3::get_down(auStack_d8,(void *)0x0);
        auVar26._12_4_ = extraout_s3_00;
        auVar27._8_8_ = auVar26._8_8_;
        auVar27._4_4_ = extraout_r0;
        auVar27._0_4_ = extraout_r0;
        auVar28._4_12_ = auVar27._4_12_;
        auVar28._0_4_ = extraout_r0 / fVar43;
        pSStack_180 = (Spider *)uStack_d4;
        pSStack_17c = (Spider *)uStack_d0;
        pSStack_178 = (Spider *)0x0;
        auVar29._0_8_ = auVar28._0_8_;
        uVar39 = FloatVectorAdd(CONCAT44(pSStack_94,pSStack_94),0xbf000000bf000000,2);
        uVar44 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
        auVar29._12_4_ = (float)((ulonglong)uVar39 >> 0x20);
        auVar29._8_4_ = (float)uVar39 / auVar28._0_4_;
        uVar39 = FloatVectorMult(auVar29._0_8_,uVar44,2,0x20);
        uVar40 = auVar29._8_8_;
        uVar23 = FloatVectorAdd(uVar40,uVar39,2);
        a.z = auVar29._12_4_;
        a.x = (float)SUB84(uVar23,4);
        a.y = auVar29._8_4_;
        UVar24 = UnityEngine.Vector3::op_Multiply(&pSStack_e4,(float)uVar23,a,(void *)0x0);
        __this = (Spider *)0x0;
        pSStack_180 = (Spider *)uStack_150;
        pSStack_17c = (Spider *)uStack_154;
        pSStack_15c = pSStack_94;
        pSStack_178 = (Spider *)0x0;
        a_00.z = a.z;
        a_00.x = UVar24.y;
        a_00.y = UVar24.z;
        UVar24 = UnityEngine.Vector3::op_Multiply(&pvStack_f0,UVar24.x,a_00,(void *)0x0);
        pSStack_180 = pSStack_dc;
        pSStack_17c = pvStack_f0;
        pSStack_178 = (Spider *)iStack_ec;
        pSStack_174 = pvStack_e8;
        uStack_170 = 0;
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)a_00.z;
        b_00.z = extraout_s5_01;
        UVar24 = UnityEngine.Vector3::op_Addition(&uStack_fc,UVar24,b_00,(void *)0x0);
        uStack_60 = uStack_f4;
        uStack_68 = uStack_fc;
        pSVar10 = pSStack_e4;
        pSVar21 = pSStack_e0;
        pSVar13 = pSStack_dc;
        unaff_r11 = pSStack_90;
        if (unaff_r10 != (UnityEngine_GameObject *)0x0) {
          fVar43 = extraout_s3_01;
          pUVar11 = UnityEngine.GameObject::get_transform(unaff_r10,(void *)0x0);
          pSStack_180 = (Spider *)uStack_60;
          pSStack_17c = (Spider *)0x41200000;
          pSStack_178 = (Spider *)0x0;
          UVar24 = UnityEngine.Vector3::op_Multiply(&pvStack_108,UVar24,fVar43,(void *)0x0);
          __this = pSStack_158;
          pSVar14 = pSStack_15c;
          pSStack_180 = pSStack_90;
          pSStack_14c = pSStack_90;
          pSStack_17c = pvStack_108;
          pSStack_178 = (Spider *)iStack_104;
          pSStack_174 = pvStack_100;
          uStack_170 = 0;
          b_01.y = (float)extraout_s4_02;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_02;
          UVar24 = UnityEngine.Vector3::op_Addition
                             (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,UVar24,b_01,
                              (void *)0x0);
          pSVar13 = (Spider *)0x0;
          pSVar10 = __this;
          unaff_r11 = pSVar14;
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            pSStack_180 = (Spider *)0x0;
            UnityEngine.Transform::LookAt
                      (pUVar11,UVar24,UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
            pSVar13 = (Spider *)UnityEngine.GameObject::get_transform(unaff_r10,(void *)0x0);
            pUVar11 = UnityEngine.GameObject::get_transform(unaff_r10,(void *)0x0);
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              auVar30._0_12_ = UnityEngine.Transform::get_up(&UStack_120,pUVar11);
              pSVar3 = pSStack_14c;
              auVar30._12_4_ = extraout_s3_03;
              pSVar10 = (Spider *)0x0;
              pSVar21 = pSVar14;
              if (pSVar13 != (Spider *)0x0) {
                uStack_170 = 0;
                pSStack_180 = UStack_120.klass;
                pSStack_17c = UStack_120.monitor;
                pSStack_178 = (Spider *)UStack_120.m_UnityRuntimeReferenceData.instanceID;
                auVar31._0_8_ = auVar30._0_8_;
                auVar31._8_8_ = auVar30._8_8_;
                axis.y = (float)extraout_s4_03;
                axis.x = (float)extraout_s3_03;
                axis.z = extraout_s5_03;
                pSStack_174 = method;
                UnityEngine.Transform::RotateAround
                          ((UnityEngine_Transform *)pSVar13,auVar31._0_12_,axis,angle,__this);
                pSVar13 = (Spider *)UnityEngine.GameObject::get_transform(unaff_r10,(void *)0x0);
                pUVar11 = UnityEngine.GameObject::get_transform(unaff_r10,(void *)0x0);
                pSVar10 = pSVar3;
                if (pUVar11 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (Spider *)0x0;
                  auVar32._0_12_ =
                       UnityEngine.Transform::get_right
                                 ((UnityEngine_Transform *)(auStack_138 + 0xc),pUVar11);
                  auVar32._12_4_ = extraout_s3_04;
                  if (pSVar13 != (Spider *)0x0) {
                    uStack_170 = 0;
                    pSStack_180 = (Spider *)auStack_138._12_4_;
                    pSStack_17c = pvStack_128;
                    pSStack_178 = (Spider *)iStack_124;
                    auVar33._0_8_ = auVar32._0_8_;
                    auVar33._8_8_ = auVar32._8_8_;
                    axis_00.y = (float)extraout_s4_04;
                    axis_00.x = (float)extraout_s3_04;
                    axis_00.z = extraout_s5_04;
                    pSStack_174 = in_r2;
                    UnityEngine.Transform::RotateAround
                              ((UnityEngine_Transform *)pSVar13,auVar33._0_12_,axis_00,angle_00,
                               __this);
                    pSVar13 = (Spider *)
                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        (unaff_r10,*(void **)PTR_DAT_0127db88);
                    pUVar11 = UnityEngine.GameObject::get_transform(unaff_r10,(void *)0x0);
                    if (pUVar11 != (UnityEngine_Transform *)0x0) {
                      UVar24 = UnityEngine.Transform::get_forward
                                         ((UnityEngine_Transform *)auStack_138,pUVar11);
                      auVar34._0_4_ = UnityEngine.Vector3::get_magnitude(UVar24,&uStack_68);
                      auVar34._4_12_ = extraout_var;
                      pSStack_180 = (Spider *)auStack_138._8_4_;
                      pSStack_178 = (Spider *)0x0;
                      pSStack_17c = extraout_r0_00;
                      UnityEngine.Vector3::op_Multiply
                                (&uStack_144,auVar34._0_12_,extraout_var._8_4_,(void *)0x0);
                      pSVar10 = pSStack_148;
                      if (pSVar13 != (Spider *)0x0) {
                        pSVar13->aimedTransform = pUStack_13c;
                        pSVar13->animation = (UnityEngine_Animation *)(undefined4)uStack_144;
                        pSVar13->rigidbody = (UnityEngine_Rigidbody *)uStack_144._4_4_;
                        pSVar13->target = (UnityEngine_Transform *)pSStack_148->shotDamage;
                        (pSVar13->spawnCenter).x = (float)pSStack_148->slimeDamage;
                        (pSVar13->spawnCenter).y = pSStack_148->poisonZoneTime;
                        (pSVar13->spawnCenter).z = in_r3;
                        (pSVar13->patrolTarget).x = (float)pSStack_148->slimeTimer;
                        bVar4 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)0x0,
                                           (UnityEngine_Object *)pSStack_148->eyeAnimationScript,
                                           (void *)0x0);
                        if (!bVar4) {
                          return;
                        }
                        if (pSVar10->eyeAnimationScript != (AlphaAnimationScript *)0x0) {
                          AlphaAnimationScript::StartAnimation
                                    (pSVar10->eyeAnimationScript,(void *)0x0);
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
    }
  }
  pSVar14 = (Spider *)func_0x00e899f0();
  uStack_184 = 0x1373b9;
  UStack_1a8.m_UnityRuntimeReferenceData = UVar42;
  pSStack_194 = pSVar10;
  pSStack_190 = pSVar21;
  pSStack_18c = pSVar13;
  puStack_188 = auStack_80 + 0x78;
  UStack_1a8.klass = in_r2;
  if (cRam0141d3f8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar15;
    uVar15 = func_0x00e8f1d0(0x266);
    *(undefined4 *)PTR_DAT_0127dd9c = uVar15;
    cRam0141d3f8 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (pSVar14->isContinuousShot == false) {
    return;
  }
  __this_01 = pSVar14->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_01 == (UnityEngine_Animation *)0x0) ||
     (pUVar16 = UnityEngine.Animation::get_Item
                          (__this_01,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),
                           (void *)0x0), pUVar16 == (UnityEngine_AnimationState *)0x0))
  goto LAB_001375bc;
  UnityEngine.AnimationState::get_time(pUVar16,(void *)0x0);
  if ((pSVar14->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar16 = UnityEngine.Animation::get_Item
                           (pSVar14->animation,
                            *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),(void *)0x0)
      , pUVar16 == (UnityEngine_AnimationState *)0x0 ||
      (__this_00 = UnityEngine.AnimationState::get_clip(pUVar16,(void *)0x0),
      __this_00 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_001375bc;
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  if (pSVar14->fastShotTimer == (Timer *)0x0) goto LAB_001375bc;
  auVar35._12_4_ = extraout_r0_02;
  auVar35._8_4_ = extraout_r0_02;
  auVar35._4_4_ = extraout_r0_01;
  auVar35._0_4_ = extraout_r0_01;
  bVar4 = Timer::Ready(pSVar14->fastShotTimer,(void *)0x0);
  if ((!bVar4) || (auVar35._0_4_ = 0x3f11eb85, 0.57 <= extraout_r0_01 / extraout_r0_02)) {
    if (pSVar14->slowShotTimer == (Timer *)0x0) goto LAB_001375bc;
    bVar4 = Timer::Ready(pSVar14->slowShotTimer,(void *)0x0);
    if ((bVar4) && (auVar35._0_4_ = 0x3f11eb85, 0.57 < extraout_r0_01 / extraout_r0_02))
    goto LAB_001374e0;
  }
  else {
LAB_001374e0:
    iVar17 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
    fVar43 = pSVar14->shotHorizontalRange;
    iVar18 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
    fVar41 = pSVar14->shotVerticalRange;
    iVar19 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    auVar36._4_12_ = auVar35._4_12_;
    auVar36._0_4_ = pSVar14->minScale;
    auVar37._12_4_ = auVar35._12_4_;
    auVar37._0_8_ = auVar36._0_8_;
    auVar37._8_4_ = pSVar14->maxScale;
    uVar39 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
    uVar44 = FloatVectorSub(auVar37._8_8_,auVar37._0_8_,2,0x20);
    uVar46 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
    uVar45 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
    uVar39 = FloatVectorMult(uVar39,uVar44,2,0x20);
    uVar44 = FloatVectorMult(uVar46,CONCAT44(in_r3,fVar43),2,0x20);
    FloatVectorMult(uVar45,CONCAT44(in_r2,fVar41),2,0x20);
    auVar38._12_4_ = (undefined4)((ulonglong)uVar39 >> 0x20);
    auVar38._8_4_ = (float)uVar39 / 100.0;
    auVar38._0_8_ = auVar37._0_8_;
    uVar39 = FloatVectorAdd(auVar37._0_8_,auVar38._8_8_,2);
    Shot(pSVar14,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),auVar38._8_4_,
         (void *)((float)uVar44 / 100.0));
    if (pSVar14->slowShotTimer == (Timer *)0x0) {
LAB_001375bc:
      func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    Timer::Do(pSVar14->slowShotTimer,(void *)0x0);
    if (pSVar14->fastShotTimer == (Timer *)0x0) goto LAB_001375bc;
    Timer::Do(pSVar14->fastShotTimer,(void *)0x0);
  }
  pSVar20 = *(System_String **)PTR_DAT_0127dd9c;
  UVar42 = UStack_1a8.m_UnityRuntimeReferenceData;
  UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr = unaff_r10;
  pSStack_198 = unaff_r11;
  pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pSVar14->enemyTransform != (UnityEngine_Transform *)0x0) &&
     (UVar24 = UnityEngine.Transform::get_position(&UStack_1a8,pSVar14->enemyTransform),
     pAVar9 != (AudioManager *)0x0)) {
    uStack_1b0 = (ulonglong)(uint)UStack_1a8.m_UnityRuntimeReferenceData.instanceID;
    AudioManager::PlaySoundSingleAt(pAVar9,pSVar20,UVar24,UStack_1a8.klass);
    return;
  }
  func_0x00e899f0();
  uStack_1b4 = 0x1227a3;
  ppuStack_1b8 = &puStack_188;
  pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar9 == (AudioManager *)0x0) {
    pAVar9 = (AudioManager *)func_0x00e899f0();
  }
  puStack_21c = auStack_290;
  uVar22 = (uint)bRam0141c43c;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  puStack_228 = &UNK_01257d10;
  puStack_220 = &UNK_00066661;
  pppuStack_224 = &ppuStack_1b8;
  UStack_200 = UVar42;
  uStack_1f8 = unaff_d11;
  uStack_1f0 = unaff_d12;
  func_0x00e0bfbc(auStack_244,&UNK_00066661,0);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStack_240 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStack_240 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    __this = (Spider *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStack_240 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uStack_240 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_240 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStack_240 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
  }
  uStack_240 = 0xffffffff;
  pSStack_24c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_24c,(void *)0x0);
  uStack_240 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar9,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    iVar17 = -1;
    uStack_240 = 0xffffffff;
    func_0x00047c54(__this);
  }
  else {
    uStack_240 = 0xffffffff;
    func_0x00e97d5c(&uStack_254,4);
    uStack_240 = 0xffffffff;
    iStack_248 = (*(code *)*puStack_250)(uStack_254);
    if (iStack_248 == 0) {
      uStack_240 = 0x11;
      uVar39 = func_0x00e899f0();
    }
    else {
      uVar22 = 0x12;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
      puStack_270 = (undefined4 *)PTR_DAT_0127c754;
      puStack_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_274 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_27c = (int *)PTR_DAT_0127c380;
      pSStack_280 = extraout_r1_11;
    }
    while( true ) {
      uStack_240 = uVar22;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStack_248);
      uStack_240 = 0x13;
      iVar17 = (*(code *)*puStack_258)(uStack_25c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar17 == 0) break;
      uStack_240 = 1;
      func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
      uStack_240 = 2;
      uVar15 = (*(code *)*puStack_268)(uStack_26c);
      uStack_240 = 3;
      pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStack_278);
      if (pUVar12 == (UnityEngine_Object *)0x0) {
        uStack_240 = 4;
        func_0x00e899f0();
        pUVar12 = extraout_r1_01;
      }
      uStack_240 = 5;
      pUStack_284 = (UnityEngine_GameObject *)pUVar12;
      pSVar20 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStack_240 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStack_240 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStack_274,(void *)0x0);
      uVar39 = CONCAT44(puStack_270,&uStack_25c);
      uVar22 = 0x12;
      if (bVar4) {
        uStack_240 = 8;
        pSStack_288 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_284,(void *)0x0);
        if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) && (*(int *)(*piStack_27c + 0x60) == 0)) {
          uStack_240 = 9;
          func_0x00e97f1c();
        }
        uStack_240 = 10;
        pSVar20 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_274,pSStack_280,(void *)0x0);
        pSVar5 = pSStack_288;
        if (pSStack_288 == (System_String *)0x0) {
          uStack_240 = 0xb;
          func_0x00e899f0();
          pSVar20 = extraout_r1_02;
          pSVar5 = extraout_r2;
        }
        uStack_240 = 0xc;
        bVar4 = System.String::Equals(pSVar5,pSVar20,(void *)0x0);
        uVar39 = CONCAT44(puStack_270,&uStack_25c);
        uVar22 = 0x12;
        if (bVar4) {
          uStack_240 = 0xd;
          pUStack_284 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_284,(void *)0x0);
          if (pSStack_24c == (System_Collections_ArrayList *)0x0) {
            uStack_240 = 0xe;
            func_0x00e899f0();
          }
          uStack_240 = 0xf;
          func_0x00e97d5c(&uStack_264,0x1e,pSStack_24c);
          uStack_240 = 0x10;
          (*(code *)*puStack_260)(uStack_264,pUStack_284);
          uVar22 = 0x12;
          uVar39 = CONCAT44(puStack_270,&uStack_25c);
        }
      }
    }
    __this = (Spider *)0x0;
    iVar17 = 0x85;
    uStack_240 = 0xffffffff;
    iVar18 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar18 != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar1);
      uStack_240 = 0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
    }
    if (pSStack_24c != (System_Collections_ArrayList *)0x0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x17,pSStack_24c);
      uStack_240 = 0xffffffff;
      iVar17 = (*(code *)*puStack_250)(uStack_254);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar17) {
        iVar18 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_254,0x15,pSStack_24c);
          uStack_240 = 0xffffffff;
          uVar15 = (*(code *)*puStack_250)(uStack_254,iVar18);
          uStack_240 = 0xffffffff;
          pUVar12 = (UnityEngine_Object *)func_0x00065ed8(uVar15,*(undefined4 *)puVar1);
          uStack_240 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar12,(void *)0x0);
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar17);
      }
      func_0x00e0bfa4(auStack_244);
      return;
    }
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_298[0] = extraout_r3 << 4;
  aiStack_298[1] = 0x66795;
  piStack_304 = aiStack_298;
  puStack_2fc = (undefined1 *)(aiStackY_378 + 2);
  uVar22 = (uint)bRam0141c440;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  puStack_308 = &UNK_01257d44;
  puStack_300 = &UNK_00066a83;
  UStack_2e0 = UVar42;
  uStack_2d8 = unaff_d11;
  uStack_2d0 = unaff_d12;
  func_0x00e0bfbc(auStack_324);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStack_320 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStack_320 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    __this = (Spider *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStack_320 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uStack_320 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_320 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStack_320 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
  }
  uStack_320 = 0xffffffff;
  pSStack_32c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_32c,(void *)0x0);
  uStack_320 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar17),(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
    uStack_320 = 0xffffffff;
    func_0x00047c54(__this);
  }
  else {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_334,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_330)(uStack_334);
    if (iStack_328 == 0) {
      uStack_320 = 0x11;
      uVar39 = func_0x00e899f0();
    }
    else {
      uVar22 = 0x12;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStack_33c);
      puStack_350 = (undefined4 *)PTR_DAT_0127c754;
      puStack_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_354 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_35c = (int *)PTR_DAT_0127c380;
      pSStack_364 = extraout_r1_03;
      pSStack_360 = extraout_r2_00;
    }
    while( true ) {
      uStack_320 = uVar22;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStack_328);
      uStack_320 = 0x13;
      iVar17 = (*(code *)*puStack_338)(uStack_33c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar17 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_34c,0,*puStack_350,iStack_328);
      uStack_320 = 2;
      uVar15 = (*(code *)*puStack_348)(uStack_34c);
      uStack_320 = 3;
      pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStack_358);
      if (pUVar12 == (UnityEngine_Object *)0x0) {
        uStack_320 = 4;
        func_0x00e899f0();
        pUVar12 = extraout_r1_04;
      }
      uStack_320 = 5;
      pSVar20 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStack_320 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStack_320 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStack_354,(void *)0x0);
      uVar39 = CONCAT44(puStack_350,&uStack_33c);
      uVar22 = 0x12;
      if (bVar4) {
        uStack_320 = 8;
        pSVar20 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
        if (((*(byte *)(*piStack_35c + 0xad) & 1) != 0) && (*(int *)(*piStack_35c + 0x60) == 0)) {
          uStack_320 = 9;
          func_0x00e97f1c();
        }
        uStack_320 = 10;
        pSVar5 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_354,pSStack_364,pSStack_360,
                            (void *)0x0);
        if (pSVar20 == (System_String *)0x0) {
          uStack_320 = 0xb;
          func_0x00e899f0();
          pSVar5 = extraout_r1_05;
          pSVar20 = extraout_r2_01;
        }
        uStack_320 = 0xc;
        bVar4 = System.String::Equals(pSVar20,pSVar5,(void *)0x0);
        uVar39 = CONCAT44(puStack_350,&uStack_33c);
        uVar22 = 0x12;
        if (bVar4) {
          uStack_320 = 0xd;
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar12,(void *)0x0);
          if (pSStack_32c == (System_Collections_ArrayList *)0x0) {
            uStack_320 = 0xe;
            func_0x00e899f0();
          }
          uStack_320 = 0xf;
          func_0x00e97d5c(&uStack_344,0x1e,pSStack_32c);
          uStack_320 = 0x10;
          (*(code *)*puStack_340)(uStack_344,pUVar7);
          uVar22 = 0x12;
          uVar39 = CONCAT44(puStack_350,&uStack_33c);
        }
      }
    }
    __this = (Spider *)0x0;
    uStack_320 = 0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar17 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_334,0,*(undefined4 *)puVar1);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_330)(uStack_334);
    }
    if (pSStack_32c != (System_Collections_ArrayList *)0x0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d5c(&uStack_334,0x17,pSStack_32c);
      uStack_320 = 0xffffffff;
      iVar17 = (*(code *)*puStack_330)(uStack_334);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar17) {
        iVar18 = 0;
        do {
          uStack_320 = 0xffffffff;
          func_0x00e97d5c(&uStack_334,0x15,pSStack_32c);
          uStack_320 = 0xffffffff;
          uVar15 = (*(code *)*puStack_330)(uStack_334,iVar18);
          uStack_320 = 0xffffffff;
          pUVar12 = (UnityEngine_Object *)func_0x00065ed8(uVar15,*(undefined4 *)puVar1);
          uStack_320 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar12,(void *)0x0);
          iVar18 = iVar18 + 1;
        } while (iVar18 < iVar17);
      }
      func_0x00e0bfa4(auStack_324);
      return;
    }
  }
  uStack_320 = 0xffffffff;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  pUVar6 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_378[0] = extraout_r3_00 << 4;
  aiStackY_378[1] = 0x66bb7;
  piStackY_3e4 = aiStackY_378;
  puStackY_3dc = (undefined1 *)&pUStackY_440;
  uVar22 = (uint)bRam0141c444;
  puStackY_3ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_3e8 = &UNK_01257d78;
  puStackY_3e0 = &UNK_00066e55;
  bStackY_410 = (bool)extraout_r1;
  UStackY_3c0 = UVar42;
  uStackY_3b8 = unaff_d11;
  uStackY_3b0 = unaff_d12;
  func_0x00e0bfbc(auStackY_404);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar15;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
    uStackY_400 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
    bRam0141c444 = 1;
  }
  iVar17 = -1;
  *(bool *)&pUVar6[1].klass = bStackY_410;
  uStackY_400 = 0xffffffff;
  pSStackY_40c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_400 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_40c,(void *)0x0);
  uStackY_400 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStackY_400 = 0xffffffff;
    func_0x00e97d5c(&uStackY_418,4);
    uStackY_400 = 0xffffffff;
    iStackY_408 = (*(code *)*puStackY_414)(uStackY_418);
    if (iStackY_408 == 0) {
      uStackY_400 = 0xc;
      uVar39 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStackY_420);
      puStackY_434 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_438 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_43c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_400 = uVar22;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStackY_408);
      uStackY_400 = 0xe;
      iVar17 = (*(code *)*puStackY_41c)(uStackY_420);
      puVar1 = PTR_DAT_0127c314;
      if (iVar17 == 0) break;
      uStackY_400 = 1;
      func_0x00e97d9c(&uStackY_430,0,*puStackY_434,iStackY_408);
      uStackY_400 = 2;
      uVar15 = (*(code *)*puStackY_42c)(uStackY_430);
      uStackY_400 = 3;
      pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_438);
      if (pUVar12 == (UnityEngine_Object *)0x0) {
        uStackY_400 = 4;
        func_0x00e899f0();
        pUVar12 = extraout_r1_06;
      }
      uStackY_400 = 5;
      pUStackY_440 = (UnityEngine_GameObject *)pUVar12;
      pSVar20 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStackY_400 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStackY_400 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStackY_43c,(void *)0x0);
      uVar39 = CONCAT44(puStackY_434,&uStackY_420);
      uVar22 = 0xd;
      if (bVar4) {
        uStackY_400 = 8;
        pUStackY_440 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_440,(void *)0x0);
        if (pSStackY_40c == (System_Collections_ArrayList *)0x0) {
          uStackY_400 = 9;
          func_0x00e899f0();
        }
        uStackY_400 = 10;
        func_0x00e97d5c(&uStackY_428,0x1e,pSStackY_40c);
        uStackY_400 = 0xb;
        (*(code *)*puStackY_424)(uStackY_428,pUStackY_440);
        uVar22 = 0xd;
        uVar39 = CONCAT44(puStackY_434,&uStackY_420);
      }
    }
    __this = (Spider *)0x0;
    iVar17 = 0x71;
    uStackY_400 = 0xffffffff;
    iVar18 = func_0x00e91ac4(iStackY_408,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar18 != 0) {
      uStackY_400 = 0xffffffff;
      func_0x00e97d9c(&uStackY_418,0,*(undefined4 *)puVar1);
      uStackY_400 = 0xffffffff;
      (*(code *)*puStackY_414)(uStackY_418);
    }
    if (pSStackY_40c != (System_Collections_ArrayList *)0x0) {
      uStackY_400 = 0xffffffff;
      func_0x00e97d5c(&uStackY_418,0x17,pSStackY_40c);
      uStackY_400 = 0xffffffff;
      puStackY_434 = (undefined4 *)(*(code *)*puStackY_414)(uStackY_418);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      __this = (Spider *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_434) {
        iVar17 = 0;
        puStackY_438 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_400 = 0xffffffff;
          func_0x00e97d5c(&uStackY_418,0x15,pSStackY_40c);
          uStackY_400 = 0xffffffff;
          uVar15 = (*(code *)*puStackY_414)(uStackY_418,iVar17);
          uStackY_400 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_438);
          if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this + 0x60) == 0)) {
            uStackY_400 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_400 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_400 = 0xffffffff;
          pUVar6 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar2)) ||
             (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_400 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar6,bStackY_410,(void *)0x0);
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)puStackY_434);
      }
      func_0x00e0bfa4(auStackY_404);
      return;
    }
LAB_00066fce:
    uStackY_400 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_400 = iVar17;
  func_0x00e899f0();
  uStackY_400 = 0xffffffff;
  func_0x00047c54(__this);
  uStackY_400 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_448[0] = extraout_r3_01 << 4;
  aiStackY_448[1] = 0x66ff5;
  piStackY_4b4 = aiStackY_448;
  puStackY_4ac = (undefined1 *)&pUStackY_510;
  uVar22 = (uint)bRam0141c448;
  puStackY_4bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4b8 = &UNK_01257da0;
  puStackY_4b0 = &UNK_000672a9;
  bStackY_4e0 = (bool)extraout_r1_00;
  UStackY_490 = UVar42;
  uStackY_488 = unaff_d11;
  uStackY_480 = unaff_d12;
  func_0x00e0bfbc(auStackY_4d4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
    uStackY_4d0 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
    bRam0141c448 = 1;
  }
  iVar18 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar17 >> 5))[1].klass + 1) = bStackY_4e0;
  uStackY_4d0 = 0xffffffff;
  pSStackY_4dc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4dc,(void *)0x0);
  uStackY_4d0 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar17 >> 5),(void *)0x0)
  ;
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStackY_4d0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_4e8,4);
    uStackY_4d0 = 0xffffffff;
    iStackY_4d8 = (*(code *)*puStackY_4e4)(uStackY_4e8);
    if (iStackY_4d8 == 0) {
      uStackY_4d0 = 0xc;
      uVar39 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStackY_4f0);
      puStackY_504 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_508 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_50c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_4d0 = uVar22;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStackY_4d8);
      uStackY_4d0 = 0xe;
      iVar17 = (*(code *)*puStackY_4ec)(uStackY_4f0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar17 == 0) break;
      uStackY_4d0 = 1;
      func_0x00e97d9c(&uStackY_500,0,*puStackY_504,iStackY_4d8);
      uStackY_4d0 = 2;
      uVar15 = (*(code *)*puStackY_4fc)(uStackY_500);
      uStackY_4d0 = 3;
      pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_508);
      if (pUVar12 == (UnityEngine_Object *)0x0) {
        uStackY_4d0 = 4;
        func_0x00e899f0();
        pUVar12 = extraout_r1_07;
      }
      uStackY_4d0 = 5;
      pUStackY_510 = (UnityEngine_GameObject *)pUVar12;
      pSVar20 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStackY_4d0 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStackY_4d0 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStackY_50c,(void *)0x0);
      uVar39 = CONCAT44(puStackY_504,&uStackY_4f0);
      uVar22 = 0xd;
      if (bVar4) {
        uStackY_4d0 = 8;
        pUStackY_510 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_510,(void *)0x0);
        if (pSStackY_4dc == (System_Collections_ArrayList *)0x0) {
          uStackY_4d0 = 9;
          func_0x00e899f0();
        }
        uStackY_4d0 = 10;
        func_0x00e97d5c(&uStackY_4f8,0x1e,pSStackY_4dc);
        uStackY_4d0 = 0xb;
        (*(code *)*puStackY_4f4)(uStackY_4f8,pUStackY_510);
        uVar22 = 0xd;
        uVar39 = CONCAT44(puStackY_504,&uStackY_4f0);
      }
    }
    __this = (Spider *)0x0;
    uStackY_4d0 = 0xffffffff;
    iVar17 = func_0x00e91ac4(iStackY_4d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar17 != 0) {
      uStackY_4d0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_4e8,0,*(undefined4 *)puVar1);
      uStackY_4d0 = 0xffffffff;
      (*(code *)*puStackY_4e4)(uStackY_4e8);
    }
    uStackY_4d0 = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_4d0 = 0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_4d0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar18 = -1;
      uStackY_4d0 = 0xffffffff;
      pSVar8 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_4d0 = 0xffffffff;
      pUVar6 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
      if (((pUVar6 != (UnityEngine_Component *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar6 != (UnityEngine_Component *)0x0)) {
        uStackY_4d0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar6,bStackY_4e0,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar18 = -1;
      if (pSStackY_4dc != (System_Collections_ArrayList *)0x0) {
        uStackY_4d0 = 0xffffffff;
        func_0x00e97d5c(&uStackY_4e8,0x17,pSStackY_4dc);
        uStackY_4d0 = 0xffffffff;
        puStackY_504 = (undefined4 *)(*(code *)*puStackY_4e4)(uStackY_4e8);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        __this = (Spider *)PTR_DAT_0127c388;
        if (0 < (int)puStackY_504) {
          iVar18 = 0;
          puStackY_508 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_4d0 = 0xffffffff;
            func_0x00e97d5c(&uStackY_4e8,0x15,pSStackY_4dc);
            uStackY_4d0 = 0xffffffff;
            uVar15 = (*(code *)*puStackY_4e4)(uStackY_4e8,iVar18);
            uStackY_4d0 = 0xffffffff;
            pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_508);
            if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)__this + 0x60) == 0)) {
              uStackY_4d0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_4d0 = 0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_4d0 = 0xffffffff;
            pUVar6 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
            if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar2)) ||
               (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_4d0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar6,bStackY_4e0,(void *)0x0);
            iVar18 = iVar18 + 1;
          } while (iVar18 < (int)puStackY_504);
        }
        func_0x00e0bfa4(auStackY_4d4);
        return;
      }
    }
LAB_000674d8:
    uStackY_4d0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_4d0 = iVar18;
  func_0x00e899f0();
  uStackY_4d0 = 0xffffffff;
  func_0x00047c54(__this);
  uStackY_4d0 = 0xffffffff;
  uVar39 = func_0x00e0bfa0();
  pvStackY_5b0 = (void *)((ulonglong)uVar39 >> 0x20);
  aiStackY_518[0] = extraout_r3_02 << 4;
  aiStackY_518[1] = 0x674ff;
  piStackY_584 = aiStackY_518;
  puStackY_57c = (undefined1 *)&pUStackY_5e0;
  uVar22 = (uint)bRam0141c44c;
  puStackY_58c = PTR____gxx_personality_sj0_0127c070;
  puStackY_588 = &UNK_01257dc8;
  puStackY_580 = &UNK_00067799;
  UStackY_560 = UVar42;
  uStackY_558 = unaff_d11;
  uStackY_550 = unaff_d12;
  func_0x00e0bfbc(auStackY_5a4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar15;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
    uStackY_5a0 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
    bRam0141c44c = 1;
  }
  iVar17 = -1;
  ((UnityEngine_Component *)uVar39)[1].monitor = pvStackY_5b0;
  uStackY_5a0 = 0xffffffff;
  pSStackY_5ac = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_5a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_5ac,(void *)0x0);
  uStackY_5a0 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar39,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    uStackY_5a0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_5b8,4);
    uStackY_5a0 = 0xffffffff;
    iStackY_5a8 = (*(code *)*puStackY_5b4)(uStackY_5b8);
    if (iStackY_5a8 == 0) {
      uStackY_5a0 = 0xc;
      uVar39 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar39 = CONCAT44(PTR_DAT_0127c754,&uStackY_5c0);
      puStackY_5d4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_5d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_5dc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_5a0 = uVar22;
      func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStackY_5a8);
      uStackY_5a0 = 0xe;
      iVar17 = (*(code *)*puStackY_5bc)(uStackY_5c0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar17 == 0) break;
      uStackY_5a0 = 1;
      func_0x00e97d9c(&uStackY_5d0,0,*puStackY_5d4,iStackY_5a8);
      uStackY_5a0 = 2;
      uVar15 = (*(code *)*puStackY_5cc)(uStackY_5d0);
      uStackY_5a0 = 3;
      pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_5d8);
      if (pUVar12 == (UnityEngine_Object *)0x0) {
        uStackY_5a0 = 4;
        func_0x00e899f0();
        pUVar12 = extraout_r1_08;
      }
      uStackY_5a0 = 5;
      pUStackY_5e0 = (UnityEngine_GameObject *)pUVar12;
      pSVar20 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
      if (pSVar20 == (System_String *)0x0) {
        uStackY_5a0 = 6;
        pSVar20 = (System_String *)func_0x00e899f0();
      }
      uStackY_5a0 = 7;
      bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStackY_5dc,(void *)0x0);
      uVar39 = CONCAT44(puStackY_5d4,&uStackY_5c0);
      uVar22 = 0xd;
      if (bVar4) {
        uStackY_5a0 = 8;
        pUStackY_5e0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_5e0,(void *)0x0);
        if (pSStackY_5ac == (System_Collections_ArrayList *)0x0) {
          uStackY_5a0 = 9;
          func_0x00e899f0();
        }
        uStackY_5a0 = 10;
        func_0x00e97d5c(&uStackY_5c8,0x1e,pSStackY_5ac);
        uStackY_5a0 = 0xb;
        (*(code *)*puStackY_5c4)(uStackY_5c8,pUStackY_5e0);
        uVar22 = 0xd;
        uVar39 = CONCAT44(puStackY_5d4,&uStackY_5c0);
      }
    }
    __this = (Spider *)0x0;
    iVar17 = 0x71;
    uStackY_5a0 = 0xffffffff;
    iVar18 = func_0x00e91ac4(iStackY_5a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar18 != 0) {
      uStackY_5a0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_5b8,0,*(undefined4 *)puVar1);
      uStackY_5a0 = 0xffffffff;
      (*(code *)*puStackY_5b4)(uStackY_5b8);
    }
    if (pSStackY_5ac != (System_Collections_ArrayList *)0x0) {
      uStackY_5a0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5b8,0x17,pSStackY_5ac);
      uStackY_5a0 = 0xffffffff;
      puStackY_5d4 = (undefined4 *)(*(code *)*puStackY_5b4)(uStackY_5b8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      __this = (Spider *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_5d4) {
        iVar17 = 0;
        puStackY_5d8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_5a0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_5b8,0x15,pSStackY_5ac);
          uStackY_5a0 = 0xffffffff;
          uVar15 = (*(code *)*puStackY_5b4)(uStackY_5b8,iVar17);
          uStackY_5a0 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_5d8);
          if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this + 0x60) == 0)) {
            uStackY_5a0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_5a0 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_5a0 = 0xffffffff;
          pUVar6 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar2)) ||
             (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_5a0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar6,(float)pvStackY_5b0,pvStackY_5b0);
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)puStackY_5d4);
      }
      func_0x00e0bfa4(auStackY_5a4);
      return;
    }
LAB_00067916:
    uStackY_5a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_5a0 = iVar17;
  func_0x00e899f0();
  uStackY_5a0 = 0xffffffff;
  func_0x00047c54(__this);
  uStackY_5a0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_5e8[0] = extraout_r3_03 << 4;
  aiStackY_5e8[1] = 0x6793d;
  piStackY_654 = aiStackY_5e8;
  puStackY_64c = (undefined1 *)&pUStackY_6b0;
  uVar22 = (uint)bRam0141c450;
  puStackY_65c = PTR____gxx_personality_sj0_0127c070;
  puStackY_658 = &UNK_01257df0;
  puStackY_650 = &UNK_00067bed;
  fStackY_680 = extraout_r1_09;
  UStackY_630 = UVar42;
  uStackY_628 = unaff_d11;
  uStackY_620 = unaff_d12;
  func_0x00e0bfbc(auStackY_674);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
    uStackY_670 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
    bRam0141c450 = 1;
  }
  iVar17 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_680;
  uStackY_670 = 0xffffffff;
  pSStackY_67c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_670 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_67c,(void *)0x0);
  uStackY_670 = 0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_670 = 0xffffffff;
  func_0x00e97d5c(&uStackY_688,4);
  uStackY_670 = 0xffffffff;
  iStackY_678 = (*(code *)*puStackY_684)(uStackY_688);
  if (iStackY_678 == 0) {
    uStackY_670 = 0xc;
    uVar39 = func_0x00e899f0();
  }
  else {
    uVar22 = 0xd;
    uVar39 = CONCAT44(PTR_DAT_0127c754,&uStackY_690);
    puStackY_6a4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_6a8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_6ac = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_670 = uVar22;
    func_0x00e97d9c((int)uVar39,1,*(undefined4 *)((ulonglong)uVar39 >> 0x20),iStackY_678);
    uStackY_670 = 0xe;
    iVar17 = (*(code *)*puStackY_68c)(uStackY_690);
    puVar1 = PTR_DAT_0127c314;
    if (iVar17 == 0) break;
    uStackY_670 = 1;
    func_0x00e97d9c(&uStackY_6a0,0,*puStackY_6a4,iStackY_678);
    uStackY_670 = 2;
    uVar15 = (*(code *)*puStackY_69c)(uStackY_6a0);
    uStackY_670 = 3;
    pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_6a8);
    if (pUVar12 == (UnityEngine_Object *)0x0) {
      uStackY_670 = 4;
      func_0x00e899f0();
      pUVar12 = extraout_r1_10;
    }
    uStackY_670 = 5;
    pUStackY_6b0 = (UnityEngine_GameObject *)pUVar12;
    pSVar20 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
    if (pSVar20 == (System_String *)0x0) {
      uStackY_670 = 6;
      pSVar20 = (System_String *)func_0x00e899f0();
    }
    uStackY_670 = 7;
    bVar4 = System.String::StartsWith(pSVar20,(System_String *)*puStackY_6ac,(void *)0x0);
    uVar39 = CONCAT44(puStackY_6a4,&uStackY_690);
    uVar22 = 0xd;
    if (bVar4) {
      uStackY_670 = 8;
      pUStackY_6b0 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_6b0,(void *)0x0);
      if (pSStackY_67c == (System_Collections_ArrayList *)0x0) {
        uStackY_670 = 9;
        func_0x00e899f0();
      }
      uStackY_670 = 10;
      func_0x00e97d5c(&uStackY_698,0x1e,pSStackY_67c);
      uStackY_670 = 0xb;
      (*(code *)*puStackY_694)(uStackY_698,pUStackY_6b0);
      uVar22 = 0xd;
      uVar39 = CONCAT44(puStackY_6a4,&uStackY_690);
    }
  }
  __this = (Spider *)0x0;
  uStackY_670 = 0xffffffff;
  iVar17 = func_0x00e91ac4(iStackY_678,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar17 != 0) {
    uStackY_670 = 0xffffffff;
    func_0x00e97d9c(&uStackY_688,0,*(undefined4 *)puVar1);
    uStackY_670 = 0xffffffff;
    (*(code *)*puStackY_684)(uStackY_688);
  }
  uStackY_670 = 0xffffffff;
  pUVar7 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_670 = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_670 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar17 = -1;
    uStackY_670 = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_670 = 0xffffffff;
    pUVar6 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
    if (((pUVar6 != (UnityEngine_Component *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar6 != (UnityEngine_Component *)0x0)) {
      uStackY_670 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar6,fStackY_680,(void *)fStackY_680);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar17 = -1;
    if (pSStackY_67c != (System_Collections_ArrayList *)0x0) {
      uStackY_670 = 0xffffffff;
      func_0x00e97d5c(&uStackY_688,0x17,pSStackY_67c);
      uStackY_670 = 0xffffffff;
      puStackY_6a4 = (undefined4 *)(*(code *)*puStackY_684)(uStackY_688);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      __this = (Spider *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_6a4) {
        iVar17 = 0;
        puStackY_6a8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_670 = 0xffffffff;
          func_0x00e97d5c(&uStackY_688,0x15,pSStackY_67c);
          uStackY_670 = 0xffffffff;
          uVar15 = (*(code *)*puStackY_684)(uStackY_688,iVar17);
          uStackY_670 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_6a8);
          if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this + 0x60) == 0)) {
            uStackY_670 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_670 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_670 = 0xffffffff;
          pUVar6 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar2)) ||
             (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_670 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar6,fStackY_680,(void *)fStackY_680);
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)puStackY_6a4);
      }
      func_0x00e0bfa4(auStackY_674);
      return;
    }
  }
LAB_00067e24:
  uStackY_670 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_670 = iVar17;
  func_0x00e899f0();
  uStackY_670 = 0xffffffff;
  func_0x00047c54(__this);
  uStackY_670 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
