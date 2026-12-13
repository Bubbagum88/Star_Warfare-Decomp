// Scorpion - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Scorpion__Init (Scorpion_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x130e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::Init(Scorpion *__this,UnityEngine_GameObject *gObject,void *method)

{
  ushort enemyID;
  short damage;
  short enemyID_00;
  bool bVar1;
  UnityEngine_GameObject *x;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_Transform *method_00;
  uint uVar2;
  GameWorld *__this_00;
  LocalPlayer *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  int iVar3;
  EnemyOnHitRequest *__this_04;
  void *__this_05;
  undefined4 uVar4;
  UnityEngine_AnimationState *__this_06;
  Enemy *__this_07;
  Lobby *pLVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  int iVar8;
  float extraout_r0_04;
  UnityEngine_Object *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  NetworkManager *pNVar11;
  MainMantis *__this_08;
  void *method_01;
  EnemyState *pEVar12;
  EnemyShotRequest *__this_09;
  Player *method_02;
  Player *pPVar13;
  Player *__this_10;
  undefined *puVar14;
  undefined *puVar15;
  UnityEngine_Object *unaff_r10;
  undefined4 unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float percent;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar16;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float x_00;
  float x_01;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar33;
  float d_01;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_02 [12];
  undefined1 auVar34 [16];
  undefined4 extraout_s4;
  float y;
  float y_00;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float z;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar35;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 speed;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined *puStack_23c;
  MainMantis *pMStack_238;
  EnemyState *pEStack_234;
  Player *pPStack_230;
  Player *pPStack_22c;
  int ***pppiStack_228;
  undefined4 uStack_224;
  bool abStack_20c [4];
  void *pvStack_208;
  undefined1 auStack_200 [24];
  undefined1 auStack_1e8 [24];
  void *pvStack_1d0;
  undefined4 *puStack_1cc;
  undefined8 uStack_1c8;
  Enemy *pEStack_1c0;
  UnityEngine_Object *pUStack_1bc;
  undefined4 uStack_1b8;
  EnemyShotRequest *pEStack_1b4;
  Player *pPStack_1b0;
  Player *pPStack_1ac;
  int **ppiStack_1a8;
  undefined4 uStack_1a4;
  Player *pPStack_1a0;
  Player *pPStack_19c;
  void *pvStack_198;
  Player *pPStack_194;
  Player *pPStack_190;
  undefined4 uStack_18c;
  Player *pPStack_188;
  Player *pPStack_184;
  void *pvStack_180;
  void *apvStack_17c [2];
  EnemyShotRequest *pEStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [8];
  undefined4 uStack_15c;
  Player *pPStack_158;
  void *pvStack_154;
  Player *pPStack_150;
  Player *pPStack_14c;
  undefined1 auStack_148 [8];
  undefined4 uStack_140;
  void *apvStack_13c [2];
  EnemyShotRequest *pEStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [8];
  undefined4 uStack_11c;
  Player *pPStack_118;
  void *pvStack_114;
  Player *pPStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  undefined1 auStack_f4 [8];
  undefined4 uStack_ec;
  undefined1 auStack_e8 [8];
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 auStack_a0 [24];
  UnityEngine_Transform UStack_88;
  undefined8 uStack_70;
  undefined1 auStack_68 [4];
  UnityEngine_Object *pUStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int *piStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  float fStack_18;
  
  __this_10 = (Player *)0x141d3c4;
  if (cRam0141d3c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    uVar4 = func_0x00e8f1d0(0x260);
    *(undefined4 *)PTR_DAT_0127dd84 = uVar4;
    cRam0141d3c4 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  auVar24._0_12_ = UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  auVar24._12_4_ = extraout_s3_02;
  (__this->lastTarget).z = fStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  RandomRunAnimation(__this,method_01);
  bVar1 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  if (!bVar1) {
LAB_00134f14:
    puVar14 = PTR_DAT_0127dc64;
    __this->shoutAudioName = *(void **)PTR_DAT_0127dd84;
    **(int **)(*(int *)puVar14 + 0x50) = __this->attackDamage;
    return;
  }
  __this->hp = __this->hp * 3;
  auVar25._4_12_ = auVar24._4_12_;
  auVar25._0_4_ = __this->runSpeed;
  auVar26._8_8_ = auVar24._8_8_;
  auVar26._0_8_ = FloatVectorAdd(auVar25._0_8_,0,2);
  __this->runSpeed = (float)auVar26._0_8_;
  __this->attackDamage = __this->attackDamage << 1;
  if ((__this->animation != (UnityEngine_Animation *)0x0) &&
     (__this_06 = UnityEngine.Animation::get_Item
                            (__this->animation,__this->runAnimationName,(void *)0x0),
     __this_06 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_speed(__this_06,auVar26._0_4_,(void *)0x3fc00000);
    goto LAB_00134f14;
  }
  __this_07 = (Enemy *)func_0x00e899f0();
  uStack_24 = 0x134f45;
  __this_09 = (EnemyShotRequest *)(auStack_68 + 0x18);
  method_02 = (Player *)0x141d3c8;
  percent = extraout_s0;
  piStack_28 = (int *)(auStack_68 + 0x60);
  if (cRam0141d3c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x205);
    *(undefined4 *)PTR_DAT_0127db48 = uVar4;
    uVar4 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar4;
    uVar4 = func_0x00e8f1d0(0x261);
    *(undefined4 *)PTR_DAT_0127dd88 = uVar4;
    cRam0141d3c8 = '\x01';
    percent = extraout_s0_00;
  }
  uStack_60 = 0;
  pUStack_64 = (UnityEngine_Object *)0x0;
  uStack_70 = 0;
  uStack_5c = 0;
  auStack_68 = (undefined1  [4])0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        percent = (float)func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 != (GameApp *)0x0) {
        pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (pGVar7 != (GameMode *)0x0) {
          bVar1 = GameMode::IsSingle(pGVar7,(void *)0x0);
          if (!bVar1) {
            return;
          }
          goto LAB_00135096;
        }
      }
    }
    else {
LAB_00135096:
      method_02 = (Player *)PTR_DAT_0127c980;
      if (__this_07->attacked != false) {
        return;
      }
      iVar8 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        percent = (float)func_0x00e97f1c();
        iVar8 = *(int *)method_02;
      }
      bVar1 = Enemy::AnimationPlayed
                        (__this_07,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x58),percent,
                         (void *)0x3f19999a);
      if (!bVar1) {
        return;
      }
      func_0x00e97d5c(&uStack_58,0x26,__this_07);
      (*(code *)*puStack_54)(&UStack_88.m_UnityRuntimeReferenceData.cachedPtr,uStack_58);
      if (__this_07->enemyTransform != (UnityEngine_Transform *)0x0) {
        __this_09 = (EnemyShotRequest *)0x0;
        UnityEngine.Transform::get_position(&UStack_88,__this_07->enemyTransform);
        if (__this_07->enemyTransform != (UnityEngine_Transform *)0x0) {
          __this_10 = (Player *)__this_07->floorHeight;
          UVar16 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_a0 + 0xc),__this_07->enemyTransform)
          ;
          pPStack_1a0 = (Player *)0x0;
          UnityEngine.Vector3::_ctor(UVar16,x_00,y,z,&pUStack_64);
          method_02 = UStack_88.klass;
          if (__this_07->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_a0,__this_07->target);
            if (__this_07->target != (UnityEngine_Transform *)0x0) {
              uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              unaff_d8 = CONCAT44(uVar4,auStack_a0._0_4_);
              unaff_r10 = (UnityEngine_Object *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_b8 + 0xc),__this_07->target);
              if (__this_07->target != (UnityEngine_Transform *)0x0) {
                auVar27._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_b8,__this_07->target);
                auVar27._12_4_ = x_01;
                auVar28._8_8_ = auVar27._8_8_;
                auVar28._0_8_ =
                     FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_a8),
                                    0x3fc000003fc00000,2);
                uStack_c0 = 0;
                uStack_c4 = 0;
                uStack_bc = 0;
                pPStack_1a0 = (Player *)0x0;
                UnityEngine.Vector3::_ctor(auVar28._0_12_,x_01,y_00,z_00,&uStack_c4);
                pPStack_1a0 = (Player *)uStack_bc;
                pPStack_19c = (Player *)pUStack_64;
                pvStack_198 = (void *)uStack_60;
                pPStack_194 = (Player *)uStack_5c;
                pPStack_190 = (Player *)0x0;
                UVar16.x = auVar28._12_4_;
                UVar16.y = (float)extraout_s4_00;
                UVar16.z = extraout_s5_00;
                UVar16 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_d0,auVar28._0_12_,UVar16,(void *)0x0);
                auStack_68 = (undefined1  [4])uStack_c8;
                uStack_70 = uStack_d0;
                UnityEngine.Vector3::get_magnitude(UVar16,&uStack_70);
                UnityEngine.Physics::get_gravity(auStack_dc,(void *)0x0);
                unaff_d8 = CONCAT44(uVar4,uStack_d8);
                UnityEngine.Vector3::get_up(auStack_e8,(void *)0x0);
                auVar29._12_4_ = extraout_r0_04;
                auVar29._8_4_ = extraout_r0_04;
                auVar29._0_8_ = 0x4140000041400000;
                auVar30._4_12_ = auVar29._4_12_;
                auVar30._0_4_ = extraout_r0_04 / 12.0;
                pvStack_198 = (void *)0x0;
                pPStack_1a0 = (Player *)uStack_e0;
                uVar35 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
                auVar31._0_8_ = auVar30._0_8_;
                uVar35 = FloatVectorMult(auVar31._0_8_,uVar35,2,0x20);
                uVar35 = FloatVectorMult(auVar31._0_8_,uVar35,2,0x20);
                auVar31._8_8_ = FloatVectorAdd(uVar35,0xc0000000c0000000,2);
                auVar32._4_12_ = auVar31._4_12_;
                auVar32._0_4_ = (float)auVar31._8_8_ / auVar30._0_4_;
                pPStack_19c = (Player *)auVar32._0_4_;
                UVar16 = UnityEngine.Vector3::op_Multiply
                                   (auStack_f4,auVar32._0_12_,
                                    (float)((ulonglong)auVar31._8_8_ >> 0x20),(void *)0x0);
                UVar16 = UnityEngine.Vector3::get_normalized(UVar16,auStack_100);
                pPStack_1a0 = (Player *)uStack_f8;
                pPStack_19c = (Player *)0x41400000;
                pvStack_198 = (void *)0x0;
                UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_10c,UVar16,d,(void *)0x0);
                pPStack_1a0 = (Player *)uStack_ec;
                pPStack_19c = (Player *)uStack_10c;
                pvStack_198 = (void *)uStack_108;
                pPStack_194 = (Player *)uStack_104;
                pPStack_190 = (Player *)0x0;
                b_00.y = (float)extraout_s4_01;
                b_00.x = (float)extraout_s3_03;
                b_00.z = extraout_s5_01;
                UnityEngine.Vector3::op_Addition(&pPStack_118,UVar16,b_00,(void *)0x0);
                pPStack_188 = pPStack_118;
                pvStack_180 = pvStack_114;
                pPStack_184 = pPStack_110;
                pUVar9 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dd88,(void *)0x0);
                uVar4 = uStack_5c;
                if (pUVar9 != (UnityEngine_Object *)0x0) {
                  if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar9 = (UnityEngine_Object *)0x0;
                  }
                  unaff_r10 = pUVar9;
                }
                UVar16 = UnityEngine.Vector3::get_up(auStack_124,(void *)0x0);
                pPStack_1a0 = (Player *)uStack_11c;
                pPStack_19c = (Player *)0x40000000;
                pvStack_198 = (void *)0x0;
                UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_130,UVar16,d_00,(void *)0x0);
                pPStack_1a0 = (Player *)uVar4;
                pPStack_19c = (Player *)uStack_130;
                pvStack_198 = (void *)uStack_12c;
                pPStack_194 = (Player *)uStack_128;
                pPStack_190 = (Player *)0x0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_04;
                b_01.z = extraout_s5_02;
                UVar16 = UnityEngine.Vector3::op_Addition(apvStack_13c,UVar16,b_01,(void *)0x0);
                pPStack_1a0 = pPStack_184;
                pPStack_19c = (Player *)0x0;
                UVar16 = UnityEngine.Vector3::op_UnaryNegation(auStack_148,UVar16,(void *)0x0);
                unaff_r11 = 0;
                pPStack_1a0 = (Player *)uStack_140;
                pPStack_19c = (Player *)0x0;
                UVar33 = UnityEngine.Quaternion::LookRotation(&pPStack_158,UVar16,(void *)0x0);
                pPStack_1a0 = (Player *)pEStack_134;
                pPStack_19c = pPStack_158;
                pvStack_198 = pvStack_154;
                pPStack_194 = pPStack_150;
                pPStack_190 = pPStack_14c;
                uStack_18c = 0;
                rotation.x = UVar33.w;
                rotation.y = (float)extraout_s4_03;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_03;
                pUVar9 = UnityEngine.Object::Instantiate
                                   ((void *)0x0,unaff_r10,UVar33._0_12_,rotation,apvStack_13c[0]);
                __this_09 = pEStack_134;
                method_02 = pPStack_14c;
                __this_10 = pPStack_150;
                if (((pUVar9 != (UnityEngine_Object *)0x0) &&
                    (method_02 = pPStack_14c, pUVar9->klass == *(void **)PTR_DAT_0127c750)) &&
                   (method_02 = pPStack_14c, pUVar9 != (UnityEngine_Object *)0x0)) {
                  pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar9,*(void **)PTR_DAT_0127d790);
                  pPVar13 = pPStack_188;
                  method_02 = pPStack_14c;
                  if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) {
                    pUVar10[2].m_UnityRuntimeReferenceData.instanceID = 1;
                    pUVar10[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                    pUVar10[1].klass = pPStack_188;
                    pUVar10[1].monitor = pvStack_180;
                    pUVar10[1].m_UnityRuntimeReferenceData.instanceID = (int)pPStack_184;
                    __this_10 = (Player *)PTR_DAT_0127cb14;
                    pUVar10[2].klass = (void *)__this_07->attackDamage;
                    pUVar10[3].klass = (void *)__this_07->enemyType;
                    __this_07->attacked = true;
                    if (((*(byte *)(*(int *)__this_10 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)__this_10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    method_02 = pPVar13;
                    if ((pGVar6 != (GameApp *)0x0) &&
                       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0
                       )) {
                      __this_07 = (Enemy *)0x0;
                      bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                      uVar4 = uStack_5c;
                      unaff_r11 = uStack_60;
                      unaff_r10 = pUStack_64;
                      if (!bVar1) {
                        return;
                      }
                      UVar16 = UnityEngine.Vector3::get_up(auStack_164,(void *)0x0);
                      pPStack_1a0 = (Player *)uStack_15c;
                      pPStack_19c = (Player *)0x40000000;
                      pvStack_198 = (void *)0x0;
                      UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_170,UVar16,d_01,(void *)0x0)
                      ;
                      pPStack_1a0 = (Player *)uVar4;
                      pPStack_19c = (Player *)uStack_170;
                      pvStack_198 = (void *)uStack_16c;
                      pPStack_194 = (Player *)uStack_168;
                      pPStack_190 = (Player *)0x0;
                      b_02.y = (float)extraout_s4_04;
                      b_02.x = (float)extraout_s3_05;
                      b_02.z = extraout_s5_04;
                      UnityEngine.Vector3::op_Addition(apvStack_17c,UVar16,b_02,(void *)0x0);
                      __this_09 = (EnemyShotRequest *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                      auVar34._4_12_ = extraout_var_02;
                      auVar34._0_4_ = extraout_s0_01;
                      pPStack_1a0 = (Player *)pEStack_174;
                      pPStack_19c = pPVar13;
                      pvStack_198 = pvStack_180;
                      pPStack_194 = pPStack_184;
                      pPStack_190 = (Player *)0x0;
                      speed.x = extraout_var_02._8_4_;
                      speed.y = (float)extraout_s4_05;
                      speed.z = extraout_s5_05;
                      EnemyShotRequest::_ctor(__this_09,2,auVar34._0_12_,speed,apvStack_17c[0]);
                      if (((*(byte *)(*(int *)__this_10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)__this_10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar6 != (GameApp *)0x0) &&
                         (pNVar11 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                         pNVar11 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar11,__this_09,(void *)0x0);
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
  uVar35 = func_0x00e899f0();
  puVar14 = (undefined *)((ulonglong)uVar35 >> 0x20);
  __this_08 = (MainMantis *)uVar35;
  uStack_1a4 = 0x13548d;
  uStack_1c8 = unaff_d8;
  pEStack_1c0 = __this_07;
  pUStack_1bc = unaff_r10;
  uStack_1b8 = unaff_r11;
  pEStack_1b4 = __this_09;
  pPStack_1b0 = method_02;
  pPStack_1ac = __this_10;
  ppiStack_1a8 = &piStack_28;
  if (cRam0141d168 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc,puVar14,0);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    cRam0141d168 = '\x01';
  }
  if (__this_08->targetPlayer == (Player *)0x0) {
    __this_10 = (Player *)__this_08->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pEVar12;
    }
    if (__this_10 == *(Player **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this_08->state;
      if (pPVar13 != (Player *)0x0) {
        method_02 = __this_08->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_1d0,0x23,__this_08);
    (*(code *)*puStack_1cc)(pvStack_1d0);
    if (__this_08->mAim != false) {
      if (__this_08->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mAimTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mAim = false;
        __this_08->isAiming = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->mIsSlowDown != false) {
      if (__this_08->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_08->mSlowDownTimer,(void *)0x0);
      if (bVar1) {
        __this_08->mIsSlowDown = false;
        __this_08->runSpeed = __this_08->runSpeed / 0.7;
      }
    }
    if (__this_08->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar1 = Timer::Ready(__this_08->recordTimer,(void *)0x0);
    if (bVar1) {
      if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_02 = (Player *)(__this_08->lastPos).x;
        __this_10 = (Player *)(__this_08->lastPos).y;
        pEVar12 = (EnemyState *)(__this_08->lastPos).z;
        UVar16 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_1e8 + 0xc),__this_08->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar16,b,method_02);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_08->lastMoveTime = extraout_r0_00;
        }
        puVar14 = (undefined *)0x0;
        if (__this_08->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this_08->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_1e8,__this_08->enemyTransform);
          (__this_08->lastPos).z = (float)auStack_1e8._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_1e8._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_1e8._4_4_;
          if (__this_08->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_08->recordTimer,(void *)0x0);
            goto LAB_0010be30;
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010be30:
    puVar15 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    puVar14 = puVar15;
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0010c22c;
    bVar1 = GameMode::IsSingle(pGVar7,(void *)0x0);
    if ((bVar1) && (6 < __this_08->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar17._0_4_ = __this_08->gotHitTime;
      auVar17._4_12_ = extraout_var;
      uVar35 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar17._0_8_,2,0x20);
      if ((float)uVar35 <= 15.0) {
LAB_0010beee:
        if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        auVar20._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_200 + 0xc),__this_08->enemyTransform);
        auVar20._12_4_ = extraout_s3_00;
        auVar21._4_12_ = auVar20._4_12_;
        auVar21._0_4_ = auStack_200._12_4_;
        uVar35 = FloatVectorAbsolute(auVar21._0_8_,4);
        if ((float)uVar35 <= 100.0) {
          if (__this_08->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          auVar22._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_200,__this_08->enemyTransform);
          auVar22._12_4_ = extraout_s3_01;
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = auStack_200._8_4_;
          uVar35 = FloatVectorAbsolute(auVar23._0_8_,4);
          if ((float)uVar35 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar18._0_4_ = __this_08->lastAttackTime;
        auVar18._4_12_ = extraout_var_00;
        uVar35 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar18._0_8_,2,0x20);
        if ((float)uVar35 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar19._0_4_ = __this_08->lastMoveTime;
        auVar19._4_12_ = extraout_var_01;
        uVar35 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar19._0_8_,2,0x20);
        if ((float)uVar35 <= 15.0) goto LAB_0010beee;
      }
      if (__this_08->gameWorld != (GameWorld *)0x0) {
        method_02 = (Player *)GameWorld::GetEnemies(__this_08->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_08->enemyObject != (UnityEngine_Object *)0x0) &&
           (__this_10 = (Player *)
                        UnityEngine.Object::get_name
                                  ((UnityEngine_Object *)__this_08->enemyObject,(void *)0x0),
           method_02 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_1d0,0x25,method_02);
          (*(code *)*puStack_1cc)(pvStack_1d0,__this_10);
          if (__this_08->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_08->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pEVar12;
            }
            method_02 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 4),
                                   (void *)0x0);
            if (method_02 != (Player *)0x0) {
              puVar14 = (undefined *)__this_08->enemyType;
              __this_10 = (Player *)__this_08->gameWorld;
              enemyID = __this_08-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (method_02->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_02->cc != (UnityEngine_GameObject *)0x0) {
                method_00 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)method_02->cc,(void *)0x0);
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  method_02 = (Player *)0x0;
                  UVar16 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)abStack_20c,method_00);
                  if (__this_10 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)__this_10,(int)puVar14,enemyID,UVar16,abStack_20c[0],
                               pvStack_208);
                    if (__this_08->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_08->gameWorld,(void *)0x0);
                      goto LAB_0010c02e;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
LAB_0010c02e:
    puVar14 = puVar15;
    if (__this_08->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(__this_08->gameWorld,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (__this_08->player == (Player *)0x0) goto LAB_0010c22c;
    bVar1 = Player::InPlayingState(__this_08->player,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_0010c22c;
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) goto LAB_0010c22c;
    iVar8 = GameMode::get_ModePlay(pGVar7,(void *)0x0);
    puVar14 = PTR_DAT_0127cac4;
    if (iVar8 != 2) {
      return;
    }
    uVar2 = __this_08->enemyType;
    if (0xe < uVar2) {
      return;
    }
    if ((1 << (uVar2 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this_08->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar14;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_1d0,0x25,__this_08);
      iVar8 = (*(code *)*puStack_1cc)(pvStack_1d0);
      method_02 = (Player *)puVar14;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      puVar14 = puVar15;
      if (__this_08->player != (Player *)0x0) {
        Player::OnWin(__this_08->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        __this_10 = __this_08->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (__this_10 != (Player *)0x0) {
          method_02 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_1d0,5,__this_10);
          (*(code *)*puStack_1cc)(pvStack_1d0,method_02);
          if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            __this_00 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (__this_00 != (GameWorld *)0x0) {
              __this_01 = GameWorld::GetPlayer(__this_00,(void *)0x0);
              if (__this_01 != (LocalPlayer *)0x0) {
                bVar1 = Player::get_NeverGotHit((Player *)__this_01,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar15 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar6 != (GameApp *)0x0) {
                  __this_02 = GameApp::GetUserState(pGVar6,(void *)0x0);
                  if (__this_02 != (UserState *)0x0) {
                    __this_03 = UserState::get_Achievement(__this_02,(void *)0x0);
                    if (__this_03 != (AchievementState *)0x0) {
                      AchievementState::CheckAchievement_Ghost(__this_03,(void *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0010c22c;
    }
    if (uVar2 != 0xb) {
      return;
    }
    if (__this_08 != (MainMantis *)0x0) {
      uVar2 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar2 <= *(byte *)((int)__this_08->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_08->klass + 0x58) + uVar2 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar1 = MainMantis::AreBothDead(__this_08,(void *)0x0);
        if (!bVar1) {
          return;
        }
        func_0x00e97d5c(&pvStack_1d0,0x25,__this_08);
        iVar8 = (*(code *)*puStack_1cc)(pvStack_1d0);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_08->targetPlayer,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this_08->state;
      method_02 = __this_08->targetPlayer;
      __this_10 = pPVar13;
      if (method_02 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_1d0,4,pPVar13);
      __this_10 = (Player *)*puStack_1cc;
      (*(code *)__this_10)(pvStack_1d0,__this_08,puVar14,method_02);
      goto LAB_0010bd20;
    }
    __this_08->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      bVar1 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
      if (bVar1) {
        func_0x00e97d5c(&pvStack_1d0,0x1e,__this_08);
        (*(code *)*puStack_1cc)(pvStack_1d0);
        func_0x00e97d5c(&pvStack_1d0,0x19,__this_08);
        (*(code *)*puStack_1cc)(pvStack_1d0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar15 = puVar14;
  }
  iVar8 = func_0x00e899f0();
  uStack_224 = 0x10c235;
  puStack_23c = puVar15;
  pMStack_238 = __this_08;
  pEStack_234 = pEVar12;
  pPStack_230 = method_02;
  pPStack_22c = __this_10;
  pppiStack_228 = &ppiStack_1a8;
  if (cRam0141cf90 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    cRam0141cf90 = '\x01';
  }
  puVar14 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar14;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_244,6,iVar8);
  (*(code *)*puStack_240)(uStack_244,uVar4,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar1 = GameMode::IsSingle(pGVar7,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
      bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
      if (bVar1) {
        damage = *(short *)(iVar8 + 0x6c);
        enemyID_00 = *(short *)(iVar8 + 0x1e8);
        __this_04 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_04,enemyID_00,damage,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (pNVar11 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
           pNVar11 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar11,__this_04,(void *)0x0);
          return;
        }
      }
      else {
        __this_05 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_05,(void *)0x0);
        if (__this_05 != (void *)0x0) {
          *(undefined4 *)((int)__this_05 + 0x14) = *(undefined4 *)(iVar8 + 0x6c);
          *(undefined1 *)((int)__this_05 + 0x29) = 1;
          *(undefined1 *)((int)__this_05 + 0x28) = 1;
          *(undefined4 *)((int)__this_05 + 0x18) = 0;
          func_0x00e97d5c(&uStack_244,0x11,iVar8);
          (*(code *)*puStack_240)(uStack_244,__this_05);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}
