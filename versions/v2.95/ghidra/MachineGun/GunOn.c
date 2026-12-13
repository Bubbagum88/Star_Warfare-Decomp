// MachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MachineGun__GunOn (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe48c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOn(MachineGun *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_AudioClip *pUVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *value;
  System_Type *pSVar11;
  void *method_00;
  UnityEngine_AudioClip *pUVar12;
  System_String *pSVar13;
  UnityEngine_Component *pUVar14;
  UnityEngine_Component *pUVar15;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar16;
  undefined4 extraout_r0_00;
  int *piVar17;
  System_String *pSVar18;
  Weapon *pWVar19;
  undefined4 uVar20;
  UnityEngine_Animation *pUVar21;
  UnityEngine_AnimationState *__this_00;
  undefined4 extraout_r0_01;
  AudioManager *pAVar22;
  UnityEngine_SpriteRenderer *__this_01;
  UnityEngine_Renderer *__this_02;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  ObjectPool *__this_03;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *str2;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *extraout_r2_06;
  System_String *str2_00;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  System_String *extraout_r2_21;
  void *method_04;
  void *extraout_r2_22;
  void *pvVar23;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  Player *pPVar24;
  UnityEngine_GameObject *pUVar25;
  UnityEngine_GameObject *__this_04;
  uint uVar26;
  void **ppvVar27;
  int unaff_r6;
  int **ppiVar28;
  undefined4 unaff_r8;
  int iVar29;
  undefined4 *puVar30;
  float fVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 UVar33;
  undefined4 extraout_s3;
  undefined1 auVar34 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar35 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar36 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar38 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  UnityEngine_Quaternion UVar44;
  float extraout_s3_02;
  UnityEngine_Quaternion UVar45;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar46;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_7f0 [4];
  int iStackY_7ec;
  undefined1 auStackY_7e8 [4];
  undefined1 auStackY_7e4 [4];
  undefined4 uStackY_7e0;
  undefined *puStackY_7cc;
  undefined *puStackY_7c8;
  int ***pppiStackY_7c4;
  undefined *puStackY_7c0;
  undefined1 *puStackY_7bc;
  int **ppiStackY_758;
  undefined4 uStackY_754;
  undefined1 auStackY_750 [4];
  UnityEngine_GameObject *pUStackY_74c;
  undefined4 *puStackY_748;
  undefined4 *puStackY_744;
  undefined4 *puStackY_740;
  undefined4 uStackY_73c;
  undefined4 *puStackY_738;
  undefined4 uStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  System_Collections_ArrayList *pSStackY_71c;
  int iStackY_718;
  undefined1 auStackY_714 [4];
  uint uStackY_710;
  undefined *puStackY_6fc;
  undefined *puStackY_6f8;
  int **ppiStackY_6f4;
  undefined *puStackY_6f0;
  undefined1 *puStackY_6ec;
  int *piStackY_680;
  undefined4 uStackY_67c;
  undefined4 uStack_664;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  System_String *pSStack_64c;
  undefined4 *puStack_630;
  int *piStack_62c;
  UnityEngine_AudioClip *pUStack_628;
  undefined4 *puStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined8 uStack_604;
  UnityEngine_Component *pUStack_5fc;
  int iStack_5f8;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  undefined *puStack_5d8;
  int **ppiStack_5d4;
  undefined *puStack_5d0;
  undefined1 *puStack_5cc;
  System_String *pSStack_5c0;
  void *pvStack_5bc;
  undefined4 uStack_5b8;
  int iStack_5b4;
  int *piStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  UnityEngine_Component *pUStack_544;
  char *pcStack_540;
  UnityEngine_AudioClip *pUStack_53c;
  undefined4 uStack_534;
  UnityEngine_AudioClip *pUStack_530;
  int iStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  undefined4 auStack_520 [3];
  System_String *pSStack_514;
  System_String *pSStack_510;
  undefined4 *puStack_50c;
  int *piStack_508;
  UnityEngine_AudioClip *pUStack_504;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined8 uStack_4e0;
  int iStack_4d8;
  undefined1 auStack_4d4 [4];
  void **ppvStack_4d0;
  undefined *puStack_4bc;
  undefined *puStack_4b8;
  int *piStack_4b4;
  undefined *puStack_4b0;
  undefined1 *puStack_4ac;
  void *apvStack_4a0 [2];
  undefined4 uStack_498;
  int iStack_494;
  int aiStack_438 [4];
  System_String *pSStack_428;
  undefined4 *puStack_424;
  int *piStack_420;
  undefined4 *puStack_41c;
  System_String *pSStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  undefined *puStack_3d8;
  int **ppiStack_3d4;
  undefined *puStack_3d0;
  undefined1 *puStack_3cc;
  int *piStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  UnityEngine_Transform UStack_358;
  UnityEngine_AudioClip *pUStack_348;
  undefined4 uStack_344;
  UnityEngine_AudioClip *pUStack_340;
  int iStack_33c;
  int aiStack_338 [2];
  undefined1 auStack_330 [12];
  System_String *pSStack_324;
  System_String *pSStack_320;
  undefined4 *puStack_31c;
  int *piStack_318;
  UnityEngine_AudioClip *pUStack_314;
  undefined4 *puStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined8 uStack_2f0;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  UnityEngine_GameObject *pUStack_2e0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int **ppiStack_2c4;
  undefined *puStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_258;
  undefined4 uStack_254;
  UnityEngine_Transform UStack_24c;
  UnityEngine_AudioClip *pUStack_23c;
  undefined4 uStack_234;
  UnityEngine_AudioClip *pUStack_230;
  UnityEngine_GameObject *pUStack_22c;
  int aiStack_228 [2];
  undefined4 *puStack_210;
  int *piStack_20c;
  UnityEngine_AudioClip *pUStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined1 auStack_1d4 [52];
  undefined4 uStack_154;
  UnityEngine_Transform *pUStack_150;
  System_String *pSStack_14c;
  UnityEngine_GameObject *pUStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [12];
  UnityEngine_Transform UStack_130;
  undefined1 *puStack_120;
  UnityEngine_GameObject *pUStack_11c;
  int iStack_118;
  void *pvStack_114;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [4];
  System_String *pSStack_104;
  System_String *pSStack_100;
  UnityEngine_Transform UStack_fc;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined4 *puStack_d4;
  AudioManager *pAStack_d0;
  System_String *pSStack_cc;
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_b8 [12];
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  UnityEngine_Transform UStack_a0;
  void *in_stack_ffffff70;
  undefined1 auStack_76 [2];
  void *pvStack_74;
  void *pvStack_70;
  int iStack_6c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  Player *pPStack_28;
  MachineGun *pMStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  pPVar24 = __this->player;
  func_0x00e97d5c(&iStack_18,8,__this);
  pSVar18 = (System_String *)(*(code *)*puStack_14)(iStack_18);
  if (pPVar24 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar24,pSVar18,0,(void *)0x0);
    return;
  }
  pWVar19 = (Weapon *)func_0x00e899f0();
  uStack_1c = 0xc24c5;
  pPStack_28 = pPVar24;
  pMStack_24 = __this;
  piStack_20 = (int *)(auStack_76 + 0x6e);
  Weapon::GunOff(pWVar19,(void *)0x0);
  pPVar24 = pWVar19->player;
  func_0x00e97d5c(&uStack_30,8,pWVar19);
  pSVar18 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
  if (pPVar24 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(pPVar24,pSVar18,-1,(void *)0x0);
    return;
  }
  pWVar19 = (Weapon *)func_0x00e899f0();
  uStack_34 = 0xc24ff;
  ppiStack_38 = &piStack_20;
  if (cRam0141ca78 == '\0') {
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar20;
    uVar20 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar20;
    uVar20 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar20;
    uVar20 = func_0x00e8f1d0(0x5fe);
    cRam0141ca78 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar20;
  }
  Weapon::CreateTrajectory(pWVar19,(void *)0x0);
  if (((pWVar19->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar21 = UnityEngine.GameObject::get_animation(pWVar19->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar21 == (UnityEngine_Animation *)0x0)) ||
     (__this_00 = UnityEngine.Animation::get_Item
                            (pUVar21,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_00 == (UnityEngine_AnimationState *)0x0)) {
LAB_000c268a:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            func_0x00e899f0();
LAB_000c268e:
                          } while ((pWVar19->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(pWVar19->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar33 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)&pvStack_74,pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar33,auStack_76 + -10);
                        } while ((UnityEngine_Component *)pWVar19->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
                      } while (((pWVar19->player == (Player *)0x0) ||
                               (pUVar10 = Player::GetTransform(pWVar19->player,(void *)0x0),
                               pUVar10 == (UnityEngine_Transform *)0x0)) ||
                              (UVar44 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(auStack_76 + -0x1a),
                                                   pUVar10), pUVar5 == (UnityEngine_Transform *)0x0)
                              );
                      UnityEngine.Transform::set_rotation(pUVar5,UVar44,in_stack_ffffff70);
                    } while ((UnityEngine_Component *)pWVar19->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
                  } while (pWVar19->player == (Player *)0x0);
                  Player::get_AngleV(pWVar19->player,(void *)0x0);
                } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0)
                        || (pUVar10 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)pWVar19->gunfire,
                                                 (void *)0x0),
                           pUVar10 == (UnityEngine_Transform *)0x0));
                UVar33 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)&UStack_a0.monitor,pUVar10);
                UVar33 = UnityEngine.Vector3::op_UnaryNegation(&puStack_a8,UVar33,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar33.y;
                axis.y = UVar33.z;
                UnityEngine.Quaternion::AngleAxis(auStack_b8,UVar33.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0)
                      || (pUVar10 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0
                                              ), pUVar10 == (UnityEngine_Transform *)0x0));
              UVar45 = UnityEngine.Transform::get_rotation(&UStack_c8,pUVar10);
              UVar44.y = (float)extraout_s5;
              UVar44.x = (float)extraout_s4;
              UVar44.z = (float)extraout_s6;
              UVar44.w = extraout_s7;
              UVar44 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,UVar45,UVar44,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar44,UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar33 = UnityEngine.Transform::get_forward(&UStack_e4,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar33,&UStack_fc.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)pWVar19->gunfire == (UnityEngine_Component *)0x0);
        __this_03 = pWVar19[1].klass;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)pWVar19->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar33 = UnityEngine.Transform::get_position(&UStack_fc,pUVar5);
      UVar33 = UnityEngine.Vector3::op_Multiply(auStack_108,UVar33,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(&pvStack_114,UVar33,b,(void *)0x0);
      UVar44 = UnityEngine.Quaternion::get_identity
                         (&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    } while (((__this_03 == (ObjectPool *)0x0) ||
             (UVar33.x = UVar44.w, UVar33.y = (float)extraout_s4_01, UVar33.z = extraout_s5_01,
             UVar45.y = (float)extraout_s7_00, UVar45.x = (float)extraout_s6_00,
             UVar45.w = (float)extraout_s9, UVar45.z = (float)extraout_s8,
             pUVar25 = ObjectPool::CreateObject(__this_03,UVar44._0_12_,UVar33,UVar45,pvStack_114),
             pUVar25 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar44.x,UVar44.y,UVar44.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar25,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_01 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar25,*(void **)PTR_DAT_0127d24c);
      if ((__this_01 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_01,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000c268a;
      UnityEngine.Transform::Rotate(pUVar5,UVar44.x,UVar44.y,UVar44.z,(void *)0x42b40000);
      if (pWVar19->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&UStack_130,pWVar19->gunfire);
      __this_01[1].m_UnityRuntimeReferenceData.instanceID =
           UStack_130.m_UnityRuntimeReferenceData.instanceID;
      __this_01[1].klass = UStack_130.klass;
      __this_01[1].monitor = UStack_130.monitor;
      if (pWVar19->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UVar33 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_13c,pWVar19->gunfire);
      UVar33 = UnityEngine.Vector3::op_Multiply(&pUStack_148,UVar33,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_154,UVar33,b_00,(void *)0x0);
      __this_01[2].monitor = pSStack_14c;
      *(ulonglong *)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(pUStack_150,uStack_154);
    }
    if ((pWVar19->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_renderer(pWVar19->gunfireObj,(void *)0x0),
       __this_02 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_02,true,(void *)0x0);
      return;
    }
    goto LAB_000c268a;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,2,(void *)0x0);
  if ((pWVar19->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar21 = UnityEngine.GameObject::get_animation(pWVar19->gun,(void *)0x0),
     pUVar21 == (UnityEngine_Animation *)0x0)) goto LAB_000c268a;
  UnityEngine.Animation::Play(pUVar21,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar43._0_4_ = *(undefined4 *)&pWVar19[1].attacked;
  auVar43._4_12_ = extraout_var_10;
  uVar32 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar43._0_8_,2,0x20);
  if (1.0 <= (float)uVar32) goto LAB_000c268e;
  pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar18 = Weapon::get_Name(pWVar19,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSStack_cc = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar18,
                          *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar22 == (AudioManager *)0x0) goto LAB_000c268a;
  pppiStack_a4 = &ppiStack_38;
  pvStack_74 = (void *)((ulonglong)unaff_d11 >> 0x20);
  pvStack_70 = (void *)unaff_d12;
  iStack_6c = (int)((ulonglong)unaff_d12 >> 0x20);
  UStack_a0.monitor = auStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257bcc;
  UStack_a0.klass = &UNK_00064027;
  pAStack_d0 = pAVar22;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(&UStack_c8.monitor);
  pvVar23 = extraout_r2;
  if (cVar2 == '\0') {
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_00;
  }
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar4 = AudioManager::LoadMusic(pAVar22,pSStack_cc,pvVar23);
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_d0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    func_0x00e97d5c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,4);
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    UStack_c8.klass =
         (void *)(*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
    if (UStack_c8.klass == (void *)0x0) {
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&UStack_e4.monitor);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      UStack_fc.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127ccbc;
      UStack_fc.monitor = PTR_DAT_0127c380;
      UStack_fc.klass = PTR_DAT_0127cf5c;
      UStack_fc.m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
    }
    do {
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = unaff_r6;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),UStack_c8.klass);
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 0xe;
      iVar6 = (**(code **)UStack_e4.m_UnityRuntimeReferenceData.instanceID)(UStack_e4.monitor);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,UStack_c8.klass);
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 2;
      uVar20 = (**(code **)UStack_e4.klass)(uStack_e8);
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 3;
      pUVar7 = (UnityEngine_Object *)
               func_0x00055ca4(uVar20,*(undefined4 *)UStack_fc.m_UnityRuntimeReferenceData.cachedPtr
                              );
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 5;
      pSStack_100 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = (UnityEngine_AudioClip *)UStack_fc.m_UnityRuntimeReferenceData.instanceID;
      if ((UnityEngine_AudioClip *)UStack_fc.m_UnityRuntimeReferenceData.instanceID ==
          (UnityEngine_AudioClip *)0x0) {
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*(int *)UStack_fc.monitor + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)UStack_fc.monitor + 0x60) == 0)) {
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = 8;
        pSStack_104 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_104;
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 9;
      pSVar18 = System.String::Concat
                          ((void *)0x0,*(System_String **)UStack_fc.klass,pSVar18,(void *)0x0);
      pSVar9 = pSStack_100;
      if (pSStack_100 == (System_String *)0x0) {
        UStack_c8.m_UnityRuntimeReferenceData.instanceID = 10;
        func_0x00e899f0();
        pSVar18 = extraout_r1;
        pSVar9 = extraout_r2_01;
      }
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_ec,&UStack_e4.monitor);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
    iVar8 = func_0x00e91ac4(UStack_c8.klass,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
      func_0x00e97d9c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0,*(undefined4 *)puVar1);
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
      (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
      AudioManager::PlaySound(pAStack_d0,pSStack_cc,(void *)0xffffffff);
    }
    func_0x00e0bfa4(&UStack_c8.monitor);
    return;
  }
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e899f0();
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e0bfa0();
  UStack_c8.m_UnityRuntimeReferenceData.instanceID = -1;
  uVar32 = func_0x00047c54(unaff_r8);
  pSVar18 = (System_String *)((ulonglong)uVar32 >> 0x20);
  pUVar15 = (UnityEngine_Component *)uVar32;
  puStack_120 = (undefined1 *)((int)&pUVar4[-7].m_PCMReaderCallback + 2);
  iStack_118 = extraout_r3 << 4;
  pUVar25 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  pvStack_114 = (void *)0x640f7;
  UStack_130.m_UnityRuntimeReferenceData.cachedPtr = (void *)0xffffffff;
  pUVar5 = (UnityEngine_Transform *)&bRam0141c428;
  pAVar22 = (AudioManager *)(uint)bRam0141c428;
  pvVar23 = extraout_r2_02;
  pUStack_11c = pUVar25;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    pUVar25 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,pSVar18,pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar5 = (UnityEngine_Transform *)
             System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar25 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar25,(System_String *)pUVar5,(void *)0x0);
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
      value = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      pUVar5 = (UnityEngine_Transform *)0x0;
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          pSVar18 = (System_String *)0x0;
          auVar34._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_13c + 4),pUVar10);
          auVar34._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            auStack_13c._0_4_ = (void *)0x0;
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,(void *)auStack_13c._4_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar5 = (UnityEngine_Transform *)
                     UnityEngine.GameObject::AddComponent(pUVar25,pSVar11,(void *)0x0);
            if (((pUVar5 != (UnityEngine_Transform *)0x0) &&
                (((UnityEngine_Component *)pUVar5)->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar5 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar5,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar5,auVar34._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar5,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar5,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar5,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar25,fVar31,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  pSVar9 = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_140 = 0x64315;
  __this_04 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pUStack_150 = pUVar5;
  pSStack_14c = pSVar18;
  pUStack_148 = pUVar25;
  piStack_144 = &iStack_118;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_1d4);
  pvVar23 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uVar20 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_05;
  }
  pUVar12 = AudioManager::LoadMusic(pAVar22,pSVar9,pvVar23);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar32,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1ec,4);
    iVar6 = (*(code *)*puStack_1e8)(uStack_1ec);
    if (iVar6 == 0) {
      uVar46 = func_0x00e899f0();
    }
    else {
      uVar46 = CONCAT44(PTR_DAT_0127c754,&uStack_1f4);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_204 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_20c = (int *)PTR_DAT_0127c380;
      puStack_210 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_208 = pUVar12;
    }
    do {
      func_0x00e97d9c((int)uVar46,1,*(undefined4 *)((ulonglong)uVar46 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_1f0)(uStack_1f4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iVar6);
      uVar20 = (*(code *)*puStack_1f8)(uStack_1fc);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_204);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_208;
      if (pUStack_208 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_210,pSVar13,str2,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar13 = extraout_r1_00;
        pSVar18 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar18,pSVar13,(void *)0x0);
      uVar46 = CONCAT44(puStack_200,&uStack_1f4);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1e8)(uStack_1ec);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar32,pSVar9,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_228[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar12 * 0x80);
  aiStack_228[1] = 0x64617;
  uStack_234 = 0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c42c;
  pSVar18 = str2_00;
  UStack_24c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_23c = pUVar4;
  pUStack_230 = pUVar12;
  pUStack_22c = __this_04;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pSVar18 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,name,pSVar18);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,str2_00,(void *)0x0
                        );
    __this_04 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_04,pSVar18,(void *)0x0);
    if (__this_04 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar35._0_12_ = UnityEngine.Transform::get_position(&UStack_24c,pUVar10);
          auVar35._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar35._0_12_,UStack_24c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar35._0_4_ = func_0x00e97f1c();
              auVar35._4_12_ = extraout_var_00;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(__this_04,pSVar11,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,auVar35._0_4_,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_04,fVar31,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2f0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_254 = 0x64841;
  ppiStack_2c4 = &piStack_258;
  puStack_2bc = auStack_330;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_01257c1c;
  puStack_2c0 = &UNK_00064a6b;
  piStack_258 = aiStack_228;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_2e4);
  pvVar23 = extraout_r2_08;
  uVar32 = uStack_2f0;
  if (cVar2 == '\0') {
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_09;
    uVar32 = uStack_2f0;
  }
  uStack_2f0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar22,uStack_2f0._4_4_,pvVar23);
  uStack_2f0 = uVar32;
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2f0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2f8,4);
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2f4)(uStack_2f8);
    if (iStack_2e8 == 0) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      __this_04 = (UnityEngine_GameObject *)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_300);
      puStack_30c = (undefined4 *)PTR_DAT_0127c754;
      puStack_310 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_318 = (int *)PTR_DAT_0127c380;
      puStack_31c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_314 = pUVar12;
    }
    do {
      pUStack_2e0 = __this_04;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_2e8);
      pUStack_2e0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_2fc)(uStack_300);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_308,0,*puStack_30c,iStack_2e8);
      pUStack_2e0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_304)(uStack_308);
      pUStack_2e0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_310);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x5;
      pSStack_320 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_314;
      if (pUStack_314 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_318 + 0xad) & 1) != 0) && (*(int *)(*piStack_318 + 0x60) == 0)) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x8;
        pSStack_324 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_324;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_31c,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_320;
      if (pSStack_320 == (System_String *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_01;
        pSVar9 = extraout_r2_10;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_30c,&uStack_300);
      __this_04 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar32 = uStack_2f0;
    if (iVar8 != 0) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2f8,0,*(undefined4 *)puVar1);
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2f4)(uStack_2f8);
      uVar32 = uStack_2f0;
    }
    uStack_2f0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
    uStack_2f0._0_4_ = (AudioManager *)uVar32;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2f0,uStack_2f0._4_4_,(void *)0xffffffff);
      uStack_2f0 = uVar32;
      uVar32 = uStack_2f0;
    }
    uStack_2f0 = uVar32;
    func_0x00e0bfa4(auStack_2e4);
    return;
  }
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  uVar32 = func_0x00047c54(pUVar14);
  pUVar15 = (UnityEngine_Component *)uVar32;
  aiStack_338[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_33c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_338[1] = 0x64b3b;
  uStack_344 = 0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c430;
  pvVar23 = extraout_r2_11;
  UStack_358.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_348 = pUVar4;
  pUStack_340 = pUVar12;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar25 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar25,pSVar18,(void *)0x0);
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_358,pUVar10);
          auVar36._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_35c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar36._0_12_,UStack_358.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar36._0_4_ = func_0x00e97f1c();
              auVar36._4_12_ = extraout_var_01;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar25,pSVar11,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,auVar36._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar31 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar25,fVar31,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  pSStack_418 = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_360 = 0x64d65;
  ppiStack_3d4 = &piStack_364;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar26 = (uint)bRam0141c414;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  puStack_3d8 = &UNK_01257c44;
  puStack_3d0 = &UNK_00064f69;
  piStack_364 = aiStack_338;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_3f0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_3f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar32,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_400,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_3fc)(uStack_400);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 10;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xb;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_408);
      puStack_414 = (undefined4 *)PTR_DAT_0127c754;
      puStack_41c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_420 = (int *)PTR_DAT_0127c380;
      puStack_424 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3f0 = uVar26;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xc;
      iVar6 = (*(code *)*puStack_404)(uStack_408);
      if (iVar6 == 0) break;
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_410,0,*puStack_414,iStack_3f8);
      uStack_3f0 = 2;
      uVar20 = (*(code *)*puStack_40c)(uStack_410);
      uStack_3f0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_41c);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_3f0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3f0 = 5;
      pSStack_428 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_420 + 0xad) & 1) != 0) && (*(int *)(*piStack_420 + 0x60) == 0)) {
        uStack_3f0 = 6;
        func_0x00e97f1c();
      }
      uStack_3f0 = 7;
      pSVar18 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_424,pSStack_418,(void *)0x0);
      pSVar9 = pSStack_428;
      if (pSStack_428 == (System_String *)0x0) {
        uStack_3f0 = 8;
        func_0x00e899f0();
        pSVar18 = extraout_r1_02;
        pSVar9 = extraout_r2_13;
      }
      uStack_3f0 = 9;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_414,&uStack_408);
      uVar26 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_400,0,*(undefined4 *)puVar1);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_3fc)(uStack_400);
    }
    func_0x00e0bfa4(auStack_3f4);
    return;
  }
  uStack_3f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3f0 = 0xffffffff;
  uStack_4e0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_438[0] = extraout_r3_02 << 4;
  apvStack_4a0[0] = (void *)(uVar26 << 6);
  aiStack_438[1] = 0x6503b;
  piStack_4b4 = aiStack_438;
  puStack_4ac = (undefined1 *)auStack_520;
  iStack_494 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar27 = apvStack_4a0;
  uStack_498 = aiStack_438[2];
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  puStack_4b8 = &UNK_01257c68;
  puStack_4b0 = &UNK_00065291;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_4d4);
  pvVar23 = extraout_r2_14;
  uVar32 = uStack_4e0;
  if (cVar2 == '\0') {
    ppvStack_4d0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    ppvStack_4d0 = (void **)0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_15;
    uVar32 = uStack_4e0;
  }
  uStack_4e0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  ppvStack_4d0 = (void **)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar22,uStack_4e0._4_4_,pvVar23);
  uStack_4e0 = uVar32;
  ppvStack_4d0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4e0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4d0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4e8,4);
    ppvStack_4d0 = (void **)0xffffffff;
    iStack_4d8 = (*(code *)*puStack_4e4)(uStack_4e8);
    if (iStack_4d8 == 0) {
      ppvStack_4d0 = (void **)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      ppvVar27 = (void **)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_4f0);
      puStack_4fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_500 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_508 = (int *)PTR_DAT_0127c380;
      puStack_50c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_504 = pUVar12;
    }
    do {
      ppvStack_4d0 = ppvVar27;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_4d8);
      ppvStack_4d0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4ec)(uStack_4f0);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4d0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4f8,0,*puStack_4fc,iStack_4d8);
      ppvStack_4d0 = (void **)0x2;
      uVar20 = (*(code *)*puStack_4f4)(uStack_4f8);
      ppvStack_4d0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_500);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4d0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4d0 = (void **)0x5;
      pSStack_510 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_504;
      if (pUStack_504 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4d0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4d0 = (void **)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_508 + 0xad) & 1) != 0) && (*(int *)(*piStack_508 + 0x60) == 0)) {
        ppvStack_4d0 = (void **)0x8;
        pSStack_514 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_514;
      }
      ppvStack_4d0 = (void **)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_50c,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_510;
      if (pSStack_510 == (System_String *)0x0) {
        ppvStack_4d0 = (void **)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_03;
        pSVar9 = extraout_r2_16;
      }
      ppvStack_4d0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar32 = CONCAT44(puStack_4fc,&uStack_4f0);
      ppvVar27 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar29 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4d0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4d8,*(undefined4 *)PTR_DAT_0127c314);
      auVar37._4_12_ = extraout_var_02;
      auVar37._0_4_ = extraout_s0;
      UVar33 = auVar37._0_12_;
      uVar32 = uStack_4e0;
      if (iVar8 != 0) {
        ppvStack_4d0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4e8,0,*(undefined4 *)puVar1);
        ppvStack_4d0 = (void **)0xffffffff;
        auVar38._0_4_ = (*(code *)*puStack_4e4)(uStack_4e8);
        auVar38._4_12_ = extraout_var_03;
        UVar33 = auVar38._0_12_;
        uVar32 = uStack_4e0;
      }
      uStack_4e0._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
      uStack_4e0._0_4_ = (AudioManager *)uVar32;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4d0 = (void **)0xffffffff;
        auStack_520[0] = uStack_498;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4e0,uStack_4e0._4_4_,UVar33,apvStack_4a0[0]);
        uStack_4e0 = uVar32;
        uVar32 = uStack_4e0;
      }
      uStack_4e0 = uVar32;
      func_0x00e0bfa4(auStack_4d4);
      if (iVar29 == iStack_494) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4d0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4d0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4d0 = (void **)0xffffffff;
  uVar32 = func_0x00047c54(&cRam0141c418);
  pUStack_544 = (UnityEngine_Component *)uVar32;
  iStack_528 = extraout_r3_03 << 4;
  iStack_52c = extraout_r3_03 << 7;
  uStack_524 = 0x65399;
  uStack_534 = 0xffffffff;
  pcStack_540 = &cRam0141c418;
  pAVar22 = (AudioManager *)(uint)bRam0141c420;
  pvVar23 = method_03;
  pUStack_53c = pUVar4;
  pUStack_530 = pUVar12;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar22,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar25 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar39._4_12_ = extraout_var_04;
    auVar39._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar25,pSVar18,(void *)0x0);
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_544,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_548 = 0;
          UnityEngine.Transform::set_position(pUVar5,auVar39._0_12_,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar39._0_4_ = func_0x00e97f1c();
            auVar39._4_12_ = extraout_var_05;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar25,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0)
            ;
            pUVar14 = pUStack_544;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar39._0_4_,pUStack_544[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar39._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar30 = auStack_520;
            uVar20 = extraout_r0;
            uStack_664 = uStack_534;
            pUVar4 = pUStack_530;
            iStack_65c = iStack_52c;
            iVar6 = iStack_528;
            uVar16 = uStack_524;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_604 = func_0x00e899f0();
  uVar20 = uStack_548;
  cVar2 = cRam0141c41c;
  uStack_54c = 0x655c9;
  ppiStack_5d4 = &piStack_550;
  puStack_5cc = auStack_5f4 + -0x5c;
  iStack_5b4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5b8 = uStack_548;
  pUStack_5fc = pUStack_544;
  puStack_5dc = PTR____gxx_personality_sj0_0127c070;
  puStack_5d8 = &UNK_01257c90;
  puStack_5d0 = &UNK_00065821;
  pSStack_5c0 = extraout_r2_18;
  pvStack_5bc = extraout_r3_04;
  piStack_550 = &iStack_528;
  pAVar22 = (AudioManager *)func_0x00e0bfbc(auStack_5f4);
  pvVar23 = extraout_r2_19;
  uVar32 = uStack_604;
  if (cVar2 == '\0') {
    uStack_5f0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_5f0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_5f0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_5f0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_5f0 = 0xffffffff;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_20;
    uVar32 = uStack_604;
  }
  uStack_604._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_5f0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar22,uStack_604._4_4_,pvVar23);
  uStack_604 = uVar32;
  uStack_5f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_604,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_5f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_60c,4);
    uStack_5f0 = 0xffffffff;
    iStack_5f8 = (*(code *)*puStack_608)(uStack_60c);
    if (iStack_5f8 == 0) {
      uStack_5f0 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_614);
      puStack_620 = (undefined4 *)PTR_DAT_0127c754;
      puStack_624 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_62c = (int *)PTR_DAT_0127c380;
      puStack_630 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_628 = pUVar4;
    }
    do {
      uStack_5f0 = uVar20;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_5f8);
      uStack_5f0 = 0xe;
      iVar6 = (*(code *)*puStack_610)(uStack_614);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_5f0 = 1;
      func_0x00e97d9c(&uStack_61c,0,*puStack_620,iStack_5f8);
      uStack_5f0 = 2;
      uVar20 = (*(code *)*puStack_618)(uStack_61c);
      uStack_5f0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_624);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_5f0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5f0 = 5;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_628;
      if (pUStack_628 == (UnityEngine_AudioClip *)0x0) {
        uStack_5f0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5f0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_62c + 0xad) & 1) != 0) && (*(int *)(*piStack_62c + 0x60) == 0)) {
        uStack_5f0 = 8;
        func_0x00e97f1c();
      }
      uStack_5f0 = 9;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_630,pSVar9,
                          (System_String *)pUStack_5fc,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStack_5f0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1_04;
        pSVar18 = extraout_r2_21;
      }
      uStack_5f0 = 0xb;
      bVar3 = System.String::Equals(pSVar18,pSVar9,(void *)0x0);
      uVar32 = CONCAT44(puStack_620,&uStack_614);
      uVar20 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar29 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5f0 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_5f8,*(undefined4 *)PTR_DAT_0127c314);
      auVar40._4_12_ = extraout_var_06;
      auVar40._0_4_ = extraout_s0_01;
      UVar33 = auVar40._0_12_;
      uVar32 = uStack_604;
      if (iVar8 != 0) {
        uStack_5f0 = 0xffffffff;
        func_0x00e97d9c(&uStack_60c,0,*(undefined4 *)puVar1);
        uStack_5f0 = 0xffffffff;
        auVar41._0_4_ = (*(code *)*puStack_608)(uStack_60c);
        auVar41._4_12_ = extraout_var_07;
        UVar33 = auVar41._0_12_;
        uVar32 = uStack_604;
      }
      uStack_604._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
      uStack_604._0_4_ = (AudioManager *)uVar32;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_5f0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_604,uStack_604._4_4_,UVar33,pSStack_5c0,pvStack_5bc);
        uStack_604 = uVar32;
        uVar32 = uStack_604;
      }
      uStack_604 = uVar32;
      func_0x00e0bfa4(auStack_5f4);
      if (iVar29 == iStack_5b4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
  }
  uStack_5f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5f0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_658 = extraout_r3_05 << 4;
  uStack_654 = 0x6592d;
  iStack_65c = 0x7a;
  uStack_664 = 0xffffffff;
  pAVar22 = (AudioManager *)(uint)bRam0141c424;
  pvVar23 = method_04;
  if (pAVar22 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar22 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar22;
    pvVar23 = extraout_r2_22;
  }
  pUVar12 = AudioManager::LoadSound(pAVar22,name_00,pvVar23);
  iVar6 = extraout_r3_05;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,pSStack_64c,
                         (void *)0x0);
    pUVar25 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar42._4_12_ = extraout_var_08;
    auVar42._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar25,pSVar18,(void *)0x0);
    if (pUVar25 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar5,auVar42._0_12_,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar42._0_4_ = func_0x00e97f1c();
            auVar42._4_12_ = extraout_var_09;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar25,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar15,pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar42._0_4_,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar42._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar30 = (undefined4 *)(auStack_5f4 + -0x5c);
            uVar20 = extraout_r0_00;
            iVar6 = iStack_658;
            uVar16 = uStack_654;
code_r0x0051c0d4:
            puVar30[-1] = uVar16;
            puVar30[-2] = iVar6;
            puVar30[-3] = iStack_65c;
            puVar30[-4] = pUVar4;
            puVar30[-5] = uStack_664;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar25,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar25,uVar20);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_67c = 0x65b5b;
  ppiVar28 = &piStackY_680;
  puStackY_6ec = auStackY_750;
  uVar26 = (uint)bRam0141c434;
  puStackY_6fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6f8 = &UNK_01257cb8;
  puStackY_6f0 = &UNK_00065da1;
  ppiStackY_6f4 = ppiVar28;
  piStackY_680 = &iStack_658;
  func_0x00e0bfbc(auStackY_714);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_710 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    bRam0141c434 = 1;
  }
  uStackY_710 = 0xffffffff;
  pSStackY_71c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_710 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_71c,(void *)0x0);
  uStackY_710 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_710 = 0xffffffff;
    func_0x00e899f0();
    uStackY_710 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_710 = 0xffffffff;
    func_0x00e97d5c(&uStackY_724,4);
    uStackY_710 = 0xffffffff;
    iStackY_718 = (*(code *)*puStackY_720)(uStackY_724);
    if (iStackY_718 == 0) {
      uStackY_710 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar26 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStackY_72c);
      puStackY_740 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_744 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_748 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_710 = uVar26;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStackY_718);
      uStackY_710 = 0xe;
      iVar6 = (*(code *)*puStackY_728)(uStackY_72c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_710 = 1;
      func_0x00e97d9c(&uStackY_73c,0,*puStackY_740,iStackY_718);
      uStackY_710 = 2;
      uVar20 = (*(code *)*puStackY_738)(uStackY_73c);
      uStackY_710 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_744);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_710 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_710 = 5;
      pUStackY_74c = (UnityEngine_GameObject *)pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_710 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_710 = 7;
      bVar3 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_748,(void *)0x0);
      uVar32 = CONCAT44(puStackY_740,&uStackY_72c);
      uVar26 = 0xd;
      if (bVar3) {
        uStackY_710 = 8;
        pUStackY_74c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_74c,(void *)0x0);
        if (pSStackY_71c == (System_Collections_ArrayList *)0x0) {
          uStackY_710 = 9;
          func_0x00e899f0();
        }
        uStackY_710 = 10;
        func_0x00e97d5c(&uStackY_734,0x1e,pSStackY_71c);
        uStackY_710 = 0xb;
        (*(code *)*puStackY_730)(uStackY_734,pUStackY_74c);
        uVar26 = 0xd;
        uVar32 = CONCAT44(puStackY_740,&uStackY_72c);
      }
    }
    uStackY_710 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_718,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_710 = 0xffffffff;
      func_0x00e97d9c(&uStackY_724,0,*(undefined4 *)puVar1);
      uStackY_710 = 0xffffffff;
      (*(code *)*puStackY_720)(uStackY_724);
    }
    if (pSStackY_71c != (System_Collections_ArrayList *)0x0) {
      uStackY_710 = 0xffffffff;
      func_0x00e97d5c(&uStackY_724,0x17,pSStackY_71c);
      uStackY_710 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_720)(uStackY_724);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_714);
        return;
      }
      uStackY_710 = 0xffffffff;
      func_0x00e97d5c(&uStackY_724,0x15,pSStackY_71c);
      uStackY_710 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_720)(uStackY_724,0);
      iVar6 = *(int *)puVar1;
      uStackY_710 = 0xffffffff;
      uStackY_754 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_710 = 0xffffffff;
  func_0x00e899f0();
  uStackY_710 = 0xffffffff;
  uStackY_754 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar28 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_7c4 = &ppiStackY_758;
  puStackY_7bc = auStackY_7f0;
  puStackY_7cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7c8 = &UNK_01257ce0;
  puStackY_7c0 = &UNK_00065fa9;
  ppiStackY_758 = ppiVar28;
  func_0x00e0bfbc(auStackY_7e4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7e0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7ec,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7e0 = 1;
    func_0x00e89b0c(iStackY_7ec);
    uStackY_7e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7ec + -0xc),auStackY_7e8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7e4);
  return;
}
