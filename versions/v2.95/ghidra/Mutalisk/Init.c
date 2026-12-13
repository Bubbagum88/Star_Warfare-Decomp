// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mutalisk__Init (Mutalisk_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x129fb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::Init(Mutalisk *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_AnimationState *__this_02;
  UnityEngine_Rigidbody *pUVar6;
  MonsterConfig *pMVar7;
  UnityEngine_Animation *pUVar8;
  int iVar9;
  Enemy *__this_03;
  Lobby *pLVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  Enemy *pEVar13;
  UnityEngine_Object *__this_04;
  NetworkManager *__this_05;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UnityEngine_Collider *pUVar14;
  WayPoint *pWVar15;
  Boomer *__this_06;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_01;
  int iVar16;
  int extraout_r1;
  void *pvVar17;
  void *method_02;
  EnemyState *pEVar18;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar19;
  void *pvVar20;
  UnityEngine_Transform *pUVar21;
  UnityEngine_GameObject *pUVar22;
  Enemy *pEVar23;
  UnityEngine_RaycastHit *hitInfo;
  void *pvVar24;
  Enemy *pEVar25;
  void *pvVar26;
  EnemyState *pEVar27;
  Player *unaff_r8;
  undefined *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar28;
  undefined4 extraout_s0_01;
  float distance;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar29;
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar57 [12];
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar33 [16];
  float d;
  float d_00;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 auVar36 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar37 [16];
  float x;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float x_00;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float d_02;
  undefined4 extraout_s3_01;
  undefined1 auVar44 [16];
  UnityEngine_Quaternion UVar45;
  undefined1 extraout_var_02 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_02;
  float d_03;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar50 [16];
  undefined1 extraout_var_05 [12];
  float x_01;
  undefined1 auVar51 [16];
  float x_02;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar54 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  float d_04;
  undefined4 extraout_s3_06;
  float x_03;
  undefined1 extraout_var_10 [12];
  undefined1 auVar56 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  float extraout_s5;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined4 extraout_s6;
  float t;
  undefined8 unaff_d9;
  undefined8 uVar58;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  undefined4 in_stack_000000a8;
  void *apvStackY_3dc [3];
  undefined4 uStackY_3d0;
  undefined4 uStackY_3cc;
  undefined4 uStackY_3c8;
  undefined1 auStackY_3c4 [24];
  undefined1 auStackY_3ac [24];
  undefined1 auStackY_394 [12];
  undefined4 uStackY_388;
  undefined4 *puStackY_384;
  void *pvStackY_380;
  void *pvStackY_37c;
  undefined8 uStackY_378;
  Player *pPStackY_364;
  Enemy *pEStackY_360;
  void *pvStackY_35c;
  Enemy *pEStackY_358;
  void *pvStackY_354;
  int *piStackY_350;
  undefined4 uStackY_34c;
  Player *pPVar59;
  UnityEngine_RaycastHit *pUVar60;
  undefined4 uVar61;
  undefined1 fly;
  void *method_03;
  int iStack_314;
  bool bStack_310;
  void *pvStack_30c;
  undefined1 auStack_308 [12];
  undefined1 auStack_2fc [12];
  WayPoint WStack_2f0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  void *pvStack_2c4;
  undefined1 auStack_2c0 [12];
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [12];
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  UnityEngine_Transform UStack_290;
  undefined8 uStack_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined1 auStack_26c [24];
  undefined1 auStack_254 [12];
  int iStack_248;
  bool bStack_244;
  void *pvStack_240;
  undefined1 auStack_23c [4];
  void *pvStack_238;
  Enemy *pEStack_234;
  undefined1 auStack_230 [12];
  UnityEngine_Transform UStack_224;
  undefined1 auStack_20c [20];
  void *pvStack_1f8;
  Player *pPStack_1f4;
  Enemy *pEStack_1f0;
  void *pvStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  Player *pPStack_1e0;
  Enemy *pEStack_1dc;
  undefined *puStack_1d8;
  void **ppvStack_1d4;
  Enemy *pEStack_1d0;
  void *pvStack_1cc;
  int aiStack_1c8 [2];
  UnityEngine_Transform *pUStack_1c0;
  Enemy *pEStack_1bc;
  Player *pPStack_1b8;
  UnityEngine_Transform *pUStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  UnityEngine_Transform *pUStack_1a8;
  UnityEngine_Rigidbody *pUStack_1a4;
  UnityEngine_CharacterController *pUStack_1a0;
  UnityEngine_CharacterController *pUStack_19c;
  UnityEngine_Rigidbody *pUStack_198;
  UnityEngine_Transform *pUStack_194;
  undefined4 uStack_190;
  undefined1 auStack_18c [8];
  undefined4 uStack_184;
  UnityEngine_CharacterController *pUStack_180;
  UnityEngine_Rigidbody *pUStack_17c;
  UnityEngine_Transform *pUStack_178;
  undefined1 auStack_174 [8];
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [24];
  undefined8 uStack_108;
  undefined4 uStack_100;
  Enemy *pEStack_fc;
  Player *pPStack_f8;
  void **ppvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  UnityEngine_Transform UStack_ac;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  Mutalisk *pMStack_34;
  UnityEngine_GameObject *pUStack_30;
  void *pvStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  pvVar24 = (void *)0x141d2c8;
  if (cRam0141d2c8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar5;
    uVar5 = func_0x00e8f1d0(0x246);
    *(undefined4 *)PTR_DAT_0127dd1c = uVar5;
    cRam0141d2c8 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  auVar31._0_12_ = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  auVar31._12_4_ = extraout_s3;
  (__this->lastTarget).z = uStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  RandomRunAnimation(__this,method_01);
  bVar4 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  if (bVar4) {
    __this->hp = __this->hp * 3;
    auVar30._4_12_ = auVar31._4_12_;
    auVar30._0_4_ = __this->runSpeed;
    auVar31._0_8_ = FloatVectorAdd(auVar30._0_8_,0,2);
    __this->runSpeed = (float)auVar31._0_8_;
    __this->attackDamage = __this->attackDamage << 1;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       (__this_02 = UnityEngine.Animation::get_Item
                              (__this->animation,__this->runAnimationName,(void *)0x0),
       __this_02 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_speed(__this_02,auVar31._0_4_,(void *)0x3fc00000);
      goto LAB_0012e076;
    }
  }
  else {
LAB_0012e076:
    __this->shoutAudioName = *(void **)PTR_DAT_0127dd1c;
    if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
       pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
      if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
         (pUVar6 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
         pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar6,true,(void *)0x0);
        gObject = (UnityEngine_GameObject *)PTR_DAT_0127dc1c;
        auVar57 = auVar31._4_12_;
        **(int **)(*(int *)PTR_DAT_0127dc1c + 0x50) = __this->attackDamage;
        pMVar7 = __this->monsterConfig;
        if (pMVar7 != (MonsterConfig *)0x0) {
          pvVar24 = pMVar7->attack;
        }
        if (pMVar7 != (MonsterConfig *)0x0 && pvVar24 != (void *)0x0) {
          if (*(int *)((int)pvVar24 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar57 = extraout_var;
          }
          if (*(int *)((int)pvVar24 + 0x10) != 0) {
            auVar32._0_4_ = *(undefined4 *)(*(int *)((int)pvVar24 + 0x10) + 0x18);
            auVar32._4_12_ = auVar57;
            auVar33._8_8_ = auVar57._4_8_;
            auVar33._0_8_ = FPToFixed(auVar32._0_8_,0,0,3,0x20);
            iVar16 = *(int *)(*(int *)gObject + 0x50);
            *(int *)(iVar16 + 4) = (int)auVar33._0_8_;
            pMVar7 = __this->monsterConfig;
            if (pMVar7 != (MonsterConfig *)0x0) {
              __this = pMVar7->attack;
            }
            if (pMVar7 != (MonsterConfig *)0x0 && __this != (Mutalisk *)0x0) {
              if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                auVar33._0_4_ = (void *)func_0x00e89944();
                auVar33._4_12_ = extraout_var_00;
                iVar16 = extraout_r1;
              }
              pUVar8 = __this->animation;
              if (pUVar8 != (UnityEngine_Animation *)0x0) {
                iVar16 = *(int *)(*(int *)gObject + 0x50);
                auVar33._0_4_ = pUVar8[2].klass;
              }
              if (pUVar8 != (UnityEngine_Animation *)0x0) {
                *(int *)(iVar16 + 8) = auVar33._0_4_;
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar58 = func_0x00e899f0();
  iVar16 = (int)uVar58;
  uStack_24 = 0x12e13b;
  pMStack_34 = __this;
  pUStack_30 = gObject;
  pvStack_2c = pvVar24;
  puStack_28 = auStack_48 + 0x40;
  if (cRam0141d2cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2cc = '\x01';
  }
  puVar3 = PTR_DAT_0127cc1c;
  puVar2 = PTR_DAT_0127cac4;
  if ((int)((ulonglong)uVar58 >> 0x20) == 1) {
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    uVar5 = **(undefined4 **)(iVar9 + 0x50);
    func_0x00e97d5c(&uStack_3c,0xd,iVar16);
    (*(code *)*puStack_38)(uStack_3c,uVar5);
    pUVar21 = *(UnityEngine_Transform **)(iVar16 + 0xc);
    UVar29 = UnityEngine.Vector3::get_down(auStack_48,(void *)0x0);
    UVar29 = UnityEngine.Vector3::op_Multiply(apvStack_54,UVar29,d,(void *)0x0);
    if (pUVar21 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate(pUVar21,UVar29,apvStack_54[0]);
      puVar2 = PTR_DAT_0127cc1c;
      pUVar22 = *(UnityEngine_GameObject **)(iVar16 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar22 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::set_layer(pUVar22,**(int **)(*(int *)puVar2 + 0x50),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar16 + 8) != (UnityEngine_GameObject *)0x0) {
          pUVar6 = UnityEngine.GameObject::get_rigidbody
                             (*(UnityEngine_GameObject **)(iVar16 + 8),(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return;
          }
          if ((*(UnityEngine_Component **)(iVar16 + 0xc) != (UnityEngine_Component *)0x0) &&
             (pUVar6 = UnityEngine.Component::get_rigidbody
                                 (*(UnityEngine_Component **)(iVar16 + 0xc),(void *)0x0),
             pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
            UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pUVar22 = *(UnityEngine_GameObject **)(iVar16 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar22 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar22,*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
      if ((*(UnityEngine_Component **)(iVar16 + 0xc) != (UnityEngine_Component *)0x0) &&
         (pUVar6 = UnityEngine.Component::get_rigidbody
                             (*(UnityEngine_Component **)(iVar16 + 0xc),(void *)0x0),
         pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
        if (pcRam01423cf8 == (code *)0x0) {
          pcRam01423cf8 =
               (code *)func_0x00e8c184("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004ee578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423cf8)(pUVar6,1);
        return;
      }
    }
  }
  uVar58 = func_0x00e899f0();
  pvVar24 = (void *)((ulonglong)uVar58 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d2d0 = '\x01';
  }
  pUVar21 = *(UnityEngine_Transform **)((int)uVar58 + 0xc);
  auVar34._0_12_ = UnityEngine.Vector3::get_up(auStack_88,(void *)0x0);
  auVar34._12_4_ = d_00;
  auVar35._0_8_ = auVar34._0_8_;
  auVar35._8_8_ = auVar34._8_8_;
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_94,auVar35._0_12_,d_00,(void *)0x0);
  UVar29 = UnityEngine.Vector3::op_Multiply
                     (&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,UVar29,d_01,(void *)0x0);
  if (pUVar21 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar21,UVar29,UStack_ac.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    pvVar17 = *(void **)((int)uVar58 + 0xc);
    if (pvVar17 != (void *)0x0) {
      auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_ac,pvVar17);
      puVar2 = PTR_DAT_0127cb44;
      auVar36._12_4_ = extraout_s3_00;
      auVar57 = auVar36._4_12_;
      iVar16 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar2;
        auVar57 = extraout_var_01;
      }
      auVar37._0_4_ = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x4c);
      auVar37._4_12_ = auVar57;
      FixedToFP(auVar37._0_8_,0,0,0,0x20);
      return;
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0();
  ppvVar19 = &pvStack_f0;
  pEVar23 = (Enemy *)0x141d2d4;
  fVar28 = extraout_s0;
  pvStack_f0 = pvVar24;
  pvStack_ec = pvVar24;
  if (cRam0141d2d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar5;
    uVar5 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar5;
    uVar5 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar5;
    cRam0141d2d4 = '\x01';
    fVar28 = extraout_s0_00;
  }
  pPStack_f8 = (Player *)0x0;
  pEStack_fc = (Enemy *)0x0;
  uStack_108 = 0;
  ppvStack_f4 = (void **)0x0;
  uStack_100 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    fVar28 = (float)func_0x00e97f1c();
  }
  pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pvVar17 = pvVar24;
  if (pLVar10 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar10,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        fVar28 = (float)func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0012e834;
      bVar4 = GameMode::IsSingle(pGVar12,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    pEVar23 = (Enemy *)PTR_DAT_0127c980;
    if (__this_03->attacked != false) {
      return;
    }
    iVar16 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      fVar28 = (float)func_0x00e97f1c();
      iVar16 = *(int *)pEVar23;
    }
    bVar4 = Enemy::AnimationPlayed
                      (__this_03,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x58),fVar28,
                       (void *)0x3f19999a);
    if (!bVar4) {
      return;
    }
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_120 + 0xc),__this_03->enemyTransform);
      if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
        pEVar23 = (Enemy *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_120,__this_03->enemyTransform);
        pvVar17 = (void *)auStack_120._12_4_;
        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          unaff_d9 = CONCAT44(uVar5,auStack_120._4_4_);
          auVar38._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_138 + 0xc),__this_03->enemyTransform);
          auVar38._12_4_ = x;
          auVar39._4_12_ = auVar38._4_12_;
          auVar39._0_4_ = 0x3f4ccccd;
          auVar40._8_8_ = auVar38._8_8_;
          auVar40._0_8_ = FloatVectorAdd(unaff_d9,auVar39._0_8_,2);
          pUStack_1c0 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar40._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                     &pEStack_fc);
          if (__this_03->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_138,__this_03->target);
            if (__this_03->target != (UnityEngine_Transform *)0x0) {
              pEVar23 = (Enemy *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_150 + 0xc),__this_03->target);
              pvVar17 = (void *)auStack_138._0_4_;
              if (__this_03->target != (UnityEngine_Transform *)0x0) {
                unaff_d9 = CONCAT44(uVar5,uStack_140);
                auVar41._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_150,__this_03->target);
                auVar41._12_4_ = x_00;
                auVar42._4_12_ = auVar41._4_12_;
                auVar42._0_4_ = 0x3f19999a;
                auVar43._8_8_ = auVar41._8_8_;
                auVar43._0_8_ = FloatVectorAdd(unaff_d9,auVar42._0_8_,2);
                uStack_158 = 0;
                uStack_15c = 0;
                uStack_154 = 0;
                pUStack_1c0 = (UnityEngine_Transform *)0x0;
                UnityEngine.Vector3::_ctor
                          (auVar43._0_12_,x_00,(float)extraout_d2_00,
                           (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_15c);
                pUStack_1c0 = (UnityEngine_Transform *)uStack_154;
                pEStack_1bc = pEStack_fc;
                pPStack_1b8 = pPStack_f8;
                pUStack_1b4 = (UnityEngine_Transform *)ppvStack_f4;
                uStack_1b0 = 0;
                UVar29.x = auVar43._12_4_;
                UVar29.y = (undefined4)extraout_d2_01;
                UVar29.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                UVar29 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_168,auVar43._0_12_,UVar29,(void *)0x0);
                uStack_100 = uStack_160;
                uStack_108 = uStack_168;
                UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_174);
                pUStack_1c0 = (UnityEngine_Transform *)uStack_16c;
                pEStack_1bc = (Enemy *)0x41400000;
                pPStack_1b8 = (Player *)0x0;
                auVar44._0_12_ =
                     UnityEngine.Vector3::op_Multiply(&pUStack_180,UVar29,d_02,(void *)0x0);
                auVar44._12_4_ = extraout_s3_01;
                pUStack_1a0 = pUStack_180;
                pUStack_1a4 = pUStack_17c;
                pUStack_1a8 = pUStack_178;
                pEVar13 = (Enemy *)UnityEngine.Resources::Load
                                             ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                              (void *)0x0);
                ppvVar19 = ppvStack_f4;
                unaff_r8 = pPStack_f8;
                pEVar25 = pEStack_fc;
                if (pEVar13 != (Enemy *)0x0) {
                  if (pEVar13->klass != *(void **)PTR_DAT_0127c750) {
                    pEVar13 = (Enemy *)0x0;
                  }
                  pEVar23 = pEVar13;
                }
                unaff_r11 = (undefined *)0x0;
                pUStack_1c0 = pUStack_1a8;
                pEStack_1bc = (Enemy *)0x0;
                UVar29 = UnityEngine.Vector3::op_UnaryNegation
                                   (auStack_18c,auVar44._0_12_,(void *)0x0);
                pUStack_1c0 = (UnityEngine_Transform *)uStack_184;
                pEStack_1bc = (Enemy *)0x0;
                UVar45 = UnityEngine.Quaternion::LookRotation(&pUStack_19c,UVar29,(void *)0x0);
                pUStack_1c0 = (UnityEngine_Transform *)ppvVar19;
                pEStack_1bc = (Enemy *)pUStack_19c;
                pPStack_1b8 = (Player *)pUStack_198;
                pUStack_1b4 = pUStack_194;
                uStack_1b0 = uStack_190;
                uStack_1ac = 0;
                rotation.x = UVar45.w;
                rotation.y = (undefined4)extraout_d2_02;
                rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rotation.w = (float)extraout_s6;
                __this_04 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pEVar23,UVar45._0_12_,
                                       rotation,pEVar25);
                if (((__this_04 != (UnityEngine_Object *)0x0) &&
                    (__this_04->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this_04 != (UnityEngine_Object *)0x0)) {
                  pEVar23 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)__this_04,
                                                *(void **)PTR_DAT_0127d790);
                  auVar57 = UVar45._4_12_;
                  if (pEVar23 != (Enemy *)0x0) {
                    pEVar23->animation = (UnityEngine_Animation *)pUStack_1a0;
                    pEVar23->rigidbody = pUStack_1a4;
                    pEVar23->aimedTransform = pUStack_1a8;
                    (pEVar23->spawnCenter).x = (float)__this_03->attackDamage;
                    pMVar7 = __this_03->monsterConfig;
                    if (pMVar7 != (MonsterConfig *)0x0) {
                      pEVar25 = pMVar7->attack;
                    }
                    if (pMVar7 != (MonsterConfig *)0x0 && pEVar25 != (Enemy *)0x0) {
                      if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar57 = extraout_var_02;
                      }
                      if ((UnityEngine_CharacterController *)pEVar25->animation !=
                          (UnityEngine_CharacterController *)0x0) {
                        auVar46._0_4_ =
                             ((UnityEngine_CharacterController *)pEVar25->animation)[1].
                             m_UnityRuntimeReferenceData.instanceID;
                        auVar46._4_12_ = auVar57;
                        uVar58 = FPToFixed(auVar46._0_8_,0,0,3,0x20);
                        (pEVar23->spawnCenter).y = (float)(Timer *)uVar58;
                        (pEVar23->spawnCenter).z = 0.0;
                        (pEVar23->patrolTarget).x = 1.4013e-45;
                        pMVar7 = __this_03->monsterConfig;
                        if (pMVar7 != (MonsterConfig *)0x0) {
                          pEVar25 = pMVar7->attack;
                        }
                        if (pMVar7 != (MonsterConfig *)0x0 && pEVar25 != (Enemy *)0x0) {
                          if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UnityEngine_CharacterController *)pEVar25->animation !=
                              (UnityEngine_CharacterController *)0x0) {
                            pEVar23->target =
                                 (UnityEngine_Transform *)
                                 ((UnityEngine_CharacterController *)pEVar25->animation)[2].klass;
                            unaff_r11 = PTR_DAT_0127cb14;
                            (pEVar23->patrolTarget).y = (float)__this_03->enemyType;
                            __this_03->attacked = true;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar11 != (GameApp *)0x0) &&
                               (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                               pGVar12 != (GameMode *)0x0)) {
                              unaff_r8 = (Player *)0x0;
                              bVar4 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
                              ppvVar19 = ppvStack_f4;
                              pEVar23 = pEStack_fc;
                              if (!bVar4) {
                                return;
                              }
                              __this_03 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                              auVar47._4_12_ = extraout_var_03;
                              auVar47._0_4_ = extraout_s0_01;
                              pUStack_1c0 = (UnityEngine_Transform *)ppvVar19;
                              pEStack_1bc = (Enemy *)pUStack_1a0;
                              pPStack_1b8 = (Player *)pUStack_1a4;
                              pUStack_1b4 = pUStack_1a8;
                              uStack_1b0 = 0;
                              speed.x = extraout_var_03._8_4_;
                              speed.y = (float)extraout_s4;
                              speed.z = extraout_s5;
                              EnemyShotRequest::_ctor
                                        ((EnemyShotRequest *)__this_03,6,auVar47._0_12_,speed,
                                         pEVar23);
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar11 != (GameApp *)0x0) &&
                                 (__this_05 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                                 __this_05 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_05,__this_03,(void *)0x0);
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
  }
LAB_0012e834:
  func_0x00e899f0();
  pEVar25 = *ppvVar19;
  pvVar26 = ppvVar19[3];
  ppvStack_1d4 = ppvVar19 + 5;
  aiStack_1c8[0] = (int)ppvVar19[4] + -0x65;
  aiStack_1c8[1] = 0x12e839;
  pvVar20 = (void *)0x141d2d8;
  pPStack_1e0 = unaff_r8;
  pEStack_1dc = __this_03;
  puStack_1d8 = unaff_r11;
  pEStack_1d0 = pEVar23;
  pvStack_1cc = pvVar26;
  if (cRam0141d2d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,in_stack_000000a8,ppvVar19[1],ppvVar19[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2d8 = '\x01';
  }
  pEStack_1f0 = (Enemy *)0x0;
  pPStack_1f4 = (Player *)0x0;
  pvStack_1ec = (void *)0x0;
  func_0x00e97d5c(&uStack_1e8,0x1a,pEVar25);
  (*(code *)*puStack_1e4)(uStack_1e8);
  if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_20c + 0xc),pEVar25->target);
  bVar4 = Enemy::ArriveAtTargetWaypoint(pEVar25,(void *)0x0);
  if (!bVar4) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar48._0_4_ = pEVar25->runSpeed;
    auVar48._4_12_ = extraout_var_04;
    auVar49._12_4_ = extraout_var_04._8_4_;
    auVar49._0_8_ = auVar48._0_8_;
    auVar49._8_4_ = pEVar25->lastPathFindingTime;
    uVar58 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar49._8_8_,2,0x20);
    if ((float)uVar58 <= 3.0 / auVar48._0_4_) {
      return;
    }
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar25->lastPathFindingTime = extraout_r0_00;
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_20c,pEVar25->enemyTransform);
  pEVar23 = (Enemy *)(pEVar25->lastTarget).x;
  pvVar26 = (void *)(pEVar25->lastTarget).y;
  pvVar20 = (void *)(pEVar25->lastTarget).z;
  UVar29 = UnityEngine.Vector3::get_zero
                     (&UStack_224.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_02;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar29,rhs,pEVar23);
  method_03 = (void *)auStack_20c._4_4_;
  if (bVar4) {
    if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_224,pEVar25->target);
    UVar29 = UnityEngine.Vector3::get_up(auStack_230,(void *)0x0);
    UVar29 = UnityEngine.Vector3::op_Multiply(auStack_23c,UVar29,d_03,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_03;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar50._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_248,UVar29,b,(void *)0x0);
    auVar50._12_4_ = extraout_s3_04;
    method_03 = (void *)auStack_20c._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar50._0_4_ = func_0x00e97f1c();
      auVar50._4_12_ = extraout_var_05;
      method_03 = (void *)auStack_20c._4_4_;
    }
    pvVar20 = (void *)0x0;
    pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar23 = pEStack_234;
    pvVar26 = pvStack_238;
    if (pLVar10 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar10,(void *)0x0);
    Enemy::ChangeTarget(pEVar25,auVar50._0_12_,iStack_248,bStack_244,pvStack_240);
  }
  func_0x00e97d5c(&uStack_1e8,0x26,pEVar25);
  (*(code *)*puStack_1e4)(auStack_254,uStack_1e8);
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  pvVar26 = (void *)0x0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_26c + 0xc),pEVar25->enemyTransform);
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar51._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_26c,pEVar25->enemyTransform);
  auVar51._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar51._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_1f4);
  pvVar20 = pvStack_1ec;
  pEVar23 = pEStack_1f0;
  unaff_r8 = pPStack_1f4;
  uStack_274 = 0;
  uStack_278 = 0;
  uStack_270 = 0;
  UnityEngine.Vector3::_ctor
            (auVar51._0_12_,auVar51._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_278);
  b_00.x = auVar51._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_290.m_UnityRuntimeReferenceData.cachedPtr,auVar51._0_12_,b_00,(void *)0x0);
  if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar52._0_12_ = UnityEngine.Transform::get_position(&UStack_290,pEVar25->target);
  auVar52._12_4_ = x_02;
  uStack_298 = 0;
  uStack_29c = 0;
  uStack_294 = 0;
  UnityEngine.Vector3::_ctor
            (auVar52._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_29c);
  b_01.x = auVar52._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar53._0_12_ = UnityEngine.Vector3::op_Addition(auStack_2a8,auVar52._0_12_,b_01,(void *)0x0);
  auVar53._12_4_ = b_01.x;
  uStack_2b0 = 0;
  uStack_2b4 = 0;
  uStack_2ac = 0;
  UnityEngine.Vector3::_ctor
            (auVar53._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_2b4);
  b_02.x = auVar53._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar29 = UnityEngine.Vector3::op_Addition(auStack_2c0,auVar53._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar54._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_2cc,UVar29,b_03,(void *)0x0);
  WStack_2f0.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_2f0.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_2f0.distances = (void *)0x0;
  uStack_2d0 = 0;
  uStack_2d4 = 0;
  UVar1.m_Direction.z = (float)uStack_2c8;
  UVar1.m_Direction.y = (float)uStack_2cc;
  UVar1.m_Origin.y = (float)UStack_290.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_2f0.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_280;
  UVar1.m_Direction.x = (float)uStack_280._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_05;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar54._12_4_ = extraout_s3_05;
  UnityEngine.Ray::_ctor(UVar1,auVar54._0_12_,direction,pvStack_2c4);
  distance = auVar54._0_4_;
  (pEVar25->ray).m_Origin.x = (float)WStack_2f0.distances;
  (pEVar25->ray).m_Origin.y = (float)WStack_2f0.adjacentWayPoints;
  *(ulonglong *)&(pEVar25->ray).m_Origin.z =
       CONCAT44(uStack_2d8,WStack_2f0.<HelpDistance>k__BackingField);
  (pEVar25->ray).m_Direction.y = (float)uStack_2d4;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar25->ray).m_Direction.z = (float)uStack_2d0;
  unaff_r8 = (Player *)(pEVar25->ray).m_Direction.x;
  __this_03 = (Enemy *)(pEVar25->ray).m_Direction.y;
  fVar28 = (pEVar25->ray).m_Direction.z;
  UVar1 = pEVar25->ray;
  iVar16 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar16 = *(int *)puVar2;
  }
  iVar16 = *(int *)(iVar16 + 0x50);
  hitInfo = &pEVar25->rayhit;
  uVar61 = 0;
  uVar5 = 0x42c80000;
  pvVar26 = (void *)0x1;
  pvVar20 = (void *)(1 << (*(uint *)(iVar16 + 0x14) & 0x1f));
  pEVar23 = (Enemy *)(1 << (*(uint *)(iVar16 + 4) & 0x1f) | 1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                     (uint)pvVar20);
  method_00 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) | (uint)pEVar23);
  pPVar59 = unaff_r8;
  pEVar13 = __this_03;
  pUVar60 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  if (!bVar4) {
    return;
  }
  if (pEVar25->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1e8,4);
  iVar16 = (*(code *)*puStack_1e4)(uStack_1e8);
  auVar55._4_12_ = extraout_var_06;
  auVar55._0_4_ = extraout_s0_02;
  if (iVar16 == 1) {
    __this_00.m_Normal.z = (float)pEVar13;
    __this_00.m_Normal.y = (float)pPVar59;
    __this_00.m_FaceID = (int)fVar28;
    __this_00.m_Distance = (float)pUVar60;
    __this_00.m_UV.x = (float)uVar5;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar61;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar14 = UnityEngine.RaycastHit::get_collider(__this_00,method_03);
    if ((pUVar14 == (UnityEngine_Collider *)0x0) ||
       (pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar14,(void *)0x0),
       pUVar22 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    pvVar26 = (void *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
    iVar16 = *(int *)puVar2;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      auVar55._0_4_ = func_0x00e97f1c();
      auVar55._4_12_ = extraout_var_07;
      iVar16 = *(int *)puVar2;
    }
    if (pvVar26 != *(void **)(*(int *)(iVar16 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_03,0);
    if (pEVar25->targetPlayer != (Player *)0x0) {
      pvVar20 = (void *)0x0;
      Player::GetUserID(pEVar25->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar25,auVar55._0_12_,auStack_20c._12_4_,(bool)fly,pvStack_1f8);
      if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar25->aStarPathFinding,(void *)0x0);
        pEVar25->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar25->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_1e8,4);
    iVar16 = (*(code *)*puStack_1e4)(uStack_1e8);
    auVar55._4_12_ = extraout_var_08;
    auVar55._0_4_ = extraout_s0_03;
    UVar29 = auVar55._0_12_;
    if (iVar16 == 0) {
      __this_01.m_Normal.z = (float)pEVar13;
      __this_01.m_Normal.y = (float)pPVar59;
      __this_01.m_FaceID = (int)fVar28;
      __this_01.m_Distance = (float)pUVar60;
      __this_01.m_UV.x = (float)uVar5;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar61;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar14 = UnityEngine.RaycastHit::get_collider(__this_01,method_03);
      if ((pUVar14 == (UnityEngine_Collider *)0x0) ||
         (pUVar22 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar14,(void *)0x0),
         pUVar22 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      pEVar23 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
      iVar16 = *(int *)puVar2;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        auVar55._0_4_ = func_0x00e97f1c();
        auVar55._4_12_ = extraout_var_09;
        iVar16 = *(int *)puVar2;
      }
      UVar29 = auVar55._0_12_;
      if (pEVar23 == *(Enemy **)(*(int *)(iVar16 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    pvVar26 = (void *)0x0;
    pEVar25->seePlayer = false;
    if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar23 = (Enemy *)pEVar25->targetPlayer;
      bVar4 = AStarPathFinding::GetNextWayPoint
                        (pEVar25->aStarPathFinding,UVar29,pPStack_1f4,pEStack_1f0,pvStack_1ec);
      if (!bVar4) {
        return;
      }
      if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar15 = AStarPathFinding::get_Target(pEVar25->aStarPathFinding,(void *)0x0);
        if (pWVar15 == (WayPoint *)0x0) {
          return;
        }
        if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
          pvVar20 = (void *)0x0;
          pWVar15 = AStarPathFinding::get_Target(pEVar25->aStarPathFinding,(void *)0x0);
          if (pWVar15 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_2f0,pWVar15);
            UVar29 = UnityEngine.Vector3::get_up(auStack_2fc,(void *)0x0);
            UVar29 = UnityEngine.Vector3::op_Multiply(auStack_308,UVar29,d_04,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_06;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar29 = UnityEngine.Vector3::op_Addition(&iStack_314,UVar29,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar25,UVar29,iStack_314,bStack_310,pvStack_30c);
            return;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_06 = (Boomer *)func_0x00e899f0();
  uStackY_34c = 0x12ed8d;
  fVar28 = extraout_s0_04;
  uStackY_378 = unaff_d9;
  pPStackY_364 = unaff_r8;
  pEStackY_360 = __this_03;
  pvStackY_35c = pvVar20;
  pEStackY_358 = pEVar23;
  pvStackY_354 = pvVar26;
  piStackY_350 = aiStack_1c8;
  pvStackY_380 = pvVar17;
  pvStackY_37c = pvVar24;
  if (cRam0141d2dc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d2dc = '\x01';
    fVar28 = extraout_s0_05;
  }
  Enemy::DoLogic(__this_06,fVar28,method_02);
  func_0x00e97d5c(&uStackY_388,0x26,__this_06);
  (*(code *)*puStackY_384)(auStackY_394,uStackY_388);
  puVar2 = PTR_DAT_0127cac4;
  pEVar27 = __this_06->state;
  iVar16 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar2;
  }
  pEVar18 = *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14);
  if (pEVar27 == pEVar18) {
    if (((UnityEngine_Component *)__this_06->collider != (UnityEngine_Component *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this_06->collider,(void *)0x0),
       pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar6,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_06->collider != (UnityEngine_Component *)0x0) &&
         (pUVar6 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this_06->collider,(void *)0x0),
         pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar6,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar27 = __this_06->state;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar18 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar27 == pEVar18) {
      if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_3ac + 0xc),__this_06->enemyTransform);
        return;
      }
    }
    else {
      pUVar21 = __this_06->enemyTransform;
      fVar28 = __this_06->floorHeight;
      if (pUVar21 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_3ac,pUVar21);
        if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_3c4 + 0xc),__this_06->enemyTransform);
          if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar28),
                           CONCAT44(pvVar24,0x4019999a),2);
            UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_3c4,__this_06->enemyTransform);
            uStackY_3cc = 0;
            uStackY_3d0 = 0;
            uStackY_3c8 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar29,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_3d0);
            auVar56._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar56._4_12_ = extraout_var_10;
            to.x = extraout_var_10._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar29 = UnityEngine.Vector3::Lerp(apvStackY_3dc,auVar56._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar21,UVar29,apvStackY_3dc[0]);
            return;
          }
        }
      }
    }
  }
  pEVar23 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar23,(void *)0x0);
  Enemy::get_AttackRange(pEVar23,(void *)0x0);
  Enemy::get_AttackRange(pEVar23,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}
