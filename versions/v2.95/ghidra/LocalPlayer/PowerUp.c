// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__PowerUp (LocalPlayer_o* __this, bool enable, int32_t initialSkillIndex, const MethodInfo* method);
// RVA 0x6a0b8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PowerUp(LocalPlayer *__this,bool enable,int initialSkillIndex,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  System_DateTime d1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  short enemyID;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  LocalPlayer *pLVar9;
  AudioManager *pAVar10;
  UnityEngine_Camera *pUVar11;
  UnityEngine_Transform *pUVar12;
  float *pfVar13;
  UnityEngine_Object *pUVar14;
  undefined4 extraout_r0;
  IK1JointAnalytic *pIVar15;
  Weapon *pWVar16;
  undefined4 *puVar17;
  UnityEngine_SpriteRenderer *pUVar18;
  RemotePlayer *pRVar19;
  Player *__this_04;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  LocalPlayer **ppLVar20;
  undefined4 extraout_r0_02;
  int iVar21;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *pvVar22;
  System_String *pSVar23;
  int iVar24;
  System_AsyncCallback *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  float *pfVar25;
  Enemy *method_04;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  undefined *extraout_r1_02;
  undefined *puVar26;
  void *method_05;
  undefined4 extraout_r1_03;
  LocalPlayer *extraout_r2;
  void *method_06;
  void *extraout_r2_00;
  void *method_07;
  void *method_08;
  void *method_09;
  code *pcVar27;
  int extraout_r2_01;
  int extraout_r2_02;
  void *method_10;
  int extraout_r2_03;
  int extraout_r2_04;
  void *extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  LocalPlayer *unaff_r4;
  UnityEngine_Transform *__this_06;
  AudioManager *pAVar28;
  LocalPlayer *pLVar29;
  undefined8 *puVar30;
  Enemy *unaff_r5;
  LocalPlayer *pLVar31;
  undefined4 uVar32;
  LocalPlayer *unaff_r6;
  UnityEngine_GameObject *pUVar33;
  Timer *pTVar34;
  NetworkManager *pNVar35;
  LocalPlayer *unaff_r7;
  LocalPlayer *unaff_r8;
  LocalPlayer *unaff_r10;
  LocalPlayer *pLVar36;
  LocalPlayer *pLVar37;
  LocalPlayer *unaff_r11;
  LocalPlayer *unaff_lr;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float fVar38;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined8 uVar39;
  UnityEngine_Vector3 UVar40;
  undefined4 extraout_s3;
  undefined1 auVar41 [16];
  undefined1 extraout_var [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar44 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar60;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar45 [16];
  UnityEngine_Quaternion UVar46;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar48 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar49 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar52 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar53 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar58 [16];
  undefined8 uVar59;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_00;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float z_00;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float fVar61;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  longlong lVar62;
  undefined1 in_q8 [16];
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  LocalPlayer *pLStackY_3d0;
  LocalPlayer *pLStackY_3cc;
  undefined4 uStackY_3c8;
  void *pvStackY_3c4;
  LocalPlayer *pLStackY_3c0;
  Enemy *pEStackY_3bc;
  undefined4 uStackY_3b8;
  undefined1 auStackY_3b4 [24];
  undefined1 auStackY_39c [16];
  LocalPlayer *pLStackY_38c;
  undefined4 uStackY_388;
  UnityEngine_Transform UStackY_384;
  undefined4 *puStackY_374;
  LocalPlayer *pLStackY_370;
  LocalPlayer *pLStackY_36c;
  LocalPlayer *pLStackY_368;
  AudioManager *pAStackY_364;
  LocalPlayer *pLStackY_360;
  LocalPlayer *pLStackY_35c;
  Timer **ppTStackY_358;
  code *pcStackY_354;
  UnityEngine_Collider *pUVar63;
  UnityEngine_RaycastHit *pUVar64;
  Timer *in_stack_fffffccc;
  undefined1 auStack_318 [16];
  LocalPlayer *pLStack_308;
  LocalPlayer *pLStack_304;
  UnityEngine_Transform *pUStack_300;
  undefined8 uStack_2fc;
  void *pvStack_2f4;
  UnityEngine_Transform UStack_2f0;
  int iStack_2e0;
  int iStack_2dc;
  undefined1 auStack_2d8 [16];
  float fStack_2c8;
  undefined4 uStack_2c4;
  void *apvStack_2c0 [3];
  undefined1 auStack_2b4 [12];
  UnityEngine_Transform UStack_2a8;
  UnityEngine_GameObject *pUStack_298;
  void *pvStack_294;
  undefined8 uStack_290;
  Timer *pTStack_288;
  undefined1 auStack_284 [24];
  Timer *pTStack_26c;
  Timer *pTStack_268;
  LocalPlayer *pLStack_264;
  undefined1 auStack_260 [20];
  void *pvStack_24c;
  undefined8 uStack_248;
  Timer *pTStack_240;
  UnityEngine_RaycastHit UStack_23c;
  PlayerVSStatistics *pPStack_210;
  WayPoint *pWStack_20c;
  float fStack_208;
  UnityEngine_Collider *pUStack_204;
  LocalPlayer *pLStack_200;
  LocalPlayer *pLStack_1fc;
  LocalPlayer *pLStack_1f8;
  LocalPlayer *pLStack_1f4;
  LocalPlayer *pLStack_1f0;
  AudioManager *pAStack_1ec;
  LocalPlayer *pLStack_1e8;
  LocalPlayer *pLStack_1e4;
  Timer *pTStack_1e0;
  Enemy *pEStack_1dc;
  void *in_stack_fffffe44;
  undefined1 auStack_1a0 [16];
  void *pvStack_190;
  UnityEngine_GameObject *pUStack_18c;
  void *pvStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  UnityEngine_Transform UStack_178;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  float fStack_150;
  float fStack_14c;
  void *pvStack_148;
  undefined8 uStack_144;
  undefined1 auStack_13c [12];
  UnityEngine_Transform UStack_130;
  LocalPlayer *pLStack_120;
  LocalPlayer *pLStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined1 auStack_10c [16];
  LocalPlayer *pLStack_fc;
  LocalPlayer *pLStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [12];
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  UnityEngine_RaycastHit UStack_c4;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  RemotePlayer *pRStack_8c;
  LocalPlayer *pLStack_88;
  LocalPlayer *pLStack_84;
  LocalPlayer *pLStack_80;
  LocalPlayer *pLStack_7c;
  LocalPlayer **ppLStack_68;
  LocalPlayer *pLStack_64;
  LocalPlayer *pLStack_4c;
  LocalPlayer *pLStack_48;
  LocalPlayer *pLStack_44;
  UnityEngine_GameObject *pUStack_40;
  LocalPlayer *pLStack_3c;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform *pUStack_28;
  Weapon *pWStack_24;
  void *pvStack_20;
  
  pUVar33 = (UnityEngine_GameObject *)(uint)enable;
  pLVar36 = unaff_r10;
  if (cRam0141c4ac == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xde);
    *(undefined4 *)PTR_DAT_0127cc20 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    pLVar36 = (LocalPlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x131);
    *(undefined4 *)PTR_DAT_0127cf84 = uVar6;
    uVar6 = func_0x00e8f1d0(0x132);
    *(undefined4 *)PTR_DAT_0127cf88 = uVar6;
    uVar6 = func_0x00e8f1d0(0x133);
    *(undefined4 *)PTR_DAT_0127cf8c = uVar6;
    uVar6 = func_0x00e8f1d0(0x134);
    *(undefined4 *)PTR_DAT_0127cf90 = uVar6;
    uVar6 = func_0x00e8f1d0(0x135);
    cRam0141c4ac = '\x01';
    *(undefined4 *)PTR_DAT_0127cf94 = uVar6;
    method = extraout_r3;
    in_s0 = extraout_s0;
  }
  Player::PowerUp((Player *)__this,enable,initialSkillIndex,method);
  puVar26 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0)) {
LAB_0006e49a:
    uVar59 = func_0x00e899f0();
    unaff_r8 = (LocalPlayer *)((ulonglong)uVar59 >> 0x20);
    unaff_r5 = (Enemy *)uVar59;
    UStack_38.m_UnityRuntimeReferenceData.instanceID = 0x6e49f;
    pUStack_40 = (UnityEngine_GameObject *)puVar26;
    pLStack_44 = __this;
    pLStack_3c = (LocalPlayer *)initialSkillIndex;
    UStack_38.klass = pUVar33;
    UStack_38.monitor = (UnityEngine_Transform *)((int)register0x00000054 + -8);
    if (cRam0141c548 == '\0') {
      uVar6 = func_0x00e8f1d0(0x163);
      *(undefined4 *)PTR_DAT_0127d04c = uVar6;
      cRam0141c548 = '\x01';
    }
    pTVar34 = unaff_r5->deadRemoveBodyTimer;
    unaff_r6 = (LocalPlayer *)0x0;
    if (pTVar34 != (Timer *)0x0) {
      if (*(LocalPlayer **)&pTVar34->start <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(&pTVar34-><Name>k__BackingField)[(int)extraout_r2],
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        unaff_r6 = (LocalPlayer *)unaff_r5->deadRemoveBodyTimer;
        if (unaff_r6 != (LocalPlayer *)0x0) {
          if ((LocalPlayer *)unaff_r6->playerTransform <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((NetworkManager *)(&unaff_r6->cc)[(int)extraout_r2] != (NetworkManager *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively
                      ((UnityEngine_GameObject *)(&unaff_r6->cc)[(int)extraout_r2],
                       SUB81((ulonglong)uVar59 >> 0x20,0),(void *)0x0);
            goto LAB_0006e524;
          }
        }
      }
      else {
LAB_0006e524:
        if (unaff_r8 != (LocalPlayer *)0x1) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d04c,(void *)0x0);
        unaff_r6 = (LocalPlayer *)unaff_r5->targetPlayer;
        if (unaff_r6 != (LocalPlayer *)0x0) {
          if ((LocalPlayer *)unaff_r6->playerTransform <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((NetworkManager *)(&unaff_r6->cc)[(int)extraout_r2] != (NetworkManager *)0x0) {
            Timer::Do((Timer *)(&unaff_r6->cc)[(int)extraout_r2],(void *)0x0);
            unaff_r5 = (Enemy *)unaff_r5->hp;
            if (unaff_r5 != (Enemy *)0x0) {
              if ((LocalPlayer *)unaff_r5->enemyTransform <= extraout_r2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pLVar9 = pLStack_3c;
              if ((&unaff_r5->animation)[(int)extraout_r2] != (UnityEngine_Animation *)0x0) {
                UStack_38.klass = pUStack_40;
                iVar21 = ((&unaff_r5->animation)[(int)extraout_r2]->m_UnityRuntimeReferenceData).
                         instanceID;
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                if (iVar21 != 0) {
                  *(undefined4 *)(iVar21 + 8) = extraout_r0_00;
                  return;
                }
                iVar21 = func_0x00e899f0();
                pLStack_3c = (LocalPlayer *)(Timer::Ready + 1);
                pLStack_44 = (LocalPlayer *)0x0;
                if (*(char *)(iVar21 + 0xc) != '\0') {
                  pUStack_40 = (UnityEngine_GameObject *)&UStack_38.monitor;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  iVar21 = *(int *)(iVar21 + 8);
                  if (iVar21 == 0) {
                    iVar21 = func_0x00e899f0();
                    pLStack_48 = (LocalPlayer *)0x199479;
                    if (*(int *)(iVar21 + 8) != 0) {
                      return;
                    }
                    pLStack_4c = (LocalPlayer *)&pUStack_40;
                    ppLVar20 = (LocalPlayer **)func_0x00e899f0(0);
                    if (*(char *)(ppLVar20 + 3) == '\0') {
                      return;
                    }
                    pUVar33 = (UnityEngine_GameObject *)
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                    uVar59 = in_q8._0_8_;
                    pLVar36 = ppLVar20[2];
                    if (pLVar36 != (LocalPlayer *)0x0) {
                      uVar59 = CONCAT44(extraout_r0_02,extraout_r0_02);
                      pUVar33 = pLVar36->playerObj;
                    }
                    auVar58._4_12_ = extraout_var_10;
                    auVar58._0_4_ = pUVar33;
                    FloatVectorSub(uVar59,auVar58._0_8_,2,0x20);
                    if (pLVar36 != (LocalPlayer *)0x0) {
                      return;
                    }
                    iVar21 = func_0x00e899f0();
                    pLStack_64 = pLVar9;
                    ppLStack_68 = ppLVar20;
                    if (cRam0141dc80 == '\0') {
                      uVar6 = func_0x00e8f1d0(0x3d9);
                      *(undefined4 *)PTR_DAT_0127e770 = uVar6;
                      uVar6 = func_0x00e8f1d0(0x130);
                      *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
                      cRam0141dc80 = '\x01';
                    }
                    puVar4 = PTR_DAT_0127e770;
                    *(undefined1 *)(iVar21 + 0x10) = 1;
                    *(undefined1 *)(iVar21 + 0x11) = 1;
                    *(undefined4 *)(iVar21 + 0x14) = 0x3f800000;
                    *(undefined1 *)(iVar21 + 0x18) = 1;
                    *(undefined1 *)(iVar21 + 0x19) = 1;
                    *(undefined4 *)(iVar21 + 0x1c) = 0x3f800000;
                    puVar26 = PTR_DAT_0127cf80;
                    *(undefined4 *)(iVar21 + 0x28) = *(undefined4 *)puVar4;
                    *(undefined4 *)(iVar21 + 0x2c) = *(undefined4 *)puVar26;
                    if (pcRam014249f4 == (code *)0x0) {
                      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam014249f4)(iVar21);
                    return;
                  }
                  auVar57._0_4_ = *(undefined4 *)(iVar21 + 8);
                  auVar57._4_12_ = extraout_var_09;
                  uVar59 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar57._0_8_,2,
                                          0x20);
                  if (*(float *)(iVar21 + 0xc) < (float)uVar59) {
                    return;
                  }
                }
                return;
              }
            }
          }
        }
      }
    }
    uVar59 = func_0x00e899f0();
    uVar6 = (undefined4)((ulonglong)uVar59 >> 0x20);
    iVar21 = (int)uVar59;
    pLStack_48 = (LocalPlayer *)(RecoveHP + 1);
    uVar59 = CONCAT44(uVar6,uVar6);
    initialSkillIndex = (int)&cRam0141c4c0;
    pLStack_4c = (LocalPlayer *)&UStack_38.monitor;
    if (cRam0141c4c0 == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xe5);
      *(undefined4 *)PTR_DAT_0127cc38 = uVar6;
      cRam0141c4c0 = '\x01';
    }
    uVar39 = FPToFixed(uVar59,0,0,3,0x20);
    iVar24 = *(int *)(iVar21 + 0x124) + (int)uVar39;
    *(int *)(iVar21 + 0x124) = iVar24;
    iVar24 = UnityEngine.Mathf::Clamp((void *)0x0,iVar24,0,*(int *)(iVar21 + 0x128),(void *)0x0);
    *(int *)(iVar21 + 0x124) = iVar24;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
      if (!bVar5) {
        return;
      }
      uVar59 = FPToFixed(uVar59,0,0,3,0x20);
      initialSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
      PlayerHpRecoveryRequest::_ctor
                ((PlayerHpRecoveryRequest *)initialSkillIndex,0,(short)uVar59,(void *)0x0);
      pLVar9 = *(LocalPlayer **)(iVar21 + 0x164);
      if (pLVar9 != (LocalPlayer *)0x0) {
        register0x00000054 = (BADSPACEBASE *)&pLStack_44;
        unaff_r4 = extraout_r2;
        unaff_r7 = pLStack_4c;
        unaff_lr = pLStack_48;
        goto code_r0x001a2610;
      }
    }
    unaff_d8 = uVar59;
    pLVar9 = (LocalPlayer *)func_0x00e899f0();
    pLStack_64 = (LocalPlayer *)0x6e68f;
    pLStack_80 = unaff_r8;
    pLStack_7c = pLVar36;
    ppLStack_68 = &pLStack_4c;
    if (cRam0141c4dc == '\0') {
      uVar6 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar6;
      uVar6 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar6;
      uVar6 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
      uVar6 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar6;
      uVar6 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar6;
      cRam0141c4dc = '\x01';
    }
    UStack_c4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_c4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_c4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_98 = 0;
    pLStack_84 = (LocalPlayer *)0x0;
    UStack_c4.m_Normal.y = 0.0;
    uStack_d0 = 0;
    uStack_dc = 0;
    pLStack_88 = (LocalPlayer *)0x0;
    UStack_c4.m_Point.x = 0.0;
    uStack_c8 = 0;
    uStack_d4 = 0;
    UStack_c4.m_Normal.z = UStack_c4.m_Point.y;
    UStack_c4.m_FaceID = (int)UStack_c4.m_Point.z;
    UStack_c4.m_Distance = UStack_c4.m_Normal.x;
    UStack_c4.m_UV.x = UStack_c4.m_Point.y;
    UStack_c4.m_UV.y = UStack_c4.m_Point.z;
    UStack_c4.m_Collider = (UnityEngine_Collider *)UStack_c4.m_Normal.x;
    fStack_94 = UStack_c4.m_Point.y;
    fStack_90 = UStack_c4.m_Point.z;
    pRStack_8c = (RemotePlayer *)UStack_c4.m_Normal.x;
    pAVar10 = AudioManager::GetInstance((void *)0x0,&UStack_c4.m_Normal.y);
    unaff_r8 = pLVar9;
    if ((NetworkManager *)pLVar9->playerTransform != (NetworkManager *)0x0) {
      auVar41._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_e8,(NetworkManager *)pLVar9->playerTransform)
      ;
      auVar41._12_4_ = extraout_s3;
      if (pAVar10 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar10,*(System_String **)PTR_DAT_0127cfd4,auVar41._0_12_,
                   (void *)auStack_e8._0_4_);
        pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (LocalPlayer *)auStack_e8._8_4_;
        if ((pUVar11 != (UnityEngine_Camera *)0x0) &&
           (pAVar10 = (AudioManager *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar11,*(void **)PTR_DAT_0127ca88),
           unaff_r6 = (LocalPlayer *)auStack_e8._8_4_, pAVar10 != (AudioManager *)0x0)) {
          pLVar29 = (LocalPlayer *)
                    UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar10,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_98 = 0;
          }
          else {
            func_0x00e0c254(&uStack_98,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var;
            auVar41 = auVar2 << 0x20;
          }
          pLVar36 = (LocalPlayer *)pAVar10[7].m_UnityRuntimeReferenceData.instanceID;
          iVar21 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar42._4_12_ = auVar41._4_12_;
          auVar42._0_4_ = pAVar10[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar59 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
          uStack_f0 = 0;
          pvStack_f4 = (void *)0x0;
          auVar43._8_8_ = auVar41._8_8_;
          auVar43._0_8_ = FloatVectorSub(uVar59,auVar42._0_8_,2,0x20);
          uStack_ec = 0;
          UnityEngine.Vector3::_ctor(auVar43._0_12_,auVar41._12_4_,y,z,&pvStack_f4);
          initialSkillIndex = (int)pLVar29;
          unaff_r6 = (LocalPlayer *)0x0;
          if (pLVar29 != (LocalPlayer *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_10c + 0xc),auVar43._0_12_,pLVar29);
            pUVar12 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pLVar29,(void *)0x0);
            pAVar10 = (AudioManager *)auStack_10c._12_4_;
            unaff_r6 = pLStack_f8;
            unaff_r8 = pLStack_fc;
            pLVar36 = pLVar29;
            if (pUVar12 != (UnityEngine_Transform *)0x0) {
              UVar40 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_10c,pUVar12);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_118,UVar40,b,(void *)0x0);
              uStack_c8 = uStack_110;
              uStack_d0 = uStack_118;
              UnityEngine.Vector3::get_normalized
                        (UVar40,&UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar12 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pLVar29,(void *)0x0);
              initialSkillIndex = (int)pLStack_120;
              unaff_r6 = pLStack_f8;
              unaff_r8 = pLStack_11c;
              unaff_r11 = UStack_130.m_UnityRuntimeReferenceData.cachedPtr;
              if (pUVar12 != (UnityEngine_Transform *)0x0) {
                UVar40 = UnityEngine.Transform::get_position(&UStack_130,pUVar12);
                UVar40 = UnityEngine.Vector3::op_Multiply(auStack_13c,UVar40,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_01;
                b_00.z = extraout_s5_00;
                auVar44._0_12_ =
                     UnityEngine.Vector3::op_Addition(&pvStack_148,UVar40,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)pLStack_120;
                __this_00.m_Direction.y = (float)UStack_130.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)pvStack_148;
                __this_00.m_Origin.x = (float)&uStack_98;
                __this_00.m_Origin.z = (float)(undefined4)uStack_144;
                __this_00.m_Direction.x = (float)uStack_144._4_4_;
                UVar40.y = (float)b_00.y;
                UVar40.x = (float)extraout_s3_02;
                UVar40.z = b_00.z;
                auVar44._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_00,auVar44._0_12_,UVar40,pLStack_11c);
                pLVar36 = pLStack_84;
                unaff_r8 = pLStack_88;
                pRVar19 = pRStack_8c;
                puVar26 = PTR_DAT_0127cc1c;
                iVar21 = *(int *)PTR_DAT_0127cc1c;
                ray.m_Origin.y = fStack_94;
                ray.m_Origin.x = (float)uStack_98;
                ray.m_Origin.z = fStack_90;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  auVar44._0_4_ = func_0x00e97f1c();
                  auVar44._4_12_ = extraout_var_00;
                  iVar21 = *(int *)puVar26;
                }
                iVar21 = *(int *)(iVar21 + 0x50);
                unaff_r11 = (LocalPlayer *)0x447a0000;
                pUVar64 = &UStack_c4;
                uVar6 = 0x447a0000;
                pAVar10 = (AudioManager *)(1 << (*(uint *)(iVar21 + 4) & 0x1f));
                uVar32 = 0;
                pvVar22 = (void *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | (uint)pAVar10 |
                                  1 << (*(uint *)(iVar21 + 0x10) & 0x1f));
                ray.m_Direction.y = (float)unaff_r8;
                ray.m_Direction.x = (float)pRVar19;
                ray.m_Direction.z = (float)pLVar36;
                pLVar31 = unaff_r8;
                pLVar37 = pLVar36;
                bVar5 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,pUVar64,auVar44._0_4_,0x447a0000,pvVar22);
                if (bVar5) {
                  pAVar10 = (AudioManager *)(auStack_160 + 0xc);
                  __this_01.m_Normal.z = (float)pLVar31;
                  __this_01.m_Normal.y = (float)pRVar19;
                  __this_01.m_FaceID = (int)pLVar37;
                  __this_01.m_Distance = (float)pUVar64;
                  __this_01.m_UV.x = (float)uVar6;
                  __this_01.m_UV.y = (float)pvVar22;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar32;
                  __this_01.m_Point.y = (float)&UStack_c4;
                  __this_01.m_Point.x = (float)pAVar10;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                  UVar40 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe44);
                  pfVar13 = &fStack_14c;
                  pfVar25 = &fStack_150;
                  fVar38 = extraout_s4_01;
                  fVar61 = extraout_s5_01;
                  fVar60 = extraout_s3_03;
                }
                else {
                  initialSkillIndex = 0;
                  pUVar12 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pLVar29,(void *)0x0);
                  unaff_r6 = pLVar9;
                  if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                  pAVar10 = (AudioManager *)auStack_160;
                  UVar40 = UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)pAVar10,auVar44._0_4_,auVar44._4_4_,
                                      auVar44._8_4_,pUVar12);
                  pfVar13 = (float *)(auStack_160 + 8);
                  pfVar25 = (float *)(auStack_160 + 4);
                  fVar38 = extraout_s4_02;
                  fVar61 = extraout_s5_02;
                  fVar60 = extraout_s3_04;
                }
                pLVar29 = (LocalPlayer *)*pfVar13;
                unaff_r11 = (LocalPlayer *)*pfVar25;
                initialSkillIndex = 0;
                pNVar35 = (NetworkManager *)pLVar9->playerTransform;
                uStack_168 = 0;
                UStack_178.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                pLVar36 = pAVar10->klass;
                uStack_164 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar40,fVar60,fVar38,fVar61,
                           &UStack_178.m_UnityRuntimeReferenceData.cachedPtr);
                unaff_r6 = (LocalPlayer *)0x0;
                unaff_r8 = pLVar29;
                if (pNVar35 != (NetworkManager *)0x0) {
                  UVar40 = UnityEngine.Transform::TransformPoint(&UStack_178,UVar40,pNVar35);
                  b_01.y = (float)extraout_s4_03;
                  b_01.x = (float)extraout_s3_05;
                  b_01.z = extraout_s5_03;
                  UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_184,UVar40,b_01,(void *)0x0);
                  uStack_d4 = uStack_17c;
                  uStack_dc = uStack_184;
                  auVar45._0_12_ = UnityEngine.Vector3::get_normalized(UVar40,&pvStack_190);
                  auVar45._12_4_ = extraout_s3_06;
                  pLVar9 = unaff_r11;
                  pLVar31 = (LocalPlayer *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                  if (pLVar31 != (LocalPlayer *)0x0) {
                    if (pLVar31->klass != *(void **)PTR_DAT_0127c750) {
                      pLVar31 = (LocalPlayer *)0x0;
                    }
                    initialSkillIndex = (int)pLVar31;
                  }
                  unaff_r11 = (LocalPlayer *)0x0;
                  UVar46 = UnityEngine.Quaternion::LookRotation
                                     (auStack_1a0,auVar45._0_12_,(void *)0x0);
                  unaff_r8 = (LocalPlayer *)(auStack_1a0 + -0x34);
                  rotation.x = UVar46.w;
                  rotation.y = (float)extraout_s4_04;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_04;
                  pUVar14 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)initialSkillIndex,
                                       UVar46._0_12_,rotation,UStack_178.klass);
                  pAVar10 = (AudioManager *)UStack_178.m_UnityRuntimeReferenceData.instanceID;
                  unaff_r6 = UStack_178.monitor;
                  if ((((pUVar14 != (UnityEngine_Object *)0x0) &&
                       (unaff_r6 = UStack_178.monitor, pUVar14->klass == *(void **)PTR_DAT_0127c750)
                       ) && (unaff_r6 = UStack_178.monitor, pUVar14 != (UnityEngine_Object *)0x0))
                     && (unaff_r8 = (LocalPlayer *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)pUVar14,
                                               *(void **)PTR_DAT_0127cb2c),
                        unaff_r6 = UStack_178.monitor, unaff_r8 != (LocalPlayer *)0x0)) {
                    unaff_r8->currentBagIndex = (int)pvStack_190;
                    unaff_r8->defentObj = pUStack_18c;
                    unaff_r11 = (LocalPlayer *)PTR_DAT_0127cb14;
                    unaff_r8->defentScript = pvStack_188;
                    unaff_r8->playerSkill = (PlayerSkill *)0x41200000;
                    unaff_r8->showDefentTimer = (Timer *)0x40400000;
                    unaff_r8->mArms = (void *)0x41000000;
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      UVar46.x = (float)func_0x00e97f1c();
                      UVar46.y = (float)extraout_var_01._0_4_;
                      UVar46.z = (float)extraout_var_01._4_4_;
                      UVar46.w = (float)extraout_var_01._8_4_;
                    }
                    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    unaff_r6 = UStack_178.monitor;
                    if ((pGVar7 != (GameApp *)0x0) &&
                       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                       unaff_r6 = UStack_178.monitor, pGVar8 != (GameMode *)0x0)) {
                      bVar5 = GameMode::IsVSMode(pGVar8,(void *)0x0);
                      puVar26 = PTR_DAT_0127cd10;
                      fVar38 = UVar46.x;
                      if (bVar5) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                          fVar38 = (float)func_0x00e97f1c();
                        }
                        VSMath::GetDamageInVS((void *)0x0,fVar38,(void *)0x46abe000);
                        auVar47._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x4c);
                        auVar47._4_12_ = extraout_var_02;
                        uVar59 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar47._0_8_,2,
                                                 0x20);
                        uVar59 = FPToFixed(uVar59,0,0,3,0x20);
                        pIVar15 = (IK1JointAnalytic *)uVar59;
                      }
                      else {
                        pIVar15 = (IK1JointAnalytic *)&UNK_000055f0;
                      }
                      unaff_r8->ikSolver = pIVar15;
                      unaff_r8->mWeapon = (UnityEngine_Transform *)0x16;
                      *(undefined1 *)((int)&unaff_r8->powerObj + 1) = 1;
                      unaff_r8->lastUpdateNearestPointTimer = (Timer *)pLVar36;
                      unaff_r8->userState = (UserState *)pLVar9;
                      unaff_r8->speed = (float)pLVar29;
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r6 = UStack_178.monitor;
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                         unaff_r6 = UStack_178.monitor, pGVar8 != (GameMode *)0x0)) {
                        unaff_r8 = (LocalPlayer *)0x0;
                        bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                        if (!bVar5) {
                          return;
                        }
                        initialSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                        auVar48._4_12_ = extraout_var_03;
                        auVar48._0_4_ = extraout_s0_01;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_05;
                        dir.z = extraout_s5_05;
                        PlayerImpactWaveRequest::_ctor
                                  ((PlayerImpactWaveRequest *)initialSkillIndex,0x16,auVar48._0_12_,
                                   dir,UStack_178.klass);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r6 = UStack_178.monitor;
                        if ((pGVar7 != (GameApp *)0x0) &&
                           (pNVar35 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           unaff_r6 = UStack_178.monitor, pNVar35 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar35,(void *)initialSkillIndex,(void *)0x0)
                          ;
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
LAB_0006ed18:
    pLVar9 = (LocalPlayer *)func_0x00e899f0();
    pEStack_1dc = (Enemy *)(TrackWave + 1);
    pLStack_1f8 = unaff_r8;
    pLStack_1f4 = pLVar36;
    pLStack_1f0 = unaff_r11;
    pAStack_1ec = pAVar10;
    pLStack_1e8 = (LocalPlayer *)initialSkillIndex;
    pLStack_1e4 = unaff_r6;
    pTStack_1e0 = (Timer *)&ppLStack_68;
    if (cRam0141c4e0 == '\0') {
      uVar6 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar6;
      uVar6 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
      uVar6 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar6;
      uVar6 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar6;
      cRam0141c4e0 = '\x01';
    }
    UStack_23c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_23c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_23c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pPStack_210 = (PlayerVSStatistics *)0x0;
    pLStack_1fc = (LocalPlayer *)0x0;
    UStack_23c.m_Normal.y = 0.0;
    uStack_248._0_1_ = false;
    uStack_248._1_1_ = false;
    uStack_248._2_2_ = 0;
    uStack_248._4_4_ = 0;
    auStack_260._12_4_ = (void *)0x0;
    auStack_260._16_4_ = (IK1JointAnalytic *)0x0;
    pLStack_200 = (LocalPlayer *)0x0;
    UStack_23c.m_Point.x = 0.0;
    pTStack_240 = (Timer *)0x0;
    pvStack_24c = (void *)0x0;
    UStack_23c.m_Normal.z = UStack_23c.m_Point.y;
    UStack_23c.m_FaceID = (int)UStack_23c.m_Point.z;
    UStack_23c.m_Distance = UStack_23c.m_Normal.x;
    UStack_23c.m_UV.x = UStack_23c.m_Point.y;
    UStack_23c.m_UV.y = UStack_23c.m_Point.z;
    UStack_23c.m_Collider = (UnityEngine_Collider *)UStack_23c.m_Normal.x;
    pWStack_20c = (WayPoint *)UStack_23c.m_Point.y;
    fStack_208 = UStack_23c.m_Point.z;
    pUStack_204 = (UnityEngine_Collider *)UStack_23c.m_Normal.x;
    pAVar10 = AudioManager::GetInstance((void *)0x0,&UStack_23c.m_Normal.y);
    pLVar36 = pLVar9;
    if ((NetworkManager *)pLVar9->playerTransform != (NetworkManager *)0x0) {
      auVar49._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_260,(NetworkManager *)pLVar9->playerTransform
                     );
      auVar49._12_4_ = extraout_s3_07;
      if (pAVar10 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar10,*(System_String **)PTR_DAT_0127cfd4,auVar49._0_12_,
                   (void *)auStack_260._0_4_);
        pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (LocalPlayer *)auStack_260._8_4_;
        if (((pUVar11 != (UnityEngine_Camera *)0x0) &&
            (pAVar10 = (AudioManager *)
                       UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)pUVar11,*(void **)PTR_DAT_0127ca88),
            pAVar10 != (AudioManager *)0x0)) &&
           (unaff_r6 = (LocalPlayer *)
                       UnityEngine.Component::get_camera
                                 ((UnityEngine_Component *)pAVar10,(void *)0x0),
           unaff_r6 != (LocalPlayer *)0x0)) {
          pUVar12 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)unaff_r6,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            pPStack_210 = (PlayerVSStatistics *)0x0;
          }
          else {
            func_0x00e0c254(&pPStack_210,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar3._12_4_ = 0;
            auVar3._0_12_ = extraout_var_04;
            auVar49 = auVar3 << 0x20;
          }
          iVar21 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar50._4_12_ = auVar49._4_12_;
          auVar50._0_4_ = pAVar10[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar59 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
          pTStack_268 = (Timer *)0x0;
          pTStack_26c = (Timer *)0x0;
          auVar51._8_8_ = auVar49._8_8_;
          auVar51._0_8_ = FloatVectorSub(uVar59,auVar50._0_8_,2,0x20);
          pLStack_264 = (LocalPlayer *)0x0;
          UnityEngine.Vector3::_ctor(auVar51._0_12_,auVar49._12_4_,y_00,z_00,&pTStack_26c);
          pLVar36 = pLStack_264;
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_284 + 0xc),auVar51._0_12_,unaff_r6);
          unaff_r8 = (LocalPlayer *)0x0;
          initialSkillIndex = (int)(LocalPlayer *)0x0;
          if (pUVar12 != (UnityEngine_Transform *)0x0) {
            UVar40 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_284,pUVar12);
            b_02.y = (float)extraout_s4_06;
            b_02.x = (float)extraout_s3_08;
            b_02.z = extraout_s5_06;
            UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_290,UVar40,b_02,(void *)0x0);
            pTStack_240 = pTStack_288;
            uStack_248._0_1_ = uStack_290._0_1_;
            uStack_248._1_1_ = uStack_290._1_1_;
            uStack_248._2_2_ = uStack_290._2_2_;
            uStack_248._4_4_ = uStack_290._4_4_;
            UnityEngine.Vector3::get_normalized
                      (UVar40,&UStack_2a8.m_UnityRuntimeReferenceData.cachedPtr);
            UVar40 = UnityEngine.Transform::get_position(&UStack_2a8,pUVar12);
            UVar40 = UnityEngine.Vector3::op_Multiply(auStack_2b4,UVar40,d_00,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_09;
            b_03.z = extraout_s5_07;
            auVar52._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_2c0,UVar40,b_03,(void *)0x0);
            __this_02.m_Direction.z = (float)pUStack_298;
            __this_02.m_Direction.y = (float)UStack_2a8.m_UnityRuntimeReferenceData.cachedPtr;
            __this_02.m_Origin.y = (float)apvStack_2c0[0];
            __this_02.m_Origin.x = (float)&pPStack_210;
            __this_02.m_Origin.z = (float)apvStack_2c0[1];
            __this_02.m_Direction.x = (float)apvStack_2c0[2];
            direction.y = (float)b_03.y;
            direction.x = (float)extraout_s3_10;
            direction.z = b_03.z;
            auVar52._12_4_ = extraout_s3_10;
            UnityEngine.Ray::_ctor(__this_02,auVar52._0_12_,direction,pvStack_294);
            unaff_r11 = pLStack_1fc;
            pLVar36 = pLStack_200;
            pUVar63 = pUStack_204;
            puVar26 = PTR_DAT_0127cc1c;
            iVar21 = *(int *)PTR_DAT_0127cc1c;
            ray_00.m_Origin.y = (float)pWStack_20c;
            ray_00.m_Origin.x = (float)pPStack_210;
            ray_00.m_Origin.z = fStack_208;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              auVar52._0_4_ = func_0x00e97f1c();
              auVar52._4_12_ = extraout_var_05;
              iVar21 = *(int *)puVar26;
            }
            iVar21 = *(int *)(iVar21 + 0x50);
            unaff_r8 = (LocalPlayer *)0x447a0000;
            pUVar64 = &UStack_23c;
            uVar6._0_1_ = 0;
            uVar6._1_3_ = 0x447a00;
            pAVar10 = (AudioManager *)0x1;
            pvVar22 = (void *)0x0;
            pWVar16 = (Weapon *)
                      (1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f) |
                      1 << (*(uint *)(iVar21 + 0x10) & 0x1f));
            ray_00.m_Direction.y = (float)pLVar36;
            ray_00.m_Direction.x = (float)pUVar63;
            ray_00.m_Direction.z = (float)unaff_r11;
            pLVar29 = pLVar36;
            pLVar31 = unaff_r11;
            bVar5 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,pUVar64,auVar52._0_4_,0x447a0000,pWVar16);
            if (bVar5) {
              __this_06 = (UnityEngine_Transform *)(auStack_2d8 + 0xc);
              __this_03.m_Normal.z = (float)pLVar29;
              __this_03.m_Normal.y = (float)pUVar63;
              __this_03.m_FaceID = (int)pLVar31;
              __this_03.m_Distance = (float)pUVar64;
              __this_03.m_UV.x = (float)uVar6;
              __this_03.m_UV.y = (float)pWVar16;
              __this_03.m_Collider = pvVar22;
              __this_03.m_Point.y = (float)&UStack_23c;
              __this_03.m_Point.x = (float)__this_06;
              __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
              __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
              UVar40 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffccc);
              puVar17 = &uStack_2c4;
              pfVar13 = &fStack_2c8;
              fVar38 = extraout_s4_08;
              fVar61 = extraout_s5_08;
              fVar60 = extraout_s3_11;
            }
            else {
              initialSkillIndex = 0;
              pUVar12 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              unaff_r6 = pLVar9;
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
              __this_06 = (UnityEngine_Transform *)auStack_2d8;
              UVar40 = UnityEngine.Transform::TransformPoint
                                 (__this_06,auVar52._0_4_,auVar52._4_4_,auVar52._8_4_,pUVar12);
              puVar17 = (undefined4 *)(auStack_2d8 + 8);
              pfVar13 = (float *)(auStack_2d8 + 4);
              fVar38 = extraout_s4_09;
              fVar61 = extraout_s5_09;
              fVar60 = extraout_s3_12;
            }
            pLVar29 = __this_06->klass;
            unaff_r8 = (LocalPlayer *)0x0;
            pAVar28 = (AudioManager *)*puVar17;
            pNVar35 = (NetworkManager *)pLVar9->playerTransform;
            pLVar9 = (LocalPlayer *)*pfVar13;
            iStack_2e0 = 0;
            UStack_2f0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            iStack_2dc = 0;
            UnityEngine.Vector3::_ctor
                      (UVar40,fVar60,fVar38,fVar61,&UStack_2f0.m_UnityRuntimeReferenceData.cachedPtr
                      );
            pAVar10 = pAVar28;
            initialSkillIndex = (int)(LocalPlayer *)0x0;
            unaff_r6 = pLVar9;
            unaff_r11 = pLVar29;
            if (pNVar35 != (NetworkManager *)0x0) {
              UVar40 = UnityEngine.Transform::TransformPoint(&UStack_2f0,UVar40,pNVar35);
              b_04.y = (float)extraout_s4_10;
              b_04.x = (float)extraout_s3_13;
              b_04.z = extraout_s5_10;
              UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_2fc,UVar40,b_04,(void *)0x0);
              pvStack_24c = pvStack_2f4;
              auStack_260._12_4_ = (void *)uStack_2fc;
              auStack_260._16_4_ = uStack_2fc._4_4_;
              auVar53._0_12_ = UnityEngine.Vector3::get_normalized(UVar40,&pLStack_308);
              auVar53._12_4_ = extraout_s3_14;
              pLVar36 = (LocalPlayer *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
              if (pLVar36 != (LocalPlayer *)0x0) {
                if (pLVar36->klass != *(void **)PTR_DAT_0127c750) {
                  pLVar36 = (LocalPlayer *)0x0;
                }
                unaff_r8 = pLVar36;
              }
              pAVar10 = (AudioManager *)0x0;
              UVar46 = UnityEngine.Quaternion::LookRotation(auStack_318,auVar53._0_12_,(void *)0x0);
              rotation_00.x = UVar46.w;
              rotation_00.y = (float)extraout_s4_11;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_11;
              pUVar14 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar46._0_12_,
                                   rotation_00,UStack_2f0.klass);
              initialSkillIndex = UStack_2f0.m_UnityRuntimeReferenceData.instanceID;
              unaff_r6 = pLStack_308;
              pLVar36 = UStack_2f0.klass;
              unaff_r11 = pLStack_304;
              if (((pUVar14 != (UnityEngine_Object *)0x0) &&
                  (unaff_r6 = pLStack_308, pUVar14->klass == *(void **)PTR_DAT_0127c750)) &&
                 ((unaff_r6 = pLStack_308, pUVar14 != (UnityEngine_Object *)0x0 &&
                  (pLVar31 = UStack_2f0.klass,
                  pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127cb38)
                  , unaff_r6 = pLStack_308, pUVar18 != (UnityEngine_SpriteRenderer *)0x0)))) {
                pUVar18[3].monitor = pLStack_308;
                pAVar10 = (AudioManager *)PTR_DAT_0127cb14;
                pUVar18[3].m_UnityRuntimeReferenceData.instanceID = (int)pLStack_304;
                pUVar18[3].m_UnityRuntimeReferenceData.cachedPtr = pUStack_300;
                pUVar18[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                pUVar18[4].monitor = (void *)0x40400000;
                pUVar18[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                pUVar18[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                pUVar18[6].klass = (void *)0x1;
                *(undefined1 *)((int)&pUVar18[6].monitor + 1) = 0;
                pUVar18[2].monitor = pLVar29;
                pUVar18[2].m_UnityRuntimeReferenceData.instanceID = (int)pLVar9;
                pUVar18[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar28;
                if (((*(byte *)(*(int *)pAVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                initialSkillIndex = (int)pLStack_308;
                unaff_r6 = (LocalPlayer *)0x41a00000;
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
                  unaff_r8 = (LocalPlayer *)0x0;
                  bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                  if (!bVar5) {
                    return;
                  }
                  unaff_r6 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  auVar54._4_12_ = extraout_var_06;
                  auVar54._0_4_ = extraout_s0_02;
                  dir_00.x = extraout_var_06._8_4_;
                  dir_00.y = (float)extraout_s4_12;
                  dir_00.z = extraout_s5_12;
                  PlayerTrackWaveRequest::_ctor
                            ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar54._0_12_,dir_00,pLVar31);
                  if (((*(byte *)(*(int *)pAVar10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pAVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (pNVar35 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                     pNVar35 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar35,unaff_r6,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    uVar59 = func_0x00e899f0();
    method_04 = (Enemy *)((ulonglong)uVar59 >> 0x20);
    unaff_r4 = (LocalPlayer *)uVar59;
    pcStackY_354 = GravityForce + 1;
    unaff_r7 = (LocalPlayer *)&ppTStackY_358;
    pLStackY_370 = unaff_r8;
    pLStackY_36c = pLVar36;
    pLStackY_368 = unaff_r11;
    pAStackY_364 = pAVar10;
    pLStackY_360 = (LocalPlayer *)initialSkillIndex;
    pLStackY_35c = unaff_r6;
    ppTStackY_358 = &pTStack_1e0;
    if (cRam0141c4e4 == '\0') {
      uVar6 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x103);
      method_04 = (Enemy *)PTR_DAT_0127cc2c;
      *(undefined4 *)PTR_DAT_0127cc2c = uVar6;
      cRam0141c4e4 = '\x01';
    }
    unaff_r5 = (Enemy *)&cRam0141c4e4;
    if (unaff_r4->mAimEnemy == (Enemy *)0x0) {
LAB_0006f50e:
      if (unaff_r4->mAimPlayer == (RemotePlayer *)0x0) {
        return;
      }
      bVar5 = Player::InPlayingState((Player *)unaff_r4->mAimPlayer,method_04);
      if (!bVar5) {
        return;
      }
      if (unaff_r4->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (Enemy *)unaff_r4->mAimPlayer;
        UVar40 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_3b4 + 0xc),unaff_r4->playerTransform)
        ;
        if (unaff_r5 != (Enemy *)0x0) {
          Player::OnGravityForce((Player *)unaff_r5,UVar40,(void *)auStackY_3b4._12_4_);
          unaff_r6 = (LocalPlayer *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 != (GameApp *)0x0) &&
             (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
            if (!bVar5) {
              return;
            }
            pRVar19 = unaff_r4->mAimPlayer;
            pUVar12 = extraout_r1_01;
            if (pRVar19 != (RemotePlayer *)0x0) {
              pUVar12 = unaff_r4->playerTransform;
            }
            if (pRVar19 != (RemotePlayer *)0x0 && pUVar12 != (UnityEngine_Transform *)0x0) {
              unaff_r5 = (Enemy *)pRVar19->userID;
              unaff_r11 = (LocalPlayer *)0x0;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_3b4,pUVar12);
              unaff_r4 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              auVar56._4_12_ = extraout_var_08;
              auVar56._0_4_ = extraout_s0_04;
              pLStackY_3cc = (LocalPlayer *)auStackY_3b4._8_4_;
              uStackY_3c8 = 0;
              PlayerGravityForceRequest::_ctor
                        ((PlayerGravityForceRequest *)unaff_r4,(int)unaff_r5,auVar56._0_12_,
                         (void *)auStackY_3b4._0_4_);
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              pLVar36 = (LocalPlayer *)auStackY_3b4._8_4_;
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pNVar35 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                 pNVar35 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar35,unaff_r4,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r5 = (Enemy *)Enemy::GetState(unaff_r4->mAimEnemy,(void *)0x0);
      unaff_r6 = (LocalPlayer *)PTR_DAT_0127cac4;
      iVar21 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)unaff_r6;
      }
      method_04 = *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x14);
      if (unaff_r5 == method_04) goto LAB_0006f50e;
      unaff_r5 = unaff_r4->mAimEnemy;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (unaff_r5 != (Enemy *)0x0) {
        unaff_r6 = *(LocalPlayer **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
        func_0x00e97d5c(&UStackY_384.m_UnityRuntimeReferenceData.cachedPtr,0xd,unaff_r5);
        (*(code *)*puStackY_374)(UStackY_384.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
        if (unaff_r4->mAimEnemy != (Enemy *)0x0) {
          Enemy::SetStartGravityForceTimeNow(unaff_r4->mAimEnemy,(void *)0x0);
          if (unaff_r4->playerTransform != (UnityEngine_Transform *)0x0) {
            unaff_r5 = unaff_r4->mAimEnemy;
            unaff_r6 = (LocalPlayer *)0x0;
            UVar40 = UnityEngine.Transform::get_position(&UStackY_384,unaff_r4->playerTransform);
            if (unaff_r5 != (Enemy *)0x0) {
              pLStackY_3cc = (LocalPlayer *)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,UVar40,UStackY_384.klass);
              if (unaff_r4->mAimEnemy != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4->mAimEnemy,(void *)0x0);
                unaff_r11 = (LocalPlayer *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
                  bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                  method_04 = extraout_r1;
                  if (!bVar5) goto LAB_0006f50e;
                  if (unaff_r4->mAimEnemy != (Enemy *)0x0) {
                    enemyID = Enemy::get_EnemyID(unaff_r4->mAimEnemy,(void *)0x0);
                    unaff_r8 = (LocalPlayer *)(int)enemyID;
                    if ((unaff_r4->mAimEnemy != (Enemy *)0x0) &&
                       (pUVar12 = Enemy::GetTransform(unaff_r4->mAimEnemy,(void *)0x0),
                       pUVar12 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_39c + 0xc),pUVar12);
                      if (unaff_r4->playerTransform != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStackY_39c,unaff_r4->playerTransform);
                        pLVar36 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                        auVar55._4_12_ = extraout_var_07;
                        auVar55._0_4_ = extraout_s0_03;
                        pLStackY_3cc = pLStackY_38c;
                        uStackY_3c8 = uStackY_388;
                        pvStackY_3c4 = (void *)auStackY_39c._0_4_;
                        pLStackY_3c0 = (LocalPlayer *)auStackY_39c._4_4_;
                        pEStackY_3bc = (Enemy *)auStackY_39c._8_4_;
                        uStackY_3b8 = 0;
                        speed.x = extraout_var_07._8_4_;
                        speed.y = (float)extraout_s4_13;
                        speed.z = extraout_s5_13;
                        EnemyStateRequest::_ctor
                                  ((EnemyStateRequest *)pLVar36,enemyID,5,auVar55._0_12_,speed,
                                   (void *)auStackY_39c._12_4_);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r5 = (Enemy *)auStackY_39c._8_4_;
                        unaff_r6 = (LocalPlayer *)auStackY_39c._4_4_;
                        if ((pGVar7 != (GameApp *)0x0) &&
                           (pNVar35 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           pNVar35 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar35,pLVar36,(void *)0x0);
                          method_04 = extraout_r1_00;
                          goto LAB_0006f50e;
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
    uVar59 = func_0x00e899f0();
    __this_04 = (Player *)uVar59;
    pLStackY_3d0 = (LocalPlayer *)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar6;
      cRam0141c4b0 = '\x01';
    }
    if (__this_04->userState == (UserState *)0x0) {
LAB_0006f6f4:
      func_0x00e899f0();
      return;
    }
    pWVar16 = UserState::GetWeaponInBag
                        (__this_04->userState,(int)((ulonglong)uVar59 >> 0x20),(void *)0x0);
    if (pWVar16 == __this_04->weapon) {
      return;
    }
    if (pWVar16 != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_04,pWVar16,method_06);
    }
    puVar26 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    if (!bVar5) {
      return;
    }
    initialSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)initialSkillIndex,(byte)((ulonglong)uVar59 >> 0x20),
               (void *)0x0);
    if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pLVar9 = (LocalPlayer *)GameApp::GetNetworkManager(pGVar7,(void *)0x0),
       pLVar9 == (LocalPlayer *)0x0)) goto LAB_0006f6f4;
    register0x00000054 = (BADSPACEBASE *)&pLStackY_3cc;
    unaff_lr = pLStackY_3d0;
  }
  else {
    bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    if (!bVar5) {
      if (pUVar33 == (UnityEngine_GameObject *)0x1) {
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127cf84,(void *)0x0);
        switch(initialSkillIndex) {
        case 3:
          pvStack_20 = (void *)0x3;
          pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_20);
          fVar38 = extraout_s0_00;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar38 = (float)func_0x00e97f1c();
          }
          pSVar23 = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf88,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
          RecoveHP(__this,fVar38,(void *)0x461c4000);
          break;
        case 6:
          pWStack_24 = (Weapon *)0x6;
          pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pWStack_24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar23 = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf8c,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
          ImpactWave(__this,method_01);
          break;
        case 7:
          pUStack_28 = (UnityEngine_Transform *)0x7;
          pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_28);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar23 = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf90,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
          TrackWave(__this,method_02);
          break;
        case 9:
          UStack_38.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x9;
          pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar23 = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf94,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
          GravityForce(__this,method_03);
        }
      }
      return;
    }
    if (pUVar33 != (UnityEngine_GameObject *)0x1) {
      return;
    }
    pUVar33 = (UnityEngine_GameObject *)0x1;
    switch(initialSkillIndex) {
    case 1:
      break;
    case 2:
      pUVar33 = (UnityEngine_GameObject *)0x2;
      break;
    case 3:
      iVar21 = *(int *)puVar26;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        in_s0 = (float)func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
      goto LAB_0006e49a;
      bVar5 = GameMode::IsVSMode(pGVar8,(void *)0x0);
      if (bVar5) {
        pvVar22 = (void *)0x43960000;
      }
      else {
        pvVar22 = (void *)0x461c4000;
      }
      RecoveHP(__this,in_s0,pvVar22);
      pUVar33 = (UnityEngine_GameObject *)0x3;
      break;
    case 4:
      pUVar33 = (UnityEngine_GameObject *)0x4;
      break;
    case 5:
      pUVar33 = (UnityEngine_GameObject *)0x5;
      break;
    case 6:
      ImpactWave(__this,method_00);
      pUVar33 = (UnityEngine_GameObject *)0x6;
      break;
    case 7:
      TrackWave(__this,method_00);
      pUVar33 = (UnityEngine_GameObject *)0x7;
      break;
    case 8:
      pUVar33 = (UnityEngine_GameObject *)0x8;
      break;
    default:
      if (initialSkillIndex == 9) {
        GravityForce(__this,method_00);
        pUVar33 = (UnityEngine_GameObject *)0x9;
      }
      else {
        pUVar33 = (UnityEngine_GameObject *)0x0;
      }
    }
    initialSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc20);
    PlayerBuffRequest::_ctor((PlayerBuffRequest *)initialSkillIndex,(byte)pUVar33,(void *)0x0);
    pLVar9 = (LocalPlayer *)__this->networkMgr;
    if (pLVar9 == (LocalPlayer *)0x0) goto LAB_0006e49a;
    pLVar36 = unaff_r10;
  }
code_r0x001a2610:
  pvVar22 = (void *)0x0;
  *(LocalPlayer **)((int)register0x00000054 + -4) = unaff_lr;
  *(LocalPlayer **)((int)register0x00000054 + -8) = unaff_r7;
  *(LocalPlayer **)((int)register0x00000054 + -0xc) = (LocalPlayer *)unaff_r5;
  *(LocalPlayer **)((int)register0x00000054 + -0x10) = unaff_r4;
  pUVar33 = pLVar9->defentObj;
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)func_0x00e899f0();
    pvVar22 = extraout_r2_00;
  }
  SendPacketCache::AddPacket((SendPacketCache *)pUVar33,(void *)initialSkillIndex,pvVar22);
  pLVar29 = *(LocalPlayer **)((int)register0x00000054 + -0x10);
  pLVar31 = *(LocalPlayer **)((int)register0x00000054 + -0xc);
  *(LocalPlayer **)((int)register0x00000054 + -4) = *(LocalPlayer **)((int)register0x00000054 + -4);
  *(LocalPlayer **)((int)register0x00000054 + -8) = *(LocalPlayer **)((int)register0x00000054 + -8);
  *(LocalPlayer **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(LocalPlayer **)((int)register0x00000054 + -0x10) = pLVar31;
  *(LocalPlayer **)((int)register0x00000054 + -0x14) = pLVar29;
  *(LocalPlayer **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(LocalPlayer **)((int)register0x00000054 + -0x1c) = pLVar36;
  *(LocalPlayer **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
  }
  pLVar29 = (LocalPlayer *)PTR_DAT_0127e81c;
  *(LocalPlayer **)((int)register0x00000054 + -0x2c) = (LocalPlayer *)0x0;
  *(LocalPlayer **)((int)register0x00000054 + -0x30) = (LocalPlayer *)0x0;
  pLVar9->speed = (float)((int)pLVar9->speed + 1);
  pLVar31 = *(LocalPlayer **)&pLVar9->bagNum;
  iVar21 = func_0x001a2a3c(initialSkillIndex,pLVar29->klass);
  if (iVar21 != 0) {
    uVar6 = func_0x001a2a3c(initialSkillIndex,pLVar29->klass);
    func_0x00e97d5c((LocalPlayer **)((int)register0x00000054 + -0x28),4,uVar6);
    iVar21 = (*(*(LocalPlayer **)((int)register0x00000054 + -0x24))->klass)
                       (*(LocalPlayer **)((int)register0x00000054 + -0x28));
    initialSkillIndex = 0;
    if (iVar21 != 0) {
      if (*(uint *)(iVar21 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pLVar29 = (LocalPlayer *)PTR_DAT_0127c1ec;
      *(uint *)&pLVar9->bagNum = (int)&pLVar31->klass + *(byte *)(iVar21 + 0x11) + 2;
      if (((*(byte *)(*(int *)pLVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)pLVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now
                ((System_DateTime *)((int)register0x00000054 + -0x3c),(void *)0x0,(void *)0x0);
      unaff_r11 = (LocalPlayer *)&pLVar9->weaponList;
      pLVar36 = *(LocalPlayer **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pLVar37 = (LocalPlayer *)pLVar9->lastUpdateNearestPointTimer;
      pLVar31 = (LocalPlayer *)pLVar9->userState;
      *(LocalPlayer **)((int)register0x00000054 + -0x68) =
           *(LocalPlayer **)((int)register0x00000054 + -0x34);
      *(LocalPlayer **)((int)register0x00000054 + -100) = pLVar36;
      *(LocalPlayer **)((int)register0x00000054 + -0x60) = pLVar37;
      *(LocalPlayer **)((int)register0x00000054 + -0x5c) = pLVar31;
      *(LocalPlayer **)((int)register0x00000054 + -0x58) = (LocalPlayer *)0x0;
      d1.kind = *(int *)((int)register0x00000054 + -0x68);
      d1.ticks._ticks = *(longlong *)((int)register0x00000054 + -0x3c);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)((int)register0x00000054 + -0x44),(void *)0x0,d1,
                 *(System_DateTime *)((int)register0x00000054 + -100),
                 *(LocalPlayer **)((int)register0x00000054 + -0x58));
      *(LocalPlayer **)((int)register0x00000054 + -0x2c) =
           *(LocalPlayer **)((int)register0x00000054 + -0x40);
      *(LocalPlayer **)((int)register0x00000054 + -0x30) =
           *(LocalPlayer **)((int)register0x00000054 + -0x44);
      __this_07._ticks._4_4_ = 0;
      __this_07._ticks._0_4_ = (LocalPlayer **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_07,method_07);
      pLVar36 = (LocalPlayer *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pLVar31 = (LocalPlayer *)pLVar9->speed;
      __this_08._ticks._4_4_ = 0;
      __this_08._ticks._0_4_ = (LocalPlayer **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_08,method_08);
      initialSkillIndex = 0;
      if (pGVar7 != (GameApp *)0x0) {
        uVar59 = FixedToFP(CONCAT44(pLVar31,pLVar31),0,0,0,0x20);
        pGVar7->AverageSendPacket =
             (float)uVar59 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_04);
        initialSkillIndex = (int)GameApp::GetInstance((void *)0x0,(void *)0x0);
        pLVar31 = *(LocalPlayer **)&pLVar9->bagNum;
        __this_09._ticks._4_4_ = 0;
        __this_09._ticks._0_4_ = (LocalPlayer **)((int)register0x00000054 + -0x30);
        System.TimeSpan::get_TotalSeconds(__this_09,method_09);
        if ((LocalPlayer *)initialSkillIndex != (LocalPlayer *)0x0) {
          uVar59 = FixedToFP(CONCAT44(pLVar31,pLVar31),0,0,0,0x20);
          ((LocalPlayer *)initialSkillIndex)->userState =
               (UserState *)
               ((float)uVar59 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_05));
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            if (50.0 < pGVar7->AverageSendPacket) {
              if (((*(byte *)(*(int *)pLVar36 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pLVar36 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) goto LAB_001a293e;
              *(LocalPlayer **)((int)register0x00000054 + -0x48) =
                   (LocalPlayer *)pGVar7->AverageSendPacket;
              pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                (LocalPlayer **)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar23 = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar22,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
            }
            pLVar9->speed = 0.0;
            pLVar9->bagNum = 0;
            *(undefined3 *)&pLVar9->field_0x31 = 0;
            if (((*(byte *)(*(int *)pLVar29 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pLVar29 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now
                      ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,(void *)0x0)
            ;
            lVar62 = *(longlong *)((int)register0x00000054 + -0x54);
            pLVar9->userState = (UserState *)*(LocalPlayer **)((int)register0x00000054 + -0x4c);
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar62;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar21 = -(int)extraout_r1_02;
  *(LocalPlayer **)((int)register0x00000054 + -0x6c) = (LocalPlayer *)0x1a2943;
  *(LocalPlayer **)((int)register0x00000054 + -0x70) = (LocalPlayer *)((int)register0x00000054 + -8)
  ;
  *(LocalPlayer **)((int)register0x00000054 + -0x74) = (LocalPlayer *)initialSkillIndex;
  *(LocalPlayer **)((int)register0x00000054 + -0x78) = pLVar29;
  puVar26 = extraout_r1_02;
  if (cRam0141dd28 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2f2);
    puVar26 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar6;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar21 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar21 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar21 + 0x38) != (SendPacketCache *)0x0) {
      bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar21 + 0x38),puVar26);
      cVar1 = bVar5;
      if (!bVar5) {
        cVar1 = *(char *)(iVar21 + 0x40);
      }
      if (bVar5 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar21 + 0x38) != (SendPacketCache *)0x0) {
        pvVar22 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar21 + 0x38),method_05);
        iVar24 = func_0x001a2a3c(pvVar22,*(undefined4 *)PTR_DAT_0127e81c);
        iVar21 = *(int *)(iVar21 + 0x18);
        if (iVar21 != 0) {
          pLVar29 = *(LocalPlayer **)((int)register0x00000054 + -0x78);
          pLVar37 = *(LocalPlayer **)((int)register0x00000054 + -0x74);
          *(LocalPlayer **)((int)register0x00000054 + -0x6c) =
               *(LocalPlayer **)((int)register0x00000054 + -0x6c);
          *(LocalPlayer **)((int)register0x00000054 + -0x70) =
               *(LocalPlayer **)((int)register0x00000054 + -0x70);
          *(LocalPlayer **)((int)register0x00000054 + -0x74) = pLVar31;
          *(LocalPlayer **)((int)register0x00000054 + -0x78) = pLVar37;
          *(LocalPlayer **)((int)register0x00000054 + -0x7c) = pLVar29;
          *(LocalPlayer **)((int)register0x00000054 + -0x80) = unaff_r11;
          *(LocalPlayer **)((int)register0x00000054 + -0x84) = pLVar36;
          *(LocalPlayer **)((int)register0x00000054 + -0x88) = pLVar9;
          puVar30 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar30 = unaff_d8;
          puVar30[1] = unaff_d9;
          puVar30[2] = unaff_d10;
          puVar30[3] = unaff_d11;
          puVar30[4] = unaff_d12;
          puVar30[5] = unaff_d13;
          puVar30[6] = unaff_d14;
          puVar30[7] = unaff_d15;
          *(int *)(puVar30 + -9) = iVar21;
          cVar1 = cRam0141dd74;
          *(undefined **)((int)puVar30 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar30 + -3) = &UNK_0125aa84;
          *(LocalPlayer ***)((int)puVar30 - 0x14) =
               (LocalPlayer **)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar30 - 0xc) = puVar30 + -0xe;
          *(undefined **)(puVar30 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar30 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar6;
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar6;
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar6;
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
          }
          if (iVar24 == 0) {
            *(undefined4 *)(puVar30 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar30 + -6) = 2;
          *(int *)((int)puVar30 - 0x4c) = iVar24;
          func_0x00e97d5c((int)puVar30 - 0x44,4,iVar24);
          uVar6 = *(undefined4 *)((int)puVar30 - 0x44);
          pcVar27 = (code *)**(undefined4 **)(puVar30 + -8);
          *(undefined4 *)(puVar30 + -6) = 3;
          iVar21 = (*pcVar27)(uVar6);
          iVar24 = *(int *)(*(int *)(puVar30 + -9) + 0x30);
          if (iVar24 == 0) {
            *(undefined4 *)(puVar30 + -6) = 4;
            iVar24 = func_0x00e899f0();
            iVar21 = extraout_r2_01;
          }
          if (iVar21 == 0) {
            *(undefined4 *)(puVar30 + -6) = 5;
            iVar24 = func_0x00e899f0();
            iVar21 = extraout_r2_02;
          }
          *(undefined4 *)(puVar30 + -0xb) = *(undefined4 *)(iVar24 + 0xc);
          puVar26 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar30 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar6 = *(undefined4 *)puVar26;
          *(undefined4 *)(puVar30 + -6) = 6;
          *(int *)(puVar30 + -10) = iVar21;
          __this_05 = (System_AsyncCallback *)func_0x00e919f4(uVar6);
          *(undefined4 *)(puVar30 + -6) = 7;
          method_10 = *(void **)((int)puVar30 - 0x54);
          pvVar22 = *(void **)(puVar30 + -9);
          *(System_AsyncCallback **)((int)puVar30 - 0x54) = __this_05;
          System.AsyncCallback::_ctor(__this_05,pvVar22,method_10,(void *)0x0);
          uVar32 = *(undefined4 *)((int)puVar30 - 0x54);
          uVar6 = *(undefined4 *)(puVar30 + -10);
          iVar21 = *(int *)(*(int *)(puVar30 + -9) + 0x30);
          if (iVar21 == 0) {
            *(undefined4 *)(puVar30 + -6) = 8;
            func_0x00e899f0();
            uVar6 = extraout_r1_03;
            iVar21 = extraout_r2_03;
          }
          uVar59 = CONCAT44(uVar6,*(int *)(puVar30 + -0xb));
          if (*(int *)(puVar30 + -0xb) == 0) {
            *(undefined4 *)(puVar30 + -6) = 9;
            uVar59 = func_0x00e899f0();
            iVar21 = extraout_r2_04;
          }
          pvVar22 = (void *)((ulonglong)uVar59 >> 0x20);
          uVar6 = *(undefined4 *)(iVar21 + 0xc);
          iVar21 = *(int *)((int)pvVar22 + 0xc);
          *(undefined4 *)(puVar30 + -6) = 10;
          *(undefined4 *)(puVar30 + -0xe) = 0;
          *(undefined4 *)((int)puVar30 - 0x6c) = uVar32;
          *(undefined4 *)(puVar30 + -0xd) = uVar6;
          *(undefined4 *)((int)puVar30 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar59,pvVar22,0,iVar21,*(int *)(puVar30 + -0xe),
                     *(System_AsyncCallback **)((int)puVar30 - 0x6c),*(void **)(puVar30 + -0xd),
                     *(void **)((int)puVar30 - 100));
          *(undefined4 *)(puVar30 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar30 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar30 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
