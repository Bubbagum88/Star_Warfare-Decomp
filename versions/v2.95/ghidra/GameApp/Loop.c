// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameApp__Loop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x153d10

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::Loop(GameApp *__this,float deltaTime,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *pPVar11;
  int iVar12;
  GameApp *pGVar13;
  GameMode *pGVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Renderer *__this_01;
  UnityEngine_Material *__this_02;
  UnityEngine_GUILayoutEntry *pUVar16;
  System_Collections_Hashtable *pSVar17;
  UnityEngine_GameObject *pUVar18;
  UnityEngine_Transform *pUVar19;
  Hashtable_HashValues *extraout_r1;
  void *pvVar20;
  LocalPlayer *__this_03;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  RemotePlayer *pRVar21;
  RemotePlayer *pRVar22;
  System_Collections_Hashtable *__this_04;
  System_Collections_Hashtable *unaff_r6;
  uint uVar23;
  UnityEngine_Transform *unaff_r8;
  RemotePlayer *unaff_r10;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float fVar24;
  float extraout_s0_01;
  float deltaTime_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 uVar25;
  float extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar27;
  undefined8 uVar26;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  ulonglong uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined1 auStack_350 [8];
  void *pvStack_348;
  undefined4 *puStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  undefined *puStack_2f8;
  undefined1 **ppuStack_2f4;
  undefined *puStack_2f0;
  undefined1 *puStack_2ec;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  System_Collections_Hashtable *pSStack_280;
  System_Collections_Hashtable *pSStack_27c;
  System_Collections_Hashtable *pSStack_278;
  RemotePlayer *pRStack_274;
  undefined4 uStack_270;
  System_Collections_Hashtable *pSStack_268;
  undefined4 *puStack_264;
  UnityEngine_CharacterController **ppUStack_260;
  void *apvStack_25c [3];
  System_Collections_Hashtable *pSStack_250;
  System_Collections_Hashtable *pSStack_24c;
  RemotePlayer *pRStack_248;
  undefined1 auStack_244 [24];
  System_Collections_Hashtable *pSStack_22c;
  System_Collections_Hashtable *pSStack_228;
  RemotePlayer *pRStack_224;
  undefined1 auStack_220 [8];
  System_Collections_Hashtable *pSStack_218;
  UnityEngine_Transform UStack_214;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  void *pvStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  UnityEngine_Transform UStack_1e8;
  System_Collections_Hashtable *pSStack_1d0;
  System_Collections_Hashtable *pSStack_1cc;
  RemotePlayer *pRStack_1c8;
  UnityEngine_Transform UStack_1c4;
  System_Collections_Hashtable *pSStack_1ac;
  System_Collections_Hashtable *pSStack_1a8;
  RemotePlayer *pRStack_1a4;
  undefined1 auStack_1a0 [8];
  System_Collections_Hashtable *pSStack_198;
  UnityEngine_Transform UStack_194;
  System_Collections_Hashtable *pSStack_17c;
  System_Collections_Hashtable *pSStack_178;
  RemotePlayer *pRStack_174;
  UnityEngine_Transform UStack_170;
  System_Collections_Hashtable *pSStack_158;
  System_Collections_Hashtable *pSStack_154;
  RemotePlayer *pRStack_150;
  undefined1 auStack_14c [8];
  System_Collections_Hashtable *pSStack_144;
  undefined1 auStack_140 [20];
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  void *pvStack_104;
  void *pvStack_100;
  int iStack_fc;
  int iStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  System_Collections_Hashtable *pSStack_dc;
  System_Collections_Hashtable *pSStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  System_Collections_Hashtable SStack_c4;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  SStack_c4.hashKeys = (Hashtable_HashKeys *)__this->gameWorld;
  if ((GameWorld *)SStack_c4.hashKeys == (GameWorld *)0x0) {
    SStack_c4.hashKeys = (Hashtable_HashKeys *)func_0x00e899f0();
    method = extraout_r1;
    deltaTime = extraout_s0;
  }
  cVar7 = cRam0141d81c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pSStack_280;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2c4;
  puStack_70 = &UNK_00158a33;
  SStack_c4.hashValues = method;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(deltaTime,&SStack_c4.serializationInfo);
  if (cVar7 == '\0') {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar9;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar9;
    cRam0141d81c = '\x01';
  }
  __this_04 = &SStack_c4;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_e4 = 0;
  pSStack_dc = (System_Collections_Hashtable *)0x0;
  pSStack_d8 = (System_Collections_Hashtable *)0x0;
  SStack_c4.klass = (void *)0x0;
  SStack_c4.monitor = (void *)0x0;
  SStack_c4.inUse = 0;
  SStack_c4.modificationCount = 0;
  pvStack_f4 = (void *)0x0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x4c) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x4c),(void *)0x0);
  }
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x50) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x50),(void *)0x0);
  }
  if (*(VSClock **)((int)SStack_c4.hashKeys + 0x60) != (VSClock *)0x0) {
    SStack_c4.equalityComparer = (void *)0xffffffff;
    VSClock::Update(*(VSClock **)((int)SStack_c4.hashKeys + 0x60),(void *)0x0);
  }
  __this_03 = (LocalPlayer *)(SStack_c4.hashKeys)->host;
  if (*(int *)((int)SStack_c4.hashKeys + 0x80) == 1) {
    pRVar22 = (RemotePlayer *)0x141d81c;
    if (__this_03 == (LocalPlayer *)0x0) goto LAB_00158dc8;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    bVar8 = Player::TeleportAnimationEnds((Player *)__this_03,(void *)0x0);
    if (bVar8) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      GameWorld::CreateBossLevel
                ((GameWorld *)SStack_c4.hashKeys,*(int *)((int)SStack_c4.hashKeys + 0x24),method_00)
      ;
    }
    puStack_264 = (undefined4 *)0x0;
    __this_04 = (System_Collections_Hashtable *)0x0;
LAB_00158296:
    SStack_c4.hcpRef = __this_04;
    if (0.0 < *(float *)((int)SStack_c4.hashKeys + 0x2c)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                              CONCAT44(extraout_s1,*(float *)((int)SStack_c4.hashKeys + 0x2c)),2,
                              0x20);
      pRVar22 = (RemotePlayer *)0xffffffff;
      if (1.0 < (float)uVar29) {
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        Player::ActivatePlayer((Player *)(SStack_c4.hashKeys)->host,true,(void *)0x0);
      }
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                              CONCAT44(extraout_s1_00,*(float *)((int)SStack_c4.hashKeys + 0x2c)),2,
                              0x20);
      __this_04 = SStack_c4.hcpRef;
      if (0.0 < (float)uVar29) {
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dc8;
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        Player::EnableTeleportEffect((Player *)(SStack_c4.hashKeys)->host,false,(void *)0x0);
        if (*(void **)((int)SStack_c4.hashKeys + 0xc) == (void *)0x0) goto LAB_00158dd8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_124,*(void **)((int)SStack_c4.hashKeys + 0xc));
        uStack_d4 = uStack_124;
        uStack_d0 = uStack_120;
        uStack_cc = uStack_11c;
        uStack_c8 = uStack_118;
        ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127cacc;
        pSStack_268 = (System_Collections_Hashtable *)PTR_DAT_0127cae0;
        while( true ) {
          SStack_c4.equalityComparer = (void *)0x7;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d4,*ppUStack_260);
          if (!bVar8) break;
          SStack_c4.equalityComparer = (void *)0x8;
          pPVar11 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_d4,pSStack_268->klass);
          if (pPVar11 != (Player *)0x0) {
            SStack_c4.equalityComparer = (void *)0x6;
            Player::EnableTeleportEffect(pPVar11,false,(void *)0x0);
          }
        }
        auStack_140._12_8_ = CONCAT44(uStack_d0,uStack_d4);
        auVar4._8_4_ = uStack_cc;
        auVar4._0_8_ = auStack_140._12_8_;
        auVar4._12_4_ = uStack_c8;
        unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
        uStack_12c = auVar4._8_8_;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar12 == 0) goto LAB_00158dde;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        __this_04 = (System_Collections_Hashtable *)0x0;
        *(float *)((int)SStack_c4.hashKeys + 0x2c) = -1.0;
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0xffffffff;
    pSVar17 = (System_Collections_Hashtable *)0x4;
    SStack_c4.comparerRef = __this_04;
    do {
      __this_04 = pSVar17;
      pRVar22 = *(void **)((int)SStack_c4.hashKeys + 0x3c);
      if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158dc8;
      unaff_r6 = (System_Collections_Hashtable *)&__this_04[-1].equalityComparer;
      if (pRVar22->playerTransform <= unaff_r6) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89b48();
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89944();
      }
      if ((&pRVar22->klass)[(int)__this_04] != (void *)0x0) {
        pRVar22 = *(void **)((int)SStack_c4.hashKeys + 0x3c);
        if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158dc8;
        if (pRVar22->playerTransform <= unaff_r6) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e89b48();
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e89944();
        }
        if ((&pRVar22->klass)[(int)__this_04] == (ObjectPool *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        ObjectPool::AutoDestruct((&pRVar22->klass)[(int)__this_04],(void *)0x0);
      }
      pSVar17 = (System_Collections_Hashtable *)((int)&__this_04->klass + 1);
    } while ((int)((int)&__this_04[-1].equalityComparer + 1) < 8);
    if (*(ObjectPool **)((int)SStack_c4.hashKeys + 0x40) == (ObjectPool *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    ObjectPool::AutoDestruct(*(ObjectPool **)((int)SStack_c4.hashKeys + 0x40),(void *)0x0);
    pRVar22 = (RemotePlayer *)PTR_DAT_0127cb14;
    iVar12 = *(int *)PTR_DAT_0127cb14;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    pGVar14 = (GameMode *)0x0;
    if (pGVar13 != (GameApp *)0x0) {
      pGVar14 = pGVar13->gameMode;
    }
    if (pGVar13 == (GameApp *)0x0 || pGVar14 == (GameMode *)0x0) goto LAB_00158dc8;
    pRVar21 = pRVar22;
    if ((pGVar14-><TypeOfNetwork>k__BackingField != 0) &&
       (pGVar14-><ModePlay>k__BackingField - 5U < 2)) {
      if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158da6;
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) !=
          (UnityEngine_GameObject *)0x0) {
        __this_04 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        unaff_r10 = (RemotePlayer *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                               (void *)0x0);
        if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        unaff_r8 = (UnityEngine_Transform *)0x0;
        pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_140,pUVar15);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          UVar2 = UnityEngine.Vector3::get_up(auStack_14c,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = pSStack_144;
          pSStack_27c = (System_Collections_Hashtable *)0x40266666;
          pSStack_278 = (System_Collections_Hashtable *)0x0;
          UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_158,UVar2,d,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = (System_Collections_Hashtable *)auStack_140._8_4_;
          pSStack_27c = pSStack_158;
          pSStack_278 = pSStack_154;
          pRStack_274 = pRStack_150;
          uStack_270 = 0;
          b.y = (undefined4)extraout_d2;
          b.x = (float)extraout_s3;
          b.z = (float)((ulonglong)extraout_d2 >> 0x20);
          UVar2 = UnityEngine.Vector3::op_Addition
                            (&UStack_170.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b,(void *)0x0);
          if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dde;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          pSStack_280 = (System_Collections_Hashtable *)0x0;
          UnityEngine.Transform::set_localPosition
                    ((UnityEngine_Transform *)unaff_r10,UVar2,
                     UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          __this_04 = (System_Collections_Hashtable *)
                      UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0);
          SStack_c4.equalityComparer = (void *)0xffffffff;
          bVar8 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          pRVar22 = pRStack_150;
          if (bVar8) {
            if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) !=
                (UnityEngine_GameObject *)0x0) {
              pRVar21 = (RemotePlayer *)0xffffffff;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively
                        (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),true,
                         (void *)0x0);
              if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) ==
                  (UnityEngine_GameObject *)0x0) goto LAB_00158dd8;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              unaff_r10 = (RemotePlayer *)
                          UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                                     (void *)0x0);
              pRVar22 = pRVar21;
              if (__this_04 != (System_Collections_Hashtable *)0x0) {
                unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                unaff_r8 = (UnityEngine_Transform *)0x0;
                pUVar15 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_04,(void *)0x0);
                if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dde;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_170,pUVar15);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UVar2 = UnityEngine.Vector3::get_up(&pSStack_17c,(void *)0x0);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pSStack_280 = (System_Collections_Hashtable *)
                              UStack_170.m_UnityRuntimeReferenceData.instanceID;
                pSStack_27c = pSStack_17c;
                pSStack_278 = pSStack_178;
                pRStack_274 = pRStack_174;
                uStack_270 = 0;
                b_00.y = (undefined4)extraout_d2_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
                UVar2 = UnityEngine.Vector3::op_Addition
                                  (&UStack_194.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_00,
                                   (void *)0x0);
                pRVar22 = pRStack_174;
                __this_04 = pSStack_178;
                if (unaff_r10 != (RemotePlayer *)0x0) {
                  SStack_c4.equalityComparer = (void *)0xffffffff;
                  pSStack_280 = (System_Collections_Hashtable *)0x0;
                  UnityEngine.Transform::LookAt
                            ((UnityEngine_Transform *)unaff_r10,UVar2,
                             UStack_194.m_UnityRuntimeReferenceData.cachedPtr);
                  goto LAB_00158da6;
                }
              }
            }
          }
          else if ((LocalPlayer *)(SStack_c4.hashKeys)->host != (LocalPlayer *)0x0) {
            pRVar22 = (RemotePlayer *)0xffffffff;
            __this_04 = *(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x98);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSVar17 = (System_Collections_Hashtable *)
                      Player::GetUserID((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
            if (__this_04 == pSVar17) {
              pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4);
              if (pUVar18 != (UnityEngine_GameObject *)0x0) {
LAB_00158d98:
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(pUVar18,false,(void *)0x0);
LAB_00158da6:
                __Unwind_SjLj_Unregister(&SStack_c4.serializationInfo);
                return;
              }
            }
            else {
              SStack_c4.equalityComparer = (void *)0xffffffff;
              pRVar22 = GameWorld::GetRemotePlayerByUserID
                                  ((GameWorld *)SStack_c4.hashKeys,
                                   *(int *)((int)SStack_c4.hashKeys + 0x98),method_02);
              pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4);
              if (pUVar18 != (UnityEngine_GameObject *)0x0) {
                if (pRVar22 == (RemotePlayer *)0x0) goto LAB_00158d98;
                unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(pUVar18,true,(void *)0x0);
                if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4) ==
                    (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pUVar15 = UnityEngine.GameObject::get_transform
                                    (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa4),
                                     (void *)0x0);
                SStack_c4.equalityComparer = (void *)0xffffffff;
                pUVar19 = Player::GetTransform((Player *)pRVar22,(void *)0x0);
                __this_04 = (System_Collections_Hashtable *)0x0;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  SStack_c4.equalityComparer = (void *)0xffffffff;
                  UnityEngine.Transform::LookAt(pUVar15,pUVar19,(void *)0x0);
                  goto LAB_00158da6;
                }
              }
            }
          }
        }
      }
      goto LAB_00158dc8;
    }
    iVar12 = *(int *)pRVar22;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd2;
    if (pGVar13->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
    if (pGVar13->gameMode-><ModePlay>k__BackingField != 8) {
      iVar12 = *(int *)pRVar22;
      uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
         (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        uVar28 = func_0x00e97f1c();
      }
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pGVar13 = GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
      if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd8;
      pRVar22 = pRVar21;
      if (pGVar13->gameMode == (GameMode *)0x0) goto LAB_00158dc8;
      if (pGVar13->gameMode-><ModePlay>k__BackingField != 9) goto LAB_00158da6;
      if (*(void **)((int)SStack_c4.hashKeys + 0x54) == (void *)0x0) goto LAB_00158dc8;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_1f8,*(void **)((int)SStack_c4.hashKeys + 0x54));
      pvStack_f4 = pvStack_1f8;
      uStack_f0 = uStack_1f4;
      uStack_ec = uStack_1f0;
      uStack_e8 = uStack_1ec;
      ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127d130;
      pSStack_268 = (System_Collections_Hashtable *)PTR_DAT_0127d17c;
      while( true ) {
        SStack_c4.equalityComparer = (void *)0xb;
        bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_f4,*ppUStack_260);
        if (!bVar8) break;
        SStack_c4.equalityComparer = (void *)0xc;
        pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pvStack_f4,pSStack_268->klass);
        if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
          SStack_c4.equalityComparer = (void *)0x9;
          pUVar16 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        SStack_c4.equalityComparer = (void *)0xa;
        CMIGift::Loop((CMIGift *)pUVar16,(float)SStack_c4.hashValues,SStack_c4.hashValues);
      }
      pRVar21 = (RemotePlayer *)0x511;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      UStack_214.m_UnityRuntimeReferenceData.cachedPtr = pvStack_f4;
      uStack_204 = uStack_f0;
      uStack_200 = uStack_ec;
      uStack_1fc = uStack_e8;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar12 == 0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
      pRVar22 = pRVar21;
      if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      CMIGift::Loop(*(CMIGift **)((int)SStack_c4.hashKeys + 0x58),(float)SStack_c4.hashValues,
                    SStack_c4.hashValues);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      bVar8 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)((int)SStack_c4.hashKeys + 0xac),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar8) goto LAB_00158da6;
      pRVar22 = pRVar21;
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac) ==
          (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      unaff_r10 = (RemotePlayer *)
                  UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac),
                             (void *)0x0);
      if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      unaff_r8 = (UnityEngine_Transform *)0x0;
      pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_214,pUVar15);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UVar2 = UnityEngine.Vector3::get_up(auStack_220,(void *)0x0);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = pSStack_218;
      pSStack_27c = (System_Collections_Hashtable *)0x40266666;
      pSStack_278 = (System_Collections_Hashtable *)0x0;
      UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_22c,UVar2,d_01,(void *)0x0);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = (System_Collections_Hashtable *)
                    UStack_214.m_UnityRuntimeReferenceData.instanceID;
      pSStack_27c = pSStack_22c;
      pSStack_278 = pSStack_228;
      pRStack_274 = pRStack_224;
      uStack_270 = 0;
      b_03.y = (undefined4)extraout_d2_03;
      b_03.x = (float)extraout_s3_06;
      b_03.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Addition(auStack_244 + 0xc,UVar2,b_03,(void *)0x0);
      pRVar21 = pRStack_224;
      unaff_r6 = pSStack_228;
      if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_280 = (System_Collections_Hashtable *)0x0;
      UnityEngine.Transform::set_localPosition
                ((UnityEngine_Transform *)unaff_r10,UVar2,(void *)auStack_244._12_4_);
      pRVar22 = pRStack_224;
      if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) == (CMIGift *)0x0) goto LAB_00158dc8;
      pRVar21 = (RemotePlayer *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      bVar8 = CMIGift::GetActive(*(CMIGift **)((int)SStack_c4.hashKeys + 0x58),(void *)0x0);
      pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac);
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        if (!bVar8) goto LAB_00158d2e;
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
        if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac) !=
            (UnityEngine_GameObject *)0x0) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r8 = (UnityEngine_Transform *)0x0;
          pRVar22 = (RemotePlayer *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xac),
                               (void *)0x0);
          if (*(CMIGift **)((int)SStack_c4.hashKeys + 0x58) != (CMIGift *)0x0) {
            unaff_r10 = (RemotePlayer *)0xffffffff;
            SStack_c4.equalityComparer = (void *)0xffffffff;
            CMIGift::GetPosition
                      ((CMIGift *)auStack_244,*(CMIGift **)((int)SStack_c4.hashKeys + 0x58));
            SStack_c4.equalityComparer = (void *)0xffffffff;
            UVar2 = UnityEngine.Vector3::get_up(&pSStack_250,(void *)0x0);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = (System_Collections_Hashtable *)auStack_244._8_4_;
            pSStack_27c = pSStack_250;
            pSStack_278 = pSStack_24c;
            pRStack_274 = pRStack_248;
            uStack_270 = 0;
            b_04.y = (undefined4)extraout_d2_04;
            b_04.x = (float)extraout_s3_07;
            b_04.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Addition(apvStack_25c,UVar2,b_04,(void *)0x0);
            if (pRVar22 != (RemotePlayer *)0x0) {
              SStack_c4.equalityComparer = (void *)0xffffffff;
              pSStack_280 = (System_Collections_Hashtable *)0x0;
              UnityEngine.Transform::LookAt((UnityEngine_Transform *)pRVar22,UVar2,apvStack_25c[0]);
              goto LAB_00158da6;
            }
            goto LAB_00158e02;
          }
          goto LAB_00158dc8;
        }
      }
      goto LAB_00158dd8;
    }
    if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158da6;
    if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) ==
        (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r10 = (RemotePlayer *)
                UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),(void *)0x0)
    ;
    if ((LocalPlayer *)(SStack_c4.hashKeys)->host == (LocalPlayer *)0x0) goto LAB_00158dd2;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r8 = (UnityEngine_Transform *)0x0;
    pUVar15 = Player::GetTransform((Player *)(SStack_c4.hashKeys)->host,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
    __this_04 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.Transform::get_position(&UStack_194,pUVar15);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UVar2 = UnityEngine.Vector3::get_up(auStack_1a0,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = pSStack_198;
    pSStack_27c = (System_Collections_Hashtable *)0x40266666;
    pSStack_278 = (System_Collections_Hashtable *)0x0;
    UVar2 = UnityEngine.Vector3::op_Multiply(&pSStack_1ac,UVar2,d_00,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)UStack_194.m_UnityRuntimeReferenceData.instanceID;
    pSStack_27c = pSStack_1ac;
    pSStack_278 = pSStack_1a8;
    pRStack_274 = pRStack_1a4;
    uStack_270 = 0;
    b_01.y = (undefined4)extraout_d2_01;
    b_01.x = (float)extraout_s3_01;
    b_01.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition
                      (&UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_01,(void *)0x0);
    pRVar21 = pRStack_1a4;
    unaff_r6 = pSStack_1a8;
    if (unaff_r10 == (RemotePlayer *)0x0) goto LAB_00158dd2;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)0x0;
    UnityEngine.Transform::set_localPosition
              ((UnityEngine_Transform *)unaff_r10,UVar2,
               UStack_1c4.m_UnityRuntimeReferenceData.cachedPtr);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r10 = GameWorld::GetRemotePlayerByUserID
                          ((GameWorld *)SStack_c4.hashKeys,*(int *)((int)SStack_c4.hashKeys + 0x9c),
                           method_01);
    pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8);
    pRVar22 = pRStack_1a4;
    if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_00158dc8;
    if (unaff_r10 == (RemotePlayer *)0x0) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.GameObject::SetActive(pUVar18,false,(void *)0x0);
      pvVar20 = extraout_r2_01;
LAB_00158cb4:
      unaff_r8 = (UnityEngine_Transform *)0x0;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pRVar21 = (RemotePlayer *)
                GameWorld::GetPlayerByUserID
                          ((GameWorld *)SStack_c4.hashKeys,*(int *)((int)SStack_c4.hashKeys + 0x9c),
                           pvVar20);
      pUVar18 = *(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0);
      if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_00158dd2;
      if (pRVar21 == (RemotePlayer *)0x0) {
LAB_00158d2e:
        SStack_c4.equalityComparer = (void *)0xffffffff;
        UnityEngine.GameObject::SetActive(pUVar18,false,(void *)0x0);
        goto LAB_00158da6;
      }
      unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
      SStack_c4.equalityComparer = (void *)0xffffffff;
      UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0) !=
          (UnityEngine_GameObject *)0x0) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        __this_04 = (System_Collections_Hashtable *)
                    UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xb0),
                               (void *)0x0);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = Player::GetTransform((Player *)pRVar21,(void *)0x0);
        pRVar22 = pRVar21;
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          pRVar21 = (RemotePlayer *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r6 = (System_Collections_Hashtable *)0x0;
          UVar2 = UnityEngine.Transform::get_position(&UStack_1e8,pUVar15);
          if (__this_04 != (System_Collections_Hashtable *)0x0) {
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = (System_Collections_Hashtable *)0x0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)__this_04,UVar2,UStack_1e8.klass);
            goto LAB_00158da6;
          }
          goto LAB_00158dd8;
        }
        goto LAB_00158dc8;
      }
      goto LAB_00158dde;
    }
    unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
    if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) ==
        (UnityEngine_GameObject *)0x0) goto LAB_00158dde;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    unaff_r8 = (UnityEngine_Transform *)0x0;
    pUVar15 = UnityEngine.GameObject::get_transform
                        (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pUVar19 = Player::GetTransform((Player *)unaff_r10,(void *)0x0);
    pRVar22 = pRStack_1a4;
    if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
    unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UnityEngine.Transform::get_position(&UStack_1c4,pUVar19);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    UVar2 = UnityEngine.Vector3::get_up(&pSStack_1d0,(void *)0x0);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)UStack_1c4.m_UnityRuntimeReferenceData.instanceID;
    pSStack_27c = pSStack_1d0;
    pSStack_278 = pSStack_1cc;
    pRStack_274 = pRStack_1c8;
    uStack_270 = 0;
    b_02.y = (undefined4)extraout_d2_02;
    b_02.x = (float)extraout_s3_02;
    b_02.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition
                      (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,UVar2,b_02,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dde;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pSStack_280 = (System_Collections_Hashtable *)0x0;
    UnityEngine.Transform::LookAt(pUVar15,UVar2,UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr);
    pRVar21 = *(RemotePlayer **)((int)SStack_c4.hashKeys + 100);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pRVar22 = (RemotePlayer *)Player::get_Team((Player *)unaff_r10,(void *)0x0);
    puVar6 = PTR_DAT_0127ccd8;
    pvVar20 = extraout_r2;
    if (pRVar21 == pRVar22) goto LAB_00158cb4;
    iVar12 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97f1c();
      iVar12 = *(int *)puVar6;
    }
    unaff_r8 = (UnityEngine_Transform *)0xffffffff;
    iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 600);
    SStack_c4.equalityComparer = (void *)0xffffffff;
    uVar23 = Player::get_Team((Player *)unaff_r10,(void *)0x0);
    if (iVar12 != 0) {
      uVar9 = extraout_s1_01;
      uVar25 = extraout_s3_03;
      fVar24 = extraout_s6;
      a = extraout_s7;
      uVar27 = extraout_s5;
      if (*(uint *)(iVar12 + 0xc) <= uVar23) {
        pRVar21 = (RemotePlayer *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89b48();
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e89944();
        uVar9 = extraout_s1_02;
        uVar25 = extraout_s3_04;
        fVar24 = extraout_s6_00;
        a = extraout_s7_00;
        uVar27 = extraout_s5_00;
      }
      iVar12 = iVar12 + uVar23 * 0x10;
      __this_04 = (System_Collections_Hashtable *)0xffffffff;
      unaff_r6 = (System_Collections_Hashtable *)0x0;
      uStack_e4 = *(undefined8 *)(iVar12 + 0x10);
      pSStack_dc = *(System_Collections_Hashtable **)(iVar12 + 0x18);
      pSStack_280 = *(System_Collections_Hashtable **)(iVar12 + 0x1c);
      uVar29 = FloatVectorMult(CONCAT44(uVar9,*(undefined4 *)(iVar12 + 0x10)),0x3f0000003f000000,2,
                               0x20);
      uVar3 = FloatVectorMult(CONCAT44(uVar25,*(undefined4 *)(iVar12 + 0x14)),0x3f0000003f000000,2,
                              0x20);
      uVar26 = FloatVectorMult(CONCAT44(uVar27,pSStack_dc),0x3f0000003f000000,2,0x20);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      pSStack_27c = (System_Collections_Hashtable *)0x0;
      __this_00.b = (float)(int)uVar3;
      __this_00.r = (float)(int)uVar29;
      __this_00.g = (float)(int)((ulonglong)uVar29 >> 0x20);
      __this_00.a = (float)((ulonglong)uVar3 >> 0x20);
      pSStack_d8 = pSStack_280;
      UnityEngine.Color::_ctor
                (__this_00,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),fVar24,a,&uStack_e4);
      if (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8) !=
          (UnityEngine_GameObject *)0x0) {
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)SStack_c4.hashKeys + 0xa8),
                             (void *)0x0);
        pRVar22 = pRVar21;
        if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00158dc8;
        __this_04 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pUVar15 = UnityEngine.Transform::GetChild(pUVar15,0,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          SStack_c4.equalityComparer = (void *)0xffffffff;
          __this_01 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar15,(void *)0x0);
          if (__this_01 == (UnityEngine_Renderer *)0x0) goto LAB_00158dc8;
          __this_04 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          unaff_r8 = (UnityEngine_Transform *)0x0;
          __this_02 = UnityEngine.Renderer::get_material(__this_01,(void *)0x0);
          pSVar17 = pSStack_d8;
          if (__this_02 != (UnityEngine_Material *)0x0) {
            SStack_c4.equalityComparer = (void *)0xffffffff;
            pSStack_280 = pSStack_dc;
            pSStack_27c = pSStack_d8;
            pSStack_278 = (System_Collections_Hashtable *)0x0;
            color.g = (float)extraout_s1_03;
            color.r = (float)extraout_s0_00;
            color.b = (float)extraout_s2;
            color.a = extraout_s3_05;
            UnityEngine.Material::SetColor
                      (__this_02,*(System_String **)PTR_DAT_0127c8a4,color,(void *)uStack_e4);
            SStack_c4.equalityComparer = (void *)0xffffffff;
            iVar12 = Player::get_Team((Player *)unaff_r10,(void *)0x0);
            *(int *)((int)SStack_c4.hashKeys + 100) = iVar12;
            pvVar20 = extraout_r2_00;
            unaff_r6 = pSVar17;
            goto LAB_00158cb4;
          }
        }
      }
      goto LAB_00158dd2;
    }
  }
  else {
    if (__this_03 != (LocalPlayer *)0x0) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      func_0x00e97d5c(&SStack_c4.hashes,7);
      SStack_c4.equalityComparer = (void *)0xffffffff;
      (**(code **)SStack_c4.threshold)(SStack_c4.hashes,SStack_c4.hashValues);
    }
    iVar12 = *(int *)PTR_DAT_0127cb14;
    uVar28 = (ulonglong)CONCAT14(*(byte *)(iVar12 + 0xad),iVar12);
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
       (uVar28 = CONCAT44(*(int *)(iVar12 + 0x60),iVar12), *(int *)(iVar12 + 0x60) == 0)) {
      SStack_c4.equalityComparer = (void *)0xffffffff;
      uVar28 = func_0x00e97f1c();
    }
    pRVar21 = (RemotePlayer *)0xffffffff;
    SStack_c4.equalityComparer = (void *)0xffffffff;
    pGVar13 = GetInstance((void *)uVar28,(void *)(uVar28 >> 0x20));
    if (pGVar13 == (GameApp *)0x0) goto LAB_00158dd8;
    pRVar22 = pRVar21;
    if (pGVar13->gameMode != (GameMode *)0x0) {
      if (pGVar13->gameMode-><TypeOfNetwork>k__BackingField != 0) {
        if (*(void **)((int)SStack_c4.hashKeys + 0xc) == (void *)0x0) goto LAB_00158dc8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&pvStack_104,*(void **)((int)SStack_c4.hashKeys + 0xc));
        SStack_c4.klass = pvStack_104;
        SStack_c4.monitor = pvStack_100;
        SStack_c4.inUse = iStack_fc;
        SStack_c4.modificationCount = iStack_f8;
        puStack_264 = (undefined4 *)PTR_DAT_0127cacc;
        ppUStack_260 = (UnityEngine_CharacterController **)PTR_DAT_0127cae0;
        while( true ) {
          SStack_c4.equalityComparer = (void *)0x4;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&SStack_c4,(void *)*puStack_264);
          if (!bVar8) break;
          SStack_c4.equalityComparer = (void *)0x5;
          pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&SStack_c4,*ppUStack_260);
          if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
            SStack_c4.equalityComparer = (void *)0x1;
            func_0x00e899f0();
          }
          SStack_c4.equalityComparer = (void *)0x2;
          func_0x00e97d5c(&SStack_c4.loadFactor,7);
          unaff_r6 = (System_Collections_Hashtable *)0x3;
          SStack_c4.equalityComparer = (void *)0x3;
          (**(code **)SStack_c4.table)(SStack_c4.loadFactor,SStack_c4.hashValues);
        }
        unaff_r8 = (UnityEngine_Transform *)0xd8;
        uStack_114 = CONCAT44(SStack_c4.monitor,SStack_c4.klass);
        auVar5._8_4_ = SStack_c4.inUse;
        auVar5._0_8_ = uStack_114;
        auVar5._12_4_ = SStack_c4.modificationCount;
        pRVar21 = (RemotePlayer *)0xffffffff;
        uStack_10c = auVar5._8_8_;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar12 == 0) goto LAB_00158dd8;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d9c(&SStack_c4.hashes,0,*(undefined4 *)PTR_DAT_0127c314);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
      }
      unaff_r8 = (UnityEngine_Transform *)0x0;
      __this_04 = (System_Collections_Hashtable *)0x0;
      puStack_264 = (undefined4 *)0x0;
      pRVar22 = (RemotePlayer *)0xffffffff;
      if (*(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10) !=
          (System_Collections_Hashtable *)0x0) {
        unaff_r6 = (System_Collections_Hashtable *)0xffffffff;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d5c(&SStack_c4.hashes,0x17);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        uVar9 = (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        __this_04 = *(System_Collections_Hashtable **)PTR_DAT_0127c370;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e87108(__this_04);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        pRVar21 = (RemotePlayer *)func_0x00e860a0(__this_04,uVar9);
        if (*(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10) ==
            (System_Collections_Hashtable *)0x0) goto LAB_00158dde;
        SStack_c4.equalityComparer = (void *)0xffffffff;
        func_0x00e97d5c(&SStack_c4.hashes,0x1c);
        SStack_c4.equalityComparer = (void *)0xffffffff;
        iVar12 = (**(code **)SStack_c4.threshold)(SStack_c4.hashes);
        pRVar22 = pRVar21;
        if (iVar12 != 0) {
          pSStack_268 = (System_Collections_Hashtable *)0x0;
          __this_04 = (System_Collections_Hashtable *)0xffffffff;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          func_0x00e97d9c(&SStack_c4.hashes,3,*(undefined4 *)PTR_DAT_0127d288);
          unaff_r6 = *(System_Collections_Hashtable **)SStack_c4.threshold;
          SStack_c4.equalityComparer = (void *)0xffffffff;
          (*(code *)unaff_r6)(SStack_c4.hashes,pRVar21,0);
          puVar6 = PTR_DAT_0127cac4;
          if (pRVar21 != (RemotePlayer *)0x0) {
            ppUStack_260 = &pRVar21->cc;
            unaff_r8 = (UnityEngine_Transform *)0x0;
            while( true ) {
              unaff_r10 = (RemotePlayer *)puVar6;
              if ((int)pRVar21->playerTransform <= (int)unaff_r8) break;
              unaff_r6 = *(System_Collections_Hashtable **)((int)SStack_c4.hashKeys + 0x10);
              if (pRVar21->playerTransform <= unaff_r8) {
                SStack_c4.equalityComparer = (void *)0xffffffff;
                func_0x00e89b48();
                SStack_c4.equalityComparer = (void *)0xffffffff;
                func_0x00e89944();
              }
              pRVar22 = pRVar21;
              if (unaff_r6 == (System_Collections_Hashtable *)0x0) goto LAB_00158dc8;
              pRVar22 = (RemotePlayer *)ppUStack_260[(int)unaff_r8];
              SStack_c4.equalityComparer = (void *)0xffffffff;
              func_0x00e97d5c(&SStack_c4.hashes,0x1e,unaff_r6);
              SStack_c4.equalityComparer = (void *)0xffffffff;
              piVar10 = (int *)(**(code **)SStack_c4.threshold)(SStack_c4.hashes,pRVar22);
              if (piVar10 == (int *)0x0) goto LAB_00158dc8;
              pSVar17 = (System_Collections_Hashtable *)(uint)*(byte *)(*(int *)puVar6 + 0xa8);
              unaff_r6 = (System_Collections_Hashtable *)(uint)*(byte *)(*piVar10 + 0xa8);
              if (((unaff_r6 < pSVar17) ||
                  (*(int *)(*(int *)(*piVar10 + 0x58) + (int)pSVar17 * 4 + -4) != *(int *)puVar6))
                 || (piVar10 == (int *)0x0)) goto LAB_00158dc8;
              SStack_c4.equalityComparer = (void *)0xffffffff;
              func_0x00e97d5c(&SStack_c4.hashes,0x24);
              SStack_c4.equalityComparer = (void *)0xffffffff;
              (**(code **)SStack_c4.threshold)(SStack_c4.hashes,SStack_c4.hashValues);
              unaff_r8 = (UnityEngine_Transform *)((int)&unaff_r8->klass + 1);
            }
            __this_04 = pSStack_268;
            goto LAB_00158296;
          }
          goto LAB_00158dd2;
        }
      }
    }
LAB_00158dc8:
    SStack_c4.equalityComparer = (void *)0xffffffff;
    func_0x00e899f0();
    pRVar21 = pRVar22;
LAB_00158dd2:
    SStack_c4.equalityComparer = __this_04;
    func_0x00e899f0();
LAB_00158dd8:
    SStack_c4.equalityComparer = pRVar21;
    func_0x00e899f0();
LAB_00158dde:
    SStack_c4.equalityComparer = unaff_r6;
    func_0x00e899f0();
    SStack_c4.equalityComparer = (void *)0xffffffff;
    __Unwind_SjLj_Resume();
    SStack_c4.equalityComparer = (void *)0xffffffff;
    func_0x0014db34(puStack_264);
  }
  SStack_c4.equalityComparer = unaff_r8;
  func_0x00e899f0();
LAB_00158e02:
  SStack_c4.equalityComparer = unaff_r10;
  uVar29 = func_0x00e899f0();
  uStack_284 = 0x158e0b;
  iVar12 = *(int *)((int)uVar29 + 8);
  uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),iVar12);
  puStack_288 = puVar1;
  if (iVar12 == 0) {
    uVar29 = func_0x00e899f0();
  }
  pvStack_348 = (void *)((ulonglong)uVar29 >> 0x20);
  ppuStack_2f4 = &puStack_288;
  puStack_2ec = auStack_350;
  uVar23 = (uint)bRam0141d824;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  puStack_2f8 = &UNK_0125a2e8;
  puStack_2f0 = &UNK_00158f93;
  fVar24 = (float)__Unwind_SjLj_Register(auStack_314);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    uStack_310 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    bRam0141d824 = 1;
    fVar24 = extraout_s0_01;
  }
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_32c = 0;
  pPVar11 = *(Player **)((int)uVar29 + 8);
  if (pPVar11 != (Player *)0x0) {
    uStack_310 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(pPVar11,fVar24,pvStack_348);
  }
  pvVar20 = *(void **)((int)uVar29 + 0xc);
  if (pvVar20 == (void *)0x0) {
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_32c,pvVar20);
    puStack_340 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_344 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_310 = 2;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_32c,(void *)*puStack_340);
      if (!bVar8) break;
      uStack_310 = 3;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_32c,(void *)*puStack_344);
      if (pPVar11 != (Player *)0x0) {
        uStack_310 = 1;
        Player::AdjustAnimationInLateUpdate(pPVar11,deltaTime_00,pvStack_348);
      }
    }
    unaff_r8 = (UnityEngine_Transform *)0x0;
    uVar23 = 0xffffffff;
    uStack_33c = uStack_32c;
    uStack_338 = uStack_328;
    uStack_334 = uStack_324;
    uStack_330 = uStack_320;
    uStack_310 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar12 != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d9c(&uStack_31c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_310 = 0xffffffff;
      (*(code *)*puStack_318)(uStack_31c);
      __Unwind_SjLj_Unregister(auStack_314);
      return;
    }
  }
  uStack_310 = uVar23;
  func_0x00e899f0();
  uStack_310 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_310 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
