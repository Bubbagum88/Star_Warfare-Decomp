// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__DoLogic (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x134374

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::DoLogic(Spider *__this,float deltaTime,void *method)

{
  void **ppvVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  System_String *pSVar10;
  UnityEngine_Component *pUVar11;
  UnityEngine_GameObject *pUVar12;
  System_Type *pSVar13;
  AudioManager *pAVar14;
  undefined4 uVar15;
  UnityEngine_AnimationState *__this_00;
  float extraout_r0;
  undefined4 uVar16;
  UnityEngine_Collider *pUVar17;
  undefined4 extraout_r0_00;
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
  undefined4 extraout_r1_11;
  System_String *pSVar18;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *pvVar19;
  UnityEngine_Animation *__this_01;
  uint uVar20;
  UnityEngine_Transform *unaff_r8;
  void *unaff_r10;
  undefined4 unaff_r11;
  float value;
  float fVar21;
  undefined4 extraout_s0;
  float fVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float fVar23;
  float extraout_s2;
  float extraout_s2_00;
  float x;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float x_00;
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_03;
  float extraout_s3_04;
  float d_04;
  float d_05;
  float d_06;
  undefined4 extraout_s3_05;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar24;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar25;
  undefined8 uVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 a_02;
  UnityEngine_GameObject *pUStackY_640;
  undefined4 *puStackY_63c;
  undefined4 *puStackY_638;
  undefined4 *puStackY_634;
  undefined4 uStackY_630;
  undefined4 *puStackY_62c;
  undefined4 uStackY_628;
  undefined4 *puStackY_624;
  undefined4 uStackY_620;
  undefined4 *puStackY_61c;
  undefined4 uStackY_618;
  undefined4 *puStackY_614;
  float fStackY_610;
  System_Collections_ArrayList *pSStackY_60c;
  int iStackY_608;
  undefined1 auStackY_604 [4];
  uint uStackY_600;
  undefined *puStackY_5ec;
  undefined *puStackY_5e8;
  int *piStackY_5e4;
  undefined *puStackY_5e0;
  undefined1 *puStackY_5dc;
  int aiStackY_578 [2];
  UnityEngine_GameObject *pUStackY_570;
  undefined4 *puStackY_56c;
  undefined4 *puStackY_568;
  undefined4 *puStackY_564;
  undefined4 uStackY_560;
  undefined4 *puStackY_55c;
  undefined4 uStackY_558;
  undefined4 *puStackY_554;
  undefined4 uStackY_550;
  undefined4 *puStackY_54c;
  undefined4 uStackY_548;
  undefined4 *puStackY_544;
  void *pvStackY_540;
  System_Collections_ArrayList *pSStackY_53c;
  int iStackY_538;
  undefined1 auStackY_534 [4];
  uint uStackY_530;
  undefined *puStackY_51c;
  undefined *puStackY_518;
  int *piStackY_514;
  undefined *puStackY_510;
  undefined1 *puStackY_50c;
  int aiStackY_4a8 [2];
  UnityEngine_GameObject *pUStackY_4a0;
  undefined4 *puStackY_49c;
  undefined4 *puStackY_498;
  undefined4 *puStackY_494;
  undefined4 uStackY_490;
  undefined4 *puStackY_48c;
  undefined4 uStackY_488;
  undefined4 *puStackY_484;
  undefined4 uStackY_480;
  undefined4 *puStackY_47c;
  undefined4 uStackY_478;
  undefined4 *puStackY_474;
  bool bStackY_470;
  System_Collections_ArrayList *pSStackY_46c;
  int iStackY_468;
  undefined1 auStackY_464 [4];
  uint uStackY_460;
  undefined *puStackY_44c;
  undefined *puStackY_448;
  int *piStackY_444;
  undefined *puStackY_440;
  undefined1 *puStackY_43c;
  int aiStackY_3d8 [2];
  UnityEngine_GameObject *pUStackY_3d0;
  undefined4 *puStackY_3cc;
  undefined4 *puStackY_3c8;
  undefined4 *puStackY_3c4;
  undefined4 uStackY_3c0;
  undefined4 *puStackY_3bc;
  undefined4 uStackY_3b8;
  undefined4 *puStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 *puStackY_3ac;
  undefined4 uStackY_3a8;
  undefined4 *puStackY_3a4;
  bool bStackY_3a0;
  System_Collections_ArrayList *pSStackY_39c;
  int iStackY_398;
  undefined1 auStackY_394 [4];
  uint uStackY_390;
  undefined *puStackY_37c;
  undefined *puStackY_378;
  int *piStackY_374;
  undefined *puStackY_370;
  undefined1 *puStackY_36c;
  int aiStackY_308 [2];
  System_String *pSStack_2f4;
  System_String *pSStack_2f0;
  int *piStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 *puStack_2c8;
  undefined4 uStack_2c4;
  undefined4 *puStack_2c0;
  System_Collections_ArrayList *pSStack_2bc;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  uint uStack_2b0;
  undefined1 auStack_2a4 [4];
  float fStack_2a0;
  undefined *puStack_29c;
  UnityEngine_Transform UStack_298;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  UnityEngine_Transform *pUStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  AudioManager *pAStack_234;
  int iStack_230;
  int iStack_22c;
  int aiStack_228 [2];
  undefined1 auStack_220 [4];
  void *pvStack_21c;
  System_String *pSStack_218;
  UnityEngine_GameObject *pUStack_214;
  undefined8 uStack_210;
  UnityEngine_Transform *pUStack_208;
  undefined4 *puStack_204;
  undefined4 *in_stack_fffffe00;
  int iStack_1fc;
  UnityEngine_Animation *pUStack_1f8;
  undefined *puStack_1f4;
  void **ppvStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  void *pvStack_1e4;
  undefined4 *puStack_1e0;
  System_Collections_ArrayList *pSStack_1dc;
  int iStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [8];
  undefined4 uStack_1c0;
  UnityEngine_Transform UStack_1bc;
  undefined1 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined8 in_stack_fffffe60;
  undefined8 in_stack_fffffe70;
  undefined8 in_stack_fffffe78;
  float in_stack_fffffe90;
  undefined1 auStack_15e [2];
  undefined4 uStack_15c;
  UnityEngine_Transform *pUStack_158;
  undefined1 auStack_13a [6];
  UnityEngine_Transform UStack_130;
  void **ppvStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  void *apvStack_f4 [3];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  UnityEngine_Transform UStack_dc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  UnityEngine_Transform UStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [24];
  void *apvStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  UnityEngine_Transform UStack_70;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  
  EnemyBoss::DoLogic((EnemyBoss *)__this,deltaTime,method);
  pvVar19 = __this->trails;
  if (pvVar19 != (void *)0x0) {
    if (*(int *)((int)pvVar19 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnityEngine_GameObject **)((int)pvVar19 + 0x10) != (UnityEngine_GameObject *)0x0) {
      unaff_r8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)pvVar19 + 0x10),(void *)0x0);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,
                   __this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position(&UStack_34,__this->enemyTransform);
          uStack_3c = 0;
          UStack_4c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_38 = 0;
          iStack_108 = 0;
          UnityEngine.Vector3::_ctor(UVar2,x,y,z,&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            unaff_r10 = (void *)0x0;
            UVar2 = UnityEngine.Transform::get_forward(&UStack_4c,__this->enemyTransform);
            iStack_108 = UStack_4c.m_UnityRuntimeReferenceData.instanceID;
            uStack_104 = 0x40800000;
            uStack_100 = 0;
            UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_58,UVar2,d,(void *)0x0);
            iStack_108 = uStack_38;
            uStack_104 = uStack_58;
            uStack_100 = uStack_54;
            uStack_fc = uStack_50;
            uStack_f8 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UnityEngine.Vector3::op_Addition
                      (&UStack_70.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              UVar2 = UnityEngine.Transform::get_right(&UStack_70,__this->enemyTransform);
              iStack_108 = UStack_70.m_UnityRuntimeReferenceData.instanceID;
              uStack_104 = 0x40000000;
              uStack_100 = 0;
              UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_7c,UVar2,d_00,(void *)0x0);
              iStack_108 = uStack_5c;
              uStack_104 = uStack_7c;
              uStack_100 = uStack_78;
              uStack_fc = uStack_74;
              uStack_f8 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UVar2 = UnityEngine.Vector3::op_Addition(apvStack_88,UVar2,b_00,(void *)0x0);
              if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                iStack_108 = 0;
                UnityEngine.Transform::set_position(unaff_r8,UVar2,apvStack_88[0]);
                pvVar19 = __this->trails;
                if (pvVar19 != (void *)0x0) {
                  if (*(uint *)((int)pvVar19 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(UnityEngine_GameObject **)((int)pvVar19 + 0x14) !=
                      (UnityEngine_GameObject *)0x0) {
                    unaff_r8 = UnityEngine.GameObject::get_transform
                                         (*(UnityEngine_GameObject **)((int)pvVar19 + 0x14),
                                          (void *)0x0);
                    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_a0 + 0xc),__this->enemyTransform)
                      ;
                      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                        UVar2 = UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)auStack_a0,
                                           __this->enemyTransform);
                        uStack_a8 = 0;
                        UStack_b8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                        uStack_a4 = 0;
                        iStack_108 = 0;
                        UnityEngine.Vector3::_ctor
                                  (UVar2,x_00,y_00,z_00,
                                   &UStack_b8.m_UnityRuntimeReferenceData.cachedPtr);
                        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                          unaff_r10 = (void *)0x0;
                          UVar2 = UnityEngine.Transform::get_forward
                                            (&UStack_b8,__this->enemyTransform);
                          iStack_108 = UStack_b8.m_UnityRuntimeReferenceData.instanceID;
                          uStack_104 = 0x40800000;
                          uStack_100 = 0;
                          UVar2 = UnityEngine.Vector3::op_Multiply
                                            (&uStack_c4,UVar2,d_01,(void *)0x0);
                          iStack_108 = uStack_a4;
                          uStack_104 = uStack_c4;
                          uStack_100 = uStack_c0;
                          uStack_fc = uStack_bc;
                          uStack_f8 = 0;
                          b_01.y = (float)extraout_s4_01;
                          b_01.x = (float)extraout_s3_01;
                          b_01.z = extraout_s5_01;
                          UnityEngine.Vector3::op_Addition
                                    (&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_01,
                                     (void *)0x0);
                          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                            UVar2 = UnityEngine.Transform::get_right
                                              (&UStack_dc,__this->enemyTransform);
                            iStack_108 = UStack_dc.m_UnityRuntimeReferenceData.instanceID;
                            uStack_104 = 0x40000000;
                            uStack_100 = 0;
                            UVar2 = UnityEngine.Vector3::op_Multiply
                                              (&uStack_e8,UVar2,d_02,(void *)0x0);
                            iStack_108 = uStack_c8;
                            uStack_104 = uStack_e8;
                            uStack_100 = uStack_e4;
                            uStack_fc = uStack_e0;
                            uStack_f8 = 0;
                            b_02.y = (float)extraout_s4_02;
                            b_02.x = (float)extraout_s3_02;
                            b_02.z = extraout_s5_02;
                            UVar2 = UnityEngine.Vector3::op_Subtraction
                                              (apvStack_f4,UVar2,b_02,(void *)0x0);
                            if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                              iStack_108 = 0;
                              UnityEngine.Transform::set_position(unaff_r8,UVar2,apvStack_f4[0]);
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
    }
  }
  pvVar19 = (void *)func_0x00e899f0();
  uStack_10c = 0x138577;
  ppvStack_110 = apvStack_88 + 0x20;
  if (cRam0141d410 == '\0') {
    uVar15 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar15;
    uVar15 = func_0x00e8f1d0(0x26a);
    *(undefined4 *)PTR_DAT_0127ddac = uVar15;
    cRam0141d410 = '\x01';
  }
  puVar3 = PTR_DAT_0127c980;
  __this_01 = *(UnityEngine_Animation **)((int)pvVar19 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_01 == (UnityEngine_Animation *)0x0) ||
     (__this_00 = UnityEngine.Animation::get_Item
                            (__this_01,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0xd4),
                             (void *)0x0), __this_00 == (UnityEngine_AnimationState *)0x0)) {
    iVar7 = func_0x00e899f0();
    UStack_130.m_UnityRuntimeReferenceData.instanceID = (int)puVar3;
    ppvVar1 = &UStack_130.m_UnityRuntimeReferenceData.cachedPtr;
    uVar25 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar7 + 0x338));
    UStack_130.klass = pvVar19;
    UStack_130.monitor = __this_01;
    UStack_130.m_UnityRuntimeReferenceData.cachedPtr = &ppvStack_110;
    UVar2 = UnityEngine.Physics::get_gravity(auStack_15e + -0x16,(void *)0x0);
    fVar21 = UVar2.x;
    fVar22 = UVar2.y;
    fVar23 = UVar2.z;
    if (*(void **)(iVar7 + 0x1c) != (void *)0x0) {
      unaff_r8 = (UnityEngine_Transform *)0x0;
      fVar24 = *(float *)(iVar7 + 0x33c);
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_1a4 + 0x24),*(void **)(iVar7 + 0x1c));
      fVar21 = UVar2.x;
      fVar22 = UVar2.y;
      fVar23 = UVar2.z;
      if (*(void **)(iVar7 + 0xc) != (void *)0x0) {
        uVar25 = FloatVectorNeg(uVar25,2,2);
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_1a4 + 0x18),*(void **)(iVar7 + 0xc));
        pvStack_1e4 = (void *)((ulonglong)in_stack_fffffe70 >> 0x20);
        puStack_1e0 = (undefined4 *)in_stack_fffffe78;
        pSStack_1dc = (System_Collections_ArrayList *)((ulonglong)in_stack_fffffe78 >> 0x20);
        iStack_1d8 = 0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_03;
        b_03.z = extraout_s5_03;
        UVar2 = UnityEngine.Vector3::op_Subtraction(auStack_1a4 + 0xc,UVar2,b_03,(void *)0x0);
        fVar21 = UnityEngine.Vector3::get_magnitude(UVar2,auStack_15e + -10);
        UVar2.y = (float)extraout_s1;
        UVar2.x = fVar21;
        UVar2.z = extraout_s2;
        UVar2 = UnityEngine.Vector3::get_normalized(UVar2,auStack_1a4);
        pvStack_1e4 = (void *)(extraout_r0 / (((float)uVar25 / in_stack_fffffe90) / fVar24));
        puStack_1e8 = (undefined4 *)((ulonglong)in_stack_fffffe60 >> 0x20);
        puStack_1e0 = (undefined4 *)0x0;
        a_01.y = extraout_r0;
        a_01.x = (float)pvStack_1e4;
        a_01.z = UVar2.z;
        UnityEngine.Vector3::op_Multiply
                  (&UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr,a_01,d_03,(void *)0x0);
        UVar2 = UnityEngine.Vector3::get_up(&UStack_1bc,(void *)0x0);
        puStack_1e8 = UStack_1bc.monitor;
        pvStack_1e4 = (void *)UStack_1bc.m_UnityRuntimeReferenceData.instanceID;
        puStack_1e0 = (undefined4 *)0x0;
        a_02.z = extraout_s3_04;
        a_02.x = UVar2.y;
        a_02.y = UVar2.z;
        UVar2 = UnityEngine.Vector3::op_Multiply(auStack_1c8,UVar2.x,a_02,(void *)0x0);
        puStack_1e8 = (undefined4 *)uStack_1c0;
        pvStack_1e4 = UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr;
        puStack_1e0 = (undefined4 *)puStack_1ac;
        pSStack_1dc = (System_Collections_ArrayList *)uStack_1a8;
        iStack_1d8 = 0;
        b_04.y = (float)extraout_s4_04;
        b_04.x = (float)a_02.z;
        b_04.z = extraout_s5_04;
        UVar2 = UnityEngine.Vector3::op_Addition(&uStack_1d4,UVar2,b_04,(void *)0x0);
        *(undefined4 *)(iVar7 + 0x2a8) = uStack_1cc;
        *(ulonglong *)(iVar7 + 0x2a0) = CONCAT44(uStack_1d0,uStack_1d4);
        func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,&uStack_15c,0x33,iVar7);
        (*pUStack_158->klass)(uStack_15c,0);
        return;
      }
    }
    uVar26 = func_0x00e899f0(fVar21,fVar22,fVar23);
    uVar15 = (undefined4)((ulonglong)uVar26 >> 0x20);
    iVar8 = (int)uVar26;
    uStack_1ec = 0x13875b;
    puStack_1f4 = puVar3;
    uStack_210 = uVar25;
    pUStack_208 = unaff_r8;
    puStack_204 = unaff_r10;
    iStack_1fc = iVar7;
    pUStack_1f8 = __this_01;
    ppvStack_1f0 = ppvVar1;
    if (cRam0141d414 == '\0') {
      uVar16 = func_0x00e8e7f8(0xcc);
      *(undefined4 *)PTR_DAT_0127ca48 = uVar16;
      cRam0141d414 = '\x01';
    }
    if (*(UnityEngine_GameObject **)(iVar8 + 8) == (UnityEngine_GameObject *)0x0) {
LAB_0013889e:
      iVar7 = func_0x00e899f0();
      if (cRam0141d418 == '\0') {
        uVar15 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
        cRam0141d418 = '\x01';
      }
      UVar2 = UnityEngine.Vector3::get_zero
                        (&UStack_298.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      *(undefined4 *)(iVar7 + 0x2a8) = uStack_284;
      *(ulonglong *)(iVar7 + 0x2a0) =
           CONCAT44(uStack_288,UStack_298.m_UnityRuntimeReferenceData.cachedPtr);
      if (*(void **)(iVar7 + 0xc) == (void *)0x0) {
        func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
        return;
      }
      UVar2 = UnityEngine.Transform::get_position(&UStack_298,*(void **)(iVar7 + 0xc));
      puVar3 = PTR_DAT_0127cb44;
      uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
        iVar8 = *(int *)puVar3;
      }
      uVar16 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
      UVar2 = UnityEngine.Physics::get_gravity(auStack_2a4,(void *)0x0);
      uVar25 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar16),0,0,0,0x20);
      fVar21 = *(float *)(iVar7 + 0x344);
      uVar25 = FloatVectorSub(CONCAT44(uVar15,UStack_298.monitor),uVar25,2,0x20);
      uVar25 = FloatVectorAdd(uVar25,CONCAT44(UVar2.y,0xbdcccccd),2);
      uVar25 = FloatVectorAdd(uVar25,uVar25,2);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar25 = FloatVectorAdd(CONCAT44(uVar15,SQRT(((float)uVar25 / fStack_2a0) / fVar21)),
                              CONCAT44(extraout_r0_00,extraout_r0_00),2);
      uVar25 = FloatVectorAdd(uVar25,CONCAT44(extraout_s1_01,0xbe851eb8),2);
      *(int *)(iVar7 + 0x374) = (int)uVar25;
      return;
    }
    uVar25 = CONCAT44(uVar15,uVar15);
    pUVar17 = UnityEngine.GameObject::get_collider
                        (*(UnityEngine_GameObject **)(iVar8 + 8),(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar17 != (UnityEngine_Collider *)0x0) && (pUVar17->klass == *(void **)PTR_DAT_0127ca48))
    {
      pUVar9 = (UnityEngine_Object *)pUVar17;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar9,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      a.y = (float)extraout_s1_00;
      a.x = (float)extraout_s0;
      a.z = extraout_s2_00;
      UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_21c,a,d_04,(void *)0x0);
      if (pUVar9 == (UnityEngine_Object *)0x0) goto LAB_0013889e;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar9,UVar2,pvStack_21c);
    }
    UVar2 = UnityEngine.Physics::get_gravity(aiStack_228,(void *)0x0);
    a_00.y = UVar2.y;
    a_00.x = (float)*(undefined4 *)(iVar8 + 0x33c);
    a_00.z = UVar2.z;
    UVar2 = UnityEngine.Vector3::op_Multiply(&pAStack_234,a_00,d_05,(void *)0x0);
    UVar2 = UnityEngine.Vector3::op_Multiply(&pUStack_240,UVar2,d_06,(void *)0x0);
    b_05.y = (float)extraout_s4_05;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&uStack_24c,UVar2,b_05,(void *)0x0);
    *(undefined4 *)(iVar8 + 0x2a8) = uStack_244;
    *(ulonglong *)(iVar8 + 0x2a0) = CONCAT44(uStack_248,uStack_24c);
    return;
  }
  UnityEngine.AnimationState::set_time(__this_00,value,(void *)0x0);
  pSVar18 = *(System_String **)PTR_DAT_0127ddac;
  UStack_130.m_UnityRuntimeReferenceData.cachedPtr = unaff_r10;
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (*(void **)((int)pvVar19 + 0xc) != (void *)0x0) {
    unaff_r11 = 0;
    UVar2 = UnityEngine.Transform::get_position(&UStack_130,*(void **)((int)pvVar19 + 0xc));
    if (pAVar14 != (AudioManager *)0x0) {
      AudioManager::PlaySoundSingleAt(pAVar14,pSVar18,UVar2,UStack_130.klass);
      return;
    }
  }
  func_0x00e899f0();
  pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar14 == (AudioManager *)0x0) {
    pAVar14 = (AudioManager *)func_0x00e899f0();
  }
  puStack_1ac = auStack_220;
  uVar20 = (uint)bRam0141c43c;
  UStack_1bc.klass = PTR____gxx_personality_sj0_0127c070;
  UStack_1bc.monitor = &UNK_01257d10;
  UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr = &UNK_00066661;
  UStack_1bc.m_UnityRuntimeReferenceData.instanceID = (int)(auStack_13a + -6);
  pUStack_158 = unaff_r8;
  func_0x00e0bfbc(&uStack_1d4,&UNK_00066661,0);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStack_1d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStack_1d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStack_1d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uStack_1d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_1d0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStack_1d0 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
  }
  uStack_1d0 = 0xffffffff;
  pSStack_1dc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1dc,(void *)0x0);
  uStack_1d0 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar14,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e899f0();
    iVar7 = -1;
    uStack_1d0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&pvStack_1e4,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e0)(pvStack_1e4);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 0x11;
      uVar25 = func_0x00e899f0();
    }
    else {
      uVar20 = 0x12;
      uVar25 = CONCAT44(PTR_DAT_0127c754,&uStack_1ec);
      pUStack_208 = (UnityEngine_Transform *)PTR_DAT_0127ccbc;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
      uStack_210 = CONCAT44(PTR_DAT_0127c380,extraout_r1_11);
      in_stack_fffffe00 = (undefined4 *)PTR_DAT_0127c754;
    }
    while( true ) {
      uStack_1d0 = uVar20;
      func_0x00e97d9c((int)uVar25,1,*(undefined4 *)((ulonglong)uVar25 >> 0x20),iStack_1d8);
      uStack_1d0 = 0x13;
      iVar7 = (*(code *)*puStack_1e8)(uStack_1ec);
      pAVar14 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&iStack_1fc,0,*in_stack_fffffe00,iStack_1d8);
      uStack_1d0 = 2;
      uVar15 = (*pUStack_1f8->klass)(iStack_1fc);
      uStack_1d0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar15,pUStack_208->klass);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_1d0 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_01;
      }
      uStack_1d0 = 5;
      pUStack_214 = (UnityEngine_GameObject *)pUVar9;
      pSVar18 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStack_1d0 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStack_1d0 = 7;
      bVar5 = System.String::StartsWith(pSVar18,(System_String *)*puStack_204,(void *)0x0);
      uVar25 = CONCAT44(in_stack_fffffe00,&uStack_1ec);
      uVar20 = 0x12;
      if (bVar5) {
        uStack_1d0 = 8;
        pSStack_218 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_214,(void *)0x0);
        if (((*(byte *)(*uStack_210._4_4_ + 0xad) & 1) != 0) &&
           (*(int *)(*uStack_210._4_4_ + 0x60) == 0)) {
          uStack_1d0 = 9;
          func_0x00e97f1c();
        }
        uStack_1d0 = 10;
        pSVar18 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_204,(System_String *)uStack_210,
                             (void *)0x0);
        pSVar10 = pSStack_218;
        if (pSStack_218 == (System_String *)0x0) {
          uStack_1d0 = 0xb;
          func_0x00e899f0();
          pSVar18 = extraout_r1_02;
          pSVar10 = extraout_r2;
        }
        uStack_1d0 = 0xc;
        bVar5 = System.String::Equals(pSVar10,pSVar18,(void *)0x0);
        uVar25 = CONCAT44(in_stack_fffffe00,&uStack_1ec);
        uVar20 = 0x12;
        if (bVar5) {
          uStack_1d0 = 0xd;
          pUStack_214 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_214,(void *)0x0);
          if (pSStack_1dc == (System_Collections_ArrayList *)0x0) {
            uStack_1d0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1d0 = 0xf;
          func_0x00e97d5c(&puStack_1f4,0x1e,pSStack_1dc);
          uStack_1d0 = 0x10;
          (**ppvStack_1f0)(puStack_1f4,pUStack_214);
          uVar20 = 0x12;
          uVar25 = CONCAT44(in_stack_fffffe00,&uStack_1ec);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar7 = 0x85;
    uStack_1d0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&pvStack_1e4,0,pAVar14->klass);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e0)(pvStack_1e4);
    }
    if (pSStack_1dc != (System_Collections_ArrayList *)0x0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d5c(&pvStack_1e4,0x17,pSStack_1dc);
      uStack_1d0 = 0xffffffff;
      iVar7 = (*(code *)*puStack_1e0)(pvStack_1e4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar7) {
        iVar8 = 0;
        do {
          uStack_1d0 = 0xffffffff;
          func_0x00e97d5c(&pvStack_1e4,0x15,pSStack_1dc);
          uStack_1d0 = 0xffffffff;
          uVar15 = (*(code *)*puStack_1e0)(pvStack_1e4,iVar8);
          uStack_1d0 = 0xffffffff;
          pUVar9 = (UnityEngine_Object *)func_0x00065ed8(uVar15,*(undefined4 *)puVar3);
          uStack_1d0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar9,(void *)0x0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar7);
      }
      func_0x00e0bfa4(&uStack_1d4);
      return;
    }
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  pUVar11 = (UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar7);
  aiStack_228[0] = extraout_r3 << 4;
  iStack_22c = (int)pUVar11 * 0x400;
  aiStack_228[1] = 0x66795;
  UStack_298.monitor = aiStack_228;
  uStack_24c = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  uStack_248 = (undefined4)unaff_d15;
  uStack_244 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
  UStack_298.m_UnityRuntimeReferenceData.cachedPtr = aiStackY_308 + 2;
  uVar20 = (uint)bRam0141c440;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  UStack_298.klass = &UNK_01257d44;
  UStack_298.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_00066a83;
  pUStack_240 = unaff_r8;
  uStack_23c = extraout_r1_11;
  uStack_238 = unaff_r11;
  pAStack_234 = pAVar14;
  iStack_230 = iVar7;
  func_0x00e0bfbc(auStack_2b4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_2b0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStack_2b0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStack_2b0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStack_2b0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uStack_2b0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_2b0 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStack_2b0 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
  }
  uStack_2b0 = 0xffffffff;
  pSStack_2bc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_2bc,(void *)0x0);
  uStack_2b0 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    uStack_2b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_2b0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c4,4);
    uStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c0)(uStack_2c4);
    if (iStack_2b8 == 0) {
      uStack_2b0 = 0x11;
      uVar25 = func_0x00e899f0();
    }
    else {
      uVar20 = 0x12;
      uVar25 = CONCAT44(PTR_DAT_0127c754,&uStack_2cc);
      puStack_2e0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2e4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_2ec = (int *)PTR_DAT_0127c380;
      pSStack_2f4 = extraout_r1_03;
      pSStack_2f0 = extraout_r2_00;
    }
    while( true ) {
      uStack_2b0 = uVar20;
      func_0x00e97d9c((int)uVar25,1,*(undefined4 *)((ulonglong)uVar25 >> 0x20),iStack_2b8);
      uStack_2b0 = 0x13;
      iVar7 = (*(code *)*puStack_2c8)(uStack_2cc);
      puVar3 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2dc,0,*puStack_2e0,iStack_2b8);
      uStack_2b0 = 2;
      uVar15 = (*(code *)*puStack_2d8)(uStack_2dc);
      uStack_2b0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStack_2e8);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_2b0 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_04;
      }
      uStack_2b0 = 5;
      pSVar18 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStack_2b0 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStack_2b0 = 7;
      bVar5 = System.String::StartsWith(pSVar18,(System_String *)*puStack_2e4,(void *)0x0);
      uVar25 = CONCAT44(puStack_2e0,&uStack_2cc);
      uVar20 = 0x12;
      if (bVar5) {
        uStack_2b0 = 8;
        pSVar18 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
        if (((*(byte *)(*piStack_2ec + 0xad) & 1) != 0) && (*(int *)(*piStack_2ec + 0x60) == 0)) {
          uStack_2b0 = 9;
          func_0x00e97f1c();
        }
        uStack_2b0 = 10;
        pSVar10 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_2e4,pSStack_2f4,pSStack_2f0,
                             (void *)0x0);
        if (pSVar18 == (System_String *)0x0) {
          uStack_2b0 = 0xb;
          func_0x00e899f0();
          pSVar10 = extraout_r1_05;
          pSVar18 = extraout_r2_01;
        }
        uStack_2b0 = 0xc;
        bVar5 = System.String::Equals(pSVar18,pSVar10,(void *)0x0);
        uVar25 = CONCAT44(puStack_2e0,&uStack_2cc);
        uVar20 = 0x12;
        if (bVar5) {
          uStack_2b0 = 0xd;
          pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar9,(void *)0x0);
          if (pSStack_2bc == (System_Collections_ArrayList *)0x0) {
            uStack_2b0 = 0xe;
            func_0x00e899f0();
          }
          uStack_2b0 = 0xf;
          func_0x00e97d5c(&uStack_2d4,0x1e,pSStack_2bc);
          uStack_2b0 = 0x10;
          (*(code *)*puStack_2d0)(uStack_2d4,pUVar12);
          uVar20 = 0x12;
          uVar25 = CONCAT44(puStack_2e0,&uStack_2cc);
        }
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStack_2b0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c4,0,*(undefined4 *)puVar3);
      uStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2c0)(uStack_2c4);
    }
    if (pSStack_2bc != (System_Collections_ArrayList *)0x0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_2c4,0x17,pSStack_2bc);
      uStack_2b0 = 0xffffffff;
      iVar7 = (*(code *)*puStack_2c0)(uStack_2c4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar7) {
        iVar8 = 0;
        do {
          uStack_2b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_2c4,0x15,pSStack_2bc);
          uStack_2b0 = 0xffffffff;
          uVar15 = (*(code *)*puStack_2c0)(uStack_2c4,iVar8);
          uStack_2b0 = 0xffffffff;
          pUVar9 = (UnityEngine_Object *)func_0x00065ed8(uVar15,*(undefined4 *)puVar3);
          uStack_2b0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar9,(void *)0x0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar7);
      }
      func_0x00e0bfa4(auStack_2b4);
      return;
    }
  }
  uStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2b0 = 0xffffffff;
  pUVar11 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_308[0] = extraout_r3_00 << 4;
  aiStackY_308[1] = 0x66bb7;
  piStackY_374 = aiStackY_308;
  puStackY_36c = (undefined1 *)&pUStackY_3d0;
  uVar20 = (uint)bRam0141c444;
  puStackY_37c = PTR____gxx_personality_sj0_0127c070;
  puStackY_378 = &UNK_01257d78;
  puStackY_370 = &UNK_00066e55;
  bStackY_3a0 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_394);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar15;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
    uStackY_390 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
    bRam0141c444 = 1;
  }
  iVar7 = -1;
  *(bool *)&pUVar11[1].klass = bStackY_3a0;
  uStackY_390 = 0xffffffff;
  pSStackY_39c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_390 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_39c,(void *)0x0);
  uStackY_390 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    uStackY_390 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3a8,4);
    uStackY_390 = 0xffffffff;
    iStackY_398 = (*(code *)*puStackY_3a4)(uStackY_3a8);
    if (iStackY_398 == 0) {
      uStackY_390 = 0xc;
      uVar25 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar25 = CONCAT44(PTR_DAT_0127c754,&uStackY_3b0);
      puStackY_3c4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_3c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_3cc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_390 = uVar20;
      func_0x00e97d9c((int)uVar25,1,*(undefined4 *)((ulonglong)uVar25 >> 0x20),iStackY_398);
      uStackY_390 = 0xe;
      iVar7 = (*(code *)*puStackY_3ac)(uStackY_3b0);
      puVar3 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStackY_390 = 1;
      func_0x00e97d9c(&uStackY_3c0,0,*puStackY_3c4,iStackY_398);
      uStackY_390 = 2;
      uVar15 = (*(code *)*puStackY_3bc)(uStackY_3c0);
      uStackY_390 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_3c8);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_390 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_06;
      }
      uStackY_390 = 5;
      pUStackY_3d0 = (UnityEngine_GameObject *)pUVar9;
      pSVar18 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_390 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_390 = 7;
      bVar5 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_3cc,(void *)0x0);
      uVar25 = CONCAT44(puStackY_3c4,&uStackY_3b0);
      uVar20 = 0xd;
      if (bVar5) {
        uStackY_390 = 8;
        pUStackY_3d0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_3d0,(void *)0x0);
        if (pSStackY_39c == (System_Collections_ArrayList *)0x0) {
          uStackY_390 = 9;
          func_0x00e899f0();
        }
        uStackY_390 = 10;
        func_0x00e97d5c(&uStackY_3b8,0x1e,pSStackY_39c);
        uStackY_390 = 0xb;
        (*(code *)*puStackY_3b4)(uStackY_3b8,pUStackY_3d0);
        uVar20 = 0xd;
        uVar25 = CONCAT44(puStackY_3c4,&uStackY_3b0);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar7 = 0x71;
    uStackY_390 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_398,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_390 = 0xffffffff;
      func_0x00e97d9c(&uStackY_3a8,0,*(undefined4 *)puVar3);
      uStackY_390 = 0xffffffff;
      (*(code *)*puStackY_3a4)(uStackY_3a8);
    }
    if (pSStackY_39c != (System_Collections_ArrayList *)0x0) {
      uStackY_390 = 0xffffffff;
      func_0x00e97d5c(&uStackY_3a8,0x17,pSStackY_39c);
      uStackY_390 = 0xffffffff;
      puStackY_3c4 = (undefined4 *)(*(code *)*puStackY_3a4)(uStackY_3a8);
      puVar4 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_3c4) {
        iVar7 = 0;
        puStackY_3c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_390 = 0xffffffff;
          func_0x00e97d5c(&uStackY_3a8,0x15,pSStackY_39c);
          uStackY_390 = 0xffffffff;
          uVar15 = (*(code *)*puStackY_3a4)(uStackY_3a8,iVar7);
          uStackY_390 = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_3c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_390 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_390 = 0xffffffff;
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar3,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_390 = 0xffffffff;
          pUVar11 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar13,(void *)0x0);
          if (((pUVar11 == (UnityEngine_Component *)0x0) || (pUVar11->klass != *(void **)puVar4)) ||
             (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_390 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar11,bStackY_3a0,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStackY_3c4);
      }
      func_0x00e0bfa4(auStackY_394);
      return;
    }
LAB_00066fce:
    uStackY_390 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_390 = iVar7;
  func_0x00e899f0();
  uStackY_390 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_390 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_3d8[0] = extraout_r3_01 << 4;
  aiStackY_3d8[1] = 0x66ff5;
  piStackY_444 = aiStackY_3d8;
  puStackY_43c = (undefined1 *)&pUStackY_4a0;
  uVar20 = (uint)bRam0141c448;
  puStackY_44c = PTR____gxx_personality_sj0_0127c070;
  puStackY_448 = &UNK_01257da0;
  puStackY_440 = &UNK_000672a9;
  bStackY_470 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_464);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
    uStackY_460 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
    bRam0141c448 = 1;
  }
  iVar8 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar7 >> 5))[1].klass + 1) = bStackY_470;
  uStackY_460 = 0xffffffff;
  pSStackY_46c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_460 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_46c,(void *)0x0);
  uStackY_460 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar7 >> 5),(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    uStackY_460 = 0xffffffff;
    func_0x00e97d5c(&uStackY_478,4);
    uStackY_460 = 0xffffffff;
    iStackY_468 = (*(code *)*puStackY_474)(uStackY_478);
    if (iStackY_468 == 0) {
      uStackY_460 = 0xc;
      uVar25 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar25 = CONCAT44(PTR_DAT_0127c754,&uStackY_480);
      puStackY_494 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_498 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_49c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_460 = uVar20;
      func_0x00e97d9c((int)uVar25,1,*(undefined4 *)((ulonglong)uVar25 >> 0x20),iStackY_468);
      uStackY_460 = 0xe;
      iVar7 = (*(code *)*puStackY_47c)(uStackY_480);
      puVar3 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStackY_460 = 1;
      func_0x00e97d9c(&uStackY_490,0,*puStackY_494,iStackY_468);
      uStackY_460 = 2;
      uVar15 = (*(code *)*puStackY_48c)(uStackY_490);
      uStackY_460 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_498);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_460 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_07;
      }
      uStackY_460 = 5;
      pUStackY_4a0 = (UnityEngine_GameObject *)pUVar9;
      pSVar18 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_460 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_460 = 7;
      bVar5 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_49c,(void *)0x0);
      uVar25 = CONCAT44(puStackY_494,&uStackY_480);
      uVar20 = 0xd;
      if (bVar5) {
        uStackY_460 = 8;
        pUStackY_4a0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_4a0,(void *)0x0);
        if (pSStackY_46c == (System_Collections_ArrayList *)0x0) {
          uStackY_460 = 9;
          func_0x00e899f0();
        }
        uStackY_460 = 10;
        func_0x00e97d5c(&uStackY_488,0x1e,pSStackY_46c);
        uStackY_460 = 0xb;
        (*(code *)*puStackY_484)(uStackY_488,pUStackY_4a0);
        uVar20 = 0xd;
        uVar25 = CONCAT44(puStackY_494,&uStackY_480);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uStackY_460 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_468,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_460 = 0xffffffff;
      func_0x00e97d9c(&uStackY_478,0,*(undefined4 *)puVar3);
      uStackY_460 = 0xffffffff;
      (*(code *)*puStackY_474)(uStackY_478);
    }
    uStackY_460 = 0xffffffff;
    pUVar12 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_460 = 0xffffffff;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_460 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar8 = -1;
      uStackY_460 = 0xffffffff;
      pSVar13 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_460 = 0xffffffff;
      pUVar11 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar13,(void *)0x0);
      if (((pUVar11 != (UnityEngine_Component *)0x0) &&
          (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
         (pUVar11 != (UnityEngine_Component *)0x0)) {
        uStackY_460 = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar11,bStackY_470,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar8 = -1;
      if (pSStackY_46c != (System_Collections_ArrayList *)0x0) {
        uStackY_460 = 0xffffffff;
        func_0x00e97d5c(&uStackY_478,0x17,pSStackY_46c);
        uStackY_460 = 0xffffffff;
        puStackY_494 = (undefined4 *)(*(code *)*puStackY_474)(uStackY_478);
        puVar4 = PTR_DAT_0127c9a8;
        puVar3 = PTR_DAT_0127c9a4;
        unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
        if (0 < (int)puStackY_494) {
          iVar8 = 0;
          puStackY_498 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_460 = 0xffffffff;
            func_0x00e97d5c(&uStackY_478,0x15,pSStackY_46c);
            uStackY_460 = 0xffffffff;
            uVar15 = (*(code *)*puStackY_474)(uStackY_478,iVar8);
            uStackY_460 = 0xffffffff;
            pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_498);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_460 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_460 = 0xffffffff;
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar3,(void *)0x0)
            ;
            if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_460 = 0xffffffff;
            pUVar11 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar13,(void *)0x0);
            if (((pUVar11 == (UnityEngine_Component *)0x0) || (pUVar11->klass != *(void **)puVar4))
               || (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_460 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar11,bStackY_470,(void *)0x0);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)puStackY_494);
        }
        func_0x00e0bfa4(auStackY_464);
        return;
      }
    }
LAB_000674d8:
    uStackY_460 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_460 = iVar8;
  func_0x00e899f0();
  uStackY_460 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_460 = 0xffffffff;
  uVar25 = func_0x00e0bfa0();
  pvStackY_540 = (void *)((ulonglong)uVar25 >> 0x20);
  aiStackY_4a8[0] = extraout_r3_02 << 4;
  aiStackY_4a8[1] = 0x674ff;
  piStackY_514 = aiStackY_4a8;
  puStackY_50c = (undefined1 *)&pUStackY_570;
  uVar20 = (uint)bRam0141c44c;
  puStackY_51c = PTR____gxx_personality_sj0_0127c070;
  puStackY_518 = &UNK_01257dc8;
  puStackY_510 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_534);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar15;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
    uStackY_530 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
    bRam0141c44c = 1;
  }
  iVar7 = -1;
  ((UnityEngine_Component *)uVar25)[1].monitor = pvStackY_540;
  uStackY_530 = 0xffffffff;
  pSStackY_53c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_530 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_53c,(void *)0x0);
  uStackY_530 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar25,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    uStackY_530 = 0xffffffff;
    func_0x00e97d5c(&uStackY_548,4);
    uStackY_530 = 0xffffffff;
    iStackY_538 = (*(code *)*puStackY_544)(uStackY_548);
    if (iStackY_538 == 0) {
      uStackY_530 = 0xc;
      uVar25 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar25 = CONCAT44(PTR_DAT_0127c754,&uStackY_550);
      puStackY_564 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_568 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_56c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_530 = uVar20;
      func_0x00e97d9c((int)uVar25,1,*(undefined4 *)((ulonglong)uVar25 >> 0x20),iStackY_538);
      uStackY_530 = 0xe;
      iVar7 = (*(code *)*puStackY_54c)(uStackY_550);
      puVar3 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStackY_530 = 1;
      func_0x00e97d9c(&uStackY_560,0,*puStackY_564,iStackY_538);
      uStackY_530 = 2;
      uVar15 = (*(code *)*puStackY_55c)(uStackY_560);
      uStackY_530 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_568);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_530 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_08;
      }
      uStackY_530 = 5;
      pUStackY_570 = (UnityEngine_GameObject *)pUVar9;
      pSVar18 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_530 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_530 = 7;
      bVar5 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_56c,(void *)0x0);
      uVar25 = CONCAT44(puStackY_564,&uStackY_550);
      uVar20 = 0xd;
      if (bVar5) {
        uStackY_530 = 8;
        pUStackY_570 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_570,(void *)0x0);
        if (pSStackY_53c == (System_Collections_ArrayList *)0x0) {
          uStackY_530 = 9;
          func_0x00e899f0();
        }
        uStackY_530 = 10;
        func_0x00e97d5c(&uStackY_558,0x1e,pSStackY_53c);
        uStackY_530 = 0xb;
        (*(code *)*puStackY_554)(uStackY_558,pUStackY_570);
        uVar20 = 0xd;
        uVar25 = CONCAT44(puStackY_564,&uStackY_550);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    iVar7 = 0x71;
    uStackY_530 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_538,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_530 = 0xffffffff;
      func_0x00e97d9c(&uStackY_548,0,*(undefined4 *)puVar3);
      uStackY_530 = 0xffffffff;
      (*(code *)*puStackY_544)(uStackY_548);
    }
    if (pSStackY_53c != (System_Collections_ArrayList *)0x0) {
      uStackY_530 = 0xffffffff;
      func_0x00e97d5c(&uStackY_548,0x17,pSStackY_53c);
      uStackY_530 = 0xffffffff;
      puStackY_564 = (undefined4 *)(*(code *)*puStackY_544)(uStackY_548);
      puVar4 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_564) {
        iVar7 = 0;
        puStackY_568 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_530 = 0xffffffff;
          func_0x00e97d5c(&uStackY_548,0x15,pSStackY_53c);
          uStackY_530 = 0xffffffff;
          uVar15 = (*(code *)*puStackY_544)(uStackY_548,iVar7);
          uStackY_530 = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_568);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_530 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_530 = 0xffffffff;
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar3,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_530 = 0xffffffff;
          pUVar11 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar13,(void *)0x0);
          if (((pUVar11 == (UnityEngine_Component *)0x0) || (pUVar11->klass != *(void **)puVar4)) ||
             (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_530 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar11,(float)pvStackY_540,pvStackY_540);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStackY_564);
      }
      func_0x00e0bfa4(auStackY_534);
      return;
    }
LAB_00067916:
    uStackY_530 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_530 = iVar7;
  func_0x00e899f0();
  uStackY_530 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_530 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_578[0] = extraout_r3_03 << 4;
  aiStackY_578[1] = 0x6793d;
  piStackY_5e4 = aiStackY_578;
  puStackY_5dc = (undefined1 *)&pUStackY_640;
  uVar20 = (uint)bRam0141c450;
  puStackY_5ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_5e8 = &UNK_01257df0;
  puStackY_5e0 = &UNK_00067bed;
  fStackY_610 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_604);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
    uStackY_600 = 0xffffffff;
    uVar15 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_610;
  uStackY_600 = 0xffffffff;
  pSStackY_60c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_600 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_60c,(void *)0x0);
  uStackY_600 = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_600 = 0xffffffff;
  func_0x00e97d5c(&uStackY_618,4);
  uStackY_600 = 0xffffffff;
  iStackY_608 = (*(code *)*puStackY_614)(uStackY_618);
  if (iStackY_608 == 0) {
    uStackY_600 = 0xc;
    uVar25 = func_0x00e899f0();
  }
  else {
    uVar20 = 0xd;
    uVar25 = CONCAT44(PTR_DAT_0127c754,&uStackY_620);
    puStackY_634 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_638 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_63c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_600 = uVar20;
    func_0x00e97d9c((int)uVar25,1,*(undefined4 *)((ulonglong)uVar25 >> 0x20),iStackY_608);
    uStackY_600 = 0xe;
    iVar7 = (*(code *)*puStackY_61c)(uStackY_620);
    puVar3 = PTR_DAT_0127c314;
    if (iVar7 == 0) break;
    uStackY_600 = 1;
    func_0x00e97d9c(&uStackY_630,0,*puStackY_634,iStackY_608);
    uStackY_600 = 2;
    uVar15 = (*(code *)*puStackY_62c)(uStackY_630);
    uStackY_600 = 3;
    pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_638);
    if (pUVar9 == (UnityEngine_Object *)0x0) {
      uStackY_600 = 4;
      func_0x00e899f0();
      pUVar9 = extraout_r1_10;
    }
    uStackY_600 = 5;
    pUStackY_640 = (UnityEngine_GameObject *)pUVar9;
    pSVar18 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
    if (pSVar18 == (System_String *)0x0) {
      uStackY_600 = 6;
      pSVar18 = (System_String *)func_0x00e899f0();
    }
    uStackY_600 = 7;
    bVar5 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_63c,(void *)0x0);
    uVar25 = CONCAT44(puStackY_634,&uStackY_620);
    uVar20 = 0xd;
    if (bVar5) {
      uStackY_600 = 8;
      pUStackY_640 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_640,(void *)0x0);
      if (pSStackY_60c == (System_Collections_ArrayList *)0x0) {
        uStackY_600 = 9;
        func_0x00e899f0();
      }
      uStackY_600 = 10;
      func_0x00e97d5c(&uStackY_628,0x1e,pSStackY_60c);
      uStackY_600 = 0xb;
      (*(code *)*puStackY_624)(uStackY_628,pUStackY_640);
      uVar20 = 0xd;
      uVar25 = CONCAT44(puStackY_634,&uStackY_620);
    }
  }
  unaff_r8 = (UnityEngine_Transform *)0x0;
  uStackY_600 = 0xffffffff;
  iVar7 = func_0x00e91ac4(iStackY_608,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar7 != 0) {
    uStackY_600 = 0xffffffff;
    func_0x00e97d9c(&uStackY_618,0,*(undefined4 *)puVar3);
    uStackY_600 = 0xffffffff;
    (*(code *)*puStackY_614)(uStackY_618);
  }
  uStackY_600 = 0xffffffff;
  pUVar12 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_600 = 0xffffffff;
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_600 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStackY_600 = 0xffffffff;
    pSVar13 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_600 = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar13,(void *)0x0);
    if (((pUVar11 != (UnityEngine_Component *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar11 != (UnityEngine_Component *)0x0)) {
      uStackY_600 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar11,fStackY_610,(void *)fStackY_610);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (pSStackY_60c != (System_Collections_ArrayList *)0x0) {
      uStackY_600 = 0xffffffff;
      func_0x00e97d5c(&uStackY_618,0x17,pSStackY_60c);
      uStackY_600 = 0xffffffff;
      puStackY_634 = (undefined4 *)(*(code *)*puStackY_614)(uStackY_618);
      puVar4 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_Transform *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_634) {
        iVar7 = 0;
        puStackY_638 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_600 = 0xffffffff;
          func_0x00e97d5c(&uStackY_618,0x15,pSStackY_60c);
          uStackY_600 = 0xffffffff;
          uVar15 = (*(code *)*puStackY_614)(uStackY_618,iVar7);
          uStackY_600 = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_638);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_600 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_600 = 0xffffffff;
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar3,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_600 = 0xffffffff;
          pUVar11 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar13,(void *)0x0);
          if (((pUVar11 == (UnityEngine_Component *)0x0) || (pUVar11->klass != *(void **)puVar4)) ||
             (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_600 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar11,fStackY_610,(void *)fStackY_610);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStackY_634);
      }
      func_0x00e0bfa4(auStackY_604);
      return;
    }
  }
LAB_00067e24:
  uStackY_600 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_600 = iVar7;
  func_0x00e899f0();
  uStackY_600 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_600 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
