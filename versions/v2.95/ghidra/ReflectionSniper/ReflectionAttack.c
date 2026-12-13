// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__ReflectionAttack (ReflectionSniper_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xcb2c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::ReflectionAttack(ReflectionSniper *__this,Player *fromPlayer,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray __this_04;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  Player *pPVar11;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  UnityEngine_Object *pUVar15;
  int iVar16;
  PlayerHitPlayerRequest *__this_07;
  GameApp *pGVar17;
  NetworkManager *pNVar18;
  PlayerFireRocketRequest *__this_08;
  GameMode *pGVar19;
  GameWorld *pGVar20;
  System_Collections_Hashtable *pSVar21;
  void *pvVar22;
  Enemy *__this_09;
  EnemyState *pEVar23;
  Player *extraout_r0;
  int iVar24;
  void *pvVar25;
  UnityEngine_Collider *pUVar26;
  UnityEngine_GameObject *pUVar27;
  int iVar28;
  Player *__this_10;
  float layerMask;
  Player *pPVar29;
  UnityEngine_Component *pUVar30;
  Weapon *__this_11;
  Enemy *__this_12;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void *extraout_r2;
  uint uVar31;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  uint uVar32;
  uint extraout_r2_07;
  uint uVar33;
  void *extraout_r2_08;
  void *pvVar34;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar35;
  void *extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  undefined4 uVar36;
  void *pvVar37;
  void *pvVar38;
  UnityEngine_Object *unaff_r8;
  float fVar39;
  undefined4 extraout_s0;
  float fVar40;
  UnityEngine_Vector3 UVar41;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar42;
  float d_00;
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_07;
  float d_02;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d_03;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float x;
  undefined1 auVar46 [16];
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  float y;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float z;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar47;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar48;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStackY_550 [128];
  float fVar49;
  undefined4 uVar50;
  float in_stack_fffffb48;
  uint uStack_4a4;
  undefined1 auStack_46c [16];
  undefined8 uStack_45c;
  void *pvStack_454;
  undefined4 uStack_450;
  void *pvStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  UnityEngine_Transform UStack_43c;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  UnityEngine_Transform UStack_418;
  undefined4 uStack_408;
  float fStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  float fStack_3e8;
  undefined4 uStack_3e4;
  void *pvStack_3e0;
  float fStack_3dc;
  void *pvStack_3d8;
  undefined4 uStack_3d4;
  float fStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  Player *pPStack_3c0;
  Player *pPStack_3bc;
  Player *pPStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  undefined *puStack_398;
  undefined1 ***pppuStack_394;
  undefined *puStack_390;
  undefined1 *puStack_38c;
  undefined8 uStack_380;
  undefined8 uStack_370;
  undefined1 **ppuStack_328;
  undefined4 uStack_324;
  undefined4 in_stack_fffffcf8;
  void *in_stack_fffffcfc;
  void *apvStack_2d8 [3];
  UnityEngine_Transform *pUStack_2cc;
  UnityEngine_Animation *pUStack_2c8;
  UnityEngine_Rigidbody *pUStack_2c4;
  UnityEngine_Transform *pUStack_2c0;
  UnityEngine_Transform *pUStack_2bc;
  float fStack_2b8;
  undefined1 auStack_2b4 [12];
  undefined1 auStack_2a8 [12];
  undefined1 auStack_29c [12];
  undefined1 auStack_290 [12];
  undefined1 auStack_284 [12];
  undefined1 auStack_278 [12];
  undefined1 auStack_26c [12];
  undefined1 auStack_260 [12];
  undefined1 auStack_254 [24];
  UnityEngine_Transform *pUStack_23c;
  UnityEngine_Transform *pUStack_238;
  float fStack_234;
  AStarPathFinding *pAStack_230;
  Timer *pTStack_22c;
  Player *pPStack_228;
  int iStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  GameWorld *pGStack_214;
  undefined8 uStack_210;
  undefined1 *puStack_1dc;
  void *pvStack_1d8;
  UnityEngine_Transform UStack_1a4;
  UnityEngine_Vector2 UStack_18c;
  UnityEngine_Collider *pUStack_184;
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [20];
  void *pvStack_144;
  undefined1 auStack_140 [12];
  undefined1 auStack_134 [12];
  UnityEngine_Transform UStack_128;
  float fStack_118;
  Timer *pTStack_114;
  undefined1 auStack_110 [12];
  undefined1 auStack_104 [12];
  UnityEngine_Transform UStack_f8;
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [24];
  UnityEngine_Transform UStack_b8;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  UnityEngine_Transform UStack_94;
  UnityEngine_GameObject *pUStack_84;
  UnityEngine_GameObject *pUStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  UnityEngine_Vector2 UStack_58;
  UnityEngine_Collider *pUStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cb20 == '\0') {
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar10;
    uVar10 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    cRam0141cb20 = '\x01';
    method = extraout_r2;
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_4c = 0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  uStack_30 = 0;
  uStack_44 = 0;
  pUStack_50 = (UnityEngine_Collider *)0x0;
  pPVar11 = GetNearestAimPlayer(__this,fromPlayer,method);
  if (pPVar11 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_40 = 0;
  }
  else {
    _memset(&uStack_40,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
  if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_70 + 0xc),pUVar12),
     fromPlayer != (Player *)0x0)) {
    pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
    unaff_r8 = (UnityEngine_Object *)0x0;
    if (pUVar12 != (UnityEngine_Transform *)0x0) {
      UVar41 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,pUVar12);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar41 = UnityEngine.Vector3::op_Subtraction(&uStack_7c,UVar41,b,(void *)0x0);
      uStack_44 = uStack_74;
      uStack_4c = uStack_7c;
      UnityEngine.Vector3::get_normalized(UVar41,&UStack_94.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
      if (pUVar12 != (UnityEngine_Transform *)0x0) {
        UVar41 = UnityEngine.Transform::get_position(&UStack_94,pUVar12);
        UVar41 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar41,d,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UVar41 = UnityEngine.Vector3::op_Addition
                           (&UStack_b8.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b_00,(void *)0x0
                           );
        __this_00.m_Direction.z = (float)pUStack_84;
        __this_00.m_Direction.y = (float)UStack_94.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)UStack_b8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.x = (float)&uStack_40;
        __this_00._8_8_ = uStack_a8;
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_01;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar41,direction,pUStack_80);
        pUVar13 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        unaff_r8 = (UnityEngine_Object *)0x0;
        if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)
           ) {
          unaff_r8 = pUVar13;
        }
        pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_b8,pUVar12);
          pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar12 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d0 + 0xc),pUVar12)
            ;
            pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
            if (pUVar12 != (UnityEngine_Transform *)0x0) {
              UVar41 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_d0,pUVar12);
              b_01.y = (float)extraout_s4_01;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_01;
              UVar41 = UnityEngine.Vector3::op_Subtraction(auStack_dc,UVar41,b_01,(void *)0x0);
              UVar42 = UnityEngine.Quaternion::LookRotation
                                 (&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr,UVar41,
                                  (void *)0x0);
              rotation.x = UVar42.w;
              rotation.y = (float)extraout_s4_02;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5_02;
              pUVar13 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,unaff_r8,UVar42._0_12_,rotation,UStack_b8.klass);
              puVar1 = PTR_DAT_0127c750;
              if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                  (unaff_r8 = (UnityEngine_Object *)puVar1,
                  pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                 (pUVar13 != (UnityEngine_Object *)0x0)) {
                pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127d260);
                pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
                if (pUVar12 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position(&UStack_f8,pUVar12);
                  UVar41 = UnityEngine.Vector3::get_up(auStack_104,(void *)0x0);
                  UVar41 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar41,d_00,(void *)0x0);
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  UnityEngine.Vector3::op_Addition
                            (&UStack_128.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b_02,
                             (void *)0x0);
                  if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
                    pUVar14[1].m_UnityRuntimeReferenceData.instanceID = (int)pTStack_114;
                    pUVar14[1].klass = UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                    pUVar14[1].monitor = (void *)fStack_118;
                    pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                    if (pUVar12 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position(&UStack_128,pUVar12);
                      UVar41 = UnityEngine.Vector3::get_up(auStack_134,(void *)0x0);
                      UVar41 = UnityEngine.Vector3::op_Multiply(auStack_140,UVar41,d_01,(void *)0x0)
                      ;
                      b_03.y = (float)extraout_s4_04;
                      b_03.x = (float)extraout_s3_04;
                      b_03.z = extraout_s5_04;
                      UnityEngine.Vector3::op_Addition(auStack_158 + 0xc,UVar41,b_03,(void *)0x0);
                      pUVar14[2].monitor = pvStack_144;
                      puVar2 = PTR_DAT_0127d530;
                      *(undefined8 *)&pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr =
                           auStack_158._12_8_;
                      pUVar15 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)puVar2,(void *)0x0);
                      pUVar13 = (UnityEngine_Object *)0x0;
                      if (pUVar15 != (UnityEngine_Object *)0x0) {
                        if (pUVar15->klass != *(void **)puVar1) {
                          pUVar15 = (UnityEngine_Object *)0x0;
                        }
                        pUVar13 = pUVar15;
                      }
                      unaff_r8 = (UnityEngine_Object *)0x0;
                      pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                      if (pUVar12 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_158,pUVar12);
                        UVar42 = UnityEngine.Quaternion::get_identity(auStack_168,(void *)0x0);
                        rotation_00.x = UVar42.w;
                        rotation_00.y = (float)extraout_s4_05;
                        rotation_00.w = (float)extraout_s6_00;
                        rotation_00.z = (float)extraout_s5_05;
                        UnityEngine.Object::Instantiate
                                  ((void *)0x0,pUVar13,UVar42._0_12_,rotation_00,
                                   (void *)auStack_158._0_4_);
                        pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
                        if (pUVar12 != (UnityEngine_Transform *)0x0) {
                          unaff_r8 = (UnityEngine_Object *)0x0;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_180 + 0xc),pUVar12);
                          pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
                          if (pUVar12 != (UnityEngine_Transform *)0x0) {
                            UVar41 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_180,pUVar12);
                            b_04.y = (float)extraout_s4_06;
                            b_04.x = (float)extraout_s3_05;
                            b_04.z = extraout_s5_06;
                            UVar41 = UnityEngine.Vector3::op_Subtraction
                                               (&UStack_18c,UVar41,b_04,(void *)0x0);
                            pUStack_50 = pUStack_184;
                            UStack_58 = UStack_18c;
                            auVar43._0_12_ =
                                 UnityEngine.Vector3::get_normalized
                                           (UVar41,&UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr
                                           );
                            auVar43._12_4_ = extraout_s3_06;
                            auVar44._4_12_ = auVar43._4_12_;
                            auVar44._0_4_ = __this->damage;
                            uVar48 = FloatVectorMult(auVar44._0_8_,0x3f0000003f000000,2,0x20);
                            unaff_d8 = FPToFixed(uVar48,0,0,3,0x20);
                            iVar16 = Player::GetUserID(pPVar11,(void *)0x0);
                            __this_07 = (PlayerHitPlayerRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                            PlayerHitPlayerRequest::_ctor
                                      (__this_07,(short)unaff_d8,iVar16,0x11,(void *)0x0);
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar17 != (GameApp *)0x0) &&
                               (pNVar18 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                               pNVar18 != (NetworkManager *)0x0)) {
                              unaff_r8 = (UnityEngine_Object *)0x0;
                              NetworkManager::SendRequest(pNVar18,__this_07,(void *)0x0);
                              pUVar12 = Player::GetTransform(fromPlayer,(void *)0x0);
                              if (pUVar12 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::get_position(&UStack_1a4,pUVar12);
                                unaff_d8._0_4_ = (Player *)__this->damage;
                                Player::GetUserID(pPVar11,(void *)0x0);
                                FPToFixed(unaff_d8,0,0,3,0x20);
                                __this_08 = (PlayerFireRocketRequest *)
                                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                auVar45._4_12_ = extraout_var;
                                auVar45._0_4_ = extraout_s0;
                                UVar41.x = extraout_var._8_4_;
                                UVar41.y = (float)extraout_s4_07;
                                UVar41.z = extraout_s5_07;
                                PlayerFireRocketRequest::_ctor
                                          (__this_08,0x29,auVar45._0_12_,UVar41,
                                           (int)UStack_1a4.klass,(int)UStack_1a4.monitor,
                                           (void *)UStack_1a4.m_UnityRuntimeReferenceData.instanceID
                                          );
                                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar17 != (GameApp *)0x0) &&
                                   (pNVar18 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                   pNVar18 != (NetworkManager *)0x0)) {
                                  NetworkManager::SendRequest(pNVar18,__this_08,(void *)0x0);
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
  func_0x00e899f0();
  pvStack_1d8 = (void *)0xcf8af;
  uStack_210 = unaff_d8;
  puStack_1dc = auStack_70 + 0x68;
  if (cRam0141cb1c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141cb1c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_22c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_228 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_224 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_230 = (AStarPathFinding *)0x0;
  fStack_21c = 0.0;
  pUStack_238 = (UnityEngine_Transform *)0x0;
  pUStack_23c = (UnityEngine_Transform *)0x0;
  fStack_220 = 0.0;
  fStack_234 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 != (GameApp *)0x0) &&
     (pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar19,(void *)0x0);
    if (!bVar7) {
      iVar16 = *(int *)puVar1;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar17 == (GameApp *)0x0) ||
         (pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar19 == (GameMode *)0x0))
      goto LAB_000cfe8a;
      bVar7 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
      if (!bVar7) {
        return;
      }
    }
    iVar16 = *(int *)puVar1;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar17 != (GameApp *)0x0) &&
        (pGVar20 = GameApp::GetGameWorld(pGVar17,(void *)0x0), pGVar20 != (GameWorld *)0x0)) &&
       (pSVar21 = GameWorld::GetEnemies(pGVar20,(void *)0x0),
       pSVar21 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_218,0x17,pSVar21);
      uVar10 = (*pGStack_214->klass)(fStack_218);
      uVar36 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar36);
      pUVar13 = (UnityEngine_Object *)func_0x00e860a0(uVar36,uVar10);
      func_0x00e97d5c(&fStack_218,0x1c,pSVar21);
      iVar16 = (*pGStack_214->klass)(fStack_218);
      if (iVar16 != 0) {
        func_0x00e97d9c(&fStack_218,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_214->klass)(fStack_218,pUVar13,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        unaff_r8 = pUVar13;
        if (pUVar13 != (UnityEngine_Object *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8._0_4_ = (Player *)0x47c34f80;
          pvVar37 = (void *)0x0;
          do {
            pvVar22 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar22 <= (int)pvVar37) {
              return;
            }
            if (pvVar22 <= pvVar37) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar22 = (&pUVar13[1].klass)[(int)pvVar37];
            func_0x00e97d5c(&fStack_218,0x1e,pSVar21);
            __this_09 = (Enemy *)(*pGStack_214->klass)(fStack_218,pvVar22);
            unaff_r8 = pUVar13;
            if (__this_09 == (Enemy *)0x0) break;
            uVar31 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)__this_09->klass + 0xa8) < uVar31) ||
                (*(int *)(*(int *)((int)__this_09->klass + 0x58) + uVar31 * 4 + -4) !=
                 *(int *)puVar1)) || (__this_09 == (Enemy *)0x0)) break;
            pEVar23 = Enemy::GetState(__this_09,(void *)0x0);
            iVar16 = *(int *)puVar1;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *(int *)puVar1;
            }
            if (pEVar23 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) {
              if (__this_12 == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(__this_12,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(__this_09,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar12 = Enemy::GetTransform(__this_12,(void *)0x0);
                if (pUVar12 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_254 + 0xc),pUVar12);
                pUVar12 = Enemy::GetTransform(__this_09,(void *)0x0);
                if (pUVar12 == (UnityEngine_Transform *)0x0) break;
                UVar41 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_254,pUVar12);
                b_05.y = (float)extraout_s4_08;
                b_05.x = (float)extraout_s3_07;
                b_05.z = extraout_s5_08;
                UnityEngine.Vector3::Distance((void *)0x0,UVar41,b_05,(void *)auStack_254._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_230 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_230,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_260,__this_09);
                UVar41 = UnityEngine.Vector3::get_up(auStack_26c,(void *)0x0);
                UVar41 = UnityEngine.Vector3::op_Multiply(auStack_278,UVar41,d_02,(void *)0x0);
                b_06.y = (float)extraout_s4_09;
                b_06.x = (float)extraout_s3_08;
                b_06.z = extraout_s5_09;
                UnityEngine.Vector3::op_Addition(auStack_284,UVar41,b_06,(void *)0x0);
                UVar41 = Enemy::GetPosition((Enemy *)auStack_290,__this_12);
                b_07.y = (float)extraout_s4_10;
                b_07.x = (float)extraout_s3_09;
                b_07.z = extraout_s5_10;
                UnityEngine.Vector3::op_Subtraction(auStack_29c,UVar41,b_07,(void *)0x0);
                UVar41 = UnityEngine.Vector3::get_up(auStack_2a8,(void *)0x0);
                UVar41 = UnityEngine.Vector3::op_Multiply(auStack_2b4,UVar41,d_03,(void *)0x0);
                b_08.y = (float)extraout_s4_11;
                b_08.x = (float)extraout_s3_10;
                b_08.z = extraout_s5_11;
                UVar41 = UnityEngine.Vector3::op_Addition(&pUStack_2c0,UVar41,b_08,(void *)0x0);
                fStack_234 = fStack_2b8;
                pUStack_23c = pUStack_2c0;
                pUStack_238 = pUStack_2bc;
                UnityEngine.Vector3::get_normalized(UVar41,&pUStack_2cc);
                method_00 = pUStack_2c4;
                pUVar6 = pUStack_2c8;
                pUVar12 = pUStack_2cc;
                UVar41 = Enemy::GetPosition((Enemy *)apvStack_2d8,__this_12);
                __this_01.m_Direction.z = (float)pUVar6;
                __this_01.m_Direction.y = (float)pUVar12;
                __this_01.m_Origin.y = (float)apvStack_2d8[0];
                __this_01.m_Origin.x = (float)&pAStack_230;
                __this_01.m_Origin.z = (float)apvStack_2d8[1];
                __this_01.m_Direction.x = (float)apvStack_2d8[2];
                direction_00.y = (float)extraout_s4_12;
                direction_00.x = (float)extraout_s3_11;
                direction_00.z = extraout_s5_12;
                UnityEngine.Ray::_ctor(__this_01,UVar41,direction_00,method_00);
                fVar49 = fStack_21c;
                fVar47 = fStack_220;
                iVar16 = iStack_224;
                iVar24 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_22c;
                ray.m_Origin.x = (float)pAStack_230;
                ray.m_Origin.z = (float)pPStack_228;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar2;
                }
                iVar24 = *(int *)(iVar24 + 0x50);
                uVar48 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar39 = (float)uVar48;
                pvVar22 = (void *)(1 << (*(uint *)(iVar24 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar24 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar24 + 4) & 0x1f));
                ray.m_Direction.y = fVar47;
                ray.m_Direction.x = (float)iVar16;
                ray.m_Direction.z = fVar49;
                unaff_r8 = UnityEngine.Physics::RaycastAll
                                     ((void *)0x0,ray,fVar39,(int)fVar39,pvVar22);
                if (unaff_r8 == (UnityEngine_Object *)0x0) break;
                pvVar25 = (unaff_r8->m_UnityRuntimeReferenceData).cachedPtr;
                if (0 < (int)pvVar25) {
                  pUVar15 = unaff_r8 + 1;
                  pvVar38 = (void *)0x0;
                  uVar36 = extraout_r2_00;
                  uVar35 = extraout_r3;
                  while ((int)pvVar38 < (int)pvVar25) {
                    if (pvVar25 <= pvVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar36 = extraout_r2_01;
                      uVar35 = extraout_r3_00;
                    }
                    __this_02.m_Normal.z = fVar47;
                    __this_02.m_Normal.y = (float)iVar16;
                    __this_02.m_FaceID = (int)fVar49;
                    __this_02.m_Distance = fVar39;
                    __this_02.m_UV.x = (float)pvVar22;
                    __this_02.m_UV.y = (float)uVar10;
                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffcf8;
                    __this_02.m_Point.y = 0.0;
                    __this_02.m_Point.x = (float)pUVar15;
                    __this_02.m_Normal.x = (float)uVar35;
                    __this_02.m_Point.z = (float)uVar36;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffcfc);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar24 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar36 = extraout_r2_02;
                    uVar35 = extraout_r3_01;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar36 = extraout_r2_03;
                      uVar35 = extraout_r3_02;
                    }
                    if (iVar24 == *(int *)(*(int *)(iVar28 + 0x50) + 4)) break;
                    if ((unaff_r8->m_UnityRuntimeReferenceData).cachedPtr <= pvVar38) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar36 = extraout_r2_04;
                      uVar35 = extraout_r3_03;
                    }
                    __this_03.m_Normal.z = fVar47;
                    __this_03.m_Normal.y = (float)iVar16;
                    __this_03.m_FaceID = (int)fVar49;
                    __this_03.m_Distance = fVar39;
                    __this_03.m_UV.x = (float)pvVar22;
                    __this_03.m_UV.y = (float)uVar10;
                    __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffcf8;
                    __this_03.m_Point.y = 0.0;
                    __this_03.m_Point.x = (float)pUVar15;
                    __this_03.m_Normal.x = (float)uVar35;
                    __this_03.m_Point.z = (float)uVar36;
                    pUVar26 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffcfc);
                    if ((pUVar26 == (UnityEngine_Collider *)0x0) ||
                       (pUVar27 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar26,(void *)0x0),
                       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                    iVar24 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
                    iVar28 = *(int *)puVar2;
                    uVar36 = extraout_r2_05;
                    uVar35 = extraout_r3_04;
                    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar28 = *(int *)puVar2;
                      uVar36 = extraout_r2_06;
                      uVar35 = extraout_r3_05;
                    }
                    if (iVar24 == *(int *)(*(int *)(iVar28 + 0x50) + 0x10)) break;
                    pUVar15 = (UnityEngine_Object *)
                              &pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr;
                    pvVar38 = (void *)((int)pvVar38 + 1);
                    if ((float)extraout_r0 < (float)(Player *)unaff_d8) {
                      unaff_d8._0_4_ = extraout_r0;
                    }
                    pvVar25 = (unaff_r8->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                }
              }
            }
            pvVar37 = (void *)((int)pvVar37 + 1);
          } while( true );
        }
      }
    }
  }
LAB_000cfe8a:
  uVar48 = func_0x00e899f0();
  pPVar11 = (Player *)((ulonglong)uVar48 >> 0x20);
  uStack_324 = 0xcfe8f;
  pppuStack_394 = &ppuStack_328;
  puStack_38c = auStackY_550 + 0x80;
  uVar31 = (uint)bRam0141cb24;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  puStack_398 = &UNK_01258cf8;
  puStack_390 = &UNK_000d0551;
  uStack_380 = unaff_d8;
  uStack_370 = unaff_d10;
  ppuStack_328 = &puStack_1dc;
  __Unwind_SjLj_Register(auStack_3b4);
  if (uVar31 == 0) {
    uVar31 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_3b0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141cb24 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_3ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_3e8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_3d8 = (void *)0x0;
  uStack_3f0 = 0;
  fStack_3dc = 0.0;
  uStack_3f8 = 0;
  uStack_3fc = 0;
  pvStack_3e0 = (void *)0x0;
  uStack_3f4 = 0;
  uStack_3d4 = uStack_3ec;
  fStack_3d0 = fStack_3e8;
  uStack_3cc = uStack_3e4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_3b0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_3b0 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_3b0 = 0xffffffff;
    pGVar20 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar20 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_3b0 = 0xffffffff;
    pvVar37 = GameWorld::GetRemotePlayers(pGVar20,(void *)0x0);
    if (pvVar37 != (void *)0x0) {
      uStack_3b0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_418.m_UnityRuntimeReferenceData.cachedPtr,pvVar37);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_3d8 = UStack_418.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_3d4 = uStack_408;
      fStack_3d0 = fStack_404;
      uStack_3cc = uStack_400;
      fVar47 = 99999.0;
      pPVar29 = (Player *)0x0;
      do {
        pPStack_3bc = pPVar29;
LAB_000d0096:
        do {
          do {
            do {
              uStack_3b0 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_3d8,*(void **)puVar2);
              if (!bVar7) {
                unaff_r8 = (UnityEngine_Object *)0x0;
                uVar31 = 0xffffffff;
                uStack_3b0 = 0xffffffff;
                iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar16 != 0) {
                  uStack_3b0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_3c8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_3b0 = 0xffffffff;
                  (*(code *)*puStack_3c4)(uStack_3c8);
                  __Unwind_SjLj_Unregister(auStack_3b4);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_3b0 = 0x31;
              __this_10 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_3d8,*(void **)puVar3);
            } while (__this_10 == (Player *)0x0);
            uStack_3b0 = 1;
            iVar16 = Player::GetUserID(__this_10,(void *)0x0);
            pPVar29 = pPVar11;
            if (pPVar11 == (Player *)0x0) {
              pPStack_3b8 = pPStack_3bc;
              uStack_3b0 = 2;
              pPVar29 = (Player *)func_0x00e899f0();
            }
            uStack_3b0 = 3;
            iVar24 = Player::GetUserID(pPVar29,(void *)0x0);
          } while (iVar16 == iVar24);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_3b0 = 4;
            func_0x00e97f1c();
          }
          uStack_3b0 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_3b0 = 7;
          pGVar19 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar19 == (GameMode *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 8;
            pGVar19 = (GameMode *)func_0x00e899f0();
          }
          uStack_3b0 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
          if (bVar7) {
            uStack_3b0 = 10;
            bVar7 = Player::IsSameTeam(__this_10,*(Player **)((int)uVar48 + 0x40),(void *)0x0);
            if (bVar7) goto LAB_000d0096;
          }
          uStack_3b0 = 0xb;
          pUVar12 = Player::GetTransform(__this_10,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0xc;
            func_0x00e899f0();
            pUVar12 = extraout_r1;
          }
          uStack_3b0 = 0xd;
          auVar46._0_12_ = UnityEngine.Transform::get_position(&UStack_418,pUVar12);
          auVar46._12_4_ = x;
          uStack_420 = 0;
          uStack_424 = 0;
          uStack_41c = 0;
          uStack_3b0 = 0xe;
          UnityEngine.Vector3::_ctor(auVar46._0_12_,x,y,z,&uStack_424);
          uStack_3b0 = 0xf;
          b_09.x = auVar46._12_4_;
          b_09.y = (float)extraout_s4_13;
          b_09.z = extraout_s5_13;
          UnityEngine.Vector3::op_Addition
                    (&UStack_43c.m_UnityRuntimeReferenceData.cachedPtr,auVar46._0_12_,b_09,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_3f0 = 0;
          }
          else {
            _memset(&uStack_3f0,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_3b0 = 0x10;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x11;
            func_0x00e899f0();
            pUVar12 = extraout_r1_00;
          }
          uStack_3b0 = 0x12;
          UVar41 = UnityEngine.Transform::get_position(&UStack_43c,pUVar12);
          uStack_3b0 = 0x13;
          b_10.y = (float)extraout_s4_14;
          b_10.x = (float)extraout_s3_12;
          b_10.z = extraout_s5_14;
          UVar41 = UnityEngine.Vector3::op_Subtraction(&uStack_448,UVar41,b_10,(void *)0x0);
          uStack_3f4 = uStack_440;
          uStack_3fc = uStack_448;
          uStack_3f8 = uStack_444;
          uStack_3b0 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar41,&pvStack_454);
          uVar10 = uStack_450;
          pvVar37 = pvStack_454;
          uStack_3b0 = 0x15;
          pvVar22 = pvStack_44c;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x16;
            func_0x00e899f0();
            pUVar12 = extraout_r1_01;
          }
          uStack_3b0 = 0x17;
          UVar41 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_46c + 0xc),pUVar12);
          uStack_3b0 = 0x18;
          __this_04.m_Direction.z = (float)uVar10;
          __this_04.m_Direction.y = (float)pvVar37;
          __this_04.m_Origin.y = (float)auStack_46c._12_4_;
          __this_04.m_Origin.x = (float)&uStack_3f0;
          __this_04.m_Origin.z = (float)(undefined4)uStack_45c;
          __this_04.m_Direction.x = (float)uStack_45c._4_4_;
          direction_01.y = (float)extraout_s4_15;
          direction_01.x = (float)extraout_s3_13;
          direction_01.z = extraout_s5_15;
          UnityEngine.Ray::_ctor(__this_04,UVar41,direction_01,pvVar22);
          uStack_3b0 = 0x19;
          pUVar12 = Player::GetTransform(pPVar11,(void *)0x0);
          if (pUVar12 == (UnityEngine_Transform *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x1a;
            func_0x00e899f0();
            pUVar12 = extraout_r1_02;
          }
          uStack_3b0 = 0x1b;
          UVar41 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_46c,pUVar12)
          ;
          uStack_3b0 = 0x1c;
          b_11.y = (float)extraout_s4_16;
          b_11.x = (float)extraout_s3_14;
          b_11.z = extraout_s5_16;
          fVar40 = UnityEngine.Vector3::Distance((void *)0x0,UVar41,b_11,(void *)auStack_46c._0_4_);
          uVar35 = uStack_3e4;
          fVar49 = fStack_3e8;
          uVar36 = uStack_3ec;
          uVar10 = uStack_3f0;
          iVar16 = *(int *)puVar4;
          fVar39 = fStack_3dc;
          pvVar37 = pvStack_3e0;
          if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
            if (*(int *)(iVar16 + 0x60) == 0) {
              uStack_3b0 = 0x1d;
              fVar40 = (float)func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
              in_stack_fffffb48 = fVar39;
              pvVar22 = pvVar37;
            }
            else {
            }
          }
          iVar16 = *(int *)(iVar16 + 0x50);
          uStack_3b0 = 0x1e;
          uVar50 = 0;
          pvVar38 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar37;
          ray_00.m_Direction.x = (float)uVar35;
          ray_00.m_Direction.z = fVar39;
          ray_00.m_Origin.y = (float)uVar36;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar49;
          fVar49 = layerMask;
          pvVar25 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar40,(int)layerMask,pvVar38);
          if (pvVar25 == (void *)0x0) {
            pPStack_3b8 = pPStack_3bc;
            uStack_3b0 = 0x1f;
            func_0x00e899f0();
            pvVar25 = extraout_r3_06;
          }
          uVar31 = *(uint *)((int)pvVar25 + 0xc);
        } while ((int)uVar31 < 1);
        uStack_4a4 = (int)pvVar25 + 0x10;
        pPStack_3c0 = pPStack_3bc;
        for (uVar32 = 0; pPVar29 = pPStack_3c0, (int)uVar32 < (int)uVar31; uVar32 = uVar32 + 1) {
          uVar33 = uVar32;
          if (uVar31 <= uVar32) {
            uStack_3b0 = 0x20;
            func_0x00e89b48();
            uStack_3b0 = 0x21;
            func_0x00e89944();
            uVar33 = extraout_r2_07;
          }
          uStack_3b0 = 0x22;
          __this_05.m_Normal.z = (float)pvVar37;
          __this_05.m_Normal.y = (float)uVar35;
          __this_05.m_FaceID = (int)fVar39;
          __this_05.m_Distance = fVar49;
          __this_05.m_UV.x = (float)pvVar38;
          __this_05.m_UV.y = (float)uVar50;
          __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
          __this_05.m_Point.y = 0.0;
          __this_05.m_Point.x = (float)uStack_4a4;
          __this_05.m_Normal.x = (float)pvVar25;
          __this_05.m_Point.z = (float)uVar33;
          pUVar30 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_05,pvVar22)
          ;
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x23;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_3b0 = 0x24;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x25;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_3b0 = 0x26;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar24 = *(int *)puVar4;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            uStack_3b0 = 0x27;
            func_0x00e97f1c();
            iVar24 = *(int *)puVar4;
          }
          pPVar29 = pPStack_3c0;
          if (iVar16 == *(int *)(*(int *)(iVar24 + 0x50) + 4)) break;
          pvVar34 = pvVar25;
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar32) {
            uStack_3b0 = 0x28;
            func_0x00e89b48();
            uStack_3b0 = 0x29;
            func_0x00e89944();
            pvVar34 = extraout_r2_08;
            iVar16 = extraout_r3_07;
          }
          uStack_3b0 = 0x2a;
          __this_06.m_Normal.z = (float)pvVar37;
          __this_06.m_Normal.y = (float)uVar35;
          __this_06.m_FaceID = (int)fVar39;
          __this_06.m_Distance = fVar49;
          __this_06.m_UV.x = (float)pvVar38;
          __this_06.m_UV.y = (float)uVar50;
          __this_06.m_Collider = (UnityEngine_Collider *)in_stack_fffffb48;
          __this_06.m_Point.y = 0.0;
          __this_06.m_Point.x = (float)uStack_4a4;
          __this_06.m_Normal.x = (float)iVar16;
          __this_06.m_Point.z = (float)pvVar34;
          pUVar30 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_06,pvVar22)
          ;
          if (pUVar30 == (UnityEngine_Component *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x2b;
            pUVar30 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_3b0 = 0x2c;
          pUVar27 = UnityEngine.Component::get_gameObject(pUVar30,(void *)0x0);
          if (pUVar27 == (UnityEngine_GameObject *)0x0) {
            pPStack_3b8 = pPStack_3c0;
            uStack_3b0 = 0x2d;
            pUVar27 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_3b0 = 0x2e;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
          iVar24 = *(int *)puVar4;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            uStack_3b0 = 0x2f;
            func_0x00e97f1c();
            iVar24 = *(int *)puVar4;
          }
          pPVar29 = pPStack_3c0;
          if (iVar16 == *(int *)(*(int *)(iVar24 + 0x50) + 0x10)) break;
          fVar40 = fVar47;
          if (layerMask < fVar47) {
            fVar40 = layerMask;
          }
          uVar31 = *(uint *)((int)pvVar25 + 0xc);
          if (layerMask < fVar47) {
            pPStack_3c0 = __this_10;
          }
          uStack_4a4 = uStack_4a4 + 0x2c;
          fVar47 = fVar40;
        }
      } while( true );
    }
  }
  uStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_3b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_3b0 = uVar31;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_3b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_11 = (Weapon *)(extraout_r3_08 * 0x10);
  __this_11[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_11,(void *)0x0);
  __this_11->maxCapacity = 9999;
  __this_11-><IsSelectedForBattle>k__BackingField = false;
  return;
}
