// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedMachineGun__CreateTrajectory (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa4138

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::CreateTrajectory(AdvancedMachineGun *__this,void *method)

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
  undefined4 uVar18;
  UnityEngine_Animation *pUVar19;
  UnityEngine_AnimationState *__this_00;
  undefined4 extraout_r0_01;
  AudioManager *pAVar20;
  System_String *pSVar21;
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
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  UnityEngine_GameObject *pUVar23;
  UnityEngine_GameObject *__this_04;
  uint uVar24;
  void **ppvVar25;
  int unaff_r6;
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
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar44;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_7c0 [4];
  int iStackY_7bc;
  undefined1 auStackY_7b8 [4];
  undefined1 auStackY_7b4 [4];
  undefined4 uStackY_7b0;
  undefined *puStackY_79c;
  undefined *puStackY_798;
  int ***pppiStackY_794;
  undefined *puStackY_790;
  undefined1 *puStackY_78c;
  int **ppiStackY_728;
  undefined4 uStackY_724;
  undefined1 auStackY_720 [4];
  UnityEngine_GameObject *pUStackY_71c;
  undefined4 *puStackY_718;
  undefined4 *puStackY_714;
  undefined4 *puStackY_710;
  undefined4 uStackY_70c;
  undefined4 *puStackY_708;
  undefined4 uStackY_704;
  undefined4 *puStackY_700;
  undefined4 uStackY_6fc;
  undefined4 *puStackY_6f8;
  undefined4 uStackY_6f4;
  undefined4 *puStackY_6f0;
  System_Collections_ArrayList *pSStackY_6ec;
  int iStackY_6e8;
  undefined1 auStackY_6e4 [4];
  uint uStackY_6e0;
  undefined *puStackY_6cc;
  undefined *puStackY_6c8;
  int **ppiStackY_6c4;
  undefined *puStackY_6c0;
  undefined1 *puStackY_6bc;
  int *piStackY_650;
  undefined4 uStackY_64c;
  undefined4 uStack_634;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  System_String *pSStack_61c;
  undefined4 *puStack_600;
  int *piStack_5fc;
  UnityEngine_AudioClip *pUStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  UnityEngine_Component *pUStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  undefined *puStack_5a8;
  int **ppiStack_5a4;
  undefined *puStack_5a0;
  undefined1 *puStack_59c;
  System_String *pSStack_590;
  void *pvStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  UnityEngine_Component *pUStack_514;
  char *pcStack_510;
  UnityEngine_AudioClip *pUStack_50c;
  undefined4 uStack_504;
  UnityEngine_AudioClip *pUStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  System_String *pSStack_4e4;
  System_String *pSStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  UnityEngine_AudioClip *pUStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  int iStack_4a8;
  undefined1 auStack_4a4 [4];
  void **ppvStack_4a0;
  undefined *puStack_48c;
  undefined *puStack_488;
  int *piStack_484;
  undefined *puStack_480;
  undefined1 *puStack_47c;
  void *apvStack_470 [2];
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  System_String *pSStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  System_String *pSStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  uint uStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  int **ppiStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  UnityEngine_Transform UStack_328;
  UnityEngine_AudioClip *pUStack_318;
  undefined4 uStack_314;
  UnityEngine_AudioClip *pUStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  System_String *pSStack_2f4;
  System_String *pSStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  UnityEngine_AudioClip *pUStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  UnityEngine_GameObject *pUStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  UnityEngine_Transform UStack_21c;
  UnityEngine_AudioClip *pUStack_20c;
  undefined4 uStack_204;
  UnityEngine_AudioClip *pUStack_200;
  UnityEngine_GameObject *pUStack_1fc;
  int aiStack_1f8 [2];
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  UnityEngine_AudioClip *pUStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 auStack_1a4 [52];
  undefined4 uStack_124;
  UnityEngine_Transform *pUStack_120;
  System_String *pSStack_11c;
  UnityEngine_GameObject *pUStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  undefined1 *puStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  int iStack_e8;
  void *pvStack_e4;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [4];
  System_String *pSStack_d4;
  System_String *pSStack_d0;
  UnityEngine_Transform UStack_cc;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_b4;
  undefined4 *puStack_a4;
  AudioManager *pAStack_a0;
  System_String *pSStack_9c;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [12];
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  UnityEngine_Transform UStack_70;
  void *in_stack_ffffffa0;
  undefined1 auStack_46 [2];
  void *pvStack_44;
  void *pvStack_40;
  int iStack_3c;
  
  if (cRam0141c8b0 == '\0') {
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar18;
    uVar18 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar18;
    uVar18 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar18;
    uVar18 = func_0x00e8f1d0(0x5fe);
    cRam0141c8b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d44c = uVar18;
  }
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  if (((__this->gun == (UnityEngine_GameObject *)0x0) ||
      (pUVar19 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
      puVar1 = PTR_DAT_0127d040, pUVar19 == (UnityEngine_Animation *)0x0)) ||
     (__this_00 = UnityEngine.Animation::get_Item
                            (pUVar19,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_00 == (UnityEngine_AnimationState *)0x0)) {
LAB_000a82c2:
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
LAB_000a82c6:
                          } while ((__this->player == (Player *)0x0) ||
                                  (pUVar5 = Player::GetTransform(__this->player,(void *)0x0),
                                  pUVar5 == (UnityEngine_Transform *)0x0));
                          UVar31 = UnityEngine.Transform::get_forward
                                             ((UnityEngine_Transform *)&pvStack_44,pUVar5);
                          UnityEngine.Vector3::get_normalized(UVar31,auStack_46 + -10);
                        } while ((UnityEngine_Component *)__this->gunfire ==
                                 (UnityEngine_Component *)0x0);
                        pUVar5 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                      } while (((__this->player == (Player *)0x0) ||
                               (pUVar10 = Player::GetTransform(__this->player,(void *)0x0),
                               pUVar10 == (UnityEngine_Transform *)0x0)) ||
                              (UVar42 = UnityEngine.Transform::get_rotation
                                                  ((UnityEngine_Transform *)(auStack_46 + -0x1a),
                                                   pUVar10), pUVar5 == (UnityEngine_Transform *)0x0)
                              );
                      UnityEngine.Transform::set_rotation(pUVar5,UVar42,in_stack_ffffffa0);
                    } while ((UnityEngine_Component *)__this->gunfire ==
                             (UnityEngine_Component *)0x0);
                    pUVar5 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                  } while (__this->player == (Player *)0x0);
                  Player::get_AngleV(__this->player,(void *)0x0);
                } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0)
                        || (pUVar10 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                           pUVar10 == (UnityEngine_Transform *)0x0));
                UVar31 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)&UStack_70.monitor,pUVar10);
                UVar31 = UnityEngine.Vector3::op_UnaryNegation(&puStack_78,UVar31,(void *)0x0);
                axis.z = extraout_s3_02;
                axis.x = UVar31.y;
                axis.y = UVar31.z;
                UnityEngine.Quaternion::AngleAxis(auStack_88,UVar31.x,axis,(void *)0x0);
              } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
                      (pUVar10 = UnityEngine.Component::get_transform
                                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                      pUVar10 == (UnityEngine_Transform *)0x0));
              UVar43 = UnityEngine.Transform::get_rotation(&UStack_98,pUVar10);
              UVar42.y = (float)extraout_s5;
              UVar42.x = (float)extraout_s4;
              UVar42.z = (float)extraout_s6;
              UVar42.w = extraout_s7;
              UVar42 = UnityEngine.Quaternion::op_Multiply
                                 (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,UVar43,UVar42,
                                  (void *)0x0);
            } while (pUVar5 == (UnityEngine_Transform *)0x0);
            UnityEngine.Transform::set_rotation
                      (pUVar5,UVar42,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
          } while (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
                  (pUVar5 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
                  pUVar5 == (UnityEngine_Transform *)0x0));
          UVar31 = UnityEngine.Transform::get_forward(&UStack_b4,pUVar5);
          UnityEngine.Vector3::get_normalized
                    (UVar31,&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
        } while ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0);
        __this_03 = __this->firelineObjectPool;
        pUVar5 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      } while (pUVar5 == (UnityEngine_Transform *)0x0);
      UVar31 = UnityEngine.Transform::get_position(&UStack_cc,pUVar5);
      UVar31 = UnityEngine.Vector3::op_Multiply(auStack_d8,UVar31,d,(void *)0x0);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(&pvStack_e4,UVar31,b,(void *)0x0);
      UVar42 = UnityEngine.Quaternion::get_identity
                         (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    } while (((__this_03 == (ObjectPool *)0x0) ||
             (UVar31.x = UVar42.w, UVar31.y = (float)extraout_s4_01, UVar31.z = extraout_s5_01,
             UVar43.y = (float)extraout_s7_00, UVar43.x = (float)extraout_s6_00,
             UVar43.w = (float)extraout_s9, UVar43.z = (float)extraout_s8,
             pUVar23 = ObjectPool::CreateObject(__this_03,UVar42._0_12_,UVar31,UVar43,pvStack_e4),
             pUVar23 == (UnityEngine_GameObject *)0x0)) ||
            (pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0));
    UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x43340000);
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      __this_01 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar23,*(void **)PTR_DAT_0127d24c);
      if ((__this_01 == (UnityEngine_SpriteRenderer *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)__this_01,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000a82c2;
      UnityEngine.Transform::Rotate(pUVar5,UVar42.x,UVar42.y,UVar42.z,(void *)0x42b40000);
      if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a82c2;
      UnityEngine.Transform::get_position(&UStack_100,__this->gunfire);
      __this_01[1].m_UnityRuntimeReferenceData.instanceID =
           UStack_100.m_UnityRuntimeReferenceData.instanceID;
      __this_01[1].klass = UStack_100.klass;
      __this_01[1].monitor = UStack_100.monitor;
      if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000a82c2;
      UVar31 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_10c,__this->gunfire);
      UVar31 = UnityEngine.Vector3::op_Multiply(&pUStack_118,UVar31,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&uStack_124,UVar31,b_00,(void *)0x0);
      __this_01[2].monitor = pSStack_11c;
      *(ulonglong *)&__this_01[1].m_UnityRuntimeReferenceData.cachedPtr =
           CONCAT44(pUStack_120,uStack_124);
    }
    if ((__this->gunfireObj != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_02 != (UnityEngine_Renderer *)0x0)) {
      UnityEngine.Renderer::set_enabled(__this_02,true,(void *)0x0);
      return;
    }
    goto LAB_000a82c2;
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,2,(void *)0x0);
  if ((__this->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar19 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
     pUVar19 == (UnityEngine_Animation *)0x0)) goto LAB_000a82c2;
  UnityEngine.Animation::Play(pUVar19,*(System_String **)puVar1,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar41._0_4_ = __this->startFireTime;
  auVar41._4_12_ = extraout_var_10;
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar41._0_8_,2,0x20);
  if (1.0 <= (float)uVar30) goto LAB_000a82c6;
  pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar21 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSStack_9c = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar21,
                          *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  cVar2 = cRam0141c408;
  if (pAVar20 == (AudioManager *)0x0) goto LAB_000a82c2;
  puStack_74 = auStack_46 + 0x3e;
  pvStack_44 = (void *)((ulonglong)unaff_d11 >> 0x20);
  pvStack_40 = (void *)unaff_d12;
  iStack_3c = (int)((ulonglong)unaff_d12 >> 0x20);
  UStack_70.monitor = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bcc;
  UStack_70.klass = &UNK_00064027;
  pAStack_a0 = pAVar20;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(&UStack_98.monitor);
  pvVar22 = extraout_r2;
  if (cVar2 == '\0') {
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_00;
  }
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar4 = AudioManager::LoadMusic(pAVar20,pSStack_9c,pvVar22);
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_a0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    func_0x00e97d5c(&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,4);
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    UStack_98.klass =
         (void *)(*(code *)*puStack_a4)(UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
    if (UStack_98.klass == (void *)0x0) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&UStack_b4.monitor);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      UStack_cc.m_UnityRuntimeReferenceData.cachedPtr = PTR_DAT_0127ccbc;
      UStack_cc.monitor = PTR_DAT_0127c380;
      UStack_cc.klass = PTR_DAT_0127cf5c;
      UStack_cc.m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
    }
    do {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = unaff_r6;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),UStack_98.klass);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xe;
      iVar6 = (**(code **)UStack_b4.m_UnityRuntimeReferenceData.instanceID)(UStack_b4.monitor);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,UStack_98.klass);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 2;
      uVar18 = (**(code **)UStack_b4.klass)(uStack_b8);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 3;
      pUVar7 = (UnityEngine_Object *)
               func_0x00055ca4(uVar18,*(undefined4 *)UStack_cc.m_UnityRuntimeReferenceData.cachedPtr
                              );
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 5;
      pSStack_d0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = (UnityEngine_AudioClip *)UStack_cc.m_UnityRuntimeReferenceData.instanceID;
      if ((UnityEngine_AudioClip *)UStack_cc.m_UnityRuntimeReferenceData.instanceID ==
          (UnityEngine_AudioClip *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*(int *)UStack_cc.monitor + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)UStack_cc.monitor + 0x60) == 0)) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 8;
        pSStack_d4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_d4;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 9;
      pSVar21 = System.String::Concat
                          ((void *)0x0,*(System_String **)UStack_cc.klass,pSVar21,(void *)0x0);
      pSVar9 = pSStack_d0;
      if (pSStack_d0 == (System_String *)0x0) {
        UStack_98.m_UnityRuntimeReferenceData.instanceID = 10;
        func_0x00e899f0();
        pSVar21 = extraout_r1;
        pSVar9 = extraout_r2_01;
      }
      UStack_98.m_UnityRuntimeReferenceData.instanceID = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_bc,&UStack_b4.monitor);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
    iVar8 = func_0x00e91ac4(UStack_98.klass,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      func_0x00e97d9c(&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,0,*(undefined4 *)puVar1);
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      (*(code *)*puStack_a4)(UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
    }
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
      AudioManager::PlaySound(pAStack_a0,pSStack_9c,(void *)0xffffffff);
    }
    func_0x00e0bfa4(&UStack_98.monitor);
    return;
  }
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e899f0();
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  func_0x00e0bfa0();
  UStack_98.m_UnityRuntimeReferenceData.instanceID = -1;
  uVar30 = func_0x00047c54(unaff_r8);
  pSVar21 = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUVar15 = (UnityEngine_Component *)uVar30;
  puStack_f0 = (undefined1 *)((int)&pUVar4[-7].m_PCMReaderCallback + 2);
  iStack_e8 = extraout_r3 << 4;
  pUVar23 = (UnityEngine_GameObject *)(extraout_r3 << 7);
  pvStack_e4 = (void *)0x640f7;
  UStack_100.m_UnityRuntimeReferenceData.cachedPtr = (void *)0xffffffff;
  pUVar5 = (UnityEngine_Transform *)&bRam0141c428;
  pAVar20 = (AudioManager *)(uint)bRam0141c428;
  pvVar22 = extraout_r2_02;
  pUStack_ec = pUVar23;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    pUVar23 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_03;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,pSVar21,pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar5 = (UnityEngine_Transform *)
             System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,(System_String *)pUVar5,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      value = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      pUVar5 = (UnityEngine_Transform *)0x0;
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          pSVar21 = (System_String *)0x0;
          auVar32._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_10c + 4),pUVar10);
          auVar32._12_4_ = extraout_s3;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            auStack_10c._0_4_ = (void *)0x0;
            UnityEngine.Transform::set_position(pUVar5,auVar32._0_12_,(void *)auStack_10c._4_4_);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar32._0_4_ = func_0x00e97f1c();
              auVar32._4_12_ = extraout_var;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar5 = (UnityEngine_Transform *)
                     UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar5 != (UnityEngine_Transform *)0x0) &&
                (((UnityEngine_Component *)pUVar5)->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar5 != (UnityEngine_Transform *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar5,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar5,auVar32._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar5,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar5,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar5,*(bool *)&pUVar15[1].klass,(void *)0x0);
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
  uStack_110 = 0x64315;
  __this_04 = (UnityEngine_GameObject *)&UNK_01257bf4;
  pUStack_120 = pUVar5;
  pSStack_11c = pSVar21;
  pUStack_118 = pUVar23;
  piStack_114 = &iStack_e8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar22 = extraout_r2_04;
  if (cVar2 == '\0') {
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uVar18 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_05;
  }
  pUVar12 = AudioManager::LoadMusic(pAVar20,pSVar9,pvVar22);
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    func_0x00e97d5c(&uStack_1bc,4);
    iVar6 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iVar6 == 0) {
      uVar44 = func_0x00e899f0();
    }
    else {
      uVar44 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d8 = pUVar12;
    }
    do {
      func_0x00e97d9c((int)uVar44,1,*(undefined4 *)((ulonglong)uVar44 >> 0x20),iVar6);
      iVar8 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iVar6);
      uVar18 = (*(code *)*puStack_1c8)(uStack_1cc);
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_1d4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_1d8;
      if (pUStack_1d8 == (UnityEngine_AudioClip *)0x0) {
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_1e0,pSVar13,str2,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        func_0x00e899f0();
        pSVar13 = extraout_r1_00;
        pSVar21 = extraout_r2_06;
      }
      bVar3 = System.String::Equals(pSVar21,pSVar13,(void *)0x0);
      uVar44 = CONCAT44(puStack_1d0,&uStack_1c4);
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    iVar6 = func_0x00e91ac4(iVar6,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar1);
      (*(code *)*puStack_1b8)(uStack_1bc);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      AudioManager::PlaySound((AudioManager *)uVar30,pSVar9,str2,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  func_0x00e899f0();
  func_0x00e0bfa0();
  func_0x00047c54(pUVar15);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar12 * 0x80);
  aiStack_1f8[1] = 0x64617;
  uStack_204 = 0xffffffff;
  pAVar20 = (AudioManager *)(uint)bRam0141c42c;
  pSVar21 = str2_00;
  UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_20c = pUVar4;
  pUStack_200 = pUVar12;
  pUStack_1fc = __this_04;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pSVar21 = extraout_r2_07;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,name,pSVar21);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,str2_00,(void *)0x0
                        );
    __this_04 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(__this_04,pSVar21,(void *)0x0);
    if (__this_04 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar33._0_12_ = UnityEngine.Transform::get_position(&UStack_21c,pUVar10);
          auVar33._12_4_ = extraout_s3_00;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar5,auVar33._0_12_,UStack_21c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var_00;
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
                        ((UnityEngine_AudioSource *)pUVar15,auVar33._0_4_,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this_04,fVar29,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c1c;
  puStack_290 = &UNK_00064a6b;
  piStack_228 = aiStack_1f8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_2b4);
  pvVar22 = extraout_r2_08;
  uVar30 = uStack_2c0;
  if (cVar2 == '\0') {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    __this_04 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_09;
    uVar30 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar20,uStack_2c0._4_4_,pvVar22);
  uStack_2c0 = uVar30;
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2c0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      __this_04 = (UnityEngine_GameObject *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2e4 = pUVar12;
    }
    do {
      pUStack_2b0 = __this_04;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0xe;
      iVar6 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x2;
      uVar18 = (*(code *)*puStack_2d4)(uStack_2d8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_2e0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x5;
      pSStack_2f0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_2e4;
      if (pUStack_2e4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x8;
        pSStack_2f4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_2f4;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x9;
      pSVar21 = System.String::Concat((void *)0x0,(System_String *)*puStack_2ec,pSVar21,(void *)0x0)
      ;
      pSVar9 = pSStack_2f0;
      if (pSStack_2f0 == (System_String *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar21 = extraout_r1_01;
        pSVar9 = extraout_r2_10;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_2dc,&uStack_2d0);
      __this_04 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar30 = uStack_2c0;
    if (iVar8 != 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar1);
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar30 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
    uStack_2c0._0_4_ = (AudioManager *)uVar30;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2c0,uStack_2c0._4_4_,(void *)0xffffffff);
      uStack_2c0 = uVar30;
      uVar30 = uStack_2c0;
    }
    uStack_2c0 = uVar30;
    func_0x00e0bfa4(auStack_2b4);
    return;
  }
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  uVar30 = func_0x00047c54(pUVar14);
  pUVar15 = (UnityEngine_Component *)uVar30;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  pAVar20 = (AudioManager *)(uint)bRam0141c430;
  pvVar22 = extraout_r2_11;
  UStack_328.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_318 = pUVar4;
  pUStack_310 = pUVar12;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_12;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_328,pUVar10);
          auVar34._12_4_ = extraout_s3_01;
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(pUVar5,auVar34._0_12_,UStack_328.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              auVar34._0_4_ = func_0x00e97f1c();
              auVar34._4_12_ = extraout_var_01;
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar23,pSVar11,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar4,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,auVar34._0_4_,pUVar15[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar15[1].klass,(void *)0x0);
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
  pSStack_3e8 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  uVar24 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c44;
  puStack_3a0 = &UNK_00064f69;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    pUVar15 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_3c0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uStack_3c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar30,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xb;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar6 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar6 == 0) break;
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar18 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_3ec);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_3c0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3c0 = 5;
      pSStack_3f8 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      pSVar21 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_3f4,pSStack_3e8,(void *)0x0);
      pSVar9 = pSStack_3f8;
      if (pSStack_3f8 == (System_String *)0x0) {
        uStack_3c0 = 8;
        func_0x00e899f0();
        pSVar21 = extraout_r1_02;
        pSVar9 = extraout_r2_13;
      }
      uStack_3c0 = 9;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar24 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar1);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    func_0x00e0bfa4(auStack_3c4);
    return;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(pUVar15);
  cVar2 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  apvStack_470[0] = (void *)(uVar24 << 6);
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar25 = apvStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  puStack_488 = &UNK_01257c68;
  puStack_480 = &UNK_00065291;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_4a4);
  pvVar22 = extraout_r2_14;
  uVar30 = uStack_4b0;
  if (cVar2 == '\0') {
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    ppvStack_4a0 = (void **)0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_15;
    uVar30 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar12 = AudioManager::LoadMusic(pAVar20,uStack_4b0._4_4_,pvVar22);
  uStack_4b0 = uVar30;
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4b0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    ppvStack_4a0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    ppvStack_4a0 = (void **)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      ppvStack_4a0 = (void **)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      ppvVar25 = (void **)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4d4 = pUVar12;
    }
    do {
      ppvStack_4a0 = ppvVar25;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_4a8);
      ppvStack_4a0 = (void **)0xe;
      iVar6 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar6 == 0) goto LAB_0006535a;
      ppvStack_4a0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      ppvStack_4a0 = (void **)0x2;
      uVar18 = (*(code *)*puStack_4c4)(uStack_4c8);
      ppvStack_4a0 = (void **)0x3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_4d0);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        ppvStack_4a0 = (void **)0x4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x5;
      pSStack_4e0 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_4d4;
      if (pUStack_4d4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4a0 = (void **)0x6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x7;
      pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        ppvStack_4a0 = (void **)0x8;
        pSStack_4e4 = pSVar21;
        func_0x00e97f1c();
        pSVar21 = pSStack_4e4;
      }
      ppvStack_4a0 = (void **)0x9;
      pSVar21 = System.String::Concat((void *)0x0,(System_String *)*puStack_4dc,pSVar21,(void *)0x0)
      ;
      pSVar9 = pSStack_4e0;
      if (pSStack_4e0 == (System_String *)0x0) {
        ppvStack_4a0 = (void **)0xa;
        func_0x00e899f0();
        pSVar21 = extraout_r1_03;
        pSVar9 = extraout_r2_16;
      }
      ppvStack_4a0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar21,(void *)0x0);
      uVar30 = CONCAT44(puStack_4cc,&uStack_4c0);
      ppvVar25 = (void **)0xd;
    } while (!bVar3);
    iVar6 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4a0 = (void **)0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      auVar35._4_12_ = extraout_var_02;
      auVar35._0_4_ = extraout_s0;
      UVar31 = auVar35._0_12_;
      uVar30 = uStack_4b0;
      if (iVar8 != 0) {
        ppvStack_4a0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar1);
        ppvStack_4a0 = (void **)0xffffffff;
        auVar36._0_4_ = (*(code *)*puStack_4b4)(uStack_4b8);
        auVar36._4_12_ = extraout_var_03;
        UVar31 = auVar36._0_12_;
        uVar30 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_4b0._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        ppvStack_4a0 = (void **)0xffffffff;
        auStack_4f0[0] = uStack_468;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_4b0,uStack_4b0._4_4_,UVar31,apvStack_470[0]);
        uStack_4b0 = uVar30;
        uVar30 = uStack_4b0;
      }
      uStack_4b0 = uVar30;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar27 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return;
  }
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4a0 = (void **)0xffffffff;
  uVar30 = func_0x00047c54(&cRam0141c418);
  pUStack_514 = (UnityEngine_Component *)uVar30;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  pcStack_510 = &cRam0141c418;
  pAVar20 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_03;
  pUStack_50c = pUVar4;
  pUStack_500 = pUVar12;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_17;
  }
  pUVar4 = AudioManager::LoadSound(pAVar20,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar22);
  if (pUVar4 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,(void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar37._4_12_ = extraout_var_04;
    auVar37._0_4_ = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
    if (pUVar23 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_514,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar5,pUVar10,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar23,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          uStack_518 = 0;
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
            pUVar14 = pUStack_514;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,pUStack_514[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar15,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar15,auVar37._0_4_,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar4,(void *)0x0);
            puVar28 = auStack_4f0;
            uVar18 = extraout_r0;
            uStack_634 = uStack_504;
            pUVar4 = pUStack_500;
            iStack_62c = iStack_4fc;
            iVar6 = iStack_4f8;
            uVar16 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar18 = uStack_518;
  cVar2 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = auStack_5c4 + -0x5c;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_588 = uStack_518;
  pUStack_5cc = pUStack_514;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  puStack_5a8 = &UNK_01257c90;
  puStack_5a0 = &UNK_00065821;
  pSStack_590 = extraout_r2_18;
  pvStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  pAVar20 = (AudioManager *)func_0x00e0bfbc(auStack_5c4);
  pvVar22 = extraout_r2_19;
  uVar30 = uStack_5d4;
  if (cVar2 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uStack_5c0 = 0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    uStack_5c0 = 0xffffffff;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_20;
    uVar30 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_5c0 = 0xffffffff;
  pUVar4 = AudioManager::LoadMusic(pAVar20,uStack_5d4._4_4_,pvVar22);
  uStack_5d4 = uVar30;
  uStack_5c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5d4,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar18 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_5f8 = pUVar4;
    }
    do {
      uStack_5c0 = uVar18;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar6 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar18 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStack_5f4);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_5c0 = 4;
        pUVar7 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5c0 = 5;
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      pUVar4 = pUStack_5f8;
      if (pUStack_5f8 == (UnityEngine_AudioClip *)0x0) {
        uStack_5c0 = 6;
        pUVar4 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5c0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar4,(void *)0x0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        func_0x00e97f1c();
      }
      uStack_5c0 = 9;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_600,pSVar9,
                          (System_String *)pUStack_5cc,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStack_5c0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1_04;
        pSVar21 = extraout_r2_21;
      }
      uStack_5c0 = 0xb;
      bVar3 = System.String::Equals(pSVar21,pSVar9,(void *)0x0);
      uVar30 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar18 = 0xd;
    } while (!bVar3);
    iVar6 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar8 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      auVar38._4_12_ = extraout_var_06;
      auVar38._0_4_ = extraout_s0_01;
      UVar31 = auVar38._0_12_;
      uVar30 = uStack_5d4;
      if (iVar8 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar1);
        uStack_5c0 = 0xffffffff;
        auVar39._0_4_ = (*(code *)*puStack_5d8)(uStack_5dc);
        auVar39._4_12_ = extraout_var_07;
        UVar31 = auVar39._0_12_;
        uVar30 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_5d4._0_4_ = (AudioManager *)uVar30;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5d4,uStack_5d4._4_4_,UVar31,pSStack_590,pvStack_58c);
        uStack_5d4 = uVar30;
        uVar30 = uStack_5d4;
      }
      uStack_5d4 = uVar30;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar27 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return;
  }
  uStack_5c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5c0 = 0xffffffff;
  func_0x00047c54(&cRam0141c41c);
  iStack_628 = extraout_r3_05 << 4;
  uStack_624 = 0x6592d;
  iStack_62c = 0x7a;
  uStack_634 = 0xffffffff;
  pAVar20 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_04;
  if (pAVar20 == (AudioManager *)0x0) {
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    pAVar20 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar20;
    pvVar22 = extraout_r2_22;
  }
  pUVar12 = AudioManager::LoadSound(pAVar20,name_00,pvVar22);
  iVar6 = extraout_r3_05;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar21 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar21,pSStack_61c,
                         (void *)0x0);
    pUVar23 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    auVar40._4_12_ = extraout_var_08;
    auVar40._0_4_ = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar23,pSVar21,(void *)0x0);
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
                      ((UnityEngine_AudioSource *)pUVar15,pUVar12,(void *)0x0);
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
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar28 = (undefined4 *)(auStack_5c4 + -0x5c);
            uVar18 = extraout_r0_00;
            iVar6 = iStack_628;
            uVar16 = uStack_624;
code_r0x0051c0d4:
            puVar28[-1] = uVar16;
            puVar28[-2] = iVar6;
            puVar28[-3] = iStack_62c;
            puVar28[-4] = pUVar4;
            puVar28[-5] = uStack_634;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar23,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar23,uVar18);
            return;
          }
        }
      }
    }
  }
  pUVar15 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_64c = 0x65b5b;
  ppiVar26 = &piStackY_650;
  puStackY_6bc = auStackY_720;
  uVar24 = (uint)bRam0141c434;
  puStackY_6cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6c8 = &UNK_01257cb8;
  puStackY_6c0 = &UNK_00065da1;
  ppiStackY_6c4 = ppiVar26;
  piStackY_650 = &iStack_628;
  func_0x00e0bfbc(auStackY_6e4);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    uStackY_6e0 = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    bRam0141c434 = 1;
  }
  uStackY_6e0 = 0xffffffff;
  pSStackY_6ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_6ec,(void *)0x0);
  uStackY_6e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_6e0 = 0xffffffff;
    func_0x00047c54(iVar6);
  }
  else {
    uStackY_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_6f4,4);
    uStackY_6e0 = 0xffffffff;
    iStackY_6e8 = (*(code *)*puStackY_6f0)(uStackY_6f4);
    if (iStackY_6e8 == 0) {
      uStackY_6e0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_6fc);
      puStackY_710 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_6e0 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_6e8);
      uStackY_6e0 = 0xe;
      iVar6 = (*(code *)*puStackY_6f8)(uStackY_6fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_6e0 = 1;
      func_0x00e97d9c(&uStackY_70c,0,*puStackY_710,iStackY_6e8);
      uStackY_6e0 = 2;
      uVar18 = (*(code *)*puStackY_708)(uStackY_70c);
      uStackY_6e0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar18,*puStackY_714);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_6e0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_6e0 = 5;
      pUStackY_71c = (UnityEngine_GameObject *)pUVar7;
      pSVar21 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar21 == (System_String *)0x0) {
        uStackY_6e0 = 6;
        pSVar21 = (System_String *)func_0x00e899f0();
      }
      uStackY_6e0 = 7;
      bVar3 = System.String::StartsWith(pSVar21,(System_String *)*puStackY_718,(void *)0x0);
      uVar30 = CONCAT44(puStackY_710,&uStackY_6fc);
      uVar24 = 0xd;
      if (bVar3) {
        uStackY_6e0 = 8;
        pUStackY_71c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_71c,(void *)0x0);
        if (pSStackY_6ec == (System_Collections_ArrayList *)0x0) {
          uStackY_6e0 = 9;
          func_0x00e899f0();
        }
        uStackY_6e0 = 10;
        func_0x00e97d5c(&uStackY_704,0x1e,pSStackY_6ec);
        uStackY_6e0 = 0xb;
        (*(code *)*puStackY_700)(uStackY_704,pUStackY_71c);
        uVar24 = 0xd;
        uVar30 = CONCAT44(puStackY_710,&uStackY_6fc);
      }
    }
    uStackY_6e0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_6f4,0,*(undefined4 *)puVar1);
      uStackY_6e0 = 0xffffffff;
      (*(code *)*puStackY_6f0)(uStackY_6f4);
    }
    if (pSStackY_6ec != (System_Collections_ArrayList *)0x0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x17,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      iVar6 = (*(code *)*puStackY_6f0)(uStackY_6f4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar6 < 1) {
        func_0x00e0bfa4(auStackY_6e4);
        return;
      }
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x15,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      piVar17 = (int *)(*(code *)*puStackY_6f0)(uStackY_6f4,0);
      iVar6 = *(int *)puVar1;
      uStackY_6e0 = 0xffffffff;
      uStackY_724 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_6e0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_6e0 = 0xffffffff;
  uStackY_724 = 0x65ecf;
  piVar17 = (int *)func_0x00e0bfa0();
  iVar6 = 0x24;
  ppiVar26 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_794 = &ppiStackY_728;
  puStackY_78c = auStackY_7c0;
  puStackY_79c = PTR____gxx_personality_sj0_0127c070;
  puStackY_798 = &UNK_01257ce0;
  puStackY_790 = &UNK_00065fa9;
  ppiStackY_728 = ppiVar26;
  func_0x00e0bfbc(auStackY_7b4);
  if ((piVar17 != (int *)0x0) && (*piVar17 != iVar6)) {
    uStackY_7b0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7bc,*(undefined4 *)(*piVar17 + 0x18),iVar6);
    uStackY_7b0 = 1;
    func_0x00e89b0c(iStackY_7bc);
    uStackY_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar17 = (int *)(iStackY_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar6 = *piVar17;
        bVar3 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar3);
      *piVar17 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7bc + -0xc),auStackY_7b8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7b4);
  return;
}
