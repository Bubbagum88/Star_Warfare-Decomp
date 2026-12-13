// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool ProjectileScript__ReflectBackForTime (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc60d0

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ProjectileScript::ReflectBackForTime(ProjectileScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  char cVar15;
  bool bVar16;
  undefined1 uVar17;
  undefined4 uVar18;
  UnityEngine_Transform *pUVar19;
  int iVar20;
  void *pvVar21;
  float extraout_r0;
  AudioManager *__this_04;
  System_String *name;
  GameApp *pGVar22;
  GameMode *pGVar23;
  GameWorld *__this_05;
  float extraout_r0_00;
  PenerateHitInfo *item;
  RemotePlayer *__this_06;
  float extraout_r0_01;
  UnityEngine_Collider *pUVar24;
  UnityEngine_GameObject *pUVar25;
  PlayerHitPlayerRequest *__this_07;
  NetworkManager *pNVar26;
  void *extraout_r1;
  undefined4 extraout_r1_00;
  PenerateHitInfo *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  void *extraout_r3_02;
  undefined4 *puVar27;
  float extraout_s0;
  float fVar28;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float distance;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  int iVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction_00;
  undefined1 auStackY_3c0 [128];
  float fVar31;
  UnityEngine_RaycastHit *pUVar32;
  undefined4 uVar33;
  void *in_stack_fffffcdc;
  undefined4 uStack_2f0;
  PenerateHitInfo *pPStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  void *pvStack_2b8;
  undefined1 auStack_2b4 [16];
  undefined8 uStack_2a4;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  UnityEngine_Transform UStack_290;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  UnityEngine_Transform UStack_26c;
  float fStack_25c;
  float fStack_258;
  UnityEngine_Collider *pUStack_254;
  void *pvStack_250;
  float fStack_24c;
  float fStack_248;
  UnityEngine_Collider *pUStack_244;
  undefined4 uStack_240;
  float fStack_23c;
  float fStack_238;
  UnityEngine_Collider *pUStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  UnityEngine_RaycastHit UStack_224;
  undefined4 uStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  UnityEngine_Collider *pUStack_1ec;
  undefined4 uStack_1e8;
  float fStack_1e4;
  void *pvStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  UnityEngine_Collider *pUStack_1d4;
  undefined4 uStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  UnityEngine_Collider *pUStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  int iStack_1b0;
  GameWorld *pGStack_1ac;
  LocalPlayer *pLStack_1a8;
  undefined4 uStack_1a4;
  Player *pPStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  undefined4 *puStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  undefined1 **ppuStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  undefined1 *puStack_104;
  undefined4 uStack_100;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  UnityEngine_Vector3 *method_00;
  UnityEngine_Transform UStack_d4;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined8 uStack_a0;
  float fStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cad0 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar18;
    uVar18 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar18;
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UStack_64.m_Normal.y = 0.0;
  UStack_64.m_Point.x = 0.0;
  uStack_24 = 0.0;
  uStack_70 = 0;
  uStack_28 = 0;
  uStack_68 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  pUVar19 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar19 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_7c,pUVar19);
    method_00 = &__this->dir;
    uVar2 = method_00->x;
    uVar3 = method_00->y;
    __this_00.m_Direction.z = (float)uVar3;
    __this_00.m_Direction.y = (float)uVar2;
    __this_00.m_Origin.y = (float)auStack_7c._0_4_;
    __this_00.m_Origin.x = (float)&uStack_38;
    __this_00.m_Origin.z = (float)auStack_7c._4_4_;
    __this_00.m_Direction.x = (float)auStack_7c._8_4_;
    direction.y = (float)extraout_s4;
    direction.x = (float)extraout_s3;
    direction.z = extraout_s5;
    UnityEngine.Ray::_ctor(__this_00,UVar1,direction,(void *)(__this->dir).z);
    fVar34 = uStack_24;
    uVar18 = uStack_28;
    pUVar24 = pUStack_2c;
    puVar7 = PTR_DAT_0127cc1c;
    iVar20 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_34;
    ray.m_Origin.x = (float)uStack_38;
    ray.m_Origin.z = fStack_30;
    fVar28 = extraout_s0;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      fVar28 = (float)func_0x00e97f1c();
      iVar20 = *(int *)puVar7;
    }
    iVar20 = *(int *)(iVar20 + 0x50);
    pvVar21 = (void *)(1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar20 + 8) & 0x1f));
    pUVar32 = &UStack_64;
    uVar35 = 0x40000000;
    uVar36 = 0;
    ray.m_Direction.y = (float)uVar18;
    ray.m_Direction.x = (float)pUVar24;
    ray.m_Direction.z = fVar34;
    bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar32,fVar28,0x40000000,pvVar21);
    if (!bVar16) {
      return false;
    }
    __this_01.m_Normal.z = (float)uVar18;
    __this_01.m_Normal.y = (float)pUVar24;
    __this_01.m_FaceID = (int)fVar34;
    __this_01.m_Distance = (float)pUVar32;
    __this_01.m_UV.x = (float)uVar35;
    __this_01.m_UV.y = (float)pvVar21;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar36;
    __this_01.m_Point.y = (float)&UStack_64;
    __this_01.m_Point.x = (float)auStack_88;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar1 = UnityEngine.RaycastHit::get_normal(__this_01,method_00);
    to.y = (float)extraout_s4_00;
    to.x = (float)extraout_s3_00;
    to.z = extraout_s5_00;
    UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,(void *)(__this->dir).x);
    if (155.0 <= extraout_r0) {
      return false;
    }
    if (__this->NeedReflectTime <= __this->isReflectTime) {
      return false;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0;
    inNormal.z = to.z;
    UVar1.y = (float)extraout_s1;
    UVar1.x = 155.0;
    UVar1.z = extraout_r0;
    UVar1 = UnityEngine.Vector3::Reflect(&uStack_94,UVar1,inNormal,(void *)0x0);
    uStack_68 = uStack_8c;
    uStack_70 = uStack_94;
    UnityEngine.Vector3::get_normalized(UVar1,&uStack_a0);
    method_00->z = fStack_98;
    method_00->x = (float)(undefined4)uStack_a0;
    method_00->y = (float)uStack_a0._4_4_;
    pUVar19 = __this->proTransform;
    if (pUVar19 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_ac,pUVar19);
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_b8,UVar1,d,(void *)0x0);
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5_01;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_c4,UVar1,b,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar19,UVar1,apvStack_c4[0]);
      pvVar21 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar21;
      pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar21,(void *)0x0);
      if ((__this->proTransform != (UnityEngine_Transform *)0x0) &&
         (UVar1 = UnityEngine.Transform::get_position(&UStack_d4,__this->proTransform),
         __this_04 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_04,name,UVar1,UStack_d4.klass);
        __this->isReflectTime = __this->isReflectTime + 1;
        return true;
      }
    }
  }
  iStack_1b0 = func_0x00e899f0();
  cVar15 = cRam0141cad8;
  uStack_100 = 0xca3d1;
  ppuStack_174 = &puStack_104;
  puStack_16c = auStackY_3c0 + 0x80;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_01258bf4;
  puStack_170 = &UNK_000ca82f;
  puStack_104 = auStack_7c + 0x74;
  __Unwind_SjLj_Register(auStack_194,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_00);
  if (cVar15 == '\0') {
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar18;
    cRam0141cad8 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  UStack_224.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_224.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_224.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1e0 = (void *)0x0;
  puVar27 = &uStack_1d0;
  uStack_1f8 = 0;
  fStack_1e4 = 0.0;
  uStack_230 = 0;
  uStack_1e8 = 0;
  uStack_228 = 0;
  UStack_224.m_Normal.y = 0.0;
  uStack_1d0 = 0;
  UStack_224.m_Point.x = 0.0;
  UStack_224.m_Normal.z = UStack_224.m_Point.y;
  UStack_224.m_FaceID = (int)UStack_224.m_Point.z;
  UStack_224.m_Distance = UStack_224.m_Normal.x;
  UStack_224.m_UV.x = UStack_224.m_Point.y;
  UStack_224.m_UV.y = UStack_224.m_Point.z;
  UStack_224.m_Collider = (UnityEngine_Collider *)UStack_224.m_Normal.x;
  fStack_1f4 = UStack_224.m_Point.y;
  fStack_1f0 = UStack_224.m_Point.z;
  pUStack_1ec = (UnityEngine_Collider *)UStack_224.m_Normal.x;
  fStack_1dc = UStack_224.m_Point.y;
  fStack_1d8 = UStack_224.m_Point.z;
  pUStack_1d4 = (UnityEngine_Collider *)UStack_224.m_Normal.x;
  fStack_1cc = UStack_224.m_Point.y;
  fStack_1c8 = UStack_224.m_Point.z;
  pUStack_1c4 = (UnityEngine_Collider *)UStack_224.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_190 = (undefined4 *)0xffffffff;
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar22 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_190 = (undefined4 *)0xffffffff;
    pGStack_1ac = GameApp::GetGameWorld(pGVar22,(void *)0x0);
    if (pGStack_1ac != (GameWorld *)0x0) {
      puStack_190 = (undefined4 *)0xffffffff;
      pLStack_1a8 = GameWorld::GetPlayer(pGStack_1ac,(void *)0x0);
      puStack_190 = (undefined4 *)0xffffffff;
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar22 != (GameApp *)0x0) {
        puStack_190 = (undefined4 *)0xffffffff;
        pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0);
        if (pGVar23 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_190 = (undefined4 *)0xffffffff;
        bVar16 = GameMode::IsVSMode(pGVar23,(void *)0x0);
        if ((!bVar16) || (*(char *)(iStack_1b0 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar17 = __Unwind_SjLj_Unregister(auStack_194);
          return (bool)uVar17;
        }
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          puStack_190 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_190 = (undefined4 *)0xffffffff;
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar22 != (GameApp *)0x0) {
          puStack_190 = (undefined4 *)0xffffffff;
          __this_05 = GameApp::GetGameWorld(pGVar22,(void *)0x0);
          if (__this_05 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_190 = (undefined4 *)0xffffffff;
          pvVar21 = GameWorld::GetRemotePlayers(__this_05,(void *)0x0);
          if (pvVar21 != (void *)0x0) {
            puStack_190 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_240,pvVar21);
            puVar14 = PTR_DAT_0127d368;
            puVar13 = PTR_DAT_0127d26c;
            puVar12 = PTR_DAT_0127d210;
            puVar11 = PTR_DAT_0127d1c4;
            puVar10 = PTR_DAT_0127d178;
            puVar9 = PTR_DAT_0127cc34;
            puVar8 = PTR_DAT_0127cc1c;
            puVar6 = PTR_DAT_0127cae0;
            puVar5 = PTR_DAT_0127cacc;
            puVar4 = PTR_DAT_0127c314;
            uVar18 = 0;
            uStack_1d0 = uStack_240;
            fStack_1cc = fStack_23c;
            fStack_1c8 = fStack_238;
            pUStack_1c4 = pUStack_234;
            uStack_2f0 = 0;
LAB_000caea2:
            puStack_190 = (undefined4 *)0x41;
            uStack_1a4 = uVar18;
            uStack_198 = uVar18;
            bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_1d0,*(void **)puVar5);
            if (bVar16) {
              uStack_198 = uStack_1a4;
              puStack_190 = (undefined4 *)0x42;
              pPStack_1a0 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_1d0,*(void **)puVar6);
              pvVar21 = *(void **)(iStack_1b0 + 0xbc);
              if (pvVar21 == (void *)0x0) {
                uStack_19c = uStack_1a4;
                puStack_190 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar21 = extraout_r1;
              }
              uStack_198 = uStack_1a4;
              puStack_190 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_250,pvVar21);
              pvStack_1e0 = pvStack_250;
              fStack_1dc = fStack_24c;
              fStack_1d8 = fStack_248;
              pUStack_1d4 = pUStack_244;
              do {
                puStack_190 = (undefined4 *)0x7;
                bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_1e0,*(void **)puVar10);
                if (!bVar16) {
                  pPStack_2d8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_190 = (undefined4 *)0x8;
                pPStack_2d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_1e0,*(void **)puVar11);
                if (pPStack_1a0 == (Player *)0x0) {
                  puStack_190 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_190 = (undefined4 *)0x4;
                iVar20 = Player::GetUserID(pPStack_1a0,(void *)0x0);
                uVar30 = CONCAT44(pPStack_2d8,iVar20);
                if (pPStack_2d8 == (PenerateHitInfo *)0x0) {
                  puStack_190 = (undefined4 *)0x5;
                  uVar30 = func_0x00e899f0();
                }
              } while ((int)uVar30 != *(int *)((int)((ulonglong)uVar30 >> 0x20) + 8));
              uStack_2d4 = 0xad;
              UStack_26c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_1e0;
              fStack_25c = fStack_1dc;
              fStack_258 = fStack_1d8;
              pUStack_254 = pUStack_1d4;
              uStack_198 = 0xad;
              puStack_190 = (undefined4 *)0x9;
              iVar20 = func_0x00e91990(*(undefined4 *)puVar12);
              if (iVar20 == 0) {
                uStack_19c = 0xad;
                puStack_190 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_2d4 = extraout_r1_00;
              }
              puStack_190 = (undefined4 *)0xb;
              uStack_198 = uStack_2d4;
              func_0x00e97d9c(&uStack_1c0,0,*(undefined4 *)puVar4);
              uStack_198 = 0xad;
              puStack_190 = (undefined4 *)0xc;
              (*(code *)*puStack_1bc)(uStack_1c0);
              uVar18 = 0;
              if (pPStack_2d8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar20 = iStack_1b0;
              if (pPStack_1a0 == (Player *)0x0) {
                puStack_190 = (undefined4 *)0xe;
                uStack_19c = uVar18;
                iVar20 = func_0x00e899f0();
                uVar18 = extraout_r2;
              }
              pvVar21 = *(void **)(iVar20 + 0xbc);
              puStack_190 = (undefined4 *)0xf;
              uStack_198 = uVar18;
              iVar20 = Player::GetUserID(pPStack_1a0,(void *)0x0);
              puStack_190 = (undefined4 *)0x10;
              uStack_198 = uVar18;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_190 = (undefined4 *)0x11;
              uStack_198 = uVar18;
              item = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar14);
              puStack_190 = (undefined4 *)0x12;
              uStack_198 = uVar18;
              System.Object::_ctor(item,(void *)0x0);
              item->enemyID = iVar20;
              item->lastHitTime = extraout_r0_00;
              if (pvVar21 == (void *)0x0) {
                puStack_190 = (undefined4 *)0x13;
                uStack_19c = uVar18;
                func_0x00e899f0(extraout_r0_00,extraout_r0_00);
                item = extraout_r1_01;
                pvVar21 = extraout_r3_02;
              }
              puStack_190 = (undefined4 *)0x14;
              uStack_198 = uVar18;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar21,item,*(void **)puVar13);
              goto LAB_000ca9ea;
            }
            puVar27 = (undefined4 *)0xffffffff;
            puStack_190 = (undefined4 *)0xffffffff;
            iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar20 != 0) {
              puStack_190 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)puVar4);
              puStack_190 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_1b4)(uStack_1b8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_190 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_190 = puVar27;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  uVar17 = func_0x00085808(uStack_2f0);
  return (bool)uVar17;
code_r0x000ca94a:
  puStack_190 = (undefined4 *)0x15;
  uStack_198 = uVar18;
  bVar16 = PenerateHitInfo::CouldHit(pPStack_2d8,pPStack_2d8);
  if (bVar16) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      puStack_190 = (undefined4 *)0x16;
      uStack_198 = uVar18;
      func_0x00e97f1c();
    }
    puStack_190 = (undefined4 *)0x17;
    uStack_198 = uVar18;
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar30 = CONCAT44(uVar18,pGVar22);
    if (pGVar22 == (GameApp *)0x0) {
      puStack_190 = (undefined4 *)0x18;
      uStack_19c = uVar18;
      uVar30 = func_0x00e899f0();
    }
    uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
    puStack_190 = (undefined4 *)0x19;
    pGVar23 = GameApp::GetGameMode((GameApp *)uVar30,(void *)0x0);
    uVar30 = CONCAT44(uVar18,pGVar23);
    if (pGVar23 == (GameMode *)0x0) {
      puStack_190 = (undefined4 *)0x1a;
      uStack_19c = uVar18;
      uVar30 = func_0x00e899f0();
    }
    uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
    puStack_190 = (undefined4 *)0x1b;
    bVar16 = GameMode::IsTeamMode((GameMode *)uVar30,(void *)0x0);
    if (bVar16) {
      uVar35 = uVar18;
      if (pPStack_1a0 == (Player *)0x0) {
        puStack_190 = (undefined4 *)0x1c;
        uStack_19c = uVar18;
        func_0x00e899f0();
        uVar35 = extraout_r1_03;
      }
      puStack_190 = (undefined4 *)0x1d;
      uStack_198 = uVar35;
      iVar20 = Player::GetUserID(pPStack_1a0,(void *)0x0);
      puStack_190 = (undefined4 *)0x1e;
      uStack_198 = uVar18;
      __this_06 = GameWorld::GetRemotePlayerByUserID(pGStack_1ac,iVar20,(void *)0x0);
      if (__this_06 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_190 = (undefined4 *)0x1f;
      uStack_198 = uVar18;
      bVar16 = Player::IsSameTeam((Player *)__this_06,(Player *)pLStack_1a8,(void *)0x0);
      if (bVar16) goto LAB_000caea2;
    }
    if (pPStack_1a0 == (Player *)0x0) {
      puStack_190 = (undefined4 *)0x20;
      uStack_19c = uVar18;
      func_0x00e899f0();
      uVar18 = extraout_r1_02;
    }
    puStack_190 = (undefined4 *)0x21;
    uStack_198 = uVar18;
    pUVar19 = Player::GetTransform(pPStack_1a0,(void *)0x0);
    uVar30 = CONCAT44(pUVar19,uVar18);
    if (pUVar19 == (UnityEngine_Transform *)0x0) {
      puStack_190 = (undefined4 *)0x22;
      uStack_19c = uVar18;
      uVar30 = func_0x00e899f0();
    }
    uStack_198 = (undefined4)uVar30;
    puStack_190 = (undefined4 *)0x23;
    UVar1 = UnityEngine.Transform::get_position(&UStack_26c,(void *)((ulonglong)uVar30 >> 0x20));
    uStack_274 = 0;
    uStack_278 = 0;
    uStack_270 = 0;
    puStack_190 = (undefined4 *)0x24;
    uStack_198 = uVar18;
    UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_278);
    puStack_190 = (undefined4 *)0x25;
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_02;
    a.y = (float)extraout_s1_00;
    a.x = (float)extraout_s0_00;
    a.z = extraout_s2;
    uStack_198 = uVar18;
    UVar1 = UnityEngine.Vector3::op_Addition
                      (&UStack_290.m_UnityRuntimeReferenceData.cachedPtr,a,b_00,(void *)0x0);
    pvVar21 = *(void **)(iStack_1b0 + 0x30);
    uVar35 = uVar18;
    if (pvVar21 == (void *)0x0) {
      puStack_190 = (undefined4 *)0x26;
      uStack_19c = uVar18;
      func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
      pvVar21 = extraout_r1_04;
      uVar35 = extraout_r2_00;
    }
    puStack_190 = (undefined4 *)0x27;
    uStack_198 = uVar35;
    UVar1 = UnityEngine.Transform::get_position(&UStack_290,pvVar21);
    puStack_190 = (undefined4 *)0x28;
    b_01.y = (float)extraout_s4_03;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_03;
    uStack_198 = uVar18;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_29c,UVar1,b_01,(void *)0x0);
    uStack_228 = uStack_294;
    uStack_230 = uStack_29c;
    puStack_190 = (undefined4 *)0x29;
    uStack_198 = uVar18;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_230);
    uVar30 = FloatVectorMult(CONCAT44(extraout_s3_04,*(undefined4 *)(iStack_1b0 + 0x58)),
                             CONCAT44(extraout_s3_04,*(undefined4 *)(iStack_1b0 + 0x58)),2,0x20);
    if (extraout_r0_01 < (float)uVar30) {
      pvVar21 = *(void **)(iStack_1b0 + 0x30);
      uVar35 = uVar18;
      if (pvVar21 == (void *)0x0) {
        puStack_190 = (undefined4 *)0x2a;
        uStack_19c = uVar18;
        func_0x00e899f0(extraout_r0_01,extraout_r0_01,(float)uVar30,(int)((ulonglong)uVar30 >> 0x20)
                       );
        pvVar21 = extraout_r1_05;
        uVar35 = extraout_r2_01;
      }
      puStack_190 = (undefined4 *)0x2b;
      uStack_198 = uVar35;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_2b4 + 0xc),pvVar21);
      pvVar21 = *(void **)(iStack_1b0 + 0x30);
      uVar35 = uVar18;
      if (pvVar21 == (void *)0x0) {
        puStack_190 = (undefined4 *)0x2c;
        uStack_19c = uVar18;
        func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
        pvVar21 = extraout_r1_06;
        uVar35 = extraout_r2_02;
      }
      puStack_190 = (undefined4 *)0x2d;
      uStack_198 = uVar35;
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2b4,pvVar21);
      puStack_190 = (undefined4 *)0x2e;
      b_02.y = (float)extraout_s4_04;
      b_02.x = (float)extraout_s3_05;
      b_02.z = extraout_s5_04;
      uStack_198 = uVar18;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_2c0,UVar1,b_02,(void *)0x0);
      puStack_190 = (undefined4 *)0x2f;
      __this_02.m_Direction.z = (float)uStack_2bc;
      __this_02.m_Direction.y = (float)uStack_2c0;
      __this_02.m_Origin.y = (float)auStack_2b4._12_4_;
      __this_02.m_Origin.x = (float)&uStack_1f8;
      __this_02.m_Origin.z = (float)(undefined4)uStack_2a4;
      __this_02.m_Direction.x = (float)uStack_2a4._4_4_;
      direction_00.y = (float)b_02.y;
      direction_00.x = (float)extraout_s3_06;
      direction_00.z = b_02.z;
      uStack_198 = uVar18;
      UnityEngine.Ray::_ctor(__this_02,UVar1,direction_00,pvStack_2b8);
      fVar31 = fStack_1e4;
      uVar36 = uStack_1e8;
      pUVar24 = pUStack_1ec;
      fVar28 = fStack_1f0;
      fVar34 = fStack_1f4;
      uVar35 = uStack_1f8;
      iVar29 = *(int *)(iStack_1b0 + 0x58);
      iVar20 = *(int *)puVar8;
      distance = extraout_s0_01;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        puStack_190 = (undefined4 *)0x30;
        uStack_198 = uVar18;
        distance = (float)func_0x00e97f1c();
        iVar20 = *(int *)puVar8;
      }
      pUVar32 = &UStack_224;
      iVar20 = *(int *)(iVar20 + 0x50);
      puStack_190 = (undefined4 *)0x31;
      uVar33 = 0;
      pvVar21 = (void *)(1 << (*(uint *)(iVar20 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                        );
      ray_00.m_Direction.y = (float)uVar36;
      ray_00.m_Direction.x = (float)pUVar24;
      ray_00.m_Direction.z = fVar31;
      ray_00.m_Origin.y = fVar34;
      ray_00.m_Origin.x = (float)uVar35;
      ray_00.m_Origin.z = fVar28;
      uStack_198 = uVar18;
      bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar32,distance,iVar29,pvVar21);
      if (bVar16) {
        puStack_190 = (undefined4 *)0x32;
        __this_03.m_Normal.z = (float)uVar36;
        __this_03.m_Normal.y = (float)pUVar24;
        __this_03.m_FaceID = (int)fVar31;
        __this_03.m_Distance = (float)pUVar32;
        __this_03.m_UV.x = (float)iVar29;
        __this_03.m_UV.y = (float)pvVar21;
        __this_03.m_Collider = (UnityEngine_Collider *)uVar33;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)&UStack_224;
        __this_03.m_Normal.x = (float)extraout_r3_01;
        __this_03.m_Point.z = (float)uVar18;
        uStack_198 = uVar18;
        pUVar24 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffcdc);
        uVar30 = CONCAT44(uVar18,pUVar24);
        if (pUVar24 == (UnityEngine_Collider *)0x0) {
          puStack_190 = (undefined4 *)0x33;
          uStack_19c = uVar18;
          uVar30 = func_0x00e899f0();
        }
        uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
        puStack_190 = (undefined4 *)0x34;
        pUVar25 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar30,(void *)0x0)
        ;
        uVar30 = CONCAT44(uVar18,pUVar25);
        if (pUVar25 == (UnityEngine_GameObject *)0x0) {
          puStack_190 = (undefined4 *)0x35;
          uStack_19c = uVar18;
          uVar30 = func_0x00e899f0();
        }
        uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
        puStack_190 = (undefined4 *)0x36;
        iVar20 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar30,(void *)0x0);
        iVar29 = *(int *)puVar8;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          puStack_190 = (undefined4 *)0x37;
          uStack_198 = uVar18;
          func_0x00e97f1c();
          iVar29 = *(int *)puVar8;
        }
        if (iVar20 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
          uVar36 = *(undefined4 *)(iStack_1b0 + 0x70);
          puStack_190 = (undefined4 *)0x38;
          uStack_198 = uVar18;
          iVar20 = Player::GetUserID(pPStack_1a0,(void *)0x0);
          uVar35 = *(undefined4 *)(iStack_1b0 + 0x44);
          puStack_190 = (undefined4 *)0x39;
          uStack_198 = uVar18;
          __this_07 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar9);
          puStack_190 = (undefined4 *)0x3a;
          uStack_198 = uVar18;
          PlayerHitPlayerRequest::_ctor
                    (__this_07,(short)uVar36,iVar20,false,(byte)uVar35,(void *)0x0);
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            puStack_190 = (undefined4 *)0x3b;
            uStack_198 = uVar18;
            func_0x00e97f1c();
          }
          puStack_190 = (undefined4 *)0x3c;
          uStack_198 = uVar18;
          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar30 = CONCAT44(uVar18,pGVar22);
          if (pGVar22 == (GameApp *)0x0) {
            puStack_190 = (undefined4 *)0x3d;
            uStack_19c = uVar18;
            uVar30 = func_0x00e899f0();
          }
          uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
          puStack_190 = (undefined4 *)0x3e;
          pNVar26 = GameApp::GetNetworkManager((GameApp *)uVar30,(void *)0x0);
          uVar30 = CONCAT44(uVar18,pNVar26);
          if (pNVar26 == (NetworkManager *)0x0) {
            puStack_190 = (undefined4 *)0x3f;
            uStack_19c = uVar18;
            uVar30 = func_0x00e899f0();
          }
          uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
          puStack_190 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar30,__this_07,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}
