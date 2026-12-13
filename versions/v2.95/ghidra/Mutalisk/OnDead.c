// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mutalisk__OnDead (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x129f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::OnDead(Mutalisk *__this,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Rigidbody *pUVar6;
  int iVar7;
  UnityEngine_AnimationState *__this_02;
  MonsterConfig *pMVar8;
  UnityEngine_Animation *pUVar9;
  int iVar10;
  Enemy *__this_03;
  Lobby *pLVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Enemy *pEVar14;
  UnityEngine_Object *__this_04;
  NetworkManager *__this_05;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UnityEngine_Collider *pUVar15;
  WayPoint *pWVar16;
  Boomer *__this_06;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_01;
  int extraout_r1;
  void *pvVar17;
  void *method_02;
  EnemyState *pEVar18;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  Mutalisk *__this_07;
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
  undefined8 uVar59;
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
  undefined4 in_stack_00000098;
  void *apvStackY_3ec [3];
  undefined4 uStackY_3e0;
  undefined4 uStackY_3dc;
  undefined4 uStackY_3d8;
  undefined1 auStackY_3d4 [24];
  undefined1 auStackY_3bc [24];
  undefined1 auStackY_3a4 [12];
  undefined4 uStackY_398;
  undefined4 *puStackY_394;
  void *pvStackY_390;
  void *pvStackY_38c;
  undefined8 uStackY_388;
  Player *pPStackY_374;
  Enemy *pEStackY_370;
  void *pvStackY_36c;
  Enemy *pEStackY_368;
  void *pvStackY_364;
  int *piStackY_360;
  undefined4 uStackY_35c;
  Player *pPVar60;
  UnityEngine_RaycastHit *pUVar61;
  undefined4 uVar62;
  undefined1 fly;
  void *method_03;
  int iStack_324;
  bool bStack_320;
  void *pvStack_31c;
  undefined1 auStack_318 [12];
  undefined1 auStack_30c [12];
  WayPoint WStack_300;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  void *pvStack_2d4;
  undefined1 auStack_2d0 [12];
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [12];
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  UnityEngine_Transform UStack_2a0;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined1 auStack_27c [24];
  undefined1 auStack_264 [12];
  int iStack_258;
  bool bStack_254;
  void *pvStack_250;
  undefined1 auStack_24c [4];
  void *pvStack_248;
  Enemy *pEStack_244;
  undefined1 auStack_240 [12];
  UnityEngine_Transform UStack_234;
  undefined1 auStack_21c [20];
  void *pvStack_208;
  Player *pPStack_204;
  Enemy *pEStack_200;
  void *pvStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  Player *pPStack_1f0;
  Enemy *pEStack_1ec;
  undefined *puStack_1e8;
  void **ppvStack_1e4;
  Enemy *pEStack_1e0;
  void *pvStack_1dc;
  int aiStack_1d8 [2];
  UnityEngine_Transform *pUStack_1d0;
  Enemy *pEStack_1cc;
  Player *pPStack_1c8;
  UnityEngine_Transform *pUStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  UnityEngine_Transform *pUStack_1b8;
  UnityEngine_Rigidbody *pUStack_1b4;
  UnityEngine_CharacterController *pUStack_1b0;
  UnityEngine_CharacterController *pUStack_1ac;
  UnityEngine_Rigidbody *pUStack_1a8;
  UnityEngine_Transform *pUStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [8];
  undefined4 uStack_194;
  UnityEngine_CharacterController *pUStack_190;
  UnityEngine_Rigidbody *pUStack_18c;
  UnityEngine_Transform *pUStack_188;
  undefined1 auStack_184 [8];
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [24];
  undefined8 uStack_118;
  undefined4 uStack_110;
  Enemy *pEStack_10c;
  Player *pPStack_108;
  void **ppvStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  UnityEngine_Transform UStack_c4;
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined8 uStack_4c;
  void *pvStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  Mutalisk *pMStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d2c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d2c4 = '\x01';
  }
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar6 = UnityEngine.GameObject::get_rigidbody(__this->enemyObject,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
LAB_0012df6a:
      Enemy::OnDead((Enemy *)__this,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x70);
      func_0x00e97d5c(&iStack_18,6,__this);
      (*(code *)*puStack_14)(iStack_18,uVar5,8);
      return;
    }
    if (((UnityEngine_Component *)__this->enemyTransform != (UnityEngine_Component *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_rigidbody
                           ((UnityEngine_Component *)__this->enemyTransform,(void *)0x0),
       pUVar6 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar6,true,(void *)0x0);
      goto LAB_0012df6a;
    }
  }
  uVar58 = func_0x00e899f0();
  __this_07 = (Mutalisk *)uVar58;
  uStack_1c = 0x12dfb7;
  uStack_28 = 0x141d2c4;
  pvVar24 = (void *)0x141d2c8;
  pMStack_2c = __this;
  piStack_20 = (int *)(auStack_60 + 0x58);
  if (cRam0141d2c8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar5;
    uVar5 = func_0x00e8f1d0(0x246);
    *(undefined4 *)PTR_DAT_0127dd1c = uVar5;
    cRam0141d2c8 = '\x01';
  }
  Enemy::Init((Enemy *)__this_07,(UnityEngine_GameObject *)((ulonglong)uVar58 >> 0x20),(void *)0x0);
  auVar31._0_12_ = UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
  auVar31._12_4_ = extraout_s3;
  (__this_07->lastTarget).z = fStack_30;
  (__this_07->lastTarget).x = (float)(undefined4)uStack_38;
  (__this_07->lastTarget).y = (float)uStack_38._4_4_;
  RandomRunAnimation(__this_07,method_01);
  bVar4 = Enemy::get_IsElite((Enemy *)__this_07,(void *)0x0);
  if (bVar4) {
    __this_07->hp = __this_07->hp * 3;
    auVar30._4_12_ = auVar31._4_12_;
    auVar30._0_4_ = __this_07->runSpeed;
    auVar31._0_8_ = FloatVectorAdd(auVar30._0_8_,0,2);
    __this_07->runSpeed = (float)auVar31._0_8_;
    __this_07->attackDamage = __this_07->attackDamage << 1;
    if (__this_07->animation != (UnityEngine_Animation *)0x0) {
      __this_02 = UnityEngine.Animation::get_Item
                            (__this_07->animation,__this_07->runAnimationName,(void *)0x0);
      if (__this_02 != (UnityEngine_AnimationState *)0x0) {
        UnityEngine.AnimationState::set_speed(__this_02,auVar31._0_4_,(void *)0x3fc00000);
        goto LAB_0012e076;
      }
    }
  }
  else {
LAB_0012e076:
    __this_07->shoutAudioName = *(void **)PTR_DAT_0127dd1c;
    if ((UnityEngine_Component *)__this_07->enemyTransform != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_rigidbody
                         ((UnityEngine_Component *)__this_07->enemyTransform,(void *)0x0);
      if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
        UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
        if ((UnityEngine_Component *)__this_07->enemyTransform != (UnityEngine_Component *)0x0) {
          pUVar6 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this_07->enemyTransform,(void *)0x0);
          if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
            UnityEngine.Rigidbody::set_isKinematic(pUVar6,true,(void *)0x0);
            puVar2 = PTR_DAT_0127dc1c;
            uVar59 = CONCAT44(PTR_DAT_0127dc1c,__this_07);
            uVar58 = CONCAT44(PTR_DAT_0127dc1c,__this_07);
            auVar57 = auVar31._4_12_;
            **(int **)(*(int *)PTR_DAT_0127dc1c + 0x50) = __this_07->attackDamage;
            pMVar8 = __this_07->monsterConfig;
            if (pMVar8 != (MonsterConfig *)0x0) {
              pvVar24 = pMVar8->attack;
            }
            if (pMVar8 != (MonsterConfig *)0x0 && pvVar24 != (void *)0x0) {
              if (*(int *)((int)pvVar24 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar57 = extraout_var;
              }
              uVar58 = uVar59;
              if (*(int *)((int)pvVar24 + 0x10) != 0) {
                auVar32._0_4_ = *(undefined4 *)(*(int *)((int)pvVar24 + 0x10) + 0x18);
                auVar32._4_12_ = auVar57;
                auVar33._8_8_ = auVar57._4_8_;
                auVar33._0_8_ = FPToFixed(auVar32._0_8_,0,0,3,0x20);
                iVar7 = *(int *)(*(int *)puVar2 + 0x50);
                *(int *)(iVar7 + 4) = (int)auVar33._0_8_;
                pMVar8 = __this_07->monsterConfig;
                if (pMVar8 != (MonsterConfig *)0x0) {
                  __this_07 = pMVar8->attack;
                }
                uVar58 = CONCAT44(puVar2,__this_07);
                if (pMVar8 != (MonsterConfig *)0x0 && __this_07 != (Mutalisk *)0x0) {
                  if (__this_07->enemyTransform == (UnityEngine_Transform *)0x0) {
                    func_0x00e89b48();
                    auVar33._0_4_ = (void *)func_0x00e89944();
                    auVar33._4_12_ = extraout_var_00;
                    iVar7 = extraout_r1;
                  }
                  pUVar9 = __this_07->animation;
                  if (pUVar9 != (UnityEngine_Animation *)0x0) {
                    iVar7 = *(int *)(*(int *)puVar2 + 0x50);
                    auVar33._0_4_ = pUVar9[2].klass;
                  }
                  uVar58 = CONCAT44(puVar2,__this_07);
                  if (pUVar9 != (UnityEngine_Animation *)0x0) {
                    *(int *)(iVar7 + 8) = auVar33._0_4_;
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
  uVar59 = func_0x00e899f0();
  iVar7 = (int)uVar59;
  uStack_3c = 0x12e13b;
  pvStack_44 = pvVar24;
  ppiStack_40 = &piStack_20;
  uStack_4c = uVar58;
  if (cRam0141d2cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2cc = '\x01';
  }
  puVar3 = PTR_DAT_0127cc1c;
  puVar2 = PTR_DAT_0127cac4;
  if ((int)((ulonglong)uVar59 >> 0x20) == 1) {
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    uVar5 = **(undefined4 **)(iVar10 + 0x50);
    func_0x00e97d5c(&uStack_54,0xd,iVar7);
    (*(code *)*puStack_50)(uStack_54,uVar5);
    pUVar21 = *(UnityEngine_Transform **)(iVar7 + 0xc);
    UVar29 = UnityEngine.Vector3::get_down(auStack_60,(void *)0x0);
    UVar29 = UnityEngine.Vector3::op_Multiply(apvStack_6c,UVar29,d,(void *)0x0);
    if (pUVar21 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate(pUVar21,UVar29,apvStack_6c[0]);
      puVar2 = PTR_DAT_0127cc1c;
      pUVar22 = *(UnityEngine_GameObject **)(iVar7 + 8);
      if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar22 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::set_layer(pUVar22,**(int **)(*(int *)puVar2 + 0x50),(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar7 + 8) != (UnityEngine_GameObject *)0x0) {
          pUVar6 = UnityEngine.GameObject::get_rigidbody
                             (*(UnityEngine_GameObject **)(iVar7 + 8),(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar4) {
            return;
          }
          if (*(UnityEngine_Component **)(iVar7 + 0xc) != (UnityEngine_Component *)0x0) {
            pUVar6 = UnityEngine.Component::get_rigidbody
                               (*(UnityEngine_Component **)(iVar7 + 0xc),(void *)0x0);
            if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
              UnityEngine.Rigidbody::set_useGravity(pUVar6,false,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pUVar22 = *(UnityEngine_GameObject **)(iVar7 + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar22 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar22,*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
      if (*(UnityEngine_Component **)(iVar7 + 0xc) != (UnityEngine_Component *)0x0) {
        pUVar6 = UnityEngine.Component::get_rigidbody
                           (*(UnityEngine_Component **)(iVar7 + 0xc),(void *)0x0);
        if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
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
  }
  uVar58 = func_0x00e899f0();
  pvVar24 = (void *)((ulonglong)uVar58 >> 0x20);
  if (cRam0141d2d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d2d0 = '\x01';
  }
  pUVar21 = *(UnityEngine_Transform **)((int)uVar58 + 0xc);
  auVar34._0_12_ = UnityEngine.Vector3::get_up(auStack_a0,(void *)0x0);
  auVar34._12_4_ = d_00;
  auVar35._0_8_ = auVar34._0_8_;
  auVar35._8_8_ = auVar34._8_8_;
  UVar29 = UnityEngine.Vector3::op_Multiply(auStack_ac,auVar35._0_12_,d_00,(void *)0x0);
  UVar29 = UnityEngine.Vector3::op_Multiply
                     (&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,UVar29,d_01,(void *)0x0);
  if (pUVar21 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar21,UVar29,UStack_c4.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    pvVar17 = *(void **)((int)uVar58 + 0xc);
    if (pvVar17 != (void *)0x0) {
      auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_c4,pvVar17);
      puVar2 = PTR_DAT_0127cb44;
      auVar36._12_4_ = extraout_s3_00;
      auVar57 = auVar36._4_12_;
      iVar7 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
        auVar57 = extraout_var_01;
      }
      auVar37._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
      auVar37._4_12_ = auVar57;
      FixedToFP(auVar37._0_8_,0,0,0,0x20);
      return;
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0();
  ppvVar19 = &pvStack_100;
  pEVar23 = (Enemy *)0x141d2d4;
  fVar28 = extraout_s0;
  pvStack_100 = pvVar24;
  pvStack_fc = pvVar24;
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
  pPStack_108 = (Player *)0x0;
  pEStack_10c = (Enemy *)0x0;
  uStack_118 = 0;
  ppvStack_104 = (void **)0x0;
  uStack_110 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    fVar28 = (float)func_0x00e97f1c();
  }
  pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pvVar17 = pvVar24;
  if (pLVar11 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar11,(void *)0x0);
    if (bVar4) {
LAB_0012e4e2:
      pEVar23 = (Enemy *)PTR_DAT_0127c980;
      if (__this_03->attacked != false) {
        return;
      }
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        fVar28 = (float)func_0x00e97f1c();
        iVar7 = *(int *)pEVar23;
      }
      bVar4 = Enemy::AnimationPlayed
                        (__this_03,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x58),fVar28,
                         (void *)0x3f19999a);
      if (!bVar4) {
        return;
      }
      if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_130 + 0xc),__this_03->enemyTransform);
        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar23 = (Enemy *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_130,__this_03->enemyTransform);
          pvVar17 = (void *)auStack_130._12_4_;
          if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
            uVar5 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar5,auStack_130._4_4_);
            auVar38._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_148 + 0xc),__this_03->enemyTransform);
            auVar38._12_4_ = x;
            auVar39._4_12_ = auVar38._4_12_;
            auVar39._0_4_ = 0x3f4ccccd;
            auVar40._8_8_ = auVar38._8_8_;
            auVar40._0_8_ = FloatVectorAdd(unaff_d9,auVar39._0_8_,2);
            pUStack_1d0 = (UnityEngine_Transform *)0x0;
            UnityEngine.Vector3::_ctor
                      (auVar40._0_12_,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                       &pEStack_10c);
            if (__this_03->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_148,__this_03->target);
              if (__this_03->target != (UnityEngine_Transform *)0x0) {
                pEVar23 = (Enemy *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_160 + 0xc),__this_03->target);
                pvVar17 = (void *)auStack_148._0_4_;
                if (__this_03->target != (UnityEngine_Transform *)0x0) {
                  unaff_d9 = CONCAT44(uVar5,uStack_150);
                  auVar41._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_160,__this_03->target);
                  auVar41._12_4_ = x_00;
                  auVar42._4_12_ = auVar41._4_12_;
                  auVar42._0_4_ = 0x3f19999a;
                  auVar43._8_8_ = auVar41._8_8_;
                  auVar43._0_8_ = FloatVectorAdd(unaff_d9,auVar42._0_8_,2);
                  uStack_168 = 0;
                  uStack_16c = 0;
                  uStack_164 = 0;
                  pUStack_1d0 = (UnityEngine_Transform *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar43._0_12_,x_00,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),&uStack_16c);
                  pUStack_1d0 = (UnityEngine_Transform *)uStack_164;
                  pEStack_1cc = pEStack_10c;
                  pPStack_1c8 = pPStack_108;
                  pUStack_1c4 = (UnityEngine_Transform *)ppvStack_104;
                  uStack_1c0 = 0;
                  UVar29.x = auVar43._12_4_;
                  UVar29.y = (undefined4)extraout_d2_01;
                  UVar29.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
                  UVar29 = UnityEngine.Vector3::op_Subtraction
                                     (&uStack_178,auVar43._0_12_,UVar29,(void *)0x0);
                  uStack_110 = uStack_170;
                  uStack_118 = uStack_178;
                  UVar29 = UnityEngine.Vector3::get_normalized(UVar29,auStack_184);
                  pUStack_1d0 = (UnityEngine_Transform *)uStack_17c;
                  pEStack_1cc = (Enemy *)0x41400000;
                  pPStack_1c8 = (Player *)0x0;
                  auVar44._0_12_ =
                       UnityEngine.Vector3::op_Multiply(&pUStack_190,UVar29,d_02,(void *)0x0);
                  auVar44._12_4_ = extraout_s3_01;
                  pUStack_1b0 = pUStack_190;
                  pUStack_1b4 = pUStack_18c;
                  pUStack_1b8 = pUStack_188;
                  pEVar14 = (Enemy *)UnityEngine.Resources::Load
                                               ((void *)0x0,*(System_String **)PTR_DAT_0127dd20,
                                                (void *)0x0);
                  ppvVar19 = ppvStack_104;
                  unaff_r8 = pPStack_108;
                  pEVar25 = pEStack_10c;
                  if (pEVar14 != (Enemy *)0x0) {
                    if (pEVar14->klass != *(void **)PTR_DAT_0127c750) {
                      pEVar14 = (Enemy *)0x0;
                    }
                    pEVar23 = pEVar14;
                  }
                  unaff_r11 = (undefined *)0x0;
                  pUStack_1d0 = pUStack_1b8;
                  pEStack_1cc = (Enemy *)0x0;
                  UVar29 = UnityEngine.Vector3::op_UnaryNegation
                                     (auStack_19c,auVar44._0_12_,(void *)0x0);
                  pUStack_1d0 = (UnityEngine_Transform *)uStack_194;
                  pEStack_1cc = (Enemy *)0x0;
                  UVar45 = UnityEngine.Quaternion::LookRotation(&pUStack_1ac,UVar29,(void *)0x0);
                  pUStack_1d0 = (UnityEngine_Transform *)ppvVar19;
                  pEStack_1cc = (Enemy *)pUStack_1ac;
                  pPStack_1c8 = (Player *)pUStack_1a8;
                  pUStack_1c4 = pUStack_1a4;
                  uStack_1c0 = uStack_1a0;
                  uStack_1bc = 0;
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
                      pEVar23->animation = (UnityEngine_Animation *)pUStack_1b0;
                      pEVar23->rigidbody = pUStack_1b4;
                      pEVar23->aimedTransform = pUStack_1b8;
                      (pEVar23->spawnCenter).x = (float)__this_03->attackDamage;
                      pMVar8 = __this_03->monsterConfig;
                      if (pMVar8 != (MonsterConfig *)0x0) {
                        pEVar25 = pMVar8->attack;
                      }
                      if (pMVar8 != (MonsterConfig *)0x0 && pEVar25 != (Enemy *)0x0) {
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
                          pMVar8 = __this_03->monsterConfig;
                          if (pMVar8 != (MonsterConfig *)0x0) {
                            pEVar25 = pMVar8->attack;
                          }
                          if (pMVar8 != (MonsterConfig *)0x0 && pEVar25 != (Enemy *)0x0) {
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
                              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar12 != (GameApp *)0x0) {
                                pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0);
                                if (pGVar13 != (GameMode *)0x0) {
                                  unaff_r8 = (Player *)0x0;
                                  bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                                  ppvVar19 = ppvStack_104;
                                  pEVar23 = pEStack_10c;
                                  if (!bVar4) {
                                    return;
                                  }
                                  __this_03 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                        PTR_DAT_0127db48);
                                  auVar47._4_12_ = extraout_var_03;
                                  auVar47._0_4_ = extraout_s0_01;
                                  pUStack_1d0 = (UnityEngine_Transform *)ppvVar19;
                                  pEStack_1cc = (Enemy *)pUStack_1b0;
                                  pPStack_1c8 = (Player *)pUStack_1b4;
                                  pUStack_1c4 = pUStack_1b8;
                                  uStack_1c0 = 0;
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
                                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar12 != (GameApp *)0x0) {
                                    __this_05 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
                                    if (__this_05 != (NetworkManager *)0x0) {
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
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        fVar28 = (float)func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 != (GameApp *)0x0) {
        pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0);
        if (pGVar13 != (GameMode *)0x0) {
          bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
          if (!bVar4) {
            return;
          }
          goto LAB_0012e4e2;
        }
      }
    }
  }
  func_0x00e899f0();
  pEVar25 = *ppvVar19;
  pvVar26 = ppvVar19[3];
  ppvStack_1e4 = ppvVar19 + 5;
  aiStack_1d8[0] = (int)ppvVar19[4] + -0x65;
  aiStack_1d8[1] = 0x12e839;
  pvVar20 = (void *)0x141d2d8;
  pPStack_1f0 = unaff_r8;
  pEStack_1ec = __this_03;
  puStack_1e8 = unaff_r11;
  pEStack_1e0 = pEVar23;
  pvStack_1dc = pvVar26;
  if (cRam0141d2d8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc,in_stack_00000098,ppvVar19[1],ppvVar19[2]);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d2d8 = '\x01';
  }
  pEStack_200 = (Enemy *)0x0;
  pPStack_204 = (Player *)0x0;
  pvStack_1fc = (void *)0x0;
  func_0x00e97d5c(&uStack_1f8,0x1a,pEVar25);
  (*(code *)*puStack_1f4)(uStack_1f8);
  if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_21c + 0xc),pEVar25->target);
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
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_21c,pEVar25->enemyTransform);
  pEVar23 = (Enemy *)(pEVar25->lastTarget).x;
  pvVar26 = (void *)(pEVar25->lastTarget).y;
  pvVar20 = (void *)(pEVar25->lastTarget).z;
  UVar29 = UnityEngine.Vector3::get_zero
                     (&UStack_234.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2_03;
  rhs.x = (float)extraout_s3_02;
  rhs.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar29,rhs,pEVar23);
  method_03 = (void *)auStack_21c._4_4_;
  if (bVar4) {
    if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_234,pEVar25->target);
    UVar29 = UnityEngine.Vector3::get_up(auStack_240,(void *)0x0);
    UVar29 = UnityEngine.Vector3::op_Multiply(auStack_24c,UVar29,d_03,(void *)0x0);
    b.y = (undefined4)extraout_d2_04;
    b.x = (float)extraout_s3_03;
    b.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    auVar50._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_258,UVar29,b,(void *)0x0);
    auVar50._12_4_ = extraout_s3_04;
    method_03 = (void *)auStack_21c._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      auVar50._0_4_ = func_0x00e97f1c();
      auVar50._4_12_ = extraout_var_05;
      method_03 = (void *)auStack_21c._4_4_;
    }
    pvVar20 = (void *)0x0;
    pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pEVar23 = pEStack_244;
    pvVar26 = pvStack_248;
    if (pLVar11 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(pLVar11,(void *)0x0);
    Enemy::ChangeTarget(pEVar25,auVar50._0_12_,iStack_258,bStack_254,pvStack_250);
  }
  func_0x00e97d5c(&uStack_1f8,0x26,pEVar25);
  (*(code *)*puStack_1f4)(auStack_264,uStack_1f8);
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  pvVar26 = (void *)0x0;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_27c + 0xc),pEVar25->enemyTransform);
  if (pEVar25->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar51._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)auStack_27c,pEVar25->enemyTransform);
  auVar51._12_4_ = x_01;
  UnityEngine.Vector3::_ctor
            (auVar51._0_12_,x_01,(float)extraout_d2_05,(float)((ulonglong)extraout_d2_05 >> 0x20),
             &pPStack_204);
  pvVar20 = pvStack_1fc;
  pEVar23 = pEStack_200;
  unaff_r8 = pPStack_204;
  uStack_284 = 0;
  uStack_288 = 0;
  uStack_280 = 0;
  UnityEngine.Vector3::_ctor
            (auVar51._0_12_,auVar51._12_4_,(float)extraout_d2_06,
             (float)((ulonglong)extraout_d2_06 >> 0x20),&uStack_288);
  b_00.x = auVar51._12_4_;
  b_00.y = (undefined4)extraout_d2_07;
  b_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
  UnityEngine.Vector3::op_Addition
            (&UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr,auVar51._0_12_,b_00,(void *)0x0);
  if (pEVar25->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  auVar52._0_12_ = UnityEngine.Transform::get_position(&UStack_2a0,pEVar25->target);
  auVar52._12_4_ = x_02;
  uStack_2a8 = 0;
  uStack_2ac = 0;
  uStack_2a4 = 0;
  UnityEngine.Vector3::_ctor
            (auVar52._0_12_,x_02,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
             &uStack_2ac);
  b_01.x = auVar52._12_4_;
  b_01.y = (undefined4)extraout_d2_09;
  b_01.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
  auVar53._0_12_ = UnityEngine.Vector3::op_Addition(auStack_2b8,auVar52._0_12_,b_01,(void *)0x0);
  auVar53._12_4_ = b_01.x;
  uStack_2c0 = 0;
  uStack_2c4 = 0;
  uStack_2bc = 0;
  UnityEngine.Vector3::_ctor
            (auVar53._0_12_,b_01.x,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),
             &uStack_2c4);
  b_02.x = auVar53._12_4_;
  b_02.y = (undefined4)extraout_d2_10;
  b_02.z = (float)((ulonglong)extraout_d2_10 >> 0x20);
  UVar29 = UnityEngine.Vector3::op_Addition(auStack_2d0,auVar53._0_12_,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)b_02.x;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  auVar54._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_2dc,UVar29,b_03,(void *)0x0);
  WStack_300.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_300.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_300.distances = (void *)0x0;
  uStack_2e0 = 0;
  uStack_2e4 = 0;
  UVar1.m_Direction.z = (float)uStack_2d8;
  UVar1.m_Direction.y = (float)uStack_2dc;
  UVar1.m_Origin.y = (float)UStack_2a0.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_300.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_290;
  UVar1.m_Direction.x = (float)uStack_290._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_05;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  auVar54._12_4_ = extraout_s3_05;
  UnityEngine.Ray::_ctor(UVar1,auVar54._0_12_,direction,pvStack_2d4);
  distance = auVar54._0_4_;
  (pEVar25->ray).m_Origin.x = (float)WStack_300.distances;
  (pEVar25->ray).m_Origin.y = (float)WStack_300.adjacentWayPoints;
  *(ulonglong *)&(pEVar25->ray).m_Origin.z =
       CONCAT44(uStack_2e8,WStack_300.<HelpDistance>k__BackingField);
  (pEVar25->ray).m_Direction.y = (float)uStack_2e4;
  puVar2 = PTR_DAT_0127cc1c;
  (pEVar25->ray).m_Direction.z = (float)uStack_2e0;
  unaff_r8 = (Player *)(pEVar25->ray).m_Direction.x;
  __this_03 = (Enemy *)(pEVar25->ray).m_Direction.y;
  fVar28 = (pEVar25->ray).m_Direction.z;
  UVar1 = pEVar25->ray;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  hitInfo = &pEVar25->rayhit;
  uVar62 = 0;
  uVar5 = 0x42c80000;
  pvVar26 = (void *)0x1;
  pvVar20 = (void *)(1 << (*(uint *)(iVar7 + 0x14) & 0x1f));
  pEVar23 = (Enemy *)(1 << (*(uint *)(iVar7 + 4) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                     (uint)pvVar20);
  method_00 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) | (uint)pEVar23);
  pPVar60 = unaff_r8;
  pEVar14 = __this_03;
  pUVar61 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,distance,0x42c80000,method_00);
  if (!bVar4) {
    return;
  }
  if (pEVar25->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_1f8,4);
  iVar7 = (*(code *)*puStack_1f4)(uStack_1f8);
  auVar55._4_12_ = extraout_var_06;
  auVar55._0_4_ = extraout_s0_02;
  if (iVar7 == 1) {
    __this_00.m_Normal.z = (float)pEVar14;
    __this_00.m_Normal.y = (float)pPVar60;
    __this_00.m_FaceID = (int)fVar28;
    __this_00.m_Distance = (float)pUVar61;
    __this_00.m_UV.x = (float)uVar5;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar62;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar15 = UnityEngine.RaycastHit::get_collider(__this_00,method_03);
    if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_0012ed88;
    pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
    if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_0012ed88;
    pvVar26 = (void *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
    iVar7 = *(int *)puVar2;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      auVar55._0_4_ = func_0x00e97f1c();
      auVar55._4_12_ = extraout_var_07;
      iVar7 = *(int *)puVar2;
    }
    if (pvVar26 != *(void **)(*(int *)(iVar7 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(method_03,0);
    if (pEVar25->targetPlayer != (Player *)0x0) {
      pvVar20 = (void *)0x0;
      Player::GetUserID(pEVar25->targetPlayer,(void *)0x0);
      Enemy::ChangeTarget(pEVar25,auVar55._0_12_,auStack_21c._12_4_,(bool)fly,pvStack_208);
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
    func_0x00e97d5c(&uStack_1f8,4);
    iVar7 = (*(code *)*puStack_1f4)(uStack_1f8);
    auVar55._4_12_ = extraout_var_08;
    auVar55._0_4_ = extraout_s0_03;
    UVar29 = auVar55._0_12_;
    if (iVar7 == 0) {
      __this_01.m_Normal.z = (float)pEVar14;
      __this_01.m_Normal.y = (float)pPVar60;
      __this_01.m_FaceID = (int)fVar28;
      __this_01.m_Distance = (float)pUVar61;
      __this_01.m_UV.x = (float)uVar5;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar62;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar15 = UnityEngine.RaycastHit::get_collider(__this_01,method_03);
      if (pUVar15 == (UnityEngine_Collider *)0x0) goto LAB_0012ed88;
      pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
      if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_0012ed88;
      pEVar23 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        auVar55._0_4_ = func_0x00e97f1c();
        auVar55._4_12_ = extraout_var_09;
        iVar7 = *(int *)puVar2;
      }
      UVar29 = auVar55._0_12_;
      if (pEVar23 == *(Enemy **)(*(int *)(iVar7 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    pvVar26 = (void *)0x0;
    pEVar25->seePlayer = false;
    if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
      pEVar23 = (Enemy *)pEVar25->targetPlayer;
      bVar4 = AStarPathFinding::GetNextWayPoint
                        (pEVar25->aStarPathFinding,UVar29,pPStack_204,pEStack_200,pvStack_1fc);
      if (!bVar4) {
        return;
      }
      if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar16 = AStarPathFinding::get_Target(pEVar25->aStarPathFinding,(void *)0x0);
        if (pWVar16 == (WayPoint *)0x0) {
          return;
        }
        if (pEVar25->aStarPathFinding != (AStarPathFinding *)0x0) {
          pvVar20 = (void *)0x0;
          pWVar16 = AStarPathFinding::get_Target(pEVar25->aStarPathFinding,(void *)0x0);
          if (pWVar16 != (WayPoint *)0x0) {
            WayPoint::get_Position(&WStack_300,pWVar16);
            UVar29 = UnityEngine.Vector3::get_up(auStack_30c,(void *)0x0);
            UVar29 = UnityEngine.Vector3::op_Multiply(auStack_318,UVar29,d_04,(void *)0x0);
            b_04.y = (undefined4)extraout_d2_11;
            b_04.x = (float)extraout_s3_06;
            b_04.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
            UVar29 = UnityEngine.Vector3::op_Addition(&iStack_324,UVar29,b_04,(void *)0x0);
            Enemy::ChangeTarget(pEVar25,UVar29,iStack_324,bStack_320,pvStack_31c);
            return;
          }
        }
      }
    }
  }
LAB_0012ed88:
  __this_06 = (Boomer *)func_0x00e899f0();
  uStackY_35c = 0x12ed8d;
  fVar28 = extraout_s0_04;
  uStackY_388 = unaff_d9;
  pPStackY_374 = unaff_r8;
  pEStackY_370 = __this_03;
  pvStackY_36c = pvVar20;
  pEStackY_368 = pEVar23;
  pvStackY_364 = pvVar26;
  piStackY_360 = aiStack_1d8;
  pvStackY_390 = pvVar17;
  pvStackY_38c = pvVar24;
  if (cRam0141d2dc == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    cRam0141d2dc = '\x01';
    fVar28 = extraout_s0_05;
  }
  Enemy::DoLogic(__this_06,fVar28,method_02);
  func_0x00e97d5c(&uStackY_398,0x26,__this_06);
  (*(code *)*puStackY_394)(auStackY_3a4,uStackY_398);
  puVar2 = PTR_DAT_0127cac4;
  pEVar27 = __this_06->state;
  iVar7 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  pEVar18 = *(EnemyState **)(*(int *)(iVar7 + 0x50) + 0x14);
  if (pEVar27 == pEVar18) {
    if ((UnityEngine_Component *)__this_06->collider != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_rigidbody
                         ((UnityEngine_Component *)__this_06->collider,(void *)0x0);
      if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
        UnityEngine.Rigidbody::set_useGravity(pUVar6,true,(void *)0x0);
        if ((UnityEngine_Component *)__this_06->collider != (UnityEngine_Component *)0x0) {
          pUVar6 = UnityEngine.Component::get_rigidbody
                             ((UnityEngine_Component *)__this_06->collider,(void *)0x0);
          if (pUVar6 != (UnityEngine_Rigidbody *)0x0) {
            UnityEngine.Rigidbody::set_isKinematic(pUVar6,false,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    pEVar27 = __this_06->state;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar18 = *(EnemyState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    }
    if (pEVar27 == pEVar18) {
      if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_3bc + 0xc),__this_06->enemyTransform);
        return;
      }
    }
    else {
      pUVar21 = __this_06->enemyTransform;
      fVar28 = __this_06->floorHeight;
      if (pUVar21 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_3bc,pUVar21);
        if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_3d4 + 0xc),__this_06->enemyTransform);
          if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar28),
                           CONCAT44(pvVar24,0x4019999a),2);
            UVar29 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStackY_3d4,__this_06->enemyTransform);
            uStackY_3dc = 0;
            uStackY_3e0 = 0;
            uStackY_3d8 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar29,x_03,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                       &uStackY_3e0);
            auVar56._0_4_ = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            auVar56._4_12_ = extraout_var_10;
            to.x = extraout_var_10._8_4_;
            to.y = (undefined4)extraout_d2_13;
            to.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
            UVar29 = UnityEngine.Vector3::Lerp(apvStackY_3ec,auVar56._0_12_,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar21,UVar29,apvStackY_3ec[0]);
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
