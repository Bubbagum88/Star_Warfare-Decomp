// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__Shot (Earthworm_o* __this, float angleH, float angleV, float scale, const MethodInfo* method);
// RVA 0x113994

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Shot(Earthworm *__this,float angleH,float angleV,float scale,void *method)

{
  undefined *puVar1;
  bool bVar2;
  float fVar3;
  Timer *pTVar4;
  UnityEngine_Object *pUVar5;
  System_Collections_ArrayList *pSVar6;
  System_Type *pSVar7;
  UnityEngine_Component *__this_00;
  Timer *pTVar8;
  UnityEngine_GameObject *pUVar9;
  Player *pPVar10;
  UnityEngine_Transform *pUVar11;
  Earthworm *pEVar12;
  float extraout_r0;
  Player *pPVar13;
  Timer *extraout_r0_00;
  Earthworm *__this_01;
  undefined4 uVar14;
  UnityEngine_AnimationState *pUVar15;
  UnityEngine_AnimationClip *__this_02;
  int iVar16;
  int iVar17;
  AudioManager *__this_03;
  AudioManager *__this_04;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  float fVar18;
  undefined4 extraout_r0_03;
  undefined1 extraout_r1;
  Timer *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined4 uVar19;
  Timer *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *pvVar20;
  System_RuntimeTypeHandle SVar21;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  float extraout_r1_08;
  System_String *pSVar22;
  UnityEngine_Object *extraout_r1_09;
  System_String *pSVar23;
  Timer *extraout_r1_10;
  code *pcVar24;
  Timer *extraout_r2;
  Timer *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  UnityEngine_GameObject *in_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UserState *in_r3;
  UnityEngine_Component *pUVar25;
  Earthworm *pEVar26;
  TimerInfo *pTVar27;
  int iVar28;
  void *pvVar29;
  undefined *puVar30;
  UnityEngine_Animation *__this_05;
  uint uVar31;
  UnityEngine_GameObject *pUVar32;
  Earthworm *unaff_r8;
  Timer *pTVar33;
  void *unaff_r10;
  float *pfVar34;
  UnityEngine_Vector3 UVar36;
  UnityEngine_Quaternion UVar37;
  undefined4 extraout_s3;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar57;
  undefined1 auVar41 [16];
  undefined8 uVar35;
  undefined8 uVar58;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar56 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float angle;
  float angle_00;
  undefined8 extraout_d3;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 unaff_d11;
  float fVar62;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Quaternion rotation;
  Earthworm aEStack_1e050 [127];
  Player *pPStack_160;
  Timer *pTStack_15c;
  Player *pPStack_158;
  Player *pPStack_154;
  UnityEngine_Transform *pUStack_150;
  UnityEngine_Animation *pUStack_14c;
  Earthworm *pEStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  Player *pPStack_130;
  float fStack_12c;
  undefined *puStack_128;
  Player *pPStack_124;
  undefined8 uStack_120;
  float fStack_118;
  undefined1 auStack_114 [16];
  Timer *pTStack_104;
  Player *pPStack_100;
  UnityEngine_Transform UStack_fc;
  Timer *pTStack_e4;
  Player *pPStack_e0;
  UnityEngine_GameObject *pUStack_dc;
  UnityEngine_Vector3 UStack_d8;
  Timer *pTStack_cc;
  Player *pPStack_c8;
  UnityEngine_GameObject *pUStack_c4;
  Earthworm *pEStack_c0;
  void *pvStack_bc;
  Player *pPStack_b8;
  undefined1 auStack_b4 [4];
  Player *pPStack_b0;
  void *pvStack_ac;
  undefined1 auStack_a8 [4];
  float fStack_a4;
  float fStack_9c;
  Player *pPStack_98;
  void *pvStack_94;
  ulonglong uStack_90;
  Timer *pTStack_88;
  Timer *pTStack_84;
  void *pvStack_80;
  UnityEngine_GameObject *pUStack_7c;
  UnityEngine_Transform *pUStack_78;
  undefined1 auStack_74 [12];
  UnityEngine_Vector3 UStack_68;
  ulonglong uStack_5c;
  Timer *pTStack_54;
  
  uVar59 = CONCAT44(in_r3,in_r3);
  uVar60 = CONCAT44(in_r2,in_r2);
  uVar61 = CONCAT44(method,method);
  if (cRam0141d09c == '\x01') {
    pSVar23 = *(System_String **)PTR_DAT_0127dabc;
  }
  else {
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar14;
    uVar14 = func_0x00e8e864(0x8000013c);
    *(undefined4 *)PTR_DAT_0127d78c = uVar14;
    pSVar23 = (System_String *)func_0x00e8f1d0(0x208);
    *(System_String **)PTR_DAT_0127dabc = pSVar23;
    cRam0141d09c = '\x01';
  }
  uStack_5c = 0;
  UStack_68.x = 0.0;
  UStack_68.y = 0.0;
  pTStack_54 = (Timer *)0x0;
  UStack_68.z = 0.0;
  pPVar10 = (Player *)UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
  puVar30 = PTR_DAT_0127ca34;
  pPVar13 = (Player *)0x0;
  if ((pPVar10 != (Player *)0x0) && (pPVar10->klass == *(void **)PTR_DAT_0127c750)) {
    pPVar13 = pPVar10;
  }
  pEVar26 = (Earthworm *)__this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pEVar12 = (Earthworm *)&pPStack_160;
  if (pEVar26 != (Earthworm *)0x0) {
    unaff_r8 = (Earthworm *)0x0;
    pUVar11 = UnityEngine.Transform::FindChild
                        ((UnityEngine_Transform *)pEVar26,
                         *(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0x7c),(void *)0x0);
    pEVar12 = (Earthworm *)&pPStack_160;
    if (pUVar11 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_74,pUVar11);
      UVar37 = UnityEngine.Quaternion::get_identity(&pTStack_84,(void *)0x0);
      pPStack_160 = (Player *)auStack_74._8_4_;
      pTStack_15c = pTStack_84;
      pPStack_158 = pvStack_80;
      pPStack_154 = (Player *)pUStack_7c;
      pUStack_150 = pUStack_78;
      pUStack_14c = (UnityEngine_Animation *)0x0;
      rotation.x = UVar37.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (undefined4)extraout_d3;
      rotation.z = (float)extraout_s5;
      pEVar12 = (Earthworm *)
                UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pPVar13,UVar37._0_12_,rotation,
                           (void *)auStack_74._0_4_);
      pEVar26 = unaff_r8;
      if (pEVar12 != (Earthworm *)0x0) {
        if (pEVar12->klass != *(void **)PTR_DAT_0127c750) {
          pEVar12 = (Earthworm *)0x0;
        }
        pEVar26 = pEVar12;
      }
      pPStack_160 = (Player *)(__this->targetToLookAt).z;
      pTStack_15c = (Timer *)auStack_74._0_4_;
      pPStack_158 = (Player *)auStack_74._4_4_;
      pPStack_154 = (Player *)auStack_74._8_4_;
      pUStack_150 = (UnityEngine_Transform *)0x0;
      UVar36.x = UVar37.w;
      UVar36.y = (float)rotation.y;
      UVar36.z = rotation.z;
      UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_90,UVar37._0_12_,UVar36,(void *)0x0);
      pPStack_124 = (Player *)auStack_74._8_4_;
      pTStack_54 = pTStack_88;
      uStack_5c = uStack_90 & 0xffffffff;
      UVar36 = UnityEngine.Vector3::get_normalized(UVar36,&fStack_9c);
      fStack_12c = fStack_9c;
      pPStack_130 = pPStack_98;
      pvStack_134 = pvStack_94;
      UnityEngine.Vector3::get_magnitude(UVar36,&uStack_5c);
      fVar62 = __this->spitSpeed;
      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar62);
      UnityEngine.Physics::get_gravity(auStack_a8,(void *)0x0);
      unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_a4);
      auVar38._0_12_ = UnityEngine.Vector3::get_down(auStack_b4,(void *)0x0);
      auVar38._12_4_ = extraout_s3;
      auVar39._8_8_ = auVar38._8_8_;
      auVar39._4_4_ = extraout_r0;
      auVar39._0_4_ = extraout_r0;
      auVar40._4_12_ = auVar39._4_12_;
      auVar40._0_4_ = extraout_r0 / fVar62;
      pPStack_160 = pPStack_b0;
      pTStack_15c = pvStack_ac;
      pPStack_158 = (void *)0x0;
      auVar41._0_8_ = auVar40._0_8_;
      uVar57 = FloatVectorAdd(CONCAT44(auStack_74._4_4_,auStack_74._4_4_),0xbf000000bf000000,2);
      uVar63 = FloatVectorMult(unaff_d11,0x3f0000003f000000,2,0x20);
      auVar41._12_4_ = (float)((ulonglong)uVar57 >> 0x20);
      auVar41._8_4_ = (float)uVar57 / auVar40._0_4_;
      uVar57 = FloatVectorMult(auVar41._0_8_,uVar63,2,0x20);
      uVar58 = auVar41._8_8_;
      uVar35 = FloatVectorAdd(uVar58,uVar57,2);
      a.z = auVar41._12_4_;
      a.x = (float)SUB84(uVar35,4);
      a.y = auVar41._8_4_;
      UVar36 = UnityEngine.Vector3::op_Multiply(&pEStack_c0,(float)uVar35,a,(void *)0x0);
      pPStack_160 = pPStack_130;
      pTStack_15c = pvStack_134;
      puStack_128 = (undefined *)auStack_74._0_4_;
      pPStack_158 = (void *)0x0;
      unaff_r8 = (Earthworm *)0x0;
      pvStack_138 = (void *)auStack_74._4_4_;
      a_00.z = a.z;
      a_00.x = UVar36.y;
      a_00.y = UVar36.z;
      pEStack_13c = __this;
      UVar36 = UnityEngine.Vector3::op_Multiply(&pTStack_cc,UVar36.x,a_00,(void *)0x0);
      pPStack_160 = pPStack_b8;
      pTStack_15c = pTStack_cc;
      pPStack_158 = pPStack_c8;
      pPStack_154 = (Player *)pUStack_c4;
      pUStack_150 = (UnityEngine_Transform *)0x0;
      b.y = (float)extraout_s4_00;
      b.x = (float)a_00.z;
      b.z = extraout_s5_00;
      UVar36 = UnityEngine.Vector3::op_Addition(&UStack_d8,UVar36,b,(void *)0x0);
      UStack_68.z = UStack_d8.z;
      UStack_68.x = UStack_d8.x;
      UStack_68.y = UStack_d8.y;
      puVar30 = (undefined *)&pTStack_15c;
      pPVar13 = pPStack_b8;
      unaff_r10 = pvStack_bc;
      __this = pEStack_c0;
      pEVar12 = (Earthworm *)&pPStack_160;
      if (pEVar26 != (Earthworm *)0x0) {
        fVar62 = extraout_s3_00;
        pUVar11 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pEVar26,(void *)0x0);
        puVar30 = (undefined *)0x0;
        pPStack_160 = (Player *)UStack_68.z;
        pTStack_15c = (void *)0x41200000;
        pPStack_158 = (void *)0x0;
        UVar36 = UnityEngine.Vector3::op_Multiply(&pTStack_e4,UVar36,fVar62,(void *)0x0);
        unaff_r10 = pvStack_138;
        unaff_r8 = (Earthworm *)&pTStack_15c;
        pPStack_160 = pPStack_124;
        pTStack_15c = pTStack_e4;
        pPStack_158 = pPStack_e0;
        pPStack_154 = (Player *)pUStack_dc;
        pUStack_150 = (UnityEngine_Transform *)0x0;
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)extraout_s3_01;
        b_00.z = extraout_s5_01;
        UVar36 = UnityEngine.Vector3::op_Addition
                           (&UStack_fc.m_UnityRuntimeReferenceData.cachedPtr,UVar36,b_00,(void *)0x0
                           );
        pPVar13 = (Player *)0x0;
        pEVar12 = (Earthworm *)&pPStack_160;
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          pPStack_160 = (Player *)0x0;
          UnityEngine.Transform::LookAt
                    (pUVar11,UVar36,UStack_fc.m_UnityRuntimeReferenceData.cachedPtr);
          pPVar13 = (Player *)
                    UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pEVar26,(void *)0x0);
          pUVar11 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pEVar26,(void *)0x0);
          unaff_r8 = pEStack_13c;
          pEVar12 = (Earthworm *)&pPStack_160;
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            __this = (Earthworm *)0x0;
            auVar42._0_12_ = UnityEngine.Transform::get_up(&UStack_fc,pUVar11);
            puVar1 = puStack_128;
            auVar42._12_4_ = extraout_s3_02;
            pEVar12 = (Earthworm *)&pPStack_160;
            if (pPVar13 != (Player *)0x0) {
              pUStack_150 = (UnityEngine_Transform *)0x0;
              pPStack_160 = UStack_fc.klass;
              pTStack_15c = UStack_fc.monitor;
              pPStack_158 = (Player *)UStack_fc.m_UnityRuntimeReferenceData.instanceID;
              auVar43._0_8_ = auVar42._0_8_;
              auVar43._8_8_ = auVar42._8_8_;
              axis.y = (float)extraout_s4_02;
              axis.x = (float)extraout_s3_02;
              axis.z = extraout_s5_02;
              pPStack_154 = method;
              UnityEngine.Transform::RotateAround
                        ((UnityEngine_Transform *)pPVar13,auVar43._0_12_,axis,angle,puStack_128);
              pPVar13 = (Player *)
                        UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pEVar26,(void *)0x0);
              pUVar11 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pEVar26,(void *)0x0);
              puVar30 = puVar1;
              pEVar12 = (Earthworm *)&pPStack_160;
              if (pUVar11 != (UnityEngine_Transform *)0x0) {
                __this = (Earthworm *)0x0;
                auVar44._0_12_ =
                     UnityEngine.Transform::get_right
                               ((UnityEngine_Transform *)(auStack_114 + 0xc),pUVar11);
                auVar44._12_4_ = extraout_s3_03;
                pEVar12 = (Earthworm *)&pPStack_160;
                if (pPVar13 != (Player *)0x0) {
                  pUStack_150 = (UnityEngine_Transform *)0x0;
                  pPStack_160 = (Player *)auStack_114._12_4_;
                  pTStack_15c = pTStack_104;
                  pPStack_158 = pPStack_100;
                  auVar45._0_8_ = auVar44._0_8_;
                  auVar45._8_8_ = auVar44._8_8_;
                  axis_00.y = (float)extraout_s4_03;
                  axis_00.x = (float)extraout_s3_03;
                  axis_00.z = extraout_s5_03;
                  pPStack_154 = (Player *)in_r2;
                  UnityEngine.Transform::RotateAround
                            ((UnityEngine_Transform *)pPVar13,auVar45._0_12_,axis_00,angle_00,puVar1
                            );
                  pPVar13 = (Player *)
                            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pEVar26,*(void **)PTR_DAT_0127d78c)
                  ;
                  pUVar11 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)pEVar26,(void *)0x0);
                  pEVar12 = (Earthworm *)&pPStack_160;
                  if (pUVar11 != (UnityEngine_Transform *)0x0) {
                    puVar30 = (undefined *)0x0;
                    UVar36 = UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)auStack_114,pUVar11);
                    auVar46._0_4_ = UnityEngine.Vector3::get_magnitude(UVar36,&UStack_68);
                    auVar46._4_12_ = extraout_var;
                    pPStack_160 = (Player *)auStack_114._8_4_;
                    pPStack_158 = (Player *)0x0;
                    pTStack_15c = extraout_r0_00;
                    UnityEngine.Vector3::op_Multiply
                              (&uStack_120,auVar46._0_12_,extraout_var._8_4_,(void *)0x0);
                    if (pPVar13 != (Player *)0x0) {
                      *(float *)&pPVar13->seatID = fStack_118;
                      pPVar13->cc = (UnityEngine_CharacterController *)(int)uStack_120;
                      pPVar13->userID = (int)uStack_120._4_4_;
                      pPVar13->weapon = (Weapon *)unaff_r8->shotDamage;
                      pPVar13->weaponList = (void *)unaff_r8->slimeDamage;
                      pPVar13->lastUpdateNearestPointTimer = (Timer *)unaff_r8->poisonZoneTime;
                      pPVar13->userState = in_r3;
                      *(Timer **)&pPVar13->bagNum = unaff_r8->slimeTimer;
                      pPVar13->speed = unaff_r8->slowEffect;
                      pEVar26 = (Earthworm *)(auStack_74 + 0x24);
                    }
                    uVar59._0_4_ = pEVar26->klass;
                    uVar59._4_4_ = pEVar26->monitor;
                    uVar60._0_4_ = pEVar26->enemyObject;
                    uVar60._4_4_ = pEVar26->enemyTransform;
                    uVar61._0_4_ = pEVar26->animation;
                    uVar61._4_4_ = pEVar26->rigidbody;
                    unaff_d11._0_4_ = pEVar26->aimedTransform;
                    unaff_d11._4_4_ = pEVar26->target;
                    unaff_d12._0_4_ = (pEVar26->spawnCenter).x;
                    unaff_d12._4_4_ = (pEVar26->spawnCenter).y;
                    pEVar26 = (Earthworm *)(auStack_74 + 0x54);
                    pEVar12 = pEVar26;
                    if (pPVar13 != (Player *)0x0) {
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
  __this_01 = (Earthworm *)func_0x00e899f0();
  pEVar12[-1].probability5 = DoContinuousShot + 1;
  pEVar12[-1].probability4 = auStack_74 + 0x6c;
  pEVar12[-1].probability3 = pPVar13;
  pEVar12[-1].probability2 = puVar30;
  pEVar12[-1].probability1 = pEVar26;
  pEVar12[-0xffffffff00000001].attackKnockSpeed = (float)(int)uVar59;
  pEVar12[-0xffffffff00000001].rushKnockSpeed = (float)(int)((ulonglong)uVar59 >> 0x20);
  pEVar12[-0xffffffff00000001].superRushKnockSpeed = (float)(int)uVar60;
  pEVar12[-0xffffffff00000001].drillBigKnockSpeed = (float)(int)((ulonglong)uVar60 >> 0x20);
  pEVar12[-0xffffffff00000001].drillMidKnockSpeed = (float)(int)uVar61;
  pEVar12[-0xffffffff00000001].maxRushTimes = (void *)(int)((ulonglong)uVar61 >> 0x20);
  if (cRam0141d0a0 == '\0') {
    uVar14 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar14;
    uVar14 = func_0x00e8f1d0(0x209);
    *(undefined4 *)PTR_DAT_0127dac0 = uVar14;
    cRam0141d0a0 = '\x01';
  }
  puVar30 = PTR_DAT_0127c980;
  if (__this_01->isContinuousShot == false) {
    return;
  }
  __this_05 = __this_01->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_05 == (UnityEngine_Animation *)0x0) ||
     (pUVar15 = UnityEngine.Animation::get_Item
                          (__this_05,*(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0x114),
                           (void *)0x0), pUVar15 == (UnityEngine_AnimationState *)0x0)) {
LAB_00117f5c:
    pEVar26 = (Earthworm *)func_0x00e899f0();
    auVar51._12_4_ = 0;
    auVar51._0_12_ = extraout_var_01;
    auVar51 = auVar51 << 0x20;
    pEVar12[-1].drillBigDamage = 0x117f61;
    pEVar12[-1].tailAttackRadius = (float)&pEVar12[-1].probability4;
    pEVar12[-1].poisonZoneTime = (float)puVar30;
    pEVar12[-1].poisonZoneInterval = (float)__this_05;
    pEVar12[-1].rageContinuousShotInterval = (float)__this_01;
    pEVar12[-0xffffffff00000001].rageShotVerticalRange = (float)(int)uVar59;
    pEVar12[-0xffffffff00000001].rageMinScale = (float)(int)((ulonglong)uVar59 >> 0x20);
    pEVar12[-0xffffffff00000001].rageMaxScale = (float)(int)uVar60;
    pEVar12[-0xffffffff00000001].spitDamage = (int)((ulonglong)uVar60 >> 0x20);
    pEVar12[-0xffffffff00000001].slimeDamage = (int)uVar61;
    pEVar12[-0xffffffff00000001].superRushDamage = (int)((ulonglong)uVar61 >> 0x20);
    if (pEVar26->isContinuousShot != false) {
      if (pEVar26->rageContinuousShotTimer != (Timer *)0x0) {
        bVar2 = Timer::Ready(pEVar26->rageContinuousShotTimer,(void *)0x0);
        if (!bVar2) {
          return;
        }
        iVar16 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
        fVar62 = pEVar26->rageShotHorizontalRange;
        iVar28 = UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
        fVar3 = pEVar26->rageShotVerticalRange;
        iVar17 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        auVar52._4_12_ = auVar51._4_12_;
        auVar52._0_4_ = pEVar26->rageMinScale;
        auVar53._12_4_ = auVar51._12_4_;
        auVar53._0_8_ = auVar52._0_8_;
        auVar53._8_4_ = pEVar26->rageMaxScale;
        uVar61 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        uVar57 = FloatVectorSub(auVar53._8_8_,auVar53._0_8_,2,0x20);
        uVar63 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        uVar64 = FixedToFP(CONCAT44(iVar28,iVar28),0,0,0,0x20);
        uVar57 = FloatVectorMult(uVar61,uVar57,2,0x20);
        uVar63 = FloatVectorMult(uVar63,CONCAT44((int)((ulonglong)uVar59 >> 0x20),fVar62),2,0x20);
        FloatVectorMult(uVar64,CONCAT44((int)((ulonglong)uVar60 >> 0x20),fVar3),2,0x20);
        auVar54._12_4_ = (undefined4)((ulonglong)uVar57 >> 0x20);
        auVar54._8_4_ = (float)uVar57 / 100.0;
        auVar54._0_8_ = auVar53._0_8_;
        uVar59 = FloatVectorAdd(auVar53._0_8_,auVar54._8_8_,2);
        Shot(pEVar26,(float)uVar59,(float)((ulonglong)uVar59 >> 0x20),auVar54._8_4_,
             (void *)((float)uVar63 / 100.0));
        pTVar4 = pEVar26->rageContinuousShotTimer;
        if (pTVar4 != (Timer *)0x0) {
          fVar62 = pEVar12[-1].poisonZoneInterval;
          pEVar12[-1].drillBigDamage = pEVar12[-1].drillBigDamage;
          pEVar12[-1].tailAttackRadius = pEVar12[-1].tailAttackRadius;
          pEVar12[-1].poisonZoneTime = pEVar12[-1].rageContinuousShotInterval;
          pTVar27 = pTVar4->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (pTVar27 != (TimerInfo *)0x0) {
            pTVar27->lastDoTime = extraout_r0_01;
            return;
          }
          fVar3 = (float)func_0x00e899f0();
          pEVar12[-1].poisonZoneInterval = 2.349065e-39;
          pEVar12[-1].rageContinuousShotInterval = (float)&pEVar12[-1].tailAttackRadius;
          pEVar12[-1].continuousShotInterval = 0.0;
          if (*(char *)((int)fVar3 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar16 = *(int *)((int)fVar3 + 8);
            if (iVar16 == 0) {
              iVar16 = func_0x00e899f0();
              pEVar12[-1].superRushDamage = 0x199479;
              pEVar12[-1].slimeDamage = (int)&pEVar12[-1].rageContinuousShotInterval;
              if (*(int *)(iVar16 + 8) != 0) {
                return;
              }
              fVar18 = (float)func_0x00e899f0(0);
              pEVar12[-1].spitDamage = 0x19948b;
              pEVar12[-1].rageMaxScale = (float)&pEVar12[-1].slimeDamage;
              pEVar12[-1].rageMinScale = fVar3;
              if (*(char *)((int)fVar18 + 0xc) == '\0') {
                return;
              }
              fVar3 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar16 = *(int *)((int)fVar18 + 8);
              if (iVar16 != 0) {
                uVar61 = CONCAT44(extraout_r0_03,extraout_r0_03);
                fVar3 = *(float *)(iVar16 + 8);
              }
              auVar56._4_12_ = extraout_var_03;
              auVar56._0_4_ = fVar3;
              FloatVectorSub(uVar61,auVar56._0_8_,2,0x20);
              if (iVar16 != 0) {
                return;
              }
              iVar16 = func_0x00e899f0();
              pEVar12[-1].rageShotVerticalRange = 2.349273e-39;
              pEVar12[-1].rageShotHorizontalRange = (float)&pEVar12[-1].rageMaxScale;
              pEVar12[-1].normalScale = fVar62;
              pEVar12[-1].maxScale = fVar18;
              if (cRam0141dc80 == '\0') {
                uVar14 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar14;
                uVar14 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar14;
                cRam0141dc80 = '\x01';
              }
              puVar1 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar16 + 0x10) = 1;
              *(undefined1 *)(iVar16 + 0x11) = 1;
              *(undefined4 *)(iVar16 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar16 + 0x18) = 1;
              *(undefined1 *)(iVar16 + 0x19) = 1;
              *(undefined4 *)(iVar16 + 0x1c) = 0x3f800000;
              puVar30 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar16 + 0x28) = *(undefined4 *)puVar1;
              *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)puVar30;
              pEVar12[-1].rageShotVerticalRange = pEVar12[-1].rageShotVerticalRange;
              pEVar12[-1].rageShotHorizontalRange = pEVar12[-1].rageShotHorizontalRange;
              pEVar12[-1].normalScale = pEVar12[-1].normalScale;
              pEVar12[-1].maxScale = pEVar12[-1].maxScale;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar16);
              return;
            }
            auVar55._0_4_ = *(undefined4 *)(iVar16 + 8);
            auVar55._4_12_ = extraout_var_02;
            uVar59 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar55._0_8_,2,0x20);
            if (*(float *)(iVar16 + 0xc) < (float)uVar59) {
              return;
            }
          }
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
  UnityEngine.AnimationState::get_time(pUVar15,(void *)0x0);
  if ((__this_01->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar15 = UnityEngine.Animation::get_Item
                           (__this_01->animation,
                            *(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0x114),
                            (void *)0x0), pUVar15 == (UnityEngine_AnimationState *)0x0 ||
      (__this_02 = UnityEngine.AnimationState::get_clip(pUVar15,(void *)0x0),
      __this_02 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00117f5c;
  UnityEngine.AnimationClip::get_length(__this_02,(void *)0x0);
  auVar47._12_4_ = 0;
  auVar47._0_12_ = extraout_var_00;
  auVar47 = auVar47 << 0x20;
  if (__this_01->continuousShotTimer == (Timer *)0x0) goto LAB_00117f5c;
  bVar2 = Timer::Ready(__this_01->continuousShotTimer,(void *)0x0);
  if (bVar2) {
    __this_05 = (UnityEngine_Animation *)UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0)
    ;
    uVar59 = CONCAT44((int)((ulonglong)uVar59 >> 0x20),__this_01->shotHorizontalRange);
    puVar30 = (undefined *)UnityEngine.Random::Range((void *)0x0,-100,100,(void *)0x0);
    uVar60 = CONCAT44((int)((ulonglong)uVar60 >> 0x20),__this_01->shotVerticalRange);
    uVar61 = CONCAT44(__this_05,__this_05);
    iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    auVar48._4_12_ = auVar47._4_12_;
    auVar48._0_4_ = __this_01->minScale;
    auVar49._12_4_ = auVar47._12_4_;
    auVar49._0_8_ = auVar48._0_8_;
    auVar49._8_4_ = __this_01->maxScale;
    uVar57 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar63 = FloatVectorSub(auVar49._8_8_,auVar49._0_8_,2,0x20);
    uVar65 = FixedToFP(uVar61,0,0,0,0x20);
    uVar64 = FixedToFP(CONCAT44(puVar30,puVar30),0,0,0,0x20);
    uVar57 = FloatVectorMult(uVar57,uVar63,2,0x20);
    uVar63 = FloatVectorMult(uVar65,uVar59,2,0x20);
    FloatVectorMult(uVar64,uVar60,2,0x20);
    auVar50._12_4_ = (undefined4)((ulonglong)uVar57 >> 0x20);
    auVar50._8_4_ = (float)uVar57 / 100.0;
    auVar50._0_8_ = auVar49._0_8_;
    uVar57 = FloatVectorAdd(auVar49._0_8_,auVar50._8_8_,2);
    Shot(__this_01,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),auVar50._8_4_,
         (void *)((float)uVar63 / 100.0));
    if (__this_01->continuousShotTimer == (Timer *)0x0) goto LAB_00117f5c;
    Timer::Do(__this_01->continuousShotTimer,(void *)0x0);
  }
  pSVar23 = *(System_String **)PTR_DAT_0127dac0;
  uVar57._0_4_ = pEVar12[-0xffffffff00000001].attackKnockSpeed;
  uVar57._4_4_ = pEVar12[-0xffffffff00000001].rushKnockSpeed;
  uVar63._0_4_ = pEVar12[-0xffffffff00000001].superRushKnockSpeed;
  uVar63._4_4_ = pEVar12[-0xffffffff00000001].drillBigKnockSpeed;
  uVar64._0_4_ = pEVar12[-0xffffffff00000001].drillMidKnockSpeed;
  uVar64._4_4_ = pEVar12[-0xffffffff00000001].maxRushTimes;
  pEVar12[-1].probability5 = pEVar12[-1].probability5;
  pEVar12[-1].probability4 = pEVar12[-1].probability4;
  pEVar12[-1].probability3 = pEVar12[-1].probability3;
  pEVar12[-1].probability2 = pEVar12[-1].probability2;
  pEVar12[-1].probability1 = pEVar12[-1].probability1;
  pEVar12[-1].maxRushTimesOnePlayer = __this;
  pEVar12[-1].maxRushTimes = unaff_r10;
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
    __this = (Earthworm *)0x0;
    UVar36 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)&pEVar12[-1].superRushKnockSpeed,
                        __this_01->enemyTransform);
    if (__this_03 != (AudioManager *)0x0) {
      pEVar12[-1].attackKnockSpeed = pEVar12[-1].drillMidKnockSpeed;
      pEVar12[-1].rushKnockSpeed = 0.0;
      AudioManager::PlaySoundSingleAt
                (__this_03,pSVar23,UVar36,(void *)pEVar12[-1].superRushKnockSpeed);
      return;
    }
  }
  func_0x00e899f0();
  pEVar12[-1].maxDrillIdleTime = (void *)0x1227a3;
  pfVar34 = &pEVar12[-1].midDamageDistance;
  *pfVar34 = (float)&pEVar12[-1].probability4;
  pEVar12[-1].bigDamageDistance = (float)pSVar23;
  __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (AudioManager *)0x0) {
    __this_04 = (AudioManager *)func_0x00e899f0();
  }
  fVar62 = pEVar12[-1].bigDamageDistance;
  pEVar12[-1].maxDrillIdleTime = pEVar12[-1].maxDrillIdleTime;
  *pfVar34 = *pfVar34;
  pEVar12[-1].bigDamageDistance = (float)__this_01;
  pEVar12[-1].drillMidDamage = (int)__this_03;
  pEVar12[-1].drillBigDamage = (int)fVar62;
  pEVar12[-1].tailAttackRadius = (float)__this;
  pEVar12[-1].poisonZoneTime = (float)unaff_r10;
  pEVar12[-1].poisonZoneInterval = (float)unaff_r8;
  pEVar12[-0xffffffff00000001].spitSpeed = (float)(undefined4)uVar57;
  pEVar12[-0xffffffff00000001].slowEffect = (float)(int)((ulonglong)uVar57 >> 0x20);
  pEVar12[-0xffffffff00000001].shotHorizontalRange = (float)(undefined4)uVar63;
  pEVar12[-0xffffffff00000001].shotVerticalRange = (float)(int)((ulonglong)uVar63 >> 0x20);
  pEVar12[-0xffffffff00000001].minScale = (float)(undefined4)uVar64;
  pEVar12[-0xffffffff00000001].maxScale = (float)(int)((ulonglong)uVar64 >> 0x20);
  pEVar12[-0xffffffff00000001].normalScale = (float)(int)unaff_d11;
  pEVar12[-0xffffffff00000001].rageShotHorizontalRange = (float)(int)((ulonglong)unaff_d11 >> 0x20);
  pEVar12[-0xffffffff00000001].rageShotVerticalRange = (float)(int)unaff_d12;
  pEVar12[-0xffffffff00000001].rageMinScale = (float)(int)((ulonglong)unaff_d12 >> 0x20);
  pEVar12[-0xffffffff00000001].rageMaxScale = (float)(int)unaff_d13;
  pEVar12[-0xffffffff00000001].spitDamage = (int)((ulonglong)unaff_d13 >> 0x20);
  pEVar12[-0xffffffff00000001].slimeDamage = (int)unaff_d14;
  pEVar12[-0xffffffff00000001].superRushDamage = (int)((ulonglong)unaff_d14 >> 0x20);
  pEVar12[-0xffffffff00000001].continuousShotInterval = (float)(int)unaff_d15;
  pEVar12[-0xffffffff00000001].rageContinuousShotInterval =
       (float)(int)((ulonglong)unaff_d15 >> 0x20);
  fVar62 = (float)(uint)bRam0141c43c;
  pEVar12[-1].startDrillDistance = (float)PTR____gxx_personality_sj0_0127c070;
  pEVar12[-1].hitWallEffectDistance = (float)&UNK_01257d10;
  pEVar12[-1].superRushTimeOut = (float)pfVar34;
  pEVar12[-1].maxSuperRushInterval = &pEVar12[-1].earthwormTailGroundAudioTimer2;
  pEVar12[-1].maxIdleTime = &UNK_00066661;
  func_0x00e0bfbc(&pEVar12[-1].centerAreaMinZ,&UNK_00066661,0);
  if (fVar62 == 0.0) {
    fVar62 = -NAN;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    uVar14 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (Earthworm *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
  }
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  pEVar12[-1].centerAreaMaxZ = -NAN;
  fVar3 = (float)func_0x00e919f4(uVar14);
  pEVar12[-1].centerAreaMinX = fVar3;
  pEVar12[-1].centerAreaMaxZ = -NAN;
  System.Collections.ArrayList::_ctor
            ((System_Collections_ArrayList *)pEVar12[-1].centerAreaMinX,(void *)0x0);
  pEVar12[-1].centerAreaMaxZ = -NAN;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    pEVar12[-1].centerAreaMaxZ = -NAN;
    func_0x00e899f0();
    fVar62 = -NAN;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    func_0x00047c54(unaff_r8);
  }
  else {
    pEVar12[-1].centerAreaMaxZ = -NAN;
    func_0x00e97d5c(&pEVar12[-1].outWallDistance,4);
    pcVar24 = *(code **)pEVar12[-1].inWallDistance;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    fVar3 = (float)(*pcVar24)(pEVar12[-1].outWallDistance);
    pEVar12[-1].centerAreaMaxX = fVar3;
    if (pEVar12[-1].centerAreaMaxX == 0.0) {
      pEVar12[-1].centerAreaMaxZ = 2.38221e-44;
      uVar59 = func_0x00e899f0();
    }
    else {
      pEVar12[-1].drillOutTimer = extraout_r1_10;
      fVar62 = 2.52234e-44;
      uVar59 = CONCAT44(PTR_DAT_0127c754,&pEVar12[-1].wallDirection.y);
      *(undefined **)&pEVar12[-1].isContinuousShot = PTR_DAT_0127c754;
      pEVar12[-1].hitWallEffectTimer = (Timer *)PTR_DAT_0127ccbc;
      pEVar12[-1].rageAudioTimer = (Timer *)PTR_DAT_0127cf5c;
      pEVar12[-1].drillDownTimer = (Timer *)PTR_DAT_0127c380;
    }
    while( true ) {
      uVar14 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      pEVar12[-1].centerAreaMaxZ = fVar62;
      func_0x00e97d9c((int)uVar59,1,uVar14,pEVar12[-1].centerAreaMaxX);
      fVar62 = pEVar12[-1].wallDirection.y;
      pcVar24 = *(code **)pEVar12[-1].wallDirection.z;
      pEVar12[-1].centerAreaMaxZ = 2.66247e-44;
      iVar16 = (*pcVar24)(fVar62);
      __this_04 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      uVar14 = **(undefined4 **)&pEVar12[-1].isContinuousShot;
      pEVar12[-1].centerAreaMaxZ = 1.4013e-45;
      func_0x00e97d9c(&pEVar12[-1].wallHitPosition,0,uVar14,pEVar12[-1].centerAreaMaxX);
      fVar62 = pEVar12[-1].wallHitPosition.x;
      pcVar24 = *(code **)pEVar12[-1].wallHitPosition.y;
      pEVar12[-1].centerAreaMaxZ = 2.8026e-45;
      uVar14 = (*pcVar24)(fVar62);
      pvVar20 = (pEVar12[-1].hitWallEffectTimer)->klass;
      pEVar12[-1].centerAreaMaxZ = 4.2039e-45;
      pTVar4 = (Timer *)func_0x00055ca4(uVar14,pvVar20);
      if (pTVar4 == (Timer *)0x0) {
        pEVar12[-1].centerAreaMaxZ = 5.60519e-45;
        func_0x00e899f0();
        pTVar4 = extraout_r1_00;
      }
      pEVar12[-1].centerAreaMaxZ = 7.00649e-45;
      pEVar12[-1].drillIdleTimer = pTVar4;
      pSVar23 = UnityEngine.Object::get_name((UnityEngine_Object *)pTVar4,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        pEVar12[-1].centerAreaMaxZ = 8.40779e-45;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (pEVar12[-1].rageAudioTimer)->klass;
      pEVar12[-1].centerAreaMaxZ = 9.80909e-45;
      bVar2 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)&pEVar12[-1].isContinuousShot,&pEVar12[-1].wallDirection.y);
      fVar62 = 2.52234e-44;
      if (bVar2) {
        pEVar12[-1].centerAreaMaxZ = 1.12104e-44;
        pTVar4 = (Timer *)UnityEngine.Object::get_name
                                    ((UnityEngine_Object *)pEVar12[-1].drillIdleTimer,(void *)0x0);
        pEVar12[-1].drillInTimer = pTVar4;
        if (((*(byte *)((int)(pEVar12[-1].drillDownTimer)->klass + 0xad) & 1) != 0) &&
           (*(int *)((int)(pEVar12[-1].drillDownTimer)->klass + 0x60) == 0)) {
          pEVar12[-1].centerAreaMaxZ = 1.26117e-44;
          func_0x00e97f1c();
        }
        pSVar23 = (pEVar12[-1].rageAudioTimer)->klass;
        pEVar12[-1].centerAreaMaxZ = 1.4013e-44;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,(System_String *)pEVar12[-1].drillOutTimer,
                             (void *)0x0);
        pTVar4 = pEVar12[-1].drillInTimer;
        if (pTVar4 == (Timer *)0x0) {
          pEVar12[-1].centerAreaMaxZ = 1.54143e-44;
          func_0x00e899f0();
          pSVar23 = extraout_r1_01;
          pTVar4 = extraout_r2;
        }
        pEVar12[-1].centerAreaMaxZ = 1.68156e-44;
        bVar2 = System.String::Equals((System_String *)pTVar4,pSVar23,(void *)0x0);
        uVar59 = CONCAT44(*(undefined4 *)&pEVar12[-1].isContinuousShot,&pEVar12[-1].wallDirection.y)
        ;
        fVar62 = 2.52234e-44;
        if (bVar2) {
          pEVar12[-1].centerAreaMaxZ = 1.82169e-44;
          pTVar4 = (Timer *)UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pEVar12[-1].drillIdleTimer,
                                       (void *)0x0);
          pEVar12[-1].drillIdleTimer = pTVar4;
          if (pEVar12[-1].centerAreaMinX == 0.0) {
            pEVar12[-1].centerAreaMaxZ = 1.96182e-44;
            func_0x00e899f0();
          }
          pEVar12[-1].centerAreaMaxZ = 2.10195e-44;
          func_0x00e97d5c(&pEVar12[-1].wallHitPosition.z,0x1e,pEVar12[-1].centerAreaMinX);
          fVar62 = pEVar12[-1].wallHitPosition.z;
          pcVar24 = *(code **)pEVar12[-1].wallDirection.x;
          pEVar12[-1].centerAreaMaxZ = 2.24208e-44;
          (*pcVar24)(fVar62,pEVar12[-1].drillIdleTimer);
          fVar62 = 2.52234e-44;
          uVar59 = CONCAT44(*(undefined4 *)&pEVar12[-1].isContinuousShot,
                            &pEVar12[-1].wallDirection.y);
        }
      }
    }
    unaff_r8 = (Earthworm *)0x0;
    fVar62 = 1.86373e-43;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    pEVar12[-1].centerAreaMaxZ = -NAN;
    iVar16 = func_0x00e91ac4(pEVar12[-1].centerAreaMaxX,uVar14);
    if (iVar16 != 0) {
      uVar14 = __this_04->klass;
      pEVar12[-1].centerAreaMaxZ = -NAN;
      func_0x00e97d9c(&pEVar12[-1].outWallDistance,0,uVar14);
      pcVar24 = *(code **)pEVar12[-1].inWallDistance;
      pEVar12[-1].centerAreaMaxZ = -NAN;
      (*pcVar24)(pEVar12[-1].outWallDistance);
    }
    if (pEVar12[-1].centerAreaMinX != 0.0) {
      pEVar12[-1].centerAreaMaxZ = -NAN;
      func_0x00e97d5c(&pEVar12[-1].outWallDistance,0x17,pEVar12[-1].centerAreaMinX);
      pcVar24 = *(code **)pEVar12[-1].inWallDistance;
      pEVar12[-1].centerAreaMaxZ = -NAN;
      iVar16 = (*pcVar24)(pEVar12[-1].outWallDistance);
      puVar30 = PTR_DAT_0127c750;
      if (0 < iVar16) {
        iVar28 = 0;
        do {
          pEVar12[-1].centerAreaMaxZ = -NAN;
          func_0x00e97d5c(&pEVar12[-1].outWallDistance,0x15,pEVar12[-1].centerAreaMinX);
          pcVar24 = *(code **)pEVar12[-1].inWallDistance;
          pEVar12[-1].centerAreaMaxZ = -NAN;
          uVar14 = (*pcVar24)(pEVar12[-1].outWallDistance,iVar28);
          uVar19 = *(undefined4 *)puVar30;
          pEVar12[-1].centerAreaMaxZ = -NAN;
          pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar14,uVar19);
          pEVar12[-1].centerAreaMaxZ = -NAN;
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar28 = iVar28 + 1;
        } while (iVar28 < iVar16);
      }
      func_0x00e0bfa4(&pEVar12[-1].centerAreaMinZ);
      return;
    }
  }
  pEVar12[-1].centerAreaMaxZ = -NAN;
  func_0x00e899f0();
  pEVar12[-1].centerAreaMaxZ = -NAN;
  func_0x00e0bfa0();
  pTVar4 = (Timer *)((int)&extraout_r2_00->klass + (int)fVar62);
  pEVar12[-1].earthwormTailGroundAudioTimer = (Timer *)0x66795;
  pEVar12[-1].earthwormTailSlashAudioTimer = (Timer *)(extraout_r3 << 4);
  pEVar12[-1].earthwormRunAudioTimer = (Timer *)((int)pTVar4 * 0x400);
  pEVar12[-1].lastStartRushTime = fVar62;
  pEVar12[-1].lastSuperRushTime = (float)__this_04;
  pEVar12[-1].lastDrillIdleTime = (float)__this;
  pEVar12[-1].lastIdleTime = (float)extraout_r1_10;
  pEVar12[-1].tailColliders = unaff_r8;
  pEVar12[-0xffffffff00000001].criticalTimer = (Timer *)(undefined4)uVar57;
  pEVar12[-0xffffffff00000001].walkAudioName = (void *)(int)((ulonglong)uVar57 >> 0x20);
  pEVar12[-0xffffffff00000001].mindState = (undefined4)uVar63;
  pEVar12[-0xffffffff00000001].maxCatchingTime = (void *)(int)((ulonglong)uVar63 >> 0x20);
  pEVar12[-0xffffffff00000001].lastCatchingTime = (float)(undefined4)uVar64;
  pEVar12[-0xffffffff00000001].hpPercentagePerHit = (float)(int)((ulonglong)uVar64 >> 0x20);
  pEVar12[-0xffffffff00000001].hitTimesForRage = (int)unaff_d11;
  pEVar12[-0xffffffff00000001].currentHitTime = (int)((ulonglong)unaff_d11 >> 0x20);
  pEVar12[-0xffffffff00000001].attackDetectionAngle = (float)(int)unaff_d12;
  pEVar12[-0xffffffff00000001].turnSpeed = (float)(int)((ulonglong)unaff_d12 >> 0x20);
  pEVar12[-0xffffffff00000001].upSpeed = (float)(int)unaff_d13;
  pEVar12[-0xffffffff00000001].downSpeed = (float)(int)((ulonglong)unaff_d13 >> 0x20);
  pEVar12[-0xffffffff00000001].groupAttackDistance = (float)(int)unaff_d14;
  pEVar12[-0xffffffff00000001].touchKnockSpeed = (float)(int)((ulonglong)unaff_d14 >> 0x20);
  pEVar12[-0xffffffff00000001].attackCount = (int)unaff_d15;
  pEVar12[-0xffffffff00000001].touchColliders = (void *)(int)((ulonglong)unaff_d15 >> 0x20);
  uVar31 = (uint)bRam0141c440;
  pEVar12[-1].areaCenter.y = (float)PTR____gxx_personality_sj0_0127c070;
  pEVar12[-1].areaCenter.z = (float)&UNK_01257d44;
  pEVar12[-1].areaRadius = (float)&pEVar12[-1].earthwormTailSlashAudioTimer;
  pEVar12[-1].walkAudioTimer = (Timer *)&pEVar12[-1].mGravityForceTarget.y;
  pEVar12[-1].maxOverRushDistance = (float)&UNK_00066a83;
  func_0x00e0bfbc(&pEVar12[-1].deltaPosition.z);
  if (uVar31 == 0) {
    uVar31 = 0xffffffff;
    pEVar12[-1].maxDeltaCount = -1;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    pEVar12[-1].maxDeltaCount = -1;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    pEVar12[-1].maxDeltaCount = -1;
    uVar14 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (Earthworm *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    pEVar12[-1].maxDeltaCount = -1;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    pEVar12[-1].maxDeltaCount = -1;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pEVar12[-1].maxDeltaCount = -1;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    pEVar12[-1].maxDeltaCount = -1;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
  }
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  pEVar12[-1].maxDeltaCount = -1;
  fVar62 = (float)func_0x00e919f4(uVar14);
  pEVar12[-1].deltaPosition.x = fVar62;
  pSVar6 = (System_Collections_ArrayList *)pEVar12[-1].deltaPosition.x;
  pEVar12[-1].maxDeltaCount = -1;
  System.Collections.ArrayList::_ctor(pSVar6,(void *)0x0);
  pEVar12[-1].maxDeltaCount = -1;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)pTVar4,(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    pEVar12[-1].maxDeltaCount = -1;
    func_0x00e899f0();
    uVar14 = 0xffffffff;
    pEVar12[-1].maxDeltaCount = -1;
    func_0x00047c54(unaff_r8);
  }
  else {
    pEVar12[-1].maxDeltaCount = -1;
    func_0x00e97d5c(&pEVar12[-1].targetToLookAt.y,4);
    fVar62 = pEVar12[-1].targetToLookAt.y;
    pcVar24 = *(code **)pEVar12[-1].targetToLookAt.z;
    pEVar12[-1].maxDeltaCount = -1;
    fVar62 = (float)(*pcVar24)(fVar62);
    pEVar12[-1].deltaPosition.y = fVar62;
    if (pEVar12[-1].deltaPosition.y == 0.0) {
      pEVar12[-1].maxDeltaCount = 0x11;
      uVar59 = func_0x00e899f0();
    }
    else {
      pEVar12[-1].mGravityForceBallObj = (UnityEngine_GameObject *)extraout_r1_02;
      uVar31 = 0x12;
      pEVar12[-1].mGravityForceBeamObj = (UnityEngine_GameObject *)extraout_r2_00;
      uVar59 = CONCAT44(PTR_DAT_0127c754,&pEVar12[-1].bipObject);
      pEVar12[-1].rightArmTrail = (UnityEngine_GameObject *)PTR_DAT_0127c754;
      *(undefined **)&pEVar12[-1].<EnemyID>k__BackingField = PTR_DAT_0127ccbc;
      pEVar12[-1].leftArmTrail = (UnityEngine_GameObject *)PTR_DAT_0127cf5c;
      pEVar12[-1].<EnemyName>k__BackingField = PTR_DAT_0127c380;
    }
    while( true ) {
      fVar62 = pEVar12[-1].deltaPosition.y;
      uVar14 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      pEVar12[-1].maxDeltaCount = uVar31;
      func_0x00e97d9c((int)uVar59,1,uVar14,fVar62);
      pcVar24 = *(code **)pEVar12[-1].targetToLookAt.x;
      pEVar12[-1].maxDeltaCount = 0x13;
      iVar16 = (*pcVar24)(pEVar12[-1].bipObject);
      pTVar4 = (Timer *)PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      fVar62 = pEVar12[-1].deltaPosition.y;
      pvVar20 = (pEVar12[-1].rightArmTrail)->klass;
      pEVar12[-1].maxDeltaCount = 1;
      func_0x00e97d9c(&pEVar12[-1].bodyCollider,0,pvVar20,fVar62);
      pcVar24 = (pEVar12[-1].flyBodyCollider)->klass;
      pEVar12[-1].maxDeltaCount = 2;
      uVar14 = (*pcVar24)(pEVar12[-1].bodyCollider);
      uVar19 = **(undefined4 **)&pEVar12[-1].<EnemyID>k__BackingField;
      pEVar12[-1].maxDeltaCount = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar19);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        pEVar12[-1].maxDeltaCount = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_03;
      }
      pEVar12[-1].maxDeltaCount = 5;
      pEVar12[-1].mStartGravityFoceTime = (float)pUVar5;
      pSVar23 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        pEVar12[-1].maxDeltaCount = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (pEVar12[-1].leftArmTrail)->klass;
      pEVar12[-1].maxDeltaCount = 7;
      bVar2 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(pEVar12[-1].rightArmTrail,&pEVar12[-1].bipObject);
      uVar31 = 0x12;
      if (bVar2) {
        pEVar12[-1].maxDeltaCount = 8;
        pSVar23 = UnityEngine.Object::get_name
                            ((UnityEngine_Object *)pEVar12[-1].mStartGravityFoceTime,(void *)0x0);
        pEVar12[-1].mGravityForceTarget.z = (float)pSVar23;
        if (((*(byte *)(*(int *)pEVar12[-1].<EnemyName>k__BackingField + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pEVar12[-1].<EnemyName>k__BackingField + 0x60) == 0)) {
          pEVar12[-1].maxDeltaCount = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (pEVar12[-1].leftArmTrail)->klass;
        pEVar12[-1].maxDeltaCount = 10;
        pUVar32 = pEVar12[-1].mGravityForceBallObj;
        pUVar9 = pEVar12[-1].mGravityForceBeamObj;
        pEVar12[-1].mGravityForceTarget.y = 0.0;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,(System_String *)pUVar32,(System_String *)pUVar9,
                             (void *)pEVar12[-1].mGravityForceTarget.y);
        pSVar22 = (System_String *)pEVar12[-1].mGravityForceTarget.z;
        if (pSVar22 == (System_String *)0x0) {
          pEVar12[-1].maxDeltaCount = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_04;
          pSVar22 = extraout_r2_01;
        }
        pEVar12[-1].maxDeltaCount = 0xc;
        bVar2 = System.String::Equals(pSVar22,pSVar23,(void *)0x0);
        uVar59 = CONCAT44(pEVar12[-1].rightArmTrail,&pEVar12[-1].bipObject);
        uVar31 = 0x12;
        if (bVar2) {
          pEVar12[-1].maxDeltaCount = 0xd;
          pUVar32 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pEVar12[-1].mStartGravityFoceTime,
                               (void *)0x0);
          pEVar12[-1].mStartGravityFoceTime = (float)pUVar32;
          if (pEVar12[-1].deltaPosition.x == 0.0) {
            pEVar12[-1].maxDeltaCount = 0xe;
            func_0x00e899f0();
          }
          fVar62 = pEVar12[-1].deltaPosition.x;
          pEVar12[-1].maxDeltaCount = 0xf;
          func_0x00e97d5c(&pEVar12[-1].shadow,0x1e,fVar62);
          pcVar24 = *(code **)pEVar12[-1].trails;
          pEVar12[-1].maxDeltaCount = 0x10;
          (*pcVar24)(pEVar12[-1].shadow,pEVar12[-1].mStartGravityFoceTime);
          uVar31 = 0x12;
          uVar59 = CONCAT44(pEVar12[-1].rightArmTrail,&pEVar12[-1].bipObject);
        }
      }
    }
    unaff_r8 = (Earthworm *)0x0;
    uVar14 = 0x86;
    uVar19 = *(undefined4 *)PTR_DAT_0127c314;
    fVar62 = pEVar12[-1].deltaPosition.y;
    pEVar12[-1].maxDeltaCount = -1;
    iVar16 = func_0x00e91ac4(fVar62,uVar19);
    if (iVar16 != 0) {
      uVar19 = pTVar4->klass;
      pEVar12[-1].maxDeltaCount = -1;
      func_0x00e97d9c(&pEVar12[-1].targetToLookAt.y,0,uVar19);
      fVar62 = pEVar12[-1].targetToLookAt.y;
      pcVar24 = *(code **)pEVar12[-1].targetToLookAt.z;
      pEVar12[-1].maxDeltaCount = -1;
      (*pcVar24)(fVar62);
    }
    if (pEVar12[-1].deltaPosition.x != 0.0) {
      fVar62 = pEVar12[-1].deltaPosition.x;
      pEVar12[-1].maxDeltaCount = -1;
      func_0x00e97d5c(&pEVar12[-1].targetToLookAt.y,0x17,fVar62);
      fVar62 = pEVar12[-1].targetToLookAt.y;
      pcVar24 = *(code **)pEVar12[-1].targetToLookAt.z;
      pEVar12[-1].maxDeltaCount = -1;
      iVar16 = (*pcVar24)(fVar62);
      puVar30 = PTR_DAT_0127c750;
      if (0 < iVar16) {
        iVar28 = 0;
        do {
          fVar62 = pEVar12[-1].deltaPosition.x;
          pEVar12[-1].maxDeltaCount = -1;
          func_0x00e97d5c(&pEVar12[-1].targetToLookAt.y,0x15,fVar62);
          fVar62 = pEVar12[-1].targetToLookAt.y;
          pcVar24 = *(code **)pEVar12[-1].targetToLookAt.z;
          pEVar12[-1].maxDeltaCount = -1;
          uVar14 = (*pcVar24)(fVar62,iVar28);
          uVar19 = *(undefined4 *)puVar30;
          pEVar12[-1].maxDeltaCount = -1;
          pUVar5 = (UnityEngine_Object *)func_0x00065ed8(uVar14,uVar19);
          pEVar12[-1].maxDeltaCount = -1;
          UnityEngine.Object::Destroy((void *)0x0,pUVar5,(void *)0x0);
          iVar28 = iVar28 + 1;
        } while (iVar28 < iVar16);
      }
      func_0x00e0bfa4(&pEVar12[-1].deltaPosition.z);
      return;
    }
  }
  pEVar12[-1].maxDeltaCount = -1;
  func_0x00e899f0();
  pEVar12[-1].maxDeltaCount = -1;
  uVar59 = func_0x00e0bfa0();
  pUVar25 = (UnityEngine_Component *)uVar59;
  pEVar12[-1].mGravityForceTarget.x = 5.89654e-40;
  *(int *)&pEVar12[-1].isAiming = extraout_r3_00 << 4;
  pEVar12[-1].mAimTimer = (Timer *)((int)((ulonglong)uVar59 >> 0x20) << 10);
  *(undefined4 *)&pEVar12[-1].mAim = uVar14;
  pEVar12[-1].mSlowDownTimer = pTVar4;
  *(Timer **)&pEVar12[-1].mIsSlowDown = extraout_r1_02;
  pEVar12[-1].lastBloodEffectTimer = extraout_r2_00;
  pEVar12[-1].wayPointSqrDistance = (float)unaff_r8;
  *(undefined8 *)&pEVar12[-1].smoothPos.z = uVar57;
  pEVar12[-0xffffffff00000001].seePlayer = (bool)(char)(undefined4)uVar63;
  *(int3 *)&pEVar12[-0xffffffff00000001].field_0x179 = (int3)((ulonglong)uVar63 >> 8);
  pEVar12[-0xffffffff00000001].recordTimer = (Timer *)(int)((ulonglong)uVar63 >> 0x20);
  pEVar12[-0xffffffff00000001].enemyRotation.x = (float)(undefined4)uVar64;
  pEVar12[-0xffffffff00000001].enemyRotation.y = (float)(int)((ulonglong)uVar64 >> 0x20);
  pEVar12[-0xffffffff00000001].enemyRotation.z = (float)(int)unaff_d11;
  pEVar12[-0xffffffff00000001].enemyRotation.w = (float)(int)((ulonglong)unaff_d11 >> 0x20);
  pEVar12[-0xffffffff00000001].lastMoveTime = (float)(int)unaff_d12;
  pEVar12[-0xffffffff00000001].lastPos.x = (float)(int)((ulonglong)unaff_d12 >> 0x20);
  pEVar12[-0xffffffff00000001].lastPos.y = (float)(int)unaff_d13;
  pEVar12[-0xffffffff00000001].lastPos.z = (float)(int)((ulonglong)unaff_d13 >> 0x20);
  pEVar12[-0xffffffff00000001].gotHitAnimationCDTimer = (Timer *)(int)unaff_d14;
  pEVar12[-0xffffffff00000001].localScale.x = (float)(int)((ulonglong)unaff_d14 >> 0x20);
  pEVar12[-0xffffffff00000001].localScale.y = (float)(int)unaff_d15;
  pEVar12[-0xffffffff00000001].localScale.z = (float)(int)((ulonglong)unaff_d15 >> 0x20);
  *(char *)&pEVar12[-1].rayhit.m_Point.y = (char)((ulonglong)uVar59 >> 0x20);
  pUVar32 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  pEVar12[-1].rayhit.m_Collider = (UnityEngine_Collider *)PTR____gxx_personality_sj0_0127c070;
  pEVar12[-1].lastStateTime = (float)&UNK_01257d78;
  pEVar12[-1].shoutAudioTimer = (Timer *)&pEVar12[-1].isAiming;
  pEVar12[-1].monsterConfig = (MonsterConfig *)&pEVar12[-1].path;
  pEVar12[-1].shoutAudioName = &UNK_00066e55;
  func_0x00e0bfbc(&pEVar12[-1].rayhit.m_Normal.y);
  if (pUVar32 == (UnityEngine_GameObject *)0x0) {
    pUVar32 = (UnityEngine_GameObject *)0xffffffff;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    uVar14 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
    bRam0141c444 = 1;
  }
  fVar3 = -NAN;
  *(undefined1 *)&pUVar25[1].klass = *(undefined1 *)&pEVar12[-1].rayhit.m_Point.y;
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  pEVar12[-1].rayhit.m_Normal.z = -NAN;
  fVar62 = (float)func_0x00e919f4(uVar14);
  pEVar12[-1].rayhit.m_Point.z = fVar62;
  pSVar6 = (System_Collections_ArrayList *)pEVar12[-1].rayhit.m_Point.z;
  pEVar12[-1].rayhit.m_Normal.z = -NAN;
  System.Collections.ArrayList::_ctor(pSVar6,(void *)0x0);
  pEVar12[-1].rayhit.m_Normal.z = -NAN;
  pUVar11 = UnityEngine.Component::get_transform(pUVar25,(void *)0x0);
  pTVar33 = extraout_r2_00;
  pTVar4 = extraout_r1_02;
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    func_0x00e97d5c(&pEVar12[-1].ray.m_Direction.z,4);
    fVar62 = pEVar12[-1].ray.m_Direction.z;
    pcVar24 = *(code **)pEVar12[-1].rayhit.m_Point.x;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    fVar62 = (float)(*pcVar24)(fVar62);
    pEVar12[-1].rayhit.m_Normal.x = fVar62;
    if (pEVar12[-1].rayhit.m_Normal.x == 0.0) {
      pEVar12[-1].rayhit.m_Normal.z = 1.68156e-44;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar32 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,&pEVar12[-1].ray.m_Direction);
      pEVar12[-1].bloodColor = (int)PTR_DAT_0127c754;
      pEVar12[-1].catchPlayerTargetChangeTimer = (Timer *)PTR_DAT_0127ccbc;
      pEVar12[-1].lastTargetCode = (int)PTR_DAT_0127cf5c;
    }
    while( true ) {
      fVar62 = pEVar12[-1].rayhit.m_Normal.x;
      uVar14 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      pEVar12[-1].rayhit.m_Normal.z = (float)pUVar32;
      func_0x00e97d9c((int)uVar59,1,uVar14,fVar62);
      fVar62 = pEVar12[-1].ray.m_Direction.x;
      pcVar24 = *(code **)pEVar12[-1].ray.m_Direction.y;
      pEVar12[-1].rayhit.m_Normal.z = 1.96182e-44;
      iVar16 = (*pcVar24)(fVar62);
      pUVar25 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      fVar62 = pEVar12[-1].rayhit.m_Normal.x;
      uVar14 = *(undefined4 *)pEVar12[-1].bloodColor;
      pEVar12[-1].rayhit.m_Normal.z = 1.4013e-45;
      func_0x00e97d9c(&pEVar12[-1].lastReachPointTime,0,uVar14,fVar62);
      fVar62 = pEVar12[-1].lastReachPointTime;
      pcVar24 = *(code **)pEVar12[-1].ray.m_Origin.x;
      pEVar12[-1].rayhit.m_Normal.z = 2.8026e-45;
      uVar14 = (*pcVar24)(fVar62);
      pvVar20 = (pEVar12[-1].catchPlayerTargetChangeTimer)->klass;
      pEVar12[-1].rayhit.m_Normal.z = 4.2039e-45;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar14,pvVar20);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        pEVar12[-1].rayhit.m_Normal.z = 5.60519e-45;
        func_0x00e899f0();
        pUVar5 = extraout_r1_05;
      }
      pEVar12[-1].rayhit.m_Normal.z = 7.00649e-45;
      pEVar12[-1].path = pUVar5;
      pSVar23 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        pEVar12[-1].rayhit.m_Normal.z = 8.40779e-45;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = *(System_String **)pEVar12[-1].lastTargetCode;
      pEVar12[-1].rayhit.m_Normal.z = 9.80909e-45;
      bVar2 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(pEVar12[-1].bloodColor,&pEVar12[-1].ray.m_Direction);
      pUVar32 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        pEVar12[-1].rayhit.m_Normal.z = 1.12104e-44;
        pUVar32 = UnityEngine.Component::get_gameObject(pEVar12[-1].path,(void *)0x0);
        pEVar12[-1].path = pUVar32;
        if (pEVar12[-1].rayhit.m_Point.z == 0.0) {
          pEVar12[-1].rayhit.m_Normal.z = 1.26117e-44;
          func_0x00e899f0();
        }
        fVar62 = pEVar12[-1].rayhit.m_Point.z;
        pEVar12[-1].rayhit.m_Normal.z = 1.4013e-44;
        func_0x00e97d5c(&pEVar12[-1].ray.m_Origin.y,0x1e,fVar62);
        uVar14 = pEVar12[-1].path;
        fVar62 = pEVar12[-1].ray.m_Origin.y;
        pcVar24 = *(code **)pEVar12[-1].ray.m_Origin.z;
        pEVar12[-1].rayhit.m_Normal.z = 1.54143e-44;
        (*pcVar24)(fVar62,uVar14);
        pUVar32 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(pEVar12[-1].bloodColor,&pEVar12[-1].ray.m_Direction);
      }
    }
    unaff_r8 = (Earthworm *)0x0;
    fVar3 = 1.58347e-43;
    pUVar32 = (UnityEngine_GameObject *)0xffffffff;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    fVar62 = pEVar12[-1].rayhit.m_Normal.x;
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    iVar16 = func_0x00e91ac4(fVar62,uVar14);
    if (iVar16 != 0) {
      uVar14 = pUVar25->klass;
      pEVar12[-1].rayhit.m_Normal.z = -NAN;
      func_0x00e97d9c(&pEVar12[-1].ray.m_Direction.z,0,uVar14);
      fVar62 = pEVar12[-1].ray.m_Direction.z;
      pcVar24 = *(code **)pEVar12[-1].rayhit.m_Point.x;
      pEVar12[-1].rayhit.m_Normal.z = -NAN;
      (*pcVar24)(fVar62);
    }
    if (pEVar12[-1].rayhit.m_Point.z != 0.0) {
      fVar62 = pEVar12[-1].rayhit.m_Point.z;
      pUVar25 = (UnityEngine_Component *)0xffffffff;
      pEVar12[-1].rayhit.m_Normal.z = -NAN;
      func_0x00e97d5c(&pEVar12[-1].ray.m_Direction.z,0x17,fVar62);
      fVar62 = pEVar12[-1].ray.m_Direction.z;
      pcVar24 = *(code **)pEVar12[-1].rayhit.m_Point.x;
      pEVar12[-1].rayhit.m_Normal.z = -NAN;
      iVar16 = (*pcVar24)(fVar62);
      pEVar12[-1].bloodColor = iVar16;
      if (0 < iVar16) {
        fVar3 = 0.0;
        pEVar12[-1].catchPlayerTargetChangeTimer = (Timer *)PTR_DAT_0127c750;
        pTVar33 = (Timer *)PTR_DAT_0127c9a8;
        pTVar4 = (Timer *)PTR_DAT_0127c9a4;
        unaff_r8 = (Earthworm *)PTR_DAT_0127c388;
        do {
          fVar62 = pEVar12[-1].rayhit.m_Point.z;
          pEVar12[-1].rayhit.m_Normal.z = -NAN;
          func_0x00e97d5c(&pEVar12[-1].ray.m_Direction.z,0x15,fVar62);
          fVar62 = pEVar12[-1].ray.m_Direction.z;
          pcVar24 = *(code **)pEVar12[-1].rayhit.m_Point.x;
          pEVar12[-1].rayhit.m_Normal.z = -NAN;
          uVar14 = (*pcVar24)(fVar62,fVar3);
          pvVar20 = (pEVar12[-1].catchPlayerTargetChangeTimer)->klass;
          pEVar12[-1].rayhit.m_Normal.z = -NAN;
          pUVar32 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,pvVar20);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            pEVar12[-1].rayhit.m_Normal.z = -NAN;
            func_0x00e97f1c();
          }
          SVar21.value = pTVar4->klass;
          pEVar12[-1].rayhit.m_Normal.z = -NAN;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar32 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          pEVar12[-1].rayhit.m_Normal.z = -NAN;
          __this_00 = UnityEngine.GameObject::GetComponent(pUVar32,pSVar7,(void *)0x0);
          if (((__this_00 == (UnityEngine_Component *)0x0) || (__this_00->klass != pTVar33->klass))
             || (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          bVar2 = *(bool *)&pEVar12[-1].rayhit.m_Point.y;
          pEVar12[-1].rayhit.m_Normal.z = -NAN;
          UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)__this_00,bVar2,(void *)0x0);
          fVar3 = (float)((int)fVar3 + 1);
        } while ((int)fVar3 < pEVar12[-1].bloodColor);
      }
      func_0x00e0bfa4(&pEVar12[-1].rayhit.m_Normal.y);
      return;
    }
LAB_00066fce:
    pEVar12[-1].rayhit.m_Normal.z = -NAN;
    func_0x00e899f0();
  }
  pEVar12[-1].rayhit.m_Normal.z = fVar3;
  func_0x00e899f0();
  pEVar12[-1].rayhit.m_Normal.z = -NAN;
  func_0x00047c54(unaff_r8);
  pEVar12[-1].rayhit.m_Normal.z = -NAN;
  func_0x00e0bfa0();
  pEVar12[-1].deadPosition.z = 5.91176e-40;
  pEVar12[-1].deadPosition.y = (float)(extraout_r3_01 << 4);
  pEVar12[-1].deadPosition.x = (float)pUVar32;
  pEVar12[-1].deadRotation.w = fVar3;
  pEVar12[-1].deadRotation.z = (float)pUVar25;
  pEVar12[-1].deadRotation.y = (float)pTVar4;
  pEVar12[-1].deadRotation.x = (float)pTVar33;
  *(Earthworm **)&pEVar12[-1].criticalAttacked = unaff_r8;
  pEVar12[-0xffffffff00000001].minRange = (float)(undefined4)uVar57;
  pEVar12[-0xffffffff00000001].attackFrequency = (float)(int)((ulonglong)uVar57 >> 0x20);
  pEVar12[-0xffffffff00000001].attackDamage = (undefined4)uVar63;
  pEVar12[-0xffffffff00000001].rushDamage = (int)((ulonglong)uVar63 >> 0x20);
  pEVar12[-0xffffffff00000001].shotDamage = (undefined4)uVar64;
  pEVar12[-0xffffffff00000001].touchDamage = (int)((ulonglong)uVar64 >> 0x20);
  pEVar12[-0xffffffff00000001].bombRange = (float)(int)unaff_d11;
  pEVar12[-0xffffffff00000001].score = (int)((ulonglong)unaff_d11 >> 0x20);
  pEVar12[-0xffffffff00000001].lootCash = (int)unaff_d12;
  pEVar12[-0xffffffff00000001].exp = (int)((ulonglong)unaff_d12 >> 0x20);
  pEVar12[-0xffffffff00000001].gotHitTime = (float)(int)unaff_d13;
  pEVar12[-0xffffffff00000001].idleStartTime = (float)(int)((ulonglong)unaff_d13 >> 0x20);
  pEVar12[-0xffffffff00000001].lastAttackTime = (float)(int)unaff_d14;
  pEVar12[-0xffffffff00000001].runAnimationName = (void *)(int)((ulonglong)unaff_d14 >> 0x20);
  pEVar12[-0xffffffff00000001].targetObj = (UnityEngine_GameObject *)(int)unaff_d15;
  pEVar12[-0xffffffff00000001].onhitRate = (float)(int)((ulonglong)unaff_d15 >> 0x20);
  *(undefined1 *)&pEVar12[-1].aStarPathFinding = extraout_r1;
  pUVar32 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  pEVar12[-1].lastUpdateTime = (float)PTR____gxx_personality_sj0_0127c070;
  pEVar12[-1].lastPathFindingTime = (float)&UNK_01257da0;
  pEVar12[-1].lastCheckWaypointTime = (float)&pEVar12[-1].deadPosition.y;
  pEVar12[-1].state = (EnemyState *)&pEVar12[-1].patrolTarget.y;
  pEVar12[-1].lastReCheckPathTime = (float)&UNK_000672a9;
  func_0x00e0bfbc(&pEVar12[-1].hp);
  if (pUVar32 == (UnityEngine_GameObject *)0x0) {
    pUVar32 = (UnityEngine_GameObject *)0xffffffff;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar14;
    pEVar12[-1].maxHp = -1;
    uVar14 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar14;
    bRam0141c448 = 1;
  }
  fVar62 = -NAN;
  *(undefined1 *)((int)&((UnityEngine_Component *)((int)fVar3 >> 5))[1].klass + 1) =
       *(undefined1 *)&pEVar12[-1].aStarPathFinding;
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  pEVar12[-1].maxHp = -1;
  pTVar8 = (Timer *)func_0x00e919f4(uVar14);
  pEVar12[-1].deadRemoveBodyTimer = pTVar8;
  pEVar12[-1].maxHp = -1;
  System.Collections.ArrayList::_ctor
            ((System_Collections_ArrayList *)pEVar12[-1].deadRemoveBodyTimer,(void *)0x0);
  pEVar12[-1].maxHp = -1;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)fVar3 >> 5),(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pEVar12[-1].maxHp = -1;
    func_0x00e97d5c(&pEVar12[-1].dir.y,4);
    fVar62 = pEVar12[-1].dir.y;
    pcVar24 = *(code **)pEVar12[-1].dir.z;
    pEVar12[-1].maxHp = -1;
    pPVar13 = (Player *)(*pcVar24)(fVar62);
    pEVar12[-1].targetPlayer = pPVar13;
    if (pEVar12[-1].targetPlayer == (Player *)0x0) {
      pEVar12[-1].maxHp = 0xc;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar32 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,&pEVar12[-1].player);
      pEVar12[-1].enemyType = (int)PTR_DAT_0127c754;
      pEVar12[-1].collider = (UnityEngine_Collider *)PTR_DAT_0127ccbc;
      pEVar12[-1].patrolTarget.z = (float)PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar14 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      pEVar12[-1].maxHp = (int)pUVar32;
      func_0x00e97d9c((int)uVar59,1,uVar14,pEVar12[-1].targetPlayer);
      pcVar24 = *(code **)pEVar12[-1].dir.x;
      pEVar12[-1].maxHp = 0xe;
      iVar16 = (*pcVar24)(pEVar12[-1].player);
      puVar30 = PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      uVar14 = *(undefined4 *)pEVar12[-1].enemyType;
      pEVar12[-1].maxHp = 1;
      func_0x00e97d9c(&pEVar12[-1].lastTarget,0,uVar14,pEVar12[-1].targetPlayer);
      fVar62 = pEVar12[-1].lastTarget.x;
      pcVar24 = *(code **)pEVar12[-1].lastTarget.y;
      pEVar12[-1].maxHp = 2;
      uVar14 = (*pcVar24)(fVar62);
      pvVar20 = (pEVar12[-1].collider)->klass;
      pEVar12[-1].maxHp = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar14,pvVar20);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        pEVar12[-1].maxHp = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_06;
      }
      pEVar12[-1].maxHp = 5;
      pEVar12[-1].patrolTarget.y = (float)pUVar5;
      pSVar23 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        pEVar12[-1].maxHp = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = *(System_String **)pEVar12[-1].patrolTarget.z;
      pEVar12[-1].maxHp = 7;
      bVar2 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(pEVar12[-1].enemyType,&pEVar12[-1].player);
      pUVar32 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        pEVar12[-1].maxHp = 8;
        pUVar32 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pEVar12[-1].patrolTarget.y,(void *)0x0);
        pEVar12[-1].patrolTarget.y = (float)pUVar32;
        if (pEVar12[-1].deadRemoveBodyTimer == (Timer *)0x0) {
          pEVar12[-1].maxHp = 9;
          func_0x00e899f0();
        }
        pEVar12[-1].maxHp = 10;
        func_0x00e97d5c(&pEVar12[-1].lastTarget.z,0x1e,pEVar12[-1].deadRemoveBodyTimer);
        uVar14 = pEVar12[-1].patrolTarget.y;
        fVar62 = pEVar12[-1].lastTarget.z;
        pcVar24 = (pEVar12[-1].gameWorld)->klass;
        pEVar12[-1].maxHp = 0xb;
        (*pcVar24)(fVar62,uVar14);
        pUVar32 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(pEVar12[-1].enemyType,&pEVar12[-1].player);
      }
    }
    unaff_r8 = (Earthworm *)0x0;
    pUVar32 = (UnityEngine_GameObject *)0xffffffff;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    pEVar12[-1].maxHp = -1;
    iVar16 = func_0x00e91ac4(pEVar12[-1].targetPlayer,uVar14);
    if (iVar16 != 0) {
      uVar14 = *(undefined4 *)puVar30;
      pEVar12[-1].maxHp = -1;
      func_0x00e97d9c(&pEVar12[-1].dir.y,0,uVar14);
      fVar62 = pEVar12[-1].dir.y;
      pcVar24 = *(code **)pEVar12[-1].dir.z;
      pEVar12[-1].maxHp = -1;
      (*pcVar24)(fVar62);
    }
    pSVar23 = *(System_String **)PTR_DAT_0127cf60;
    pEVar12[-1].maxHp = -1;
    pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
    pEVar12[-1].maxHp = -1;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        pEVar12[-1].maxHp = -1;
        func_0x00e97f1c();
      }
      fVar62 = -NAN;
      SVar21.value = *(void **)PTR_DAT_0127c9a4;
      pEVar12[-1].maxHp = -1;
      pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      pEVar12[-1].maxHp = -1;
      pUVar25 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar7,(void *)0x0);
      if (((pUVar25 != (UnityEngine_Component *)0x0) &&
          (pUVar25->klass == *(void **)PTR_DAT_0127c9a8)) &&
         (pUVar25 != (UnityEngine_Component *)0x0)) {
        pEVar12[-1].maxHp = -1;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar25,*(bool *)&pEVar12[-1].aStarPathFinding,
                   (void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      fVar62 = -NAN;
      if (pEVar12[-1].deadRemoveBodyTimer != (Timer *)0x0) {
        pEVar12[-1].maxHp = -1;
        func_0x00e97d5c(&pEVar12[-1].dir.y,0x17,pEVar12[-1].deadRemoveBodyTimer);
        fVar62 = pEVar12[-1].dir.y;
        pcVar24 = *(code **)pEVar12[-1].dir.z;
        pEVar12[-1].maxHp = -1;
        iVar16 = (*pcVar24)(fVar62);
        pEVar12[-1].enemyType = iVar16;
        if (0 < iVar16) {
          fVar62 = 0.0;
          pEVar12[-1].collider = (UnityEngine_Collider *)PTR_DAT_0127c750;
          pTVar33 = (Timer *)PTR_DAT_0127c9a8;
          pTVar4 = (Timer *)PTR_DAT_0127c9a4;
          unaff_r8 = (Earthworm *)PTR_DAT_0127c388;
          do {
            pEVar12[-1].maxHp = -1;
            func_0x00e97d5c(&pEVar12[-1].dir.y,0x15,pEVar12[-1].deadRemoveBodyTimer);
            fVar3 = pEVar12[-1].dir.y;
            pcVar24 = *(code **)pEVar12[-1].dir.z;
            pEVar12[-1].maxHp = -1;
            uVar14 = (*pcVar24)(fVar3,fVar62);
            pvVar20 = (pEVar12[-1].collider)->klass;
            pEVar12[-1].maxHp = -1;
            pUVar32 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,pvVar20);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              pEVar12[-1].maxHp = -1;
              func_0x00e97f1c();
            }
            SVar21.value = pTVar4->klass;
            pEVar12[-1].maxHp = -1;
            pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
            if (pUVar32 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            pEVar12[-1].maxHp = -1;
            pUVar25 = UnityEngine.GameObject::GetComponent(pUVar32,pSVar7,(void *)0x0);
            if (((pUVar25 == (UnityEngine_Component *)0x0) || (pUVar25->klass != pTVar33->klass)) ||
               (pUVar25 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            pEVar12[-1].maxHp = -1;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar25,*(bool *)&pEVar12[-1].aStarPathFinding,
                       (void *)0x0);
            fVar62 = (float)((int)fVar62 + 1);
          } while ((int)fVar62 < pEVar12[-1].enemyType);
        }
        func_0x00e0bfa4(&pEVar12[-1].hp);
        return;
      }
    }
LAB_000674d8:
    pEVar12[-1].maxHp = -1;
    func_0x00e899f0();
  }
LAB_000674e2:
  pEVar12[-1].maxHp = (int)fVar62;
  func_0x00e899f0();
  pEVar12[-1].maxHp = -1;
  func_0x00047c54(unaff_r8);
  pEVar12[-1].maxHp = -1;
  uVar59 = func_0x00e0bfa0();
  pTVar8 = (Timer *)uVar59;
  pEVar12[-1].patrolTarget.x = 5.92983e-40;
  pEVar12[-1].spawnCenter.z = (float)(extraout_r3_02 << 4);
  pEVar12[-1].spawnCenter.y = (float)pUVar32;
  pEVar12[-1].spawnCenter.x = fVar62;
  pEVar12[-1].target = (UnityEngine_Transform *)(extraout_r2_02 >> 0x15);
  pEVar12[-1].aimedTransform = (UnityEngine_Transform *)pTVar4;
  pEVar12[-1].rigidbody = (UnityEngine_Rigidbody *)pTVar33;
  pEVar12[-1].animation = (UnityEngine_Animation *)unaff_r8;
  pEVar12[-0xffffffff00000002].attackKnockSpeed = (float)(undefined4)uVar57;
  pEVar12[-0xffffffff00000002].rushKnockSpeed = (float)(int)((ulonglong)uVar57 >> 0x20);
  pEVar12[-0xffffffff00000002].superRushKnockSpeed = (float)(undefined4)uVar63;
  pEVar12[-0xffffffff00000002].drillBigKnockSpeed = (float)(int)((ulonglong)uVar63 >> 0x20);
  pEVar12[-0xffffffff00000002].drillMidKnockSpeed = (float)(undefined4)uVar64;
  pEVar12[-0xffffffff00000002].maxRushTimes = (void *)(int)((ulonglong)uVar64 >> 0x20);
  pEVar12[-0xffffffff00000002].maxRushTimesOnePlayer = (void *)(int)unaff_d11;
  pEVar12[-0xffffffff00000002].probability1 = (void *)(int)((ulonglong)unaff_d11 >> 0x20);
  pEVar12[-0xffffffff00000002].probability2 = (void *)(int)unaff_d12;
  pEVar12[-0xffffffff00000002].probability3 = (void *)(int)((ulonglong)unaff_d12 >> 0x20);
  pEVar12[-0xffffffff00000002].probability4 = (void *)(int)unaff_d13;
  pEVar12[-0xffffffff00000002].probability5 = (void *)(int)((ulonglong)unaff_d13 >> 0x20);
  pEVar12[-0xffffffff00000001].klass = (void *)(int)unaff_d14;
  pEVar12[-0xffffffff00000001].monitor = (void *)(int)((ulonglong)unaff_d14 >> 0x20);
  pEVar12[-0xffffffff00000001].enemyObject = (UnityEngine_GameObject *)(int)unaff_d15;
  pEVar12[-0xffffffff00000001].enemyTransform =
       (UnityEngine_Transform *)(int)((ulonglong)unaff_d15 >> 0x20);
  pEVar12[-2].rageShotVerticalRange = (float)((ulonglong)uVar59 >> 0x20);
  pUVar32 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  pEVar12[-2].poisonZoneTime = (float)PTR____gxx_personality_sj0_0127c070;
  pEVar12[-2].tailAttackRadius = (float)&UNK_01257dc8;
  pEVar12[-2].drillBigDamage = (int)&pEVar12[-1].spawnCenter.z;
  pEVar12[-2].bigDamageDistance = (float)&pEVar12[-2].maxIdleTime;
  pEVar12[-2].drillMidDamage = (int)&UNK_00067799;
  func_0x00e0bfbc(&pEVar12[-2].spitDamage);
  if (pUVar32 == (UnityEngine_GameObject *)0x0) {
    pUVar32 = (UnityEngine_GameObject *)0xffffffff;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    pEVar12[-2].slimeDamage = -1;
    uVar14 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
    bRam0141c44c = 1;
  }
  fVar3 = -NAN;
  pTVar8[1].klass = (void *)pEVar12[-2].rageShotVerticalRange;
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  pEVar12[-2].slimeDamage = -1;
  fVar62 = (float)func_0x00e919f4(uVar14);
  pEVar12[-2].rageMinScale = fVar62;
  pEVar12[-2].slimeDamage = -1;
  System.Collections.ArrayList::_ctor
            ((System_Collections_ArrayList *)pEVar12[-2].rageMinScale,(void *)0x0);
  pEVar12[-2].slimeDamage = -1;
  pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)pTVar8,(void *)0x0);
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    pEVar12[-2].slimeDamage = -1;
    func_0x00e97d5c(&pEVar12[-2].normalScale,4);
    pcVar24 = *(code **)pEVar12[-2].rageShotHorizontalRange;
    pEVar12[-2].slimeDamage = -1;
    fVar62 = (float)(*pcVar24)(pEVar12[-2].normalScale);
    pEVar12[-2].rageMaxScale = fVar62;
    if (pEVar12[-2].rageMaxScale == 0.0) {
      pEVar12[-2].slimeDamage = 0xc;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar32 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,&pEVar12[-2].minScale);
      pEVar12[-2].superRushSpeed = (float)PTR_DAT_0127c754;
      pEVar12[-2].rushSpeed = (float)PTR_DAT_0127ccbc;
      pEVar12[-2].maxSuperRushInterval = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar14 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      pEVar12[-2].slimeDamage = (int)pUVar32;
      func_0x00e97d9c((int)uVar59,1,uVar14,pEVar12[-2].rageMaxScale);
      pcVar24 = *(code **)pEVar12[-2].maxScale;
      pEVar12[-2].slimeDamage = 0xe;
      iVar16 = (*pcVar24)(pEVar12[-2].minScale);
      pTVar8 = (Timer *)PTR_DAT_0127c314;
      if (iVar16 == 0) break;
      uVar14 = *(undefined4 *)pEVar12[-2].superRushSpeed;
      pEVar12[-2].slimeDamage = 1;
      func_0x00e97d9c(&pEVar12[-2].spitSpeed,0,uVar14,pEVar12[-2].rageMaxScale);
      pcVar24 = *(code **)pEVar12[-2].slowEffect;
      pEVar12[-2].slimeDamage = 2;
      uVar14 = (*pcVar24)(pEVar12[-2].spitSpeed);
      uVar19 = *(undefined4 *)pEVar12[-2].rushSpeed;
      pEVar12[-2].slimeDamage = 3;
      pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar19);
      if (pUVar5 == (UnityEngine_Object *)0x0) {
        pEVar12[-2].slimeDamage = 4;
        func_0x00e899f0();
        pUVar5 = extraout_r1_07;
      }
      pEVar12[-2].slimeDamage = 5;
      pEVar12[-2].maxIdleTime = pUVar5;
      pSVar23 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        pEVar12[-2].slimeDamage = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = *(System_String **)pEVar12[-2].maxSuperRushInterval;
      pEVar12[-2].slimeDamage = 7;
      bVar2 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(pEVar12[-2].superRushSpeed,&pEVar12[-2].minScale);
      pUVar32 = (UnityEngine_GameObject *)0xd;
      if (bVar2) {
        pEVar12[-2].slimeDamage = 8;
        pUVar32 = UnityEngine.Component::get_gameObject(pEVar12[-2].maxIdleTime,(void *)0x0);
        pEVar12[-2].maxIdleTime = pUVar32;
        if (pEVar12[-2].rageMinScale == 0.0) {
          pEVar12[-2].slimeDamage = 9;
          func_0x00e899f0();
        }
        pEVar12[-2].slimeDamage = 10;
        func_0x00e97d5c(&pEVar12[-2].shotHorizontalRange,0x1e,pEVar12[-2].rageMinScale);
        pcVar24 = *(code **)pEVar12[-2].shotVerticalRange;
        pEVar12[-2].slimeDamage = 0xb;
        (*pcVar24)(pEVar12[-2].shotHorizontalRange,pEVar12[-2].maxIdleTime);
        pUVar32 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(pEVar12[-2].superRushSpeed,&pEVar12[-2].minScale);
      }
    }
    unaff_r8 = (Earthworm *)0x0;
    fVar3 = 1.58347e-43;
    pUVar32 = (UnityEngine_GameObject *)0xffffffff;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    pEVar12[-2].slimeDamage = -1;
    iVar16 = func_0x00e91ac4(pEVar12[-2].rageMaxScale,uVar14);
    if (iVar16 != 0) {
      uVar14 = pTVar8->klass;
      pEVar12[-2].slimeDamage = -1;
      func_0x00e97d9c(&pEVar12[-2].normalScale,0,uVar14);
      pcVar24 = *(code **)pEVar12[-2].rageShotHorizontalRange;
      pEVar12[-2].slimeDamage = -1;
      (*pcVar24)(pEVar12[-2].normalScale);
    }
    if (pEVar12[-2].rageMinScale != 0.0) {
      pTVar8 = (Timer *)0xffffffff;
      pEVar12[-2].slimeDamage = -1;
      func_0x00e97d5c(&pEVar12[-2].normalScale,0x17,pEVar12[-2].rageMinScale);
      pcVar24 = *(code **)pEVar12[-2].rageShotHorizontalRange;
      pEVar12[-2].slimeDamage = -1;
      fVar62 = (float)(*pcVar24)(pEVar12[-2].normalScale);
      pEVar12[-2].superRushSpeed = fVar62;
      if (0 < (int)fVar62) {
        fVar3 = 0.0;
        pEVar12[-2].rushSpeed = (float)PTR_DAT_0127c750;
        pTVar33 = (Timer *)PTR_DAT_0127c9a8;
        pTVar4 = (Timer *)PTR_DAT_0127c9a4;
        unaff_r8 = (Earthworm *)PTR_DAT_0127c388;
        do {
          pEVar12[-2].slimeDamage = -1;
          func_0x00e97d5c(&pEVar12[-2].normalScale,0x15,pEVar12[-2].rageMinScale);
          pcVar24 = *(code **)pEVar12[-2].rageShotHorizontalRange;
          pEVar12[-2].slimeDamage = -1;
          uVar14 = (*pcVar24)(pEVar12[-2].normalScale,fVar3);
          uVar19 = *(undefined4 *)pEVar12[-2].rushSpeed;
          pEVar12[-2].slimeDamage = -1;
          pUVar32 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,uVar19);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            pEVar12[-2].slimeDamage = -1;
            func_0x00e97f1c();
          }
          SVar21.value = pTVar4->klass;
          pEVar12[-2].slimeDamage = -1;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar32 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          pEVar12[-2].slimeDamage = -1;
          pUVar25 = UnityEngine.GameObject::GetComponent(pUVar32,pSVar7,(void *)0x0);
          if (((pUVar25 == (UnityEngine_Component *)0x0) || (pUVar25->klass != pTVar33->klass)) ||
             (pUVar25 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          pEVar12[-2].slimeDamage = -1;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar25,pEVar12[-2].rageShotVerticalRange,
                     (void *)pEVar12[-2].rageShotVerticalRange);
          fVar3 = (float)((int)fVar3 + 1);
        } while ((int)fVar3 < (int)pEVar12[-2].superRushSpeed);
      }
      func_0x00e0bfa4(&pEVar12[-2].spitDamage);
      return;
    }
LAB_00067916:
    pEVar12[-2].slimeDamage = -1;
    func_0x00e899f0();
  }
  pEVar12[-2].slimeDamage = (int)fVar3;
  func_0x00e899f0();
  pEVar12[-2].slimeDamage = -1;
  func_0x00047c54(unaff_r8);
  pEVar12[-2].slimeDamage = -1;
  func_0x00e0bfa0();
  pEVar12[-2].superRushTimeOut = 5.94505e-40;
  pEVar12[-2].hitWallEffectDistance = (float)(extraout_r3_03 << 4);
  pEVar12[-2].startDrillDistance = (float)pUVar32;
  pEVar12[-2].stopRushDistance = fVar3;
  pEVar12[-2].slimeTimer = pTVar8;
  pEVar12[-2].rageContinuousShotTimer = pTVar4;
  pEVar12[-2].continuousShotTimer = pTVar33;
  pEVar12[-2].centerAreaMaxZ = (float)unaff_r8;
  pEVar12[-0xffffffff00000002].drillOutTimer = (Timer *)(undefined4)uVar57;
  pEVar12[-0xffffffff00000002].drillDownTimer = (Timer *)(int)((ulonglong)uVar57 >> 0x20);
  pEVar12[-0xffffffff00000002].hitWallEffectTimer = (Timer *)(undefined4)uVar63;
  pEVar12[-0xffffffff00000002].rageAudioTimer = (Timer *)(int)((ulonglong)uVar63 >> 0x20);
  pEVar12[-0xffffffff00000002].isContinuousShot = (bool)(char)(undefined4)uVar64;
  *(int3 *)&pEVar12[-0xffffffff00000002].field_0x2d1 = (int3)((ulonglong)uVar64 >> 8);
  pEVar12[-0xffffffff00000002].wallHitPosition.x = (float)(int)((ulonglong)uVar64 >> 0x20);
  pEVar12[-0xffffffff00000002].wallHitPosition.y = (float)(int)unaff_d11;
  pEVar12[-0xffffffff00000002].wallHitPosition.z = (float)(int)((ulonglong)unaff_d11 >> 0x20);
  pEVar12[-0xffffffff00000002].wallDirection.x = (float)(int)unaff_d12;
  pEVar12[-0xffffffff00000002].wallDirection.y = (float)(int)((ulonglong)unaff_d12 >> 0x20);
  *(undefined8 *)&pEVar12[-2].wallDirection.z = unaff_d13;
  pEVar12[-0xffffffff00000002].inWallDistance = (float)(int)unaff_d14;
  pEVar12[-0xffffffff00000002].centerAreaMinX = (float)(int)((ulonglong)unaff_d14 >> 0x20);
  pEVar12[-0xffffffff00000002].centerAreaMaxX = (float)(int)unaff_d15;
  pEVar12[-0xffffffff00000002].centerAreaMinZ = (float)(int)((ulonglong)unaff_d15 >> 0x20);
  pEVar12[-2].groupAttackDistance = extraout_r1_08;
  pvVar20 = (void *)(uint)bRam0141c450;
  pEVar12[-2].earthwormRunAudioTimer = (Timer *)PTR____gxx_personality_sj0_0127c070;
  pEVar12[-2].earthwormTailSlashAudioTimer = (Timer *)&UNK_01257df0;
  pEVar12[-2].earthwormTailGroundAudioTimer = (Timer *)&pEVar12[-2].hitWallEffectDistance;
  pEVar12[-2].earthwormTurnAroundTimer = (Timer *)&pEVar12[-2].criticalTimer;
  pEVar12[-2].earthwormTailGroundAudioTimer2 = (Timer *)&UNK_00067bed;
  func_0x00e0bfbc(&pEVar12[-2].touchColliders);
  if (pvVar20 == (void *)0x0) {
    pvVar20 = (void *)0xffffffff;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar14;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar14;
    bRam0141c450 = 1;
  }
  pvVar29 = (void *)0xffffffff;
  ((UnityEngine_Component *)((int)extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)pEVar12[-2].groupAttackDistance;
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  fVar62 = (float)func_0x00e919f4(uVar14);
  pEVar12[-2].touchKnockSpeed = fVar62;
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  System.Collections.ArrayList::_ctor
            ((System_Collections_ArrayList *)pEVar12[-2].touchKnockSpeed,(void *)0x0);
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  pUVar11 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  func_0x00e97d5c(&pEVar12[-2].upSpeed,4);
  pcVar24 = *(code **)pEVar12[-2].downSpeed;
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  iVar16 = (*pcVar24)(pEVar12[-2].upSpeed);
  pEVar12[-2].attackCount = iVar16;
  if (pEVar12[-2].attackCount == 0) {
    pEVar12[-2].tailColliders = (void *)0xc;
    uVar59 = func_0x00e899f0();
  }
  else {
    pvVar20 = (void *)0xd;
    uVar59 = CONCAT44(PTR_DAT_0127c754,&pEVar12[-2].attackDetectionAngle);
    pEVar12[-2].maxCatchingTime = PTR_DAT_0127c754;
    pEVar12[-2].mindState = (int)PTR_DAT_0127ccbc;
    pEVar12[-2].walkAudioName = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar14 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
    pEVar12[-2].tailColliders = pvVar20;
    func_0x00e97d9c((int)uVar59,1,uVar14,pEVar12[-2].attackCount);
    pcVar24 = *(code **)pEVar12[-2].turnSpeed;
    pEVar12[-2].tailColliders = (void *)0xe;
    iVar16 = (*pcVar24)(pEVar12[-2].attackDetectionAngle);
    puVar30 = PTR_DAT_0127c314;
    if (iVar16 == 0) break;
    uVar14 = *(undefined4 *)pEVar12[-2].maxCatchingTime;
    pEVar12[-2].tailColliders = (void *)0x1;
    func_0x00e97d9c(&pEVar12[-2].lastCatchingTime,0,uVar14,pEVar12[-2].attackCount);
    pcVar24 = *(code **)pEVar12[-2].hpPercentagePerHit;
    pEVar12[-2].tailColliders = (void *)0x2;
    uVar14 = (*pcVar24)(pEVar12[-2].lastCatchingTime);
    uVar19 = *(undefined4 *)pEVar12[-2].mindState;
    pEVar12[-2].tailColliders = (void *)0x3;
    pUVar5 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar19);
    if (pUVar5 == (UnityEngine_Object *)0x0) {
      pEVar12[-2].tailColliders = (void *)0x4;
      func_0x00e899f0();
      pUVar5 = extraout_r1_09;
    }
    pEVar12[-2].tailColliders = (void *)0x5;
    pEVar12[-2].criticalTimer = (Timer *)pUVar5;
    pSVar23 = UnityEngine.Object::get_name(pUVar5,(void *)0x0);
    if (pSVar23 == (System_String *)0x0) {
      pEVar12[-2].tailColliders = (void *)0x6;
      pSVar23 = (System_String *)func_0x00e899f0();
    }
    pSVar22 = *(System_String **)pEVar12[-2].walkAudioName;
    pEVar12[-2].tailColliders = (void *)0x7;
    bVar2 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
    uVar59 = CONCAT44(pEVar12[-2].maxCatchingTime,&pEVar12[-2].attackDetectionAngle);
    pvVar20 = (void *)0xd;
    if (bVar2) {
      pEVar12[-2].tailColliders = (void *)0x8;
      pUVar32 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)pEVar12[-2].criticalTimer,(void *)0x0);
      pEVar12[-2].criticalTimer = (Timer *)pUVar32;
      if (pEVar12[-2].touchKnockSpeed == 0.0) {
        pEVar12[-2].tailColliders = (void *)0x9;
        func_0x00e899f0();
      }
      pEVar12[-2].tailColliders = (void *)0xa;
      func_0x00e97d5c(&pEVar12[-2].hitTimesForRage,0x1e,pEVar12[-2].touchKnockSpeed);
      pcVar24 = *(code **)pEVar12[-2].currentHitTime;
      pEVar12[-2].tailColliders = (void *)0xb;
      (*pcVar24)(pEVar12[-2].hitTimesForRage,pEVar12[-2].criticalTimer);
      pvVar20 = (void *)0xd;
      uVar59 = CONCAT44(pEVar12[-2].maxCatchingTime,&pEVar12[-2].attackDetectionAngle);
    }
  }
  unaff_r8 = (Earthworm *)0x0;
  uVar14 = *(undefined4 *)PTR_DAT_0127c314;
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  iVar16 = func_0x00e91ac4(pEVar12[-2].attackCount,uVar14);
  if (iVar16 != 0) {
    uVar14 = *(undefined4 *)puVar30;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    func_0x00e97d9c(&pEVar12[-2].upSpeed,0,uVar14);
    pcVar24 = *(code **)pEVar12[-2].downSpeed;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    (*pcVar24)(pEVar12[-2].upSpeed);
  }
  pSVar23 = *(System_String **)PTR_DAT_0127cf60;
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  pUVar32 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar32,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      pEVar12[-2].tailColliders = (void *)0xffffffff;
      func_0x00e97f1c();
    }
    pvVar29 = (void *)0xffffffff;
    SVar21.value = *(void **)PTR_DAT_0127c9a4;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
    if (pUVar32 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    pEVar12[-2].tailColliders = (void *)0xffffffff;
    pUVar25 = UnityEngine.GameObject::GetComponent(pUVar32,pSVar7,(void *)0x0);
    if (((pUVar25 != (UnityEngine_Component *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar25 != (UnityEngine_Component *)0x0)) {
      pEVar12[-2].tailColliders = (void *)0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar25,pEVar12[-2].groupAttackDistance,
                 (void *)pEVar12[-2].groupAttackDistance);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    pvVar29 = (void *)0xffffffff;
    if (pEVar12[-2].touchKnockSpeed != 0.0) {
      pEVar12[-2].tailColliders = (void *)0xffffffff;
      func_0x00e97d5c(&pEVar12[-2].upSpeed,0x17,pEVar12[-2].touchKnockSpeed);
      pcVar24 = *(code **)pEVar12[-2].downSpeed;
      pEVar12[-2].tailColliders = (void *)0xffffffff;
      pvVar20 = (void *)(*pcVar24)(pEVar12[-2].upSpeed);
      pEVar12[-2].maxCatchingTime = pvVar20;
      if (0 < (int)pvVar20) {
        pvVar29 = (void *)0x0;
        pEVar12[-2].mindState = (int)PTR_DAT_0127c750;
        puVar1 = PTR_DAT_0127c9a8;
        puVar30 = PTR_DAT_0127c9a4;
        unaff_r8 = (Earthworm *)PTR_DAT_0127c388;
        do {
          pEVar12[-2].tailColliders = (void *)0xffffffff;
          func_0x00e97d5c(&pEVar12[-2].upSpeed,0x15,pEVar12[-2].touchKnockSpeed);
          pcVar24 = *(code **)pEVar12[-2].downSpeed;
          pEVar12[-2].tailColliders = (void *)0xffffffff;
          uVar14 = (*pcVar24)(pEVar12[-2].upSpeed,pvVar29);
          uVar19 = *(undefined4 *)pEVar12[-2].mindState;
          pEVar12[-2].tailColliders = (void *)0xffffffff;
          pUVar32 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,uVar19);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            pEVar12[-2].tailColliders = (void *)0xffffffff;
            func_0x00e97f1c();
          }
          SVar21.value = *(void **)puVar30;
          pEVar12[-2].tailColliders = (void *)0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar32 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          pEVar12[-2].tailColliders = (void *)0xffffffff;
          pUVar25 = UnityEngine.GameObject::GetComponent(pUVar32,pSVar7,(void *)0x0);
          if (((pUVar25 == (UnityEngine_Component *)0x0) || (pUVar25->klass != *(void **)puVar1)) ||
             (pUVar25 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          pEVar12[-2].tailColliders = (void *)0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar25,pEVar12[-2].groupAttackDistance,
                     (void *)pEVar12[-2].groupAttackDistance);
          pvVar29 = (void *)((int)pvVar29 + 1);
        } while ((int)pvVar29 < (int)pEVar12[-2].maxCatchingTime);
      }
      func_0x00e0bfa4(&pEVar12[-2].touchColliders);
      return;
    }
  }
LAB_00067e24:
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  pEVar12[-2].tailColliders = pvVar29;
  func_0x00e899f0();
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  func_0x00047c54(unaff_r8);
  pEVar12[-2].tailColliders = (void *)0xffffffff;
  func_0x00e0bfa0();
  return;
}
