// Scorpion - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Scorpion__CheckHit (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x130f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::CheckHit(Scorpion *__this,void *method)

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
  Lobby *pLVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  int iVar8;
  float extraout_r0_04;
  UnityEngine_Object *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  NetworkManager *pNVar11;
  MainMantis *__this_06;
  EnemyState *pEVar12;
  EnemyShotRequest *__this_07;
  Player *method_01;
  Player *pPVar13;
  Player *unaff_r6;
  undefined *puVar14;
  undefined *puVar15;
  UnityEngine_Object *unaff_r10;
  undefined4 unaff_r11;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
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
  float x_00;
  float x_01;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float d;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar30;
  float d_01;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar31 [16];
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
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  undefined *puStack_21c;
  MainMantis *pMStack_218;
  EnemyState *pEStack_214;
  Player *pPStack_210;
  Player *pPStack_20c;
  undefined1 **ppuStack_208;
  undefined4 uStack_204;
  bool abStack_1ec [4];
  void *pvStack_1e8;
  undefined1 auStack_1e0 [24];
  undefined1 auStack_1c8 [24];
  void *pvStack_1b0;
  undefined4 *puStack_1ac;
  undefined8 uStack_1a8;
  Scorpion *pSStack_1a0;
  UnityEngine_Object *pUStack_19c;
  undefined4 uStack_198;
  EnemyShotRequest *pEStack_194;
  Player *pPStack_190;
  Player *pPStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  Player *pPStack_180;
  Player *pPStack_17c;
  void *pvStack_178;
  Player *pPStack_174;
  Player *pPStack_170;
  undefined4 uStack_16c;
  Player *pPStack_168;
  Player *pPStack_164;
  void *pvStack_160;
  void *apvStack_15c [2];
  EnemyShotRequest *pEStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [8];
  undefined4 uStack_13c;
  Player *pPStack_138;
  void *pvStack_134;
  Player *pPStack_130;
  Player *pPStack_12c;
  undefined1 auStack_128 [8];
  undefined4 uStack_120;
  void *apvStack_11c [2];
  EnemyShotRequest *pEStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [8];
  undefined4 uStack_fc;
  Player *pPStack_f8;
  void *pvStack_f4;
  Player *pPStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined1 auStack_d4 [8];
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined1 auStack_80 [24];
  UnityEngine_Transform UStack_68;
  undefined8 uStack_50;
  undefined1 auStack_48 [4];
  UnityEngine_Object *pUStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  __this_07 = (EnemyShotRequest *)(auStack_48 + 0x18);
  method_01 = (Player *)0x141d3c8;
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
    in_s0 = extraout_s0;
  }
  uStack_40 = 0;
  pUStack_44 = (UnityEngine_Object *)0x0;
  uStack_50 = 0;
  uStack_3c = 0;
  auStack_48 = (undefined1  [4])0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_s0 = (float)func_0x00e97f1c();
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
      method_01 = (Player *)PTR_DAT_0127c980;
      if (__this->attacked != false) {
        return;
      }
      iVar8 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        in_s0 = (float)func_0x00e97f1c();
        iVar8 = *(int *)method_01;
      }
      bVar1 = Enemy::AnimationPlayed
                        ((Enemy *)__this,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x58),in_s0,
                         (void *)0x3f19999a);
      if (!bVar1) {
        return;
      }
      func_0x00e97d5c(&uStack_38,0x26,__this);
      (*(code *)*uStack_34)(&UStack_68.m_UnityRuntimeReferenceData.cachedPtr,uStack_38);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        __this_07 = (EnemyShotRequest *)0x0;
        UnityEngine.Transform::get_position(&UStack_68,__this->enemyTransform);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (Player *)__this->floorHeight;
          UVar16 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_80 + 0xc),__this->enemyTransform);
          pPStack_180 = (Player *)0x0;
          UnityEngine.Vector3::_ctor(UVar16,x_00,y,z,&pUStack_44);
          method_01 = UStack_68.klass;
          if (__this->target != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_80,__this->target);
            if (__this->target != (UnityEngine_Transform *)0x0) {
              uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              unaff_d8 = CONCAT44(uVar4,auStack_80._0_4_);
              unaff_r10 = (UnityEngine_Object *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_98 + 0xc),__this->target);
              if (__this->target != (UnityEngine_Transform *)0x0) {
                auVar24._0_12_ =
                     UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_98,__this->target);
                auVar24._12_4_ = x_01;
                auVar25._8_8_ = auVar24._8_8_;
                auVar25._0_8_ =
                     FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_88),
                                    0x3fc000003fc00000,2);
                uStack_a0 = 0;
                uStack_a4 = 0;
                uStack_9c = 0;
                pPStack_180 = (Player *)0x0;
                UnityEngine.Vector3::_ctor(auVar25._0_12_,x_01,y_00,z_00,&uStack_a4);
                pPStack_180 = (Player *)uStack_9c;
                pPStack_17c = (Player *)pUStack_44;
                pvStack_178 = (void *)uStack_40;
                pPStack_174 = (Player *)uStack_3c;
                pPStack_170 = (Player *)0x0;
                UVar16.x = auVar25._12_4_;
                UVar16.y = (float)extraout_s4_00;
                UVar16.z = extraout_s5_00;
                UVar16 = UnityEngine.Vector3::op_Subtraction
                                   (&uStack_b0,auVar25._0_12_,UVar16,(void *)0x0);
                auStack_48 = (undefined1  [4])uStack_a8;
                uStack_50 = uStack_b0;
                UnityEngine.Vector3::get_magnitude(UVar16,&uStack_50);
                UnityEngine.Physics::get_gravity(auStack_bc,(void *)0x0);
                unaff_d8 = CONCAT44(uVar4,uStack_b8);
                UnityEngine.Vector3::get_up(auStack_c8,(void *)0x0);
                auVar26._12_4_ = extraout_r0_04;
                auVar26._8_4_ = extraout_r0_04;
                auVar26._0_8_ = 0x4140000041400000;
                auVar27._4_12_ = auVar26._4_12_;
                auVar27._0_4_ = extraout_r0_04 / 12.0;
                pvStack_178 = (void *)0x0;
                pPStack_180 = (Player *)uStack_c0;
                uVar32 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
                auVar28._0_8_ = auVar27._0_8_;
                uVar32 = FloatVectorMult(auVar28._0_8_,uVar32,2,0x20);
                uVar32 = FloatVectorMult(auVar28._0_8_,uVar32,2,0x20);
                auVar28._8_8_ = FloatVectorAdd(uVar32,0xc0000000c0000000,2);
                auVar29._4_12_ = auVar28._4_12_;
                auVar29._0_4_ = (float)auVar28._8_8_ / auVar27._0_4_;
                pPStack_17c = (Player *)auVar29._0_4_;
                UVar16 = UnityEngine.Vector3::op_Multiply
                                   (auStack_d4,auVar29._0_12_,
                                    (float)((ulonglong)auVar28._8_8_ >> 0x20),(void *)0x0);
                UVar16 = UnityEngine.Vector3::get_normalized(UVar16,auStack_e0);
                pPStack_180 = (Player *)uStack_d8;
                pPStack_17c = (Player *)0x41400000;
                pvStack_178 = (void *)0x0;
                UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_ec,UVar16,d,(void *)0x0);
                pPStack_180 = (Player *)uStack_cc;
                pPStack_17c = (Player *)uStack_ec;
                pvStack_178 = (void *)uStack_e8;
                pPStack_174 = (Player *)uStack_e4;
                pPStack_170 = (Player *)0x0;
                b_00.y = (float)extraout_s4_01;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_01;
                UnityEngine.Vector3::op_Addition(&pPStack_f8,UVar16,b_00,(void *)0x0);
                pPStack_168 = pPStack_f8;
                pvStack_160 = pvStack_f4;
                pPStack_164 = pPStack_f0;
                pUVar9 = UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127dd88,(void *)0x0);
                uVar4 = uStack_3c;
                if (pUVar9 != (UnityEngine_Object *)0x0) {
                  if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar9 = (UnityEngine_Object *)0x0;
                  }
                  unaff_r10 = pUVar9;
                }
                UVar16 = UnityEngine.Vector3::get_up(auStack_104,(void *)0x0);
                pPStack_180 = (Player *)uStack_fc;
                pPStack_17c = (Player *)0x40000000;
                pvStack_178 = (void *)0x0;
                UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_110,UVar16,d_00,(void *)0x0);
                pPStack_180 = (Player *)uVar4;
                pPStack_17c = (Player *)uStack_110;
                pvStack_178 = (void *)uStack_10c;
                pPStack_174 = (Player *)uStack_108;
                pPStack_170 = (Player *)0x0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_03;
                b_01.z = extraout_s5_02;
                UVar16 = UnityEngine.Vector3::op_Addition(apvStack_11c,UVar16,b_01,(void *)0x0);
                pPStack_180 = pPStack_164;
                pPStack_17c = (Player *)0x0;
                UVar16 = UnityEngine.Vector3::op_UnaryNegation(auStack_128,UVar16,(void *)0x0);
                unaff_r11 = 0;
                pPStack_180 = (Player *)uStack_120;
                pPStack_17c = (Player *)0x0;
                UVar30 = UnityEngine.Quaternion::LookRotation(&pPStack_138,UVar16,(void *)0x0);
                pPStack_180 = (Player *)pEStack_114;
                pPStack_17c = pPStack_138;
                pvStack_178 = pvStack_134;
                pPStack_174 = pPStack_130;
                pPStack_170 = pPStack_12c;
                uStack_16c = 0;
                rotation.x = UVar30.w;
                rotation.y = (float)extraout_s4_03;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_03;
                pUVar9 = UnityEngine.Object::Instantiate
                                   ((void *)0x0,unaff_r10,UVar30._0_12_,rotation,apvStack_11c[0]);
                __this_07 = pEStack_114;
                method_01 = pPStack_12c;
                unaff_r6 = pPStack_130;
                if (((pUVar9 != (UnityEngine_Object *)0x0) &&
                    (method_01 = pPStack_12c, pUVar9->klass == *(void **)PTR_DAT_0127c750)) &&
                   (method_01 = pPStack_12c, pUVar9 != (UnityEngine_Object *)0x0)) {
                  pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar9,*(void **)PTR_DAT_0127d790);
                  pPVar13 = pPStack_168;
                  method_01 = pPStack_12c;
                  if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) {
                    pUVar10[2].m_UnityRuntimeReferenceData.instanceID = 1;
                    pUVar10[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                    pUVar10[1].klass = pPStack_168;
                    pUVar10[1].monitor = pvStack_160;
                    pUVar10[1].m_UnityRuntimeReferenceData.instanceID = (int)pPStack_164;
                    unaff_r6 = (Player *)PTR_DAT_0127cb14;
                    pUVar10[2].klass = (void *)__this->attackDamage;
                    pUVar10[3].klass = (void *)__this->enemyType;
                    __this->attacked = true;
                    if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    method_01 = pPVar13;
                    if ((pGVar6 != (GameApp *)0x0) &&
                       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0
                       )) {
                      __this = (Scorpion *)0x0;
                      bVar1 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                      uVar4 = uStack_3c;
                      unaff_r11 = uStack_40;
                      unaff_r10 = pUStack_44;
                      if (!bVar1) {
                        return;
                      }
                      UVar16 = UnityEngine.Vector3::get_up(auStack_144,(void *)0x0);
                      pPStack_180 = (Player *)uStack_13c;
                      pPStack_17c = (Player *)0x40000000;
                      pvStack_178 = (void *)0x0;
                      UVar16 = UnityEngine.Vector3::op_Multiply(&uStack_150,UVar16,d_01,(void *)0x0)
                      ;
                      pPStack_180 = (Player *)uVar4;
                      pPStack_17c = (Player *)uStack_150;
                      pvStack_178 = (void *)uStack_14c;
                      pPStack_174 = (Player *)uStack_148;
                      pPStack_170 = (Player *)0x0;
                      b_02.y = (float)extraout_s4_04;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_04;
                      UnityEngine.Vector3::op_Addition(apvStack_15c,UVar16,b_02,(void *)0x0);
                      __this_07 = (EnemyShotRequest *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db48);
                      auVar31._4_12_ = extraout_var_02;
                      auVar31._0_4_ = extraout_s0_00;
                      pPStack_180 = (Player *)pEStack_154;
                      pPStack_17c = pPVar13;
                      pvStack_178 = pvStack_160;
                      pPStack_174 = pPStack_164;
                      pPStack_170 = (Player *)0x0;
                      speed.x = extraout_var_02._8_4_;
                      speed.y = (float)extraout_s4_05;
                      speed.z = extraout_s5_05;
                      EnemyShotRequest::_ctor(__this_07,2,auVar31._0_12_,speed,apvStack_15c[0]);
                      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar6 != (GameApp *)0x0) &&
                         (pNVar11 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                         pNVar11 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar11,__this_07,(void *)0x0);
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
  uVar32 = func_0x00e899f0();
  puVar14 = (undefined *)((ulonglong)uVar32 >> 0x20);
  __this_06 = (MainMantis *)uVar32;
  uStack_184 = 0x13548d;
  uStack_1a8 = unaff_d8;
  pSStack_1a0 = __this;
  pUStack_19c = unaff_r10;
  uStack_198 = unaff_r11;
  pEStack_194 = __this_07;
  pPStack_190 = method_01;
  pPStack_18c = unaff_r6;
  puStack_188 = auStack_48 + 0x40;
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
  if (__this_06->targetPlayer == (Player *)0x0) {
    unaff_r6 = (Player *)__this_06->state;
LAB_0010bcd0:
    pEVar12 = (EnemyState *)PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)pEVar12;
    }
    if (unaff_r6 == *(Player **)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pPVar13 = (Player *)__this_06->state;
      if (pPVar13 != (Player *)0x0) {
        method_01 = __this_06->targetPlayer;
        goto LAB_0010bd0c;
      }
      goto LAB_0010c22c;
    }
LAB_0010bd20:
    func_0x00e97d5c(&pvStack_1b0,0x23,__this_06);
    (*(code *)*puStack_1ac)(pvStack_1b0);
    if (__this_06->mAim != false) {
      if (__this_06->mAimTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_06->mAimTimer,(void *)0x0);
      if (bVar1) {
        __this_06->mAim = false;
        __this_06->isAiming = false;
        __this_06->runSpeed = __this_06->runSpeed / 0.7;
      }
    }
    if (__this_06->mIsSlowDown != false) {
      if (__this_06->mSlowDownTimer == (Timer *)0x0) goto LAB_0010c22c;
      pEVar12 = (EnemyState *)0x0;
      bVar1 = Timer::Ready(__this_06->mSlowDownTimer,(void *)0x0);
      if (bVar1) {
        __this_06->mIsSlowDown = false;
        __this_06->runSpeed = __this_06->runSpeed / 0.7;
      }
    }
    if (__this_06->recordTimer == (Timer *)0x0) goto LAB_0010c22c;
    bVar1 = Timer::Ready(__this_06->recordTimer,(void *)0x0);
    if (bVar1) {
      if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
        method_01 = (Player *)(__this_06->lastPos).x;
        unaff_r6 = (Player *)(__this_06->lastPos).y;
        pEVar12 = (EnemyState *)(__this_06->lastPos).z;
        UVar16 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStack_1c8 + 0xc),__this_06->enemyTransform);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::Distance((void *)0x0,UVar16,b,method_01);
        if (1.0 < extraout_r0) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_06->lastMoveTime = extraout_r0_00;
        }
        puVar14 = (undefined *)0x0;
        if (__this_06->enemyTransform != (UnityEngine_Transform *)0x0) {
          pEVar12 = (EnemyState *)&__this_06->lastPos;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_1c8,__this_06->enemyTransform);
          (__this_06->lastPos).z = (float)auStack_1c8._8_4_;
          ((UnityEngine_Vector3 *)pEVar12)->x = (float)auStack_1c8._0_4_;
          ((UnityEngine_Vector3 *)pEVar12)->y = (float)auStack_1c8._4_4_;
          if (__this_06->recordTimer != (Timer *)0x0) {
            Timer::Do(__this_06->recordTimer,(void *)0x0);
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
    if ((bVar1) && (6 < __this_06->enemyType - 8U)) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar17._0_4_ = __this_06->gotHitTime;
      auVar17._4_12_ = extraout_var;
      uVar32 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar17._0_8_,2,0x20);
      if ((float)uVar32 <= 15.0) {
LAB_0010beee:
        if (__this_06->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
        auVar20._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_1e0 + 0xc),__this_06->enemyTransform);
        auVar20._12_4_ = extraout_s3_00;
        auVar21._4_12_ = auVar20._4_12_;
        auVar21._0_4_ = auStack_1e0._12_4_;
        uVar32 = FloatVectorAbsolute(auVar21._0_8_,4);
        if ((float)uVar32 <= 100.0) {
          if (__this_06->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010c22c;
          auVar22._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_1e0,__this_06->enemyTransform);
          auVar22._12_4_ = extraout_s3_01;
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = auStack_1e0._8_4_;
          uVar32 = FloatVectorAbsolute(auVar23._0_8_,4);
          if ((float)uVar32 <= 100.0) goto LAB_0010c02e;
        }
      }
      else {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar18._0_4_ = __this_06->lastAttackTime;
        auVar18._4_12_ = extraout_var_00;
        uVar32 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar18._0_8_,2,0x20);
        if ((float)uVar32 <= 15.0) goto LAB_0010beee;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar19._0_4_ = __this_06->lastMoveTime;
        auVar19._4_12_ = extraout_var_01;
        uVar32 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar19._0_8_,2,0x20);
        if ((float)uVar32 <= 15.0) goto LAB_0010beee;
      }
      if (__this_06->gameWorld != (GameWorld *)0x0) {
        method_01 = (Player *)GameWorld::GetEnemies(__this_06->gameWorld,(void *)0x0);
        if (((UnityEngine_Object *)__this_06->enemyObject != (UnityEngine_Object *)0x0) &&
           (unaff_r6 = (Player *)
                       UnityEngine.Object::get_name
                                 ((UnityEngine_Object *)__this_06->enemyObject,(void *)0x0),
           method_01 != (Player *)0x0)) {
          func_0x00e97d5c(&pvStack_1b0,0x25,method_01);
          (*(code *)*puStack_1ac)(pvStack_1b0,unaff_r6);
          if (__this_06->enemyObject != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively(__this_06->enemyObject,false,(void *)0x0);
            pEVar12 = (EnemyState *)PTR_DAT_0127ccac;
            iVar8 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pEVar12;
            }
            method_01 = UnityEngine.GameObject::FindGameObjectsWithTag
                                  ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 4),
                                   (void *)0x0);
            if (method_01 != (Player *)0x0) {
              puVar14 = (undefined *)__this_06->enemyType;
              unaff_r6 = (Player *)__this_06->gameWorld;
              enemyID = __this_06-><EnemyID>k__BackingField;
              pEVar12 = (EnemyState *)(uint)enemyID;
              if (method_01->playerTransform == (UnityEngine_Transform *)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((UnityEngine_GameObject *)method_01->cc != (UnityEngine_GameObject *)0x0) {
                method_00 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)method_01->cc,(void *)0x0);
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  method_01 = (Player *)0x0;
                  UVar16 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)abStack_1ec,method_00);
                  if (unaff_r6 != (Player *)0x0) {
                    GameWorld::SpawnEnemy
                              ((GameWorld *)unaff_r6,(int)puVar14,enemyID,UVar16,abStack_1ec[0],
                               pvStack_1e8);
                    if (__this_06->gameWorld != (GameWorld *)0x0) {
                      GameWorld::AddRespawnedEnemy(__this_06->gameWorld,(void *)0x0);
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
    if (__this_06->gameWorld == (GameWorld *)0x0) goto LAB_0010c22c;
    iVar8 = GameWorld::get_State(__this_06->gameWorld,(void *)0x0);
    if (iVar8 != 0) {
      return;
    }
    if (__this_06->player == (Player *)0x0) goto LAB_0010c22c;
    bVar1 = Player::InPlayingState(__this_06->player,(void *)0x0);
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
    uVar2 = __this_06->enemyType;
    if (0xe < uVar2) {
      return;
    }
    if ((1 << (uVar2 & 0xff) & 0x6700U) != 0) {
      pEVar12 = __this_06->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar14;
      }
      if (pEVar12 != *(EnemyState **)(*(int *)(iVar8 + 0x50) + 0x14)) {
        return;
      }
      func_0x00e97d5c(&pvStack_1b0,0x25,__this_06);
      iVar8 = (*(code *)*puStack_1ac)(pvStack_1b0);
      method_01 = (Player *)puVar14;
      if (iVar8 != 1) {
        return;
      }
LAB_0010c15a:
      puVar14 = puVar15;
      if (__this_06->player != (Player *)0x0) {
        Player::OnWin(__this_06->player,(void *)0x0);
        pEVar12 = (EnemyState *)PTR_DAT_0127cc68;
        unaff_r6 = __this_06->player;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (unaff_r6 != (Player *)0x0) {
          method_01 = *(Player **)(*(int *)(*(int *)pEVar12 + 0x50) + 0x1c);
          func_0x00e97d5c(&pvStack_1b0,5,unaff_r6);
          (*(code *)*puStack_1ac)(pvStack_1b0,method_01);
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
    if (__this_06 != (MainMantis *)0x0) {
      uVar2 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
      if ((uVar2 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
         (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar2 * 4 + -4) ==
          *(int *)PTR_DAT_0127d7e8)) {
        bVar1 = MainMantis::AreBothDead(__this_06,(void *)0x0);
        if (!bVar1) {
          return;
        }
        func_0x00e97d5c(&pvStack_1b0,0x25,__this_06);
        iVar8 = (*(code *)*puStack_1ac)(pvStack_1b0);
        if (iVar8 == 0) {
          return;
        }
        goto LAB_0010c15a;
      }
    }
  }
  else {
    pEVar12 = (EnemyState *)0x0;
    x = Player::GetGameObject(__this_06->targetPlayer,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
LAB_0010bcb0:
      pPVar13 = (Player *)__this_06->state;
      method_01 = __this_06->targetPlayer;
      unaff_r6 = pPVar13;
      if (method_01 == (Player *)0x0) goto LAB_0010bcd0;
      if (pPVar13 == (Player *)0x0) goto LAB_0010c22c;
LAB_0010bd0c:
      func_0x00e97d5c(&pvStack_1b0,4,pPVar13);
      unaff_r6 = (Player *)*puStack_1ac;
      (*(code *)unaff_r6)(pvStack_1b0,__this_06,puVar14,method_01);
      goto LAB_0010bd20;
    }
    __this_06->targetPlayer = (Player *)0x0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      bVar1 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
      if (bVar1) {
        func_0x00e97d5c(&pvStack_1b0,0x1e,__this_06);
        (*(code *)*puStack_1ac)(pvStack_1b0);
        func_0x00e97d5c(&pvStack_1b0,0x19,__this_06);
        (*(code *)*puStack_1ac)(pvStack_1b0);
      }
      goto LAB_0010bcb0;
    }
LAB_0010c22c:
    func_0x00e899f0();
    puVar15 = puVar14;
  }
  iVar8 = func_0x00e899f0();
  uStack_204 = 0x10c235;
  puStack_21c = puVar15;
  pMStack_218 = __this_06;
  pEStack_214 = pEVar12;
  pPStack_210 = method_01;
  pPStack_20c = unaff_r6;
  ppuStack_208 = &puStack_188;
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
  func_0x00e97d5c(&uStack_224,6,iVar8);
  (*(code *)*puStack_220)(uStack_224,uVar4,8);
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
          func_0x00e97d5c(&uStack_224,0x11,iVar8);
          (*(code *)*puStack_220)(uStack_224,__this_05);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}
