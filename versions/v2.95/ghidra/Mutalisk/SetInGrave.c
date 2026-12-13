// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mutalisk__SetInGrave (Mutalisk_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x12a13c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::SetInGrave(Mutalisk *__this,bool inGrave,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Rigidbody *pUVar7;
  Enemy *__this_02;
  Lobby *pLVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  Enemy *pEVar11;
  UnityEngine_Object *__this_03;
  MonsterConfig *pMVar12;
  NetworkManager *__this_04;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UnityEngine_Collider *pUVar13;
  WayPoint *pWVar14;
  Boomer *__this_05;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar15;
  void *pvVar16;
  void *method_01;
  EnemyState *pEVar17;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void **ppvVar18;
  char *pcVar19;
  UnityEngine_Transform *pUVar20;
  UnityEngine_GameObject *pUVar21;
  Enemy *pEVar22;
  UnityEngine_RaycastHit *hitInfo;
  Enemy *pEVar23;
  void *pvVar24;
  EnemyState *pEVar25;
  Player *unaff_r8;
  undefined *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar26;
  undefined4 extraout_s0_01;
  float distance;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar27;
  float d;
  float d_00;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float d_01;
  undefined4 extraout_s3;
  undefined1 auVar51 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  float x;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float x_00;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float d_02;
  undefined4 extraout_s3_00;
  undefined1 auVar38 [16];
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var_00 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_01;
  float d_03;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar44 [16];
  undefined1 extraout_var_03 [12];
  float x_01;
  undefined1 auVar45 [16];
  float x_02;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar48 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float d_04;
  undefined4 extraout_s3_05;
  float x_03;
  undefined1 extraout_var_08 [12];
  undefined1 auVar50 [16];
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
  undefined8 uVar52;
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
  undefined4 in_stack_000000c8;
  void *apvStackY_3bc [3];
  undefined4 uStackY_3b0;
  undefined4 uStackY_3ac;
  undefined4 uStackY_3a8;
  undefined1 auStackY_3a4 [24];
  undefined1 auStackY_38c [24];
  undefined1 auStackY_374 [12];
  undefined4 uStackY_368;
  undefined4 *puStackY_364;
  void *pvStackY_360;
  void *pvStackY_35c;
  undefined8 uStackY_358;
  Player *pPStackY_344;
  Enemy *pEStackY_340;
  char *pcStackY_33c;
  Enemy *pEStackY_338;
  void *pvStackY_334;
  int *piStackY_330;
  undefined4 uStackY_32c;
  Player *pPVar53;
  UnityEngine_RaycastHit *pUVar54;
  undefined4 uVar55;
  undefined1 fly;
  void *method_02;
  int iStack_2f4;
  bool bStack_2f0;
  void *pvStack_2ec;
  undefined1 auStack_2e8 [12];
  undefined1 auStack_2dc [12];
  WayPoint WStack_2d0;
  float fStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  void *pvStack_2a4;
  undefined1 auStack_2a0 [12];
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [12];
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  UnityEngine_Transform UStack_270;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined1 auStack_24c [24];
  undefined1 auStack_234 [12];
  int iStack_228;
  bool bStack_224;
  void *pvStack_220;
  undefined1 auStack_21c [4];
  void *pvStack_218;
  Enemy *pEStack_214;
  undefined1 auStack_210 [12];
  UnityEngine_Transform UStack_204;
  undefined1 auStack_1ec [20];
  void *pvStack_1d8;
  Player *pPStack_1d4;
  Enemy *pEStack_1d0;
  char *pcStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  Player *pPStack_1c0;
  Enemy *pEStack_1bc;
  undefined *puStack_1b8;
  void **ppvStack_1b4;
  Enemy *pEStack_1b0;
  void *pvStack_1ac;
  int aiStack_1a8 [2];
  UnityEngine_Transform *pUStack_1a0;
  Enemy *pEStack_19c;
  Player *pPStack_198;
  UnityEngine_Transform *pUStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  UnityEngine_Transform *pUStack_188;
  UnityEngine_Rigidbody *pUStack_184;
  UnityEngine_CharacterController *pUStack_180;
  UnityEngine_CharacterController *pUStack_17c;
  UnityEngine_Rigidbody *pUStack_178;
  UnityEngine_Transform *pUStack_174;
  undefined4 uStack_170;
  undefined1 auStack_16c [8];
  undefined4 uStack_164;
  UnityEngine_CharacterController *pUStack_160;
  UnityEngine_Rigidbody *pUStack_15c;
  UnityEngine_Transform *pUStack_158;
  undefined1 auStack_154 [8];
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  Enemy *pEStack_dc;
  Player *pPStack_d8;
  void **ppvStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  UnityEngine_Transform UStack_8c;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  void *apvStack_34 [3];
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d2cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2cc = '\x01';
  }
  puVar3 = PTR_DAT_0127cc1c;
  puVar2 = PTR_DAT_0127cac4;
  if (inGrave) {
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
    }
    uVar5 = **(undefined4 **)(iVar6 + 0x50);
    func_0x00e97d5c(&uStack_1c,0xd,__this);
    (*(code *)*puStack_18)(uStack_1c,uVar5);
    pUVar20 = __this->enemyTransform;
    UVar27 = UnityEngine.Vector3::get_down(auStack_28,(void *)0x0);
    UVar27 = UnityEngine.Vector3::op_Multiply(apvStack_34,UVar27,d,(void *)0x0);
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate(pUVar20,UVar27,apvStack_34[0]);
      puVar2 = PTR_DAT_0127cc1c;
      pUVar21 = __this->enemyObject;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar21 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::set_layer(pUVar21,**(int **)(*(int *)puVar2 + 0x50),(void *)0x0);
        if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar7 = UnityEngine.GameObject::get_rigidbody(__this->enemyObject,(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return;
          }
          if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
             (pUVar7 = UnityEngine.Component::get_rigidbody
                                 ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
             pUVar7 != (UnityEngine_Rigidbody *)0x0)) {
            UnityEngine.Rigidbody::set_useGravity(pUVar7,false,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pUVar21 = __this->enemyObject;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar21,*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
      if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
         (pUVar7 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
         pUVar7 != (UnityEngine_Rigidbody *)0x0)) {
        if (pcRam01423cf8 == (code *)0x0) {
          pcRam01423cf8 =
               (code *)func_0x00e8c184("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004ee578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423cf8)(pUVar7,1);
        return;
      }
    }
  }
  uVar52 = func_0x00e899f0();
  pvVar15 = (void *)((ulonglong)uVar52 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d2d0 = '\x01';
  }
  pUVar20 = *(UnityEngine_Transform **)((int)uVar52 + 0xc);
  auVar28._0_12_ = UnityEngine.Vector3::get_up(auStack_68,(void *)0x0);
  auVar28._12_4_ = d_00;
  auVar29._0_8_ = auVar28._0_8_;
  auVar29._8_8_ = auVar28._8_8_;
  UVar27 = UnityEngine.Vector3::op_Multiply(auStack_74,auVar29._0_12_,d_00,(void *)0x0);
  UVar27 = UnityEngine.Vector3::op_Multiply
                     (&UStack_8c.m_UnityRuntimeReferenceData.cachedPtr,UVar27,d_01,(void *)0x0);
  if (pUVar20 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar20,UVar27,UStack_8c.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    pvVar16 = *(void **)((int)uVar52 + 0xc);
    if (pvVar16 != (void *)0x0) {
      auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_8c,pvVar16);
      puVar2 = PTR_DAT_0127cb44;
      auVar30._12_4_ = extraout_s3;
      auVar51 = auVar30._4_12_;
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
        auVar51 = extraout_var;
      }
      auVar31._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
      auVar31._4_12_ = auVar51;
      FixedToFP(auVar31._0_8_,0,0,0,0x20);
      return;
    }
  }
  __this_02 = (Enemy *)func_0x00e899f0();
  ppvVar18 = &pvStack_d0;
  pEVar22 = (Enemy *)&cRam0141d2d4;
  fVar26 = extraout_s0;
  pvStack_d0 = pvVar15;
  pvStack_cc = pvVar15;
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
    fVar26 = extraout_s0_00;
  }
  pPStack_d8 = (Player *)0x0;
  pEStack_dc = (Enemy *)0x0;
  uStack_e8 = 0;
  ppvStack_d4 = (void **)0x0;
  uStack_e0 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    fVar26 = (float)func_0x00e97f1c();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pvVar16 = pvVar15;
  if (pLVar8 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar8,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        fVar26 = (float)func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 == (GameApp *)0x0) ||
         (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
      goto LAB_0012e834;
      bVar4 = GameMode::IsSingle(pGVar10,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    pEVar22 = (Enemy *)PTR_DAT_0127c980;
    if (__this_02->attacked != false) {
      return;
    }
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      fVar26 = (float)func_0x00e97f1c();
      iVar6 = *(int *)pEVar22;
    }
    bVar4 = Enemy::AnimationPlayed
                      (__this_02,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x58),fVar26,
                       (void *)0x3f19999a);
    if (!bVar4) {
      return;
    }
    if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_100 + 0xc),__this_02->enemyTransform);
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        pEVar22 = (Enemy *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_100,__this_02->enemyTransform);
        pvVar16 = (void *)auStack_100._12_4_;
        if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          unaff_d9 = CONCAT44(uVar5,auStack_100._4_4_);
          auVar32._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_118 + 0xc),__this_02->enemyTransform);
          auVar32._12_4_ = x;
          auVar33._4_12_ = auVar32._4_12_;
          auVar33._0_4_ = 0x3f4ccccd;
          auVar34._8_8_ = auVar32._8_8_;
          auVar34._0_8_ = FloatVectorAdd(unaff_d9,auVar33._0_8_,2);
          pUStack_1a0 = (UnityEngine_Transform *)0x0;
          UnityEngine.Vector3::_ctor
                    (auVar34._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                     &pEStack_dc);
          if (__this_02->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_118,__this_02->target);
            if (__this_02->target != (UnityEngine_Transform *)0x0) {
              pEVar22 = (Enemy *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_130 + 0xc),__this_02->target);
              pvVar16 = (void *)auStack_118._0_4_;
              if (__this_02->target != (UnityEngine_Transform *)0x0) {
                unaff_d9 = CONCAT44(uVar5,uStack_120);
                auVar35._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_130,__this_02->target);
                auVar35._12_4_ = x_00;
                auVar36._4_12_ = auVar35._4_12_;
                auVar36._0_4_ = 0x3f19999a;
                auVar37._8_8_ = auVar35._8_8_;
                auVar37._0_8_ = FloatVectorAdd(unaff_d9,auVar36._0_8_,2);
                uStack_138 = 0;
                uStack_13c = 0;
                uStack_134 = 0;
                pUStack_1a0 = (UnityEngine_Transform *)0x0;
                UnityEngine.Vector3::_ctor
                          (auVar37._0_12_,x_00,(float)extraout_d2_00,
                           (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_13c);
                pUStack_1a0 = (UnityEngine_Transform *)uStack_134;
                pEStack_19c = pEStack_dc;
                pPStack_198 = pPStack_d8;
                pUStack_194 = (UnityEngine_Transform *)ppvStack_d4;
                uStack_190 = 0;
                UVar27.x = auVar37._12_4_;
                UVar27.y = (undefined4)extraout_d2_01;
                UVar27.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                UVar27 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_148,auVar37._0_12_,UVar27,(void *)0x0);
                uStack_e0 = uStack_140;
                uStack_e8 = uStack_148;
                UVar27 = UnityEngine.Vector3::get_normalized(UVar27,auStack_154);
                pUStack_1a0 = (UnityEngine_Transform *)uStack_14c;
                pEStack_19c = (Enemy *)0x41400000;
                pPStack_198 = (Player *)0x0;
                auVar38._0_12_ =
                     UnityEngine.Vector3::op_Multiply(&pUStack_160,UVar27,d_02,(void *)0x0);
                auVar38._12_4_ = extraout_s3_00;
                pUStack_180 = pUStack_160;
                pUStack_184 = pUStack_15c;
                pUStack_188 = pUStack_158;
                pEVar11 = (Enemy *)UnityEngine.Resources::Load
                                             ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                              (void *)0x0);
                ppvVar18 = ppvStack_d4;
                unaff_r8 = pPStack_d8;
                pEVar23 = pEStack_dc;
                if (pEVar11 != (Enemy *)0x0) {
                  if (pEVar11->klass != *(void **)PTR_DAT_0127c750) {
                    pEVar11 = (Enemy *)0x0;
                  }
                  pEVar22 = pEVar11;
                }
                unaff_r11 = (undefined *)0x0;
                pUStack_1a0 = pUStack_188;
                pEStack_19c = (Enemy *)0x0;
                UVar27 = UnityEngine.Vector3::op_UnaryNegation
                                   (auStack_16c,auVar38._0_12_,(void *)0x0);
                pUStack_1a0 = (UnityEngine_Transform *)uStack_164;
                pEStack_19c = (Enemy *)0x0;
                UVar39 = UnityEngine.Quaternion::LookRotation(&pUStack_17c,UVar27,(void *)0x0);
                pUStack_1a0 = (UnityEngine_Transform *)ppvVar18;
                pEStack_19c = (Enemy *)pUStack_17c;
                pPStack_198 = (Player *)pUStack_178;
                pUStack_194 = pUStack_174;
                uStack_190 = uStack_170;
                uStack_18c = 0;
                rotation.x = UVar39.w;
                rotation.y = (undefined4)extraout_d2_02;
                rotation.z = (undefined4)((ulonglong)extraout_d2_02 >> 0x20);
                rotation.w = (float)extraout_s6;
                __this_03 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pEVar22,UVar39._0_12_,
                                       rotation,pEVar23);
                if (((__this_03 != (UnityEngine_Object *)0x0) &&
                    (__this_03->klass == *(void **)PTR_DAT_0127c750)) &&
                   (__this_03 != (UnityEngine_Object *)0x0)) {
                  pEVar22 = (Enemy *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               ((UnityEngine_GameObject *)__this_03,
                                                *(void **)PTR_DAT_0127d790);
                  auVar51 = UVar39._4_12_;
                  if (pEVar22 != (Enemy *)0x0) {
                    pEVar22->animation = (UnityEngine_Animation *)pUStack_180;
                    pEVar22->rigidbody = pUStack_184;
                    pEVar22->aimedTransform = pUStack_188;
                    (pEVar22->spawnCenter).x = (float)__this_02->attackDamage;
                    pMVar12 = __this_02->monsterConfig;
                    if (pMVar12 != (MonsterConfig *)0x0) {
                      pEVar23 = pMVar12->attack;
                    }
                    if (pMVar12 != (MonsterConfig *)0x0 && pEVar23 != (Enemy *)0x0) {
                      if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar51 = extraout_var_00;
                      }
                      if ((UnityEngine_CharacterController *)pEVar23->animation !=
                          (UnityEngine_CharacterController *)0x0) {
                        auVar40._0_4_ =
                             ((UnityEngine_CharacterController *)pEVar23->animation)[1].
                             m_UnityRuntimeReferenceData.instanceID;
                        auVar40._4_12_ = auVar51;
                        uVar52 = FPToFixed(auVar40._0_8_,0,0,3,0x20);
                        (pEVar22->spawnCenter).y = (float)(Timer *)uVar52;
                        (pEVar22->spawnCenter).z = 0.0;
                        (pEVar22->patrolTarget).x = 1.4013e-45;
                        pMVar12 = __this_02->monsterConfig;
                        if (pMVar12 != (MonsterConfig *)0x0) {
                          pEVar23 = pMVar12->attack;
                        }
                        if (pMVar12 != (MonsterConfig *)0x0 && pEVar23 != (Enemy *)0x0) {
                          if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UnityEngine_CharacterController *)pEVar23->animation !=
                              (UnityEngine_CharacterController *)0x0) {
                            pEVar22->target =
                                 (UnityEngine_Transform *)
                                 ((UnityEngine_CharacterController *)pEVar23->animation)[2].klass;
                            unaff_r11 = PTR_DAT_0127cb14;
                            (pEVar22->patrolTarget).y = (float)__this_02->enemyType;
                            __this_02->attacked = true;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar9 != (GameApp *)0x0) &&
                               (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0),
                               pGVar10 != (GameMode *)0x0)) {
                              unaff_r8 = (Player *)0x0;
                              bVar4 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
                              ppvVar18 = ppvStack_d4;
                              pEVar22 = pEStack_dc;
                              if (!bVar4) {
                                return;
                              }
                              __this_02 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                              auVar41._4_12_ = extraout_var_01;
                              auVar41._0_4_ = extraout_s0_01;
                              pUStack_1a0 = (UnityEngine_Transform *)ppvVar18;
                              pEStack_19c = (Enemy *)pUStack_180;
                              pPStack_198 = (Player *)pUStack_184;
                              pUStack_194 = pUStack_188;
                              uStack_190 = 0;
                              speed.x = extraout_var_01._8_4_;
                              speed.y = (float)extraout_s4;
                              speed.z = extraout_s5;
                              EnemyShotRequest::_ctor
                                        ((EnemyShotRequest *)__this_02,6,auVar41._0_12_,speed,
                                         pEVar22);
                              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar9 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                                 __this_04 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_04,__this_02,(void *)0x0);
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
  pEVar23 = *ppvVar18;
  pvVar24 = ppvVar18[3];
  ppvStack_1b4 = ppvVar18 + 5;
  aiStack_1a8[0] = (int)ppvVar18[4] + -0x65;
  aiStack_1a8[1] = 0x12e839;
  pcVar19 = &cRam0141d2d8;
  pPStack_1c0 = unaff_r8;
  pEStack_1bc = __this_02;
  puStack_1b8 = unaff_r11;
  pEStack_1b0 = pEVar22;
  pvStack_1ac = pvVar24;
  if (cRam0141d2d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,in_stack_000000c8,ppvVar18[1],ppvVar18[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2d8 = '\x01';
  }
  pEStack_1d0 = (Enemy *)0x0;
  pPStack_1d4 = (Player *)0x0;
  pcStack_1cc = (char *)0x0;
  func_0x00e97d5c(&uStack_1c8,0x1a,pEVar23);
  (*(code *)*puStack_1c4)(uStack_1c8);
  if (pEVar23->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ec + 0xc),pEVar23->target);
  bVar4 = Enemy::ArriveAtTargetWaypoint(pEVar23,(void *)0x0);
  if (!bVar4) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar42._0_4_ = pEVar23->runSpeed;
    auVar42._4_12_ = extraout_var_02;
    auVar43._12_4_ = extraout_var_02._8_4_;
    auVar43._0_8_ = auVar42._0_8_;
    auVar43._8_4_ = pEVar23->lastPathFindingTime;
    uVar52 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar43._8_8_,2,0x20);
    if ((float)uVar52 <= 3.0 / auVar42._0_4_) {
      return;
    }
  }
  unaff_r8 = (Player *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pEVar23->lastPathFindingTime = extraout_r0_00;
  if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ec,pEVar23->enemyTransform);
  pEVar22 = (Enemy *)(pEVar23->lastTarget).x;
  pvVar24 = (void *)(pEVar23->lastTarget).y;
  pcVar19 = (char *)(pEVar23->lastTarget).z;
  UVar27 = UnityEngine.Vector3::get_zero
                     (&UStack_204.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_01;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar27,rhs,pEVar22);
  method_02 = (void *)auStack_1ec._4_4_;
  if (bVar4) {
    if (pEVar23->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_204,pEVar23->target);
    UVar27 = UnityEngine.Vector3::get_up(auStack_210,(void *)0x0);
    UVar27 = UnityEngine.Vector3::op_Multiply(auStack_21c,UVar27,d_03,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_02;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar44._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_228,UVar27,b,(void *)0x0);
    auVar44._12_4_ = extraout_s3_03;
    method_02 = (void *)auStack_1ec._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar44._0_4_ = func_0x00e97f1c();
      auVar44._4_12_ = extraout_var_03;
      method_02 = (void *)auStack_1ec._4_4_;
    }
    pcVar19 = (char *)0x0;
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar22 = pEStack_214;
    pvVar24 = pvStack_218;
    if (pLVar8 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar8,(void *)0x0);
    Enemy::ChangeTarget(pEVar23,auVar44._0_12_,iStack_228,bStack_224,pvStack_220);
  }
  func_0x00e97d5c(&uStack_1c8,0x26,pEVar23);
  (*(code *)*puStack_1c4)(auStack_234,uStack_1c8);
  if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  pvVar24 = (void *)0x0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_24c + 0xc),pEVar23->enemyTransform);
  if (pEVar23->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar45._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_24c,pEVar23->enemyTransform);
  auVar45._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar45._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_1d4);
  pcVar19 = pcStack_1cc;
  pEVar22 = pEStack_1d0;
  unaff_r8 = pPStack_1d4;
  uStack_254 = 0;
  uStack_258 = 0;
  uStack_250 = 0;
  UnityEngine.Vector3::_ctor
            (auVar45._0_12_,auVar45._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_258);
  b_00.x = auVar45._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_270.m_UnityRuntimeReferenceData.cachedPtr,auVar45._0_12_,b_00,(void *)0x0);
  if (pEVar23->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar46._0_12_ = UnityEngine.Transform::get_position(&UStack_270,pEVar23->target);
  auVar46._12_4_ = x_02;
  uStack_278 = 0;
  uStack_27c = 0;
  uStack_274 = 0;
  UnityEngine.Vector3::_ctor
            (auVar46._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_27c);
  b_01.x = auVar46._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar47._0_12_ = UnityEngine.Vector3::op_Addition(auStack_288,auVar46._0_12_,b_01,(void *)0x0);
  auVar47._12_4_ = b_01.x;
  uStack_290 = 0;
  uStack_294 = 0;
  uStack_28c = 0;
  UnityEngine.Vector3::_ctor
            (auVar47._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_294);
  b_02.x = auVar47._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar27 = UnityEngine.Vector3::op_Addition(auStack_2a0,auVar47._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar48._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_2ac,UVar27,b_03,(void *)0x0);
  WStack_2d0.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_2d0.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_2d0.distances = (void *)0x0;
  uStack_2b0 = 0;
  uStack_2b4 = 0;
  UVar1.m_Direction.z = (float)uStack_2a8;
  UVar1.m_Direction.y = (float)uStack_2ac;
  UVar1.m_Origin.y = (float)UStack_270.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_2d0.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_260;
  UVar1.m_Direction.x = (float)uStack_260._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_04;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar48._12_4_ = extraout_s3_04;
  UnityEngine.Ray::_ctor(UVar1,auVar48._0_12_,direction,pvStack_2a4);
  distance = auVar48._0_4_;
  (pEVar23->ray).m_Origin.x = (float)WStack_2d0.distances;
  (pEVar23->ray).m_Origin.y = (float)WStack_2d0.adjacentWayPoints;
  (pEVar23->ray).m_Origin.z = WStack_2d0.<HelpDistance>k__BackingField;
  (pEVar23->ray).m_Direction.x = fStack_2b8;
  (pEVar23->ray).m_Direction.y = (float)uStack_2b4;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar23->ray).m_Direction.z = (float)uStack_2b0;
  unaff_r8 = (Player *)(pEVar23->ray).m_Direction.x;
  __this_02 = (Enemy *)(pEVar23->ray).m_Direction.y;
  fVar26 = (pEVar23->ray).m_Direction.z;
  UVar1 = pEVar23->ray;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  hitInfo = &pEVar23->rayhit;
  uVar55 = 0;
  uVar5 = 0x42c80000;
  pvVar24 = (void *)0x1;
  pcVar19 = (char *)(1 << (*(uint *)(iVar6 + 0x14) & 0x1f));
  pEVar22 = (Enemy *)(1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                     (uint)pcVar19);
  method_00 = (void *)(1 << (*(uint *)(iVar6 + 0x24) & 0x1f) | (uint)pEVar22);
  pPVar53 = unaff_r8;
  pEVar11 = __this_02;
  pUVar54 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  if (!bVar4) {
    return;
  }
  if (pEVar23->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1c8,4);
  iVar6 = (*(code *)*puStack_1c4)(uStack_1c8);
  auVar49._4_12_ = extraout_var_04;
  auVar49._0_4_ = extraout_s0_02;
  if (iVar6 == 1) {
    __this_00.m_Normal.z = (float)pEVar11;
    __this_00.m_Normal.y = (float)pPVar53;
    __this_00.m_FaceID = (int)fVar26;
    __this_00.m_Distance = (float)pUVar54;
    __this_00.m_UV.x = (float)uVar5;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar55;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar13 = UnityEngine.RaycastHit::get_collider(__this_00,method_02);
    if ((pUVar13 == (UnityEngine_Collider *)0x0) ||
       (pUVar21 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar13,(void *)0x0),
       pUVar21 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    pvVar24 = (void *)UnityEngine.GameObject::get_layer(pUVar21,(void *)0x0);
    iVar6 = *(int *)puVar2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      auVar49._0_4_ = func_0x00e97f1c();
      auVar49._4_12_ = extraout_var_05;
      iVar6 = *(int *)puVar2;
    }
    if (pvVar24 != *(void **)(*(int *)(iVar6 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_02,0);
    if (pEVar23->targetPlayer != (Player *)0x0) {
      pcVar19 = (char *)0x0;
      Player::GetUserID(pEVar23->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar23,auVar49._0_12_,auStack_1ec._12_4_,(bool)fly,pvStack_1d8);
      if (pEVar23->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(pEVar23->aStarPathFinding,(void *)0x0);
        pEVar23->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (pEVar23->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_1c8,4);
    iVar6 = (*(code *)*puStack_1c4)(uStack_1c8);
    auVar49._4_12_ = extraout_var_06;
    auVar49._0_4_ = extraout_s0_03;
    UVar27 = auVar49._0_12_;
    if (iVar6 == 0) {
      __this_01.m_Normal.z = (float)pEVar11;
      __this_01.m_Normal.y = (float)pPVar53;
      __this_01.m_FaceID = (int)fVar26;
      __this_01.m_Distance = (float)pUVar54;
      __this_01.m_UV.x = (float)uVar5;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar55;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar13 = UnityEngine.RaycastHit::get_collider(__this_01,method_02);
      if ((pUVar13 == (UnityEngine_Collider *)0x0) ||
         (pUVar21 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar13,(void *)0x0),
         pUVar21 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      pEVar22 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar21,(void *)0x0);
      iVar6 = *(int *)puVar2;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        auVar49._0_4_ = func_0x00e97f1c();
        auVar49._4_12_ = extraout_var_07;
        iVar6 = *(int *)puVar2;
      }
      UVar27 = auVar49._0_12_;
      if (pEVar22 == *(Enemy **)(*(int *)(iVar6 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    pvVar24 = (void *)0x0;
    pEVar23->seePlayer = false;
    if (pEVar23->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar22 = (Enemy *)pEVar23->targetPlayer;
      bVar4 = AStarPathFinding::GetNextWayPoint
                        (pEVar23->aStarPathFinding,UVar27,pPStack_1d4,pEStack_1d0,pcStack_1cc);
      if (!bVar4) {
        return;
      }
      if (pEVar23->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar14 = AStarPathFinding::get_Target(pEVar23->aStarPathFinding,(void *)0x0);
        if (pWVar14 == (WayPoint *)0x0) {
          return;
        }
        if (pEVar23->aStarPathFinding != (AStarPathFinding *)0x0) {
          pcVar19 = (char *)0x0;
          pWVar14 = AStarPathFinding::get_Target(pEVar23->aStarPathFinding,(void *)0x0);
          if (pWVar14 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_2d0,pWVar14);
            UVar27 = UnityEngine.Vector3::get_up(auStack_2dc,(void *)0x0);
            UVar27 = UnityEngine.Vector3::op_Multiply(auStack_2e8,UVar27,d_04,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_05;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar27 = UnityEngine.Vector3::op_Addition(&iStack_2f4,UVar27,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar23,UVar27,iStack_2f4,bStack_2f0,pvStack_2ec);
            return;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_05 = (Boomer *)func_0x00e899f0();
  uStackY_32c = 0x12ed8d;
  fVar26 = extraout_s0_04;
  uStackY_358 = unaff_d9;
  pPStackY_344 = unaff_r8;
  pEStackY_340 = __this_02;
  pcStackY_33c = pcVar19;
  pEStackY_338 = pEVar22;
  pvStackY_334 = pvVar24;
  piStackY_330 = aiStack_1a8;
  pvStackY_360 = pvVar16;
  pvStackY_35c = pvVar15;
  if (cRam0141d2dc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d2dc = '\x01';
    fVar26 = extraout_s0_05;
  }
  Enemy::DoLogic(__this_05,fVar26,method_01);
  func_0x00e97d5c(&uStackY_368,0x26,__this_05);
  (*(code *)*puStackY_364)(auStackY_374,uStackY_368);
  puVar2 = PTR_DAT_0127cac4;
  pEVar25 = __this_05->state;
  iVar6 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  pEVar17 = *(EnemyState **)(*(int *)(iVar6 + 0x50) + 0x14);
  if (pEVar25 == pEVar17) {
    if (((UnityEngine_Component *)__this_05->collider != (UnityEngine_Component *)0x0) &&
       (pUVar7 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this_05->collider,(void *)0x0),
       pUVar7 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar7,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_05->collider != (UnityEngine_Component *)0x0) &&
         (pUVar7 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this_05->collider,(void *)0x0),
         pUVar7 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar7,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar25 = __this_05->state;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar17 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar25 == pEVar17) {
      if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_38c + 0xc),__this_05->enemyTransform);
        return;
      }
    }
    else {
      pUVar20 = __this_05->enemyTransform;
      fVar26 = __this_05->floorHeight;
      if (pUVar20 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_38c,pUVar20);
        if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_3a4 + 0xc),__this_05->enemyTransform);
          if (__this_05->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar26),
                           CONCAT44(pvVar15,0x4019999a),2);
            UVar27 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_3a4,__this_05->enemyTransform);
            uStackY_3ac = 0;
            uStackY_3b0 = 0;
            uStackY_3a8 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar27,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_3b0);
            auVar50._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar50._4_12_ = extraout_var_08;
            to.x = extraout_var_08._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar27 = UnityEngine.Vector3::Lerp(apvStackY_3bc,auVar50._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar20,UVar27,apvStackY_3bc[0]);
            return;
          }
        }
      }
    }
  }
  pEVar22 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(pEVar22,(void *)0x0);
  Enemy::get_AttackRange(pEVar22,(void *)0x0);
  Enemy::get_AttackRange(pEVar22,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}
