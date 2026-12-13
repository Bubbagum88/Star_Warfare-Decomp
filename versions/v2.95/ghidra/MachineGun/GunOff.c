// MachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MachineGun__GunOff (MachineGun_o* __this, const MethodInfo* method);
// RVA 0xbe4c4

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOff(MachineGun *__this,void *method)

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
  System_Type *pSVar11;
  UnityEngine_Component *pUVar12;
  void *method_00;
  UnityEngine_AudioClip *pUVar13;
  System_String *pSVar14;
  UnityEngine_Component *pUVar15;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar16;
  undefined4 extraout_r0_00;
  int *piVar17;
  System_String *pSVar18;
  Weapon *__this_00;
  undefined4 uVar19;
  UnityEngine_Animation *pUVar20;
  UnityEngine_AnimationState *__this_01;
  undefined4 extraout_r0_01;
  AudioManager *pAVar21;
  UnityEngine_SpriteRenderer *__this_02;
  UnityEngine_Renderer *__this_03;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  ObjectPool *__this_04;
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
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  Player *__this_05;
  UnityEngine_GameObject *pUVar23;
  UnityEngine_GameObject *__this_06;
  uint uVar24;
  void **ppvVar25;
  void *unaff_r6;
  int **ppiVar26;
  undefined4 unaff_r8;
  int iVar27;
  undefined4 *puVar28;
  float fVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 UVar31;
  undefined4 extraout_s3;
  undefined1 auVar32 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined1 auVar33 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar34 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar36 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar37 [16];
  undefined4 extraout_s0_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar41 [16];
  UnityEngine_Quaternion UVar42;
  float extraout_s3_02;
  UnityEngine_Quaternion UVar43;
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
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar44;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_7e0 [4];
  int iStackY_7dc;
  undefined1 auStackY_7d8 [4];
  undefined1 auStackY_7d4 [4];
  undefined4 uStackY_7d0;
  undefined *puStackY_7bc;
  undefined *puStackY_7b8;
  int ***pppiStackY_7b4;
  undefined *puStackY_7b0;
  undefined1 *puStackY_7ac;
  int **ppiStackY_748;
  undefined4 uStackY_744;
  undefined1 auStackY_740 [4];
  UnityEngine_GameObject *pUStackY_73c;
  undefined4 *puStackY_738;
  undefined4 *puStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  undefined4 uStackY_71c;
  undefined4 *puStackY_718;
  undefined4 uStackY_714;
  undefined4 *puStackY_710;
  System_Collections_ArrayList *pSStackY_70c;
  int iStackY_708;
  undefined1 auStackY_704 [4];
  uint uStackY_700;
  undefined *puStackY_6ec;
  undefined *puStackY_6e8;
  int **ppiStackY_6e4;
  undefined *puStackY_6e0;
  undefined1 *puStackY_6dc;
  int *piStackY_670;
  undefined4 uStackY_66c;
  undefined4 uStack_654;
  int iStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  System_String *pSStack_63c;
  undefined4 *puStack_620;
  int *piStack_61c;
  UnityEngine_AudioClip *pUStack_618;
  undefined4 *puStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined8 uStack_5f4;
  UnityEngine_Component *pUStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  undefined4 uStack_5e0;
  undefined *puStack_5cc;
  undefined *puStack_5c8;
  int **ppiStack_5c4;
  undefined *puStack_5c0;
  undefined1 *puStack_5bc;
  System_String *pSStack_5b0;
  void *pvStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  UnityEngine_Component *pUStack_534;
  char *pcStack_530;
  UnityEngine_AudioClip *pUStack_52c;
  undefined4 uStack_524;
  UnityEngine_AudioClip *pUStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 auStack_510 [3];
  System_String *pSStack_504;
  System_String *pSStack_500;
  undefined4 *puStack_4fc;
  int *piStack_4f8;
  UnityEngine_AudioClip *pUStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined8 uStack_4d0;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  void **ppvStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  int *piStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  void *apvStack_490 [2];
  undefined4 uStack_488;
  int iStack_484;
  int aiStack_428 [4];
  System_String *pSStack_418;
  undefined4 *puStack_414;
  int *piStack_410;
  undefined4 *puStack_40c;
  System_String *pSStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  undefined *puStack_3c8;
  int **ppiStack_3c4;
  undefined *puStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  UnityEngine_Transform UStack_348;
  UnityEngine_AudioClip *pUStack_338;
  undefined4 uStack_334;
  UnityEngine_AudioClip *pUStack_330;
  int iStack_32c;
  int aiStack_328 [2];
  undefined1 auStack_320 [12];
  System_String *pSStack_314;
  System_String *pSStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  UnityEngine_AudioClip *pUStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  UnityEngine_GameObject *pUStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  int **ppiStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  UnityEngine_Transform UStack_23c;
  UnityEngine_AudioClip *pUStack_22c;
  undefined4 uStack_224;
  UnityEngine_AudioClip *pUStack_220;
  UnityEngine_GameObject *pUStack_21c;
  int aiStack_218 [2];
  undefined4 *puStack_200;
  int *piStack_1fc;
  UnityEngine_AudioClip *pUStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined1 auStack_1c4 [52];
  System_String *pSStack_13c;
  UnityEngine_GameObject *pUStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  UnityEngine_Transform UStack_118;
  int aiStack_108 [2];
  undefined1 auStack_100 [4];
  void *apvStack_fc [2];
  System_String *pSStack_f4;
  System_String *pSStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  UnityEngine_Transform UStack_e4;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Transform UStack_cc;
  System_String *pSStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  UnityEngine_Transform UStack_b0;
  undefined1 auStack_a0 [4];
  undefined *puStack_9c;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_84 [4];
  void *in_stack_ffffff88;
  undefined1 auStack_5e [2];
  void *pvStack_5c;
  void *pvStack_58;
  int iStack_54;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  Weapon::GunOff((Weapon *)__this,(void *)0x0);
  __this_05 = __this->player;
  func_0x00e97d5c(&iStack_18,8,__this);
  pSVar18 = (System_String *)(*(code *)*puStack_14)(iStack_18);
  if (__this_05 != (Player *)0x0) {
    Player::SetLowerBodyAnimation(__this_05,pSVar18,-1,(void *)0x0);
    return;
  }
  __this_00 = (Weapon *)func_0x00e899f0();
  uStack_1c = 0xc24ff;
  piStack_20 = (int *)(auStack_5e + 0x56);
  if (cRam0141ca78 == '\0') {
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar19;
    uVar19 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar19;
    uVar19 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar19;
    uVar19 = func_0x00e8f1d0(0x5fe);
    cRam0141ca78 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar19;
  }
  Weapon::CreateTrajectory(__this_00,(void *)0x0);
  if (((__this_00->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar20 = UnityEngine.GameObject::get_animation(__this_00->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar20 == (UnityEngine_Animation *)0x0)) ||
     (__this_01 = UnityEngine.Animation::get_Item
                            (pUVar20,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_01 == (UnityEngine_AnimationState *)0x0)) {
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
                          } while ((__this_00->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(__this_00->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar31 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)&pvStack_5c,pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar31,auStack_5e + -10);
                        } while ((UnityEngine_Component *)__this_00->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0)
                        ;
                      } while (((__this_00->player == (Player *)0x0) ||
                               (pUVar10 = Player::GetTransform(__this_00->player,(void *)0x0),
                               pUVar10 == (UnityEngine_Transform *)0x0)) ||
                              (UVar42 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(auStack_84 + 0xc),
                                                   pUVar10), pUVar5 == (UnityEngine_Transform *)0x0)
                              );
                      UnityEngine.Transform::set_rotation(pUVar5,UVar42,in_stack_ffffff88);
                    } while ((UnityEngine_Component *)__this_00->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
                  } while (__this_00->player == (Player *)0x0);
                  Player::get_AngleV(__this_00->player,(void *)0x0);
                } while (((UnityEngine_Component *)__this_00->gunfire ==
                          (UnityEngine_Component *)0x0) ||
                        (pUVar10 = UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)__this_00->gunfire,
                                              (void *)0x0), pUVar10 == (UnityEngine_Transform *)0x0)
                        );
                UVar31 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_84,pUVar10);
                UVar31 = UnityEngine.Vector3::op_UnaryNegation
                                   (&UStack_98.m_UnityRuntimeReferenceData,UVar31,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar31.y;
                axis.y = UVar31.z;
                UnityEngine.Quaternion::AngleAxis(auStack_a0,UVar31.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0)
                      || (pUVar10 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)__this_00->gunfire,
                                               (void *)0x0), pUVar10 == (UnityEngine_Transform *)0x0
                         ));
              UVar43 = UnityEngine.Transform::get_rotation(&UStack_b0,pUVar10);
              UVar42.y = (float)extraout_s5;
              UVar42.x = (float)extraout_s4;
              UVar42.z = (float)extraout_s6;
              UVar42.w = extraout_s7;
              UVar42 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,UVar43,UVar42,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar42,UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar31 = UnityEngine.Transform::get_forward(&UStack_cc,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar31,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)__this_00->gunfire == (UnityEngine_Component *)0x0);
        __this_04 = __this_00[1].klass;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar31 = UnityEngine.Transform::get_position(&UStack_e4,pUVar5);
      UVar31 = UnityEngine.Vector3::op_Multiply(&pSStack_f0,UVar31,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(apvStack_fc,UVar31,b,(void *)0x0);
      UVar42 = UnityEngine.Quaternion::get_identity
                         (&UStack_118.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    } while (((__this_04 == (ObjectPool *)0x0) ||
             (UVar31.x = UVar42.w, UVar31.y = (float)extraout_s4_01, UVar31.z = extraout_s5_01,
             UVar43.y = (float)extraout_s7_00, UVar43.x = (float)extraout_s6_00,
             UVar43.w = (float)extraout_s9, UVar43.z = (float)extraout_s8,
             pUVar23 = ObjectPool::CreateObject
                                 (__this_04,UVar42._0_12_,UVar31,UVar43,apvStack_fc[0]),
             pUVar23 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_02 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar23,*(void **)PTR_DAT_0127d24c);
      if ((__this_02 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_02,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000c268a;
      UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x42b40000);
      if (__this_00->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UnityEngine.Transform::get_position(&UStack_118,__this_00->gunfire);
      __this_02[1].m_UnityRuntimeReferenceData.instanceID =
           UStack_118.m_UnityRuntimeReferenceData.instanceID;
      __this_02[1].klass = UStack_118.klass;
      __this_02[1].monitor = UStack_118.monitor;
      if (__this_00->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c268a;
      UVar31 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_128 + 4),__this_00->gunfire);
      UVar31 = UnityEngine.Vector3::op_Multiply(&uStack_130,UVar31,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&pSStack_13c,UVar31,b_00,(void *)0x0);
      __this_02[2].monitor = piStack_134;
      *(ulonglong *)&__this_02[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(pUStack_138,pSStack_13c);
    }
    if ((__this_00->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_03 = UnityEngine.GameObject::get_renderer(__this_00->gunfireObj,(void *)0x0),
       __this_03 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_03,true,(void *)0x0);
      return;
    }
    goto LAB_000c268a;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_01,2,(void *)0x0);
  if ((__this_00->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar20 = UnityEngine.GameObject::get_animation(__this_00->gun,(void *)0x0),
     pUVar20 == (UnityEngine_Animation *)0x0)) goto LAB_000c268a;
  UnityEngine.Animation::Play(pUVar20,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar41._0_4_ = *(undefined4 *)&__this_00[1].attacked;
  auVar41._4_12_ = extraout_var_10;
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar41._0_8_,2,0x20);
  if (1.0 <= (float)uVar30) goto LAB_000c268e;
  pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar18 = Weapon::get_Name(__this_00,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSStack_bc = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar18,
                          *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar21 == (AudioManager *)0x0) goto LAB_000c268a;
  UStack_98.monitor = &piStack_20;
  pvStack_5c = (void *)((ulonglong)unaff_d12 >> 0x20);
  pvStack_58 = (void *)unaff_d13;
  iStack_54 = (int)((ulonglong)unaff_d13 >> 0x20);
  UStack_98.m_UnityRuntimeReferenceData.cachedPtr = auStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  UStack_98.klass = &UNK_01257bcc;
  UStack_98.m_UnityRuntimeReferenceData.instanceID = (int)&UNK_00064027;
  UStack_cc.m_UnityRuntimeReferenceData.cachedPtr = pAVar21;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_b4);
  pvVar22 = extraout_r2;
  if (cVar2 == '\0') {
    UStack_b0.klass = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    UStack_b0.klass = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    unaff_r6 = (void *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    UStack_b0.klass = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    UStack_b0.klass = (void *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    UStack_b0.klass = (void *)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_00;
  }
  UStack_b0.klass = (void *)0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar21,pSStack_bc,pvVar22);
  UStack_b0.klass = (void *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     (UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_b0.klass = (void *)0xffffffff;
    func_0x00e97d5c(&UStack_cc.monitor,4);
    UStack_b0.klass = (void *)0xffffffff;
    iStack_b8 = (**(code **)UStack_cc.m_UnityRuntimeReferenceData.instanceID)(UStack_cc.monitor);
    if (iStack_b8 == 0) {
      UStack_b0.klass = (void *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      unaff_r6 = (void *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_d0);
      UStack_e4.m_UnityRuntimeReferenceData.instanceID = (int)PTR_DAT_0127c754;
      UStack_e4.monitor = PTR_DAT_0127ccbc;
      piStack_e8 = (int *)PTR_DAT_0127c380;
      puStack_ec = (undefined4 *)PTR_DAT_0127cf5c;
      UStack_e4.klass = pUVar4;
    }
    do {
      UStack_b0.klass = unaff_r6;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_b8);
      UStack_b0.klass = (void *)0xe;
      iVar6 = (**(code **)UStack_cc.klass)(uStack_d0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      UStack_b0.klass = (void *)0x1;
      func_0x00e97d9c(&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr,0,
                      *(undefined4 *)UStack_e4.m_UnityRuntimeReferenceData.instanceID,iStack_b8);
      UStack_b0.klass = (void *)0x2;
      uVar19 = (*(code *)*puStack_d4)(UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
      UStack_b0.klass = (void *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*(undefined4 *)UStack_e4.monitor);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        UStack_b0.klass = (void *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      UStack_b0.klass = (void *)0x5;
      pSStack_f0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = UStack_e4.klass;
      if (UStack_e4.klass == (UnityEngine_AudioClip *)0x0) {
        UStack_b0.klass = (void *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      UStack_b0.klass = (void *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
        UStack_b0.klass = (void *)0x8;
        pSStack_f4 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_f4;
      }
      UStack_b0.klass = (void *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_ec,pSVar18,(void *)0x0);
      pSVar9 = pSStack_f0;
      if (pSStack_f0 == (System_String *)0x0) {
        UStack_b0.klass = (void *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1;
        pSVar9 = extraout_r2_01;
      }
      UStack_b0.klass = (void *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar30 = CONCAT44(UStack_e4.m_UnityRuntimeReferenceData.instanceID,&uStack_d0);
      unaff_r6 = (void *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    UStack_b0.klass = (void *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      UStack_b0.klass = (void *)0xffffffff;
      func_0x00e97d9c(&UStack_cc.monitor,0,*(undefined4 *)puVar1);
      UStack_b0.klass = (void *)0xffffffff;
      (**(code **)UStack_cc.m_UnityRuntimeReferenceData.instanceID)(UStack_cc.monitor);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      UStack_b0.klass = (void *)0xffffffff;
      AudioManager::PlaySound
                (UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,pSStack_bc,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_b4);
    return;
  }
  UStack_b0.klass = (void *)0xffffffff;
  func_0x00e899f0();
  UStack_b0.klass = (void *)0xffffffff;
  func_0x00e0bfa0();
  UStack_b0.klass = (void *)0xffffffff;
  uVar30 = func_0x00047c54(unaff_r8);
  pSVar18 = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUVar15 = (UnityEngine_Component *)uVar30;
  UStack_118.m_UnityRuntimeReferenceData.instanceID = (int)&pUVar4[-7].m_PCMReaderCallback + 2;
  aiStack_108[0] = extraout_r3 << 4;
  pUVar23 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  aiStack_108[1] = 0x640f7;
  UStack_118.monitor = (void *)0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c428;
  pvVar22 = extraout_r2_02;
  UStack_118.m_UnityRuntimeReferenceData.cachedPtr = pUVar23;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    pUVar23 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,pSVar18,pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,pSVar9,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          pSVar18 = (System_String *)0x0;
          auVar32._0_12_ =
               UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,pUVar10);
          auVar32._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_12c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar32._0_12_,(void *)auStack_128._0_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar32._0_4_ = func_0x00e97f1c();
              auVar32._4_12_ = extraout_var;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar12 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar12 != (UnityEngine_Component *)0x0) &&
                (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar12 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar12,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar12,auVar32._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar12,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,fVar29,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  pSVar9 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_130 = 0x64315;
  __this_06 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pSStack_13c = pSVar18;
  pUStack_138 = pUVar23;
  piStack_134 = aiStack_108;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_1c4);
  pvVar22 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uVar19 = func_0x00e8e7f8(0x3c);
    __this_06 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_05;
  }
  pUVar13 = AudioManager::LoadMusic(pAVar21,pSVar9,pvVar22);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1dc,4);
    iVar6 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iVar6 == 0) {
      uVar44 = func_0x00e899f0();
    }
    else {
      uVar44 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1f8 = pUVar13;
    }
    do {
      func_0x00e97d9c((int)uVar44,1,*(undefined4 *)((ulonglong)uVar44 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iVar6);
      uVar19 = (*(code *)*puStack_1e8)(uStack_1ec);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_1f4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_1f8;
      if (pUStack_1f8 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar14 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_200,pSVar14,str2,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar14 = extraout_r1_00;
        pSVar18 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar18,pSVar14,(void *)0x0);
      uVar44 = CONCAT44(puStack_1f0,&uStack_1e4);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1d8)(uStack_1dc);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar30,pSVar9,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1c4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_218[0] = extraout_r3_00 << 4;
  pUVar12 = (UnityEngine_Component *)((int)pUVar13 * 0x80);
  aiStack_218[1] = 0x64617;
  uStack_224 = 0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c42c;
  pSVar18 = str2_00;
  UStack_23c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_22c = pUVar4;
  pUStack_220 = pUVar13;
  pUStack_21c = __this_06;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pSVar18 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,name,pSVar18);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,str2_00,(void *)0x0
                        );
    __this_06 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_06,pSVar18,(void *)0x0);
    if (__this_06 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar33._0_12_ = UnityEngine.Transform::get_position(&UStack_23c,pUVar10);
          auVar33._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar33._0_12_,UStack_23c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var_00;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(__this_06,pSVar11,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,auVar33._0_4_,pUVar12[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar12[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_06,fVar29,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2e0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_244 = 0x64841;
  ppiStack_2b4 = &piStack_248;
  puStack_2ac = auStack_320;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01257c1c;
  puStack_2b0 = &UNK_00064a6b;
  piStack_248 = aiStack_218;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_2d4);
  pvVar22 = extraout_r2_08;
  uVar30 = uStack_2e0;
  if (cVar2 == '\0') {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    __this_06 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_09;
    uVar30 = uStack_2e0;
  }
  uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar13 = AudioManager::LoadMusic(pAVar21,uStack_2e0._4_4_,pvVar22);
  uStack_2e0 = uVar30;
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2e0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2e8,4);
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2d8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iStack_2d8 == 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      __this_06 = (UnityEngine_GameObject *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_2f0);
      puStack_2fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_300 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_308 = (int *)PTR_DAT_0127c380;
      puStack_30c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_304 = pUVar13;
    }
    do {
      pUStack_2d0 = __this_06;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_2ec)(uStack_2f0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2f8,0,*puStack_2fc,iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x2;
      uVar19 = (*(code *)*puStack_2f4)(uStack_2f8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_300);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x5;
      pSStack_310 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_304;
      if (pUStack_304 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_308 + 0xad) & 1) != 0) && (*(int *)(*piStack_308 + 0x60) == 0)) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x8;
        pSStack_314 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_314;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_30c,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_310;
      if (pSStack_310 == (System_String *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_01;
        pSVar9 = extraout_r2_10;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar30 = CONCAT44(puStack_2fc,&uStack_2f0);
      __this_06 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar30 = uStack_2e0;
    if (iVar8 != 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2e8,0,*(undefined4 *)puVar1);
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2e4)(uStack_2e8);
      uVar30 = uStack_2e0;
    }
    uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
    uStack_2e0._0_4_ = (AudioManager *)uVar30;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2e0,uStack_2e0._4_4_,(void *)0xffffffff);
      uStack_2e0 = uVar30;
      uVar30 = uStack_2e0;
    }
    uStack_2e0 = uVar30;
    func_0x00e0bfa4(auStack_2d4);
    return;
  }
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar30 = func_0x00047c54(pUVar12);
  pUVar15 = (UnityEngine_Component *)uVar30;
  aiStack_328[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_32c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_328[1] = 0x64b3b;
  uStack_334 = 0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c430;
  pvVar22 = extraout_r2_11;
  UStack_348.m_UnityRuntimeReferenceData.cachedPtr = pUVar12;
  pUStack_338 = pUVar4;
  pUStack_330 = pUVar13;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,pSVar18,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_348,pUVar10);
          auVar34._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_34c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,UStack_348.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var_01;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar12 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar12 != (UnityEngine_Component *)0x0) &&
                (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar12 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar12,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar12,auVar34._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar12,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar12,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar23,fVar29,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pSStack_408 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_350 = 0x64d65;
  ppiStack_3c4 = &piStack_354;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  uVar24 = (uint)bRam0141c414;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  puStack_3c8 = &UNK_01257c44;
  puStack_3c0 = &UNK_00064f69;
  piStack_354 = aiStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_3e0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_3e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f0,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 10;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xb;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_3f8);
      puStack_404 = (undefined4 *)PTR_DAT_0127c754;
      puStack_40c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_410 = (int *)PTR_DAT_0127c380;
      puStack_414 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3e0 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xc;
      iVar6 = (*(code *)*puStack_3f4)(uStack_3f8);
      if (iVar6 == 0) break;
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_400,0,*puStack_404,iStack_3e8);
      uStack_3e0 = 2;
      uVar19 = (*(code *)*puStack_3fc)(uStack_400);
      uStack_3e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_40c);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_3e0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3e0 = 5;
      pSStack_418 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) && (*(int *)(*piStack_410 + 0x60) == 0)) {
        uStack_3e0 = 6;
        func_0x00e97f1c();
      }
      uStack_3e0 = 7;
      pSVar18 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_414,pSStack_408,(void *)0x0);
      pSVar9 = pSStack_418;
      if (pSStack_418 == (System_String *)0x0) {
        uStack_3e0 = 8;
        func_0x00e899f0();
        pSVar18 = extraout_r1_02;
        pSVar9 = extraout_r2_13;
      }
      uStack_3e0 = 9;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar30 = CONCAT44(puStack_404,&uStack_3f8);
      uVar24 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3e0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)puVar1);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
    }
    func_0x00e0bfa4(auStack_3e4);
    return;
  }
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3e0 = 0xffffffff;
  uStack_4d0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_428[0] = extraout_r3_02 << 4;
  apvStack_490[0] = (void *)(uVar24 << 6);
  aiStack_428[1] = 0x6503b;
  piStack_4a4 = aiStack_428;
  puStack_49c = (undefined1 *)auStack_510;
  iStack_484 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar25 = apvStack_490;
  uStack_488 = aiStack_428[2];
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_01257c68;
  puStack_4a0 = &UNK_00065291;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_4c4);
  pvVar22 = extraout_r2_14;
  uVar30 = uStack_4d0;
  if (cVar2 == '\0') {
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    ppvStack_4c0 = (void **)0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_15;
    uVar30 = uStack_4d0;
  }
  uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar13 = AudioManager::LoadMusic(pAVar21,uStack_4d0._4_4_,pvVar22);
  uStack_4d0 = uVar30;
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4d0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4c0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    ppvStack_4c0 = (void **)0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      ppvStack_4c0 = (void **)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      ppvVar25 = (void **)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4f8 = (int *)PTR_DAT_0127c380;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4f4 = pUVar13;
    }
    do {
      ppvStack_4c0 = ppvVar25;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_4c8);
      ppvStack_4c0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4dc)(uStack_4e0);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4c0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4e8,0,*puStack_4ec,iStack_4c8);
      ppvStack_4c0 = (void **)0x2;
      uVar19 = (*(code *)*puStack_4e4)(uStack_4e8);
      ppvStack_4c0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_4f0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4c0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x5;
      pSStack_500 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_4f4;
      if (pUStack_4f4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4c0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_4f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f8 + 0x60) == 0)) {
        ppvStack_4c0 = (void **)0x8;
        pSStack_504 = pSVar18;
        func_0x00e97f1c();
        pSVar18 = pSStack_504;
      }
      ppvStack_4c0 = (void **)0x9;
      pSVar18 = System.String::Concat((void *)0x0,(System_String *)*puStack_4fc,pSVar18,(void *)0x0)
      ;
      pSVar9 = pSStack_500;
      if (pSStack_500 == (System_String *)0x0) {
        ppvStack_4c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar18 = extraout_r1_03;
        pSVar9 = extraout_r2_16;
      }
      ppvStack_4c0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar18,(void *)0x0);
      uVar30 = CONCAT44(puStack_4ec,&uStack_4e0);
      ppvVar25 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4c0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
      auVar35._4_12_ = extraout_var_02;
      auVar35._0_4_ = extraout_s0;
      UVar31 = auVar35._0_12_;
      uVar30 = uStack_4d0;
      if (iVar8 != 0) {
        ppvStack_4c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
        ppvStack_4c0 = (void **)0xffffffff;
        auVar36._0_4_ = (*(code *)*puStack_4d4)(uStack_4d8);
        auVar36._4_12_ = extraout_var_03;
        UVar31 = auVar36._0_12_;
        uVar30 = uStack_4d0;
      }
      uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_4d0._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4c0 = (void **)0xffffffff;
        auStack_510[0] = uStack_488;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4d0,uStack_4d0._4_4_,UVar31,apvStack_490[0]);
        uStack_4d0 = uVar30;
        uVar30 = uStack_4d0;
      }
      uStack_4d0 = uVar30;
      func_0x00e0bfa4(auStack_4c4);
      if (iVar27 == iStack_484) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4c0 = (void **)0xffffffff;
  uVar30 = func_0x00047c54(&cRam0141c418);
  pUStack_534 = (UnityEngine_Component *)uVar30;
  iStack_518 = extraout_r3_03 << 4;
  iStack_51c = extraout_r3_03 << 7;
  uStack_514 = 0x65399;
  uStack_524 = 0xffffffff;
  pcStack_530 = &cRam0141c418;
  pAVar21 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_03;
  pUStack_52c = pUVar4;
  pUStack_520 = pUVar13;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar21,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar37._4_12_ = extraout_var_04;
    auVar37._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar18,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_534,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(pUVar5,auVar37._0_12_,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar37._0_4_ = func_0x00e97f1c();
            auVar37._4_12_ = extraout_var_05;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar4,(void *)0x0)
            ;
            pUVar12 = pUStack_534;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,pUStack_534[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar12[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar28 = auStack_510;
            uVar19 = extraout_r0;
            uStack_654 = uStack_524;
            pUVar4 = pUStack_520;
            iStack_64c = iStack_51c;
            iVar6 = iStack_518;
            uVar16 = uStack_514;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5f4 = func_0x00e899f0();
  uVar19 = uStack_538;
  cVar2 = cRam0141c41c;
  uStack_53c = 0x655c9;
  ppiStack_5c4 = &piStack_540;
  puStack_5bc = auStack_5e4 + -0x5c;
  iStack_5a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5a8 = uStack_538;
  pUStack_5ec = pUStack_534;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  puStack_5c8 = &UNK_01257c90;
  puStack_5c0 = &UNK_00065821;
  pSStack_5b0 = extraout_r2_18;
  pvStack_5ac = extraout_r3_04;
  piStack_540 = &iStack_518;
  pAVar21 = (AudioManager *)func_0x00e0bfbc(auStack_5e4);
  pvVar22 = extraout_r2_19;
  uVar30 = uStack_5f4;
  if (cVar2 == '\0') {
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_5e0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_5e0 = 0xffffffff;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_20;
    uVar30 = uStack_5f4;
  }
  uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_5e0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar21,uStack_5f4._4_4_,pvVar22);
  uStack_5f4 = uVar30;
  uStack_5e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5f4,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5fc,4);
    uStack_5e0 = 0xffffffff;
    iStack_5e8 = (*(code *)*puStack_5f8)(uStack_5fc);
    if (iStack_5e8 == 0) {
      uStack_5e0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar19 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_604);
      puStack_610 = (undefined4 *)PTR_DAT_0127c754;
      puStack_614 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_61c = (int *)PTR_DAT_0127c380;
      puStack_620 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_618 = pUVar4;
    }
    do {
      uStack_5e0 = uVar19;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_5e8);
      uStack_5e0 = 0xe;
      iVar6 = (*(code *)*puStack_600)(uStack_604);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_5e0 = 1;
      func_0x00e97d9c(&uStack_60c,0,*puStack_610,iStack_5e8);
      uStack_5e0 = 2;
      uVar19 = (*(code *)*puStack_608)(uStack_60c);
      uStack_5e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_614);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_5e0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5e0 = 5;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_618;
      if (pUStack_618 == (UnityEngine_AudioClip *)0x0) {
        uStack_5e0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5e0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_61c + 0xad) & 1) != 0) && (*(int *)(*piStack_61c + 0x60) == 0)) {
        uStack_5e0 = 8;
        func_0x00e97f1c();
      }
      uStack_5e0 = 9;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_620,pSVar9,
                          (System_String *)pUStack_5ec,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStack_5e0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1_04;
        pSVar18 = extraout_r2_21;
      }
      uStack_5e0 = 0xb;
      bVar3 = System.String::Equals(pSVar18,pSVar9,(void *)0x0);
      uVar30 = CONCAT44(puStack_610,&uStack_604);
      uVar19 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5e0 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
      auVar38._4_12_ = extraout_var_06;
      auVar38._0_4_ = extraout_s0_01;
      UVar31 = auVar38._0_12_;
      uVar30 = uStack_5f4;
      if (iVar8 != 0) {
        uStack_5e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5fc,0,*(undefined4 *)puVar1);
        uStack_5e0 = 0xffffffff;
        auVar39._0_4_ = (*(code *)*puStack_5f8)(uStack_5fc);
        auVar39._4_12_ = extraout_var_07;
        UVar31 = auVar39._0_12_;
        uVar30 = uStack_5f4;
      }
      uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_5f4._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_5e0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5f4,uStack_5f4._4_4_,UVar31,pSStack_5b0,pvStack_5ac);
        uStack_5f4 = uVar30;
        uVar30 = uStack_5f4;
      }
      uStack_5f4 = uVar30;
      func_0x00e0bfa4(auStack_5e4);
      if (iVar27 == iStack_5a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
  }
  uStack_5e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5e0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_648 = extraout_r3_05 << 4;
  uStack_644 = 0x6592d;
  iStack_64c = 0x7a;
  uStack_654 = 0xffffffff;
  pAVar21 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_04;
  if (pAVar21 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar21 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar21;
    pvVar22 = extraout_r2_22;
  }
  pUVar13 = AudioManager::LoadSound(pAVar21,name_00,pvVar22);
  iVar6 = extraout_r3_05;
  if (pUVar13 != (UnityEngine_AudioClip *)0x0) {
    pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar18 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar18,pSStack_63c,
                         (void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar40._4_12_ = extraout_var_08;
    auVar40._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar18,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar5,auVar40._0_12_,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            auVar40._0_4_ = func_0x00e97f1c();
            auVar40._4_12_ = extraout_var_09;
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar15,pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar40._0_4_,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar40._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar13,(void *)0x0);
            puVar28 = (undefined4 *)(auStack_5e4 + -0x5c);
            uVar19 = extraout_r0_00;
            iVar6 = iStack_648;
            uVar16 = uStack_644;
code_r0x0051c0d4:
            puVar28[-1] = uVar16;
            puVar28[-2] = iVar6;
            puVar28[-3] = iStack_64c;
            puVar28[-4] = pUVar4;
            puVar28[-5] = uStack_654;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar23,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar23,uVar19);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_66c = 0x65b5b;
  ppiVar26 = &piStackY_670;
  puStackY_6dc = auStackY_740;
  uVar24 = (uint)bRam0141c434;
  puStackY_6ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_6e8 = &UNK_01257cb8;
  puStackY_6e0 = &UNK_00065da1;
  ppiStackY_6e4 = ppiVar26;
  piStackY_670 = &iStack_648;
  func_0x00e0bfbc(auStackY_704);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_700 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    bRam0141c434 = 1;
  }
  uStackY_700 = 0xffffffff;
  pSStackY_70c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_700 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_70c,(void *)0x0);
  uStackY_700 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_700 = 0xffffffff;
    func_0x00e899f0();
    uStackY_700 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,4);
    uStackY_700 = 0xffffffff;
    iStackY_708 = (*(code *)*puStackY_710)(uStackY_714);
    if (iStackY_708 == 0) {
      uStackY_700 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_71c);
      puStackY_730 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_734 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_738 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_700 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_708);
      uStackY_700 = 0xe;
      iVar6 = (*(code *)*puStackY_718)(uStackY_71c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_700 = 1;
      func_0x00e97d9c(&uStackY_72c,0,*puStackY_730,iStackY_708);
      uStackY_700 = 2;
      uVar19 = (*(code *)*puStackY_728)(uStackY_72c);
      uStackY_700 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_734);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_700 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_700 = 5;
      pUStackY_73c = (UnityEngine_GameObject *)pUVar7;
      pSVar18 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar18 == (System_String *)0x0) {
        uStackY_700 = 6;
        pSVar18 = (System_String *)func_0x00e899f0();
      }
      uStackY_700 = 7;
      bVar3 = System.String::StartsWith(pSVar18,(System_String *)*puStackY_738,(void *)0x0);
      uVar30 = CONCAT44(puStackY_730,&uStackY_71c);
      uVar24 = 0xd;
      if (bVar3) {
        uStackY_700 = 8;
        pUStackY_73c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_73c,(void *)0x0);
        if (pSStackY_70c == (System_Collections_ArrayList *)0x0) {
          uStackY_700 = 9;
          func_0x00e899f0();
        }
        uStackY_700 = 10;
        func_0x00e97d5c(&uStackY_724,0x1e,pSStackY_70c);
        uStackY_700 = 0xb;
        (*(code *)*puStackY_720)(uStackY_724,pUStackY_73c);
        uVar24 = 0xd;
        uVar30 = CONCAT44(puStackY_730,&uStackY_71c);
      }
    }
    uStackY_700 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_708,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_700 = 0xffffffff;
      func_0x00e97d9c(&uStackY_714,0,*(undefined4 *)puVar1);
      uStackY_700 = 0xffffffff;
      (*(code *)*puStackY_710)(uStackY_714);
    }
    if (pSStackY_70c != (System_Collections_ArrayList *)0x0) {
      uStackY_700 = 0xffffffff;
      func_0x00e97d5c(&uStackY_714,0x17,pSStackY_70c);
      uStackY_700 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_710)(uStackY_714);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_704);
        return;
      }
      uStackY_700 = 0xffffffff;
      func_0x00e97d5c(&uStackY_714,0x15,pSStackY_70c);
      uStackY_700 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_710)(uStackY_714,0);
      iVar6 = *(int *)puVar1;
      uStackY_700 = 0xffffffff;
      uStackY_744 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_700 = 0xffffffff;
  func_0x00e899f0();
  uStackY_700 = 0xffffffff;
  uStackY_744 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar26 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_7b4 = &ppiStackY_748;
  puStackY_7ac = auStackY_7e0;
  puStackY_7bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7b8 = &UNK_01257ce0;
  puStackY_7b0 = &UNK_00065fa9;
  ppiStackY_748 = ppiVar26;
  func_0x00e0bfbc(auStackY_7d4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7dc,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7d0 = 1;
    func_0x00e89b0c(iStackY_7dc);
    uStackY_7d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7dc + -0xc),auStackY_7d8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7d4);
  return;
}
