// EnemySpawnScript.<Start>c__Iterator4 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemySpawnScript__Start_c__Iterator4___ctor (EnemySpawnScript__Start_c__Iterator4_o* __this, const MethodInfo* method);
// RVA 0x11fc7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript.<Start>c__Iterator4::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* EnemySpawnScript__Start_c__Iterator4__System_Collections_Generic_IEnumerator_object__get_Current (EnemySpawnScript__Start_c__Iterator4_o* __this, const MethodInfo* method);
// RVA 0x11fc84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemySpawnScript.<Start>c__Iterator4::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0x114);
}



// Il2CppObject* EnemySpawnScript__Start_c__Iterator4__System_Collections_IEnumerator_get_Current (EnemySpawnScript__Start_c__Iterator4_o* __this, const MethodInfo* method);
// RVA 0x11fc8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemySpawnScript.<Start>c__Iterator4::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x114);
}



// bool EnemySpawnScript__Start_c__Iterator4__MoveNext (EnemySpawnScript__Start_c__Iterator4_o* __this, const MethodInfo* method);
// RVA 0x11fc94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemySpawnScript.<Start>c__Iterator4::MoveNext(void *__this,void *method)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined *puVar24;
  undefined *puVar25;
  bool bVar26;
  byte bVar27;
  undefined1 uVar28;
  undefined4 uVar29;
  uint uVar30;
  int iVar31;
  GameApp *pGVar32;
  GameMode *pGVar33;
  undefined4 uVar34;
  UserState *pUVar35;
  EnemySpawnScript *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Object *pUVar36;
  UnityEngine_Object *pUVar37;
  AchievementState *__this_01;
  ThirdPersonStandardCameraScript *extraout_r0_01;
  Res2DManager *pRVar38;
  int extraout_r0_02;
  void *__this_02;
  int extraout_r0_03;
  Lobby *pLVar39;
  System_Collections_Hashtable *pSVar40;
  NetworkManager *pNVar41;
  Enemy *pEVar42;
  UnityEngine_WaitForSeconds *__this_03;
  Player *pPVar43;
  code *pcVar44;
  GameWorld *pGVar45;
  void *pvVar46;
  float extraout_r0_04;
  UnityEngine_GameObject *__this_04;
  UnityEngine_Transform *pUVar47;
  void *extraout_r1;
  int iVar48;
  undefined *puVar49;
  int extraout_r1_00;
  int iVar50;
  void *method_00;
  int extraout_r1_01;
  void *method_01;
  int iVar51;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  LocalPlayer *pLVar52;
  LocalPlayer *pLVar53;
  LocalPlayer *pLVar54;
  LocalPlayer *unaff_r5;
  EnemySpawnRequest *unaff_r6;
  UnityEngine_Object *unaff_r10;
  UnityEngine_GameObject *__this_05;
  void **unaff_r11;
  undefined4 extraout_s0;
  float seconds;
  float seconds_00;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float seconds_01;
  float seconds_02;
  UnityEngine_Vector3 UVar55;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined8 uVar68;
  undefined4 extraout_s3_01;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float x;
  undefined1 auVar60 [16];
  float d;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar61;
  float d_00;
  undefined4 extraout_s3_03;
  float d_01;
  undefined4 extraout_s3_04;
  float d_02;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float extraout_s3_06;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar65 [16];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_08;
  float y;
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
  float z;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float fVar69;
  undefined8 unaff_d8;
  undefined8 uVar70;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined8 uStackY_234;
  undefined4 uStackY_22c;
  undefined1 auStackY_228 [24];
  undefined8 uStackY_210;
  undefined4 uStackY_208;
  undefined8 uStackY_204;
  code *pcStackY_1fc;
  UnityEngine_Object *pUStackY_1f8;
  void **ppvStackY_1f4;
  undefined4 uStackY_1f0;
  LocalPlayer *pLStackY_1ec;
  EnemySpawnRequest *pEStackY_1e8;
  undefined1 **ppuStackY_1e4;
  undefined4 uStackY_1e0;
  undefined4 uStackY_1dc;
  undefined4 *puStackY_1d8;
  void *pvStackY_1d4;
  LocalPlayer *pLStackY_1d0;
  LocalPlayer *pLStackY_1cc;
  EnemySpawnRequest *pEStackY_1c8;
  undefined1 *puStackY_1c4;
  undefined4 uStackY_1c0;
  LocalPlayer *pLStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  UnityEngine_Transform UStack_184;
  undefined1 auStack_174 [8];
  EnemySpawnRequest *pEStack_16c;
  LocalPlayer *pLStack_168;
  void *apvStack_164 [3];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [16];
  void *apvStack_130 [3];
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [16];
  void *apvStack_fc [3];
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [16];
  void *apvStack_c8 [3];
  undefined1 auStack_bc [12];
  undefined1 auStack_b0 [12];
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  EnemySpawnRequest *pEStack_94;
  LocalPlayer *pLStack_90;
  undefined1 auStack_8c [20];
  undefined4 uStack_78;
  undefined1 auStack_74 [24];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  pLVar52 = (LocalPlayer *)0x141d1b8;
  if (cRam0141d1b8 == '\0') {
    uVar29 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar29;
    uVar29 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar29;
    uVar29 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar29;
    uVar29 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar29;
    uVar29 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar29;
    uVar29 = func_0x00e8e7f8(0x1e1);
    *(undefined4 *)PTR_DAT_0127dc68 = uVar29;
    uVar29 = func_0x00e8e7f8(0x1e2);
    *(undefined4 *)PTR_DAT_0127dbb4 = uVar29;
    uVar29 = func_0x00e8e7f8(0x1de);
    *(undefined4 *)PTR_DAT_0127dc24 = uVar29;
    uVar29 = func_0x00e8e7f8(0x1e3);
    *(undefined4 *)PTR_DAT_0127dbb8 = uVar29;
    uVar29 = func_0x00e8e7f8(0x1df);
    *(undefined4 *)PTR_DAT_0127db4c = uVar29;
    uVar29 = func_0x00e8e7f8(0x1e4);
    *(undefined4 *)PTR_DAT_0127dbbc = uVar29;
    uVar29 = func_0x00e8e7f8(0x1e0);
    *(undefined4 *)PTR_DAT_0127db50 = uVar29;
    uVar29 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar29;
    uVar29 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar29;
    uVar29 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar29;
    uVar29 = func_0x00e8e7f8(0x1e6);
    *(undefined4 *)PTR_DAT_0127db54 = uVar29;
    uVar29 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar29;
    uVar29 = func_0x00e8e864(0x80000141);
    *(undefined4 *)PTR_DAT_0127db9c = uVar29;
    uVar29 = func_0x00e8e864(0x80000142);
    *(undefined4 *)PTR_DAT_0127dba0 = uVar29;
    uVar29 = func_0x00e8e864(0x80000143);
    *(undefined4 *)PTR_DAT_0127dba4 = uVar29;
    uVar29 = func_0x00e8f1d0(0x22d);
    *(undefined4 *)PTR_DAT_0127dcc0 = uVar29;
    uVar29 = func_0x00e8f1d0(0x22e);
    *(undefined4 *)PTR_DAT_0127dcc4 = uVar29;
    uVar29 = func_0x00e8f1d0(0x22f);
    *(undefined4 *)PTR_DAT_0127dcc8 = uVar29;
    uVar29 = func_0x00e8f1d0(0x230);
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var;
    in_q0 = in_q0 << 0x20;
    *(undefined4 *)PTR_DAT_0127dccc = uVar29;
    cRam0141d1b8 = '\x01';
  }
  uVar30 = *(uint *)((int)__this + 0x110);
  *(undefined4 *)((int)__this + 0x110) = 0xffffffff;
  pLVar54 = (LocalPlayer *)PTR_DAT_0127db94;
  if (uVar30 < 2) {
    iVar31 = *(int *)PTR_DAT_0127db94;
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar31 = *(int *)pLVar54;
    }
    if (**(char **)(iVar31 + 0x50) == '\0') {
LAB_00123fd0:
      uStack_34 = 0;
      uVar29 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_34);
      *(undefined4 *)((int)__this + 0x110) = 1;
      *(undefined4 *)((int)__this + 0x114) = uVar29;
      return true;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar32 != (GameApp *)0x0) &&
       (pGVar33 = GameApp::GetGameMode(pGVar32,(void *)0x0), pGVar33 != (GameMode *)0x0)) {
      bVar26 = GameMode::IsVSMode(pGVar33,(void *)0x0);
      if (bVar26) goto LAB_00124dea;
      *(undefined4 *)((int)__this + 8) = 0;
      goto LAB_00123f60;
    }
LAB_00125eea:
    func_0x00e899f0();
    pLVar52 = pLVar54;
LAB_00125eee:
    func_0x00e899f0();
LAB_00125ef2:
    func_0x00e899f0();
    pUVar37 = unaff_r10;
LAB_00125ef6:
    func_0x00e899f0();
LAB_00125efa:
    func_0x00e899f0();
    pLVar53 = pLVar52;
LAB_00125efe:
    func_0x00e899f0();
LAB_00125f02:
    func_0x00e899f0();
LAB_00125f06:
    func_0x00e899f0();
LAB_00125f0a:
    func_0x00e899f0();
LAB_00125f0e:
    func_0x00e899f0();
LAB_00125f12:
    func_0x00e899f0();
LAB_00125f16:
    func_0x00e899f0();
LAB_00125f1a:
    func_0x00e899f0();
    unaff_r10 = pUVar37;
LAB_00125f1e:
    func_0x00e899f0();
LAB_00125f22:
    func_0x00e899f0();
LAB_00125f26:
    func_0x00e899f0();
    pLVar54 = pLVar53;
LAB_00125f2a:
    func_0x00e899f0();
    pLVar53 = (LocalPlayer *)unaff_r6;
LAB_00125f2e:
    func_0x00e899f0();
    pUVar37 = (UnityEngine_Object *)unaff_r11;
    goto LAB_00125f32;
  }
  if (uVar30 != 2) {
    if (uVar30 == 3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 == (GameApp *)0x0) goto LAB_00125f42;
      pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
      if ((pGVar45 == (GameWorld *)0x0) ||
         (pSVar40 = GameWorld::GetEnemies(pGVar45,(void *)0x0),
         pSVar40 == (System_Collections_Hashtable *)0x0)) {
        func_0x00e899f0();
        goto LAB_00123fd0;
      }
LAB_0012598c:
      func_0x00e97d5c(&pvStack_30,0x17);
      iVar31 = (*(code *)*uStack_2c)(pvStack_30);
      *(int *)((int)__this + 0x8c) = iVar31;
      if (*(int *)((int)__this + 0x80) <= iVar31) {
        __this_03 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        UnityEngine.WaitForSeconds::_ctor(__this_03,seconds_00,(void *)0x3f000000);
        uVar29 = 3;
        goto LAB_00125e12;
      }
      iVar31 = *(int *)((int)__this + 0xa4);
      pLVar54 = pLVar52;
      pUVar37 = (UnityEngine_Object *)unaff_r11;
      if (iVar31 != 0) {
        *(undefined4 *)((int)__this + 0xa8) = *(undefined4 *)(iVar31 + 0x10);
        pvVar46 = *(void **)(iVar31 + 0xc);
        __this_03 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        if ((float)pvVar46 <= 0.0) {
          UnityEngine.WaitForSeconds::_ctor(__this_03,seconds,(void *)0x3f000000);
          uVar29 = 5;
        }
        else {
          UnityEngine.WaitForSeconds::_ctor(__this_03,seconds,pvVar46);
          uVar29 = 4;
        }
        goto LAB_00125e12;
      }
      goto LAB_00125f52;
    }
    pLVar54 = pLVar52;
    if ((uVar30 & 0xfffffffe) != 4) {
      switch(uVar30) {
      case 6:
LAB_00125782:
        unaff_r10 = (UnityEngine_Object *)PTR_DAT_0127cbe4;
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar39 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        pUVar37 = (UnityEngine_Object *)unaff_r11;
        if (pLVar39 == (Lobby *)0x0) goto LAB_00125f36;
        bVar26 = Lobby::get_IsMasterPlayer(pLVar39,(void *)0x0);
        if (!bVar26) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar32 == (GameApp *)0x0) goto LAB_00125f36;
          pGVar33 = GameApp::GetGameMode(pGVar32,(void *)0x0);
          if (pGVar33 == (GameMode *)0x0) goto LAB_00125f46;
          bVar26 = GameMode::IsSingle(pGVar33,(void *)0x0);
          if (bVar26) goto LAB_00125806;
LAB_00125a62:
          UStack_184.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uVar29 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_184.m_UnityRuntimeReferenceData.cachedPtr);
          uVar34 = 6;
LAB_00125a7e:
          *(undefined4 *)((int)__this + 0x110) = uVar34;
          *(undefined4 *)((int)__this + 0x114) = uVar29;
          return true;
        }
LAB_00125806:
        pUVar37 = (UnityEngine_Object *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar32 == (GameApp *)0x0) goto LAB_00125f46;
        pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
        pLVar54 = pLVar52;
        pLVar53 = (LocalPlayer *)unaff_r6;
        if (pGVar45 == (GameWorld *)0x0) goto LAB_00125f3a;
        unaff_r5 = (LocalPlayer *)GameWorld::get_EnemyID(pGVar45,(void *)0x0);
        *(LocalPlayer **)((int)__this + 0x94) = unaff_r5;
        *(LocalPlayer **)((int)__this + 0x98) = unaff_r5;
        pLVar54 = *(LocalPlayer **)((int)__this + 0x118);
        if (pLVar54 == (LocalPlayer *)0x0) goto LAB_00125f3a;
        unaff_r6 = *(EnemySpawnRequest **)((int)__this + 0x90);
        if (*(char *)&pLVar54->mSpine != '\0') {
          uVar29 = ___divmodsi4(unaff_r5,unaff_r6,&pLStack_190);
          *(LocalPlayer **)((int)__this + 0x98) = pLStack_190;
          *(undefined4 *)((int)__this + 0x84) = uVar29;
          unaff_r5 = pLStack_190;
        }
        unaff_r11 = &pUVar37->klass;
        if ((int)unaff_r6 <= (int)unaff_r5) {
          if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar32 != (GameApp *)0x0) &&
              (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0))
             && (pSVar40 = GameWorld::GetEnemies(pGVar45,(void *)0x0),
                pSVar40 != (System_Collections_Hashtable *)0x0)) {
            func_0x00e97d5c(&pvStack_30,0x17);
            iVar31 = (*(code *)*uStack_2c)(pvStack_30);
            *(int *)((int)__this + 0xec) = iVar31;
            pLVar52 = (LocalPlayer *)PTR_DAT_0127ccac;
            if (iVar31 != 0) goto LAB_00125a62;
            if (*(int *)((int)__this + 0x118) != 0) {
              uVar30 = *(uint *)(*(int *)((int)__this + 0x118) + 0x48);
              if ((0xe < uVar30) || ((1 << (uVar30 & 0xff) & 0x6f00U) == 0)) goto LAB_00125df2;
              iVar31 = *(int *)PTR_DAT_0127ccac;
              if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar31 = *(int *)pLVar52;
              }
              unaff_r5 = UnityEngine.GameObject::FindGameObjectsWithTag
                                   ((void *)0x0,*(System_String **)(*(int *)(iVar31 + 0x50) + 4),
                                    (void *)0x0);
              pLVar54 = pLVar52;
              if (unaff_r5 != (LocalPlayer *)0x0) {
                if (unaff_r5->playerTransform == (UnityEngine_Transform *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (((System_Collections_Hashtable *)unaff_r5->cc !=
                     (System_Collections_Hashtable *)0x0) &&
                   (pUVar47 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)unaff_r5->cc,(void *)0x0),
                   pUVar47 != (UnityEngine_Transform *)0x0)) {
                  auVar65._0_12_ = UnityEngine.Transform::get_position(&UStack_184,pUVar47);
                  auVar65._12_4_ = extraout_s3_07;
                  *(int *)((int)__this + 0xf8) = UStack_184.m_UnityRuntimeReferenceData.instanceID;
                  *(undefined8 *)((int)__this + 0xf0) = UStack_184._0_8_;
                  *(undefined8 *)((int)__this + 0xfc) = 0;
                  if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
                    auVar65._0_4_ = func_0x00e97f1c();
                    auVar65._4_12_ = extraout_var_26;
                  }
                  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar32 != (GameApp *)0x0) &&
                     (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0),
                     pGVar45 != (GameWorld *)0x0)) {
                    iVar31 = GameWorld::get_EnemyID(pGVar45,(void *)0x0);
                    *(short *)((int)__this + 0x104) = (short)iVar31;
                    pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar32 != (GameApp *)0x0) &&
                       (pGVar33 = GameApp::GetGameMode(pGVar32,(void *)0x0),
                       pGVar33 != (GameMode *)0x0)) {
                      bVar26 = GameMode::IsMultiPlayer(pGVar33,(void *)0x0);
                      if (bVar26) {
                        if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar39 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar39 != (Lobby *)0x0) {
                          bVar26 = Lobby::get_IsMasterPlayer(pLVar39,(void *)0x0);
                          if (bVar26) goto code_r0x00125bc0;
                          goto LAB_00125df2;
                        }
                      }
                      else {
LAB_00125d58:
                        if (((*(byte *)((int)pUVar37->klass + 0xad) & 1) != 0) &&
                           (*(int *)((int)pUVar37->klass + 0x60) == 0)) {
                          auVar65._0_4_ = func_0x00e97f1c();
                          auVar65._4_12_ = extraout_var_30;
                        }
                        pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        pLVar54 = pLVar52;
                        unaff_r11 = &pUVar37->klass;
                        if ((pGVar32 != (GameApp *)0x0) &&
                           (pGVar33 = GameApp::GetGameMode(pGVar32,(void *)0x0),
                           pGVar33 != (GameMode *)0x0)) {
                          bVar26 = GameMode::IsSingle(pGVar33,(void *)0x0);
                          if (!bVar26) goto LAB_00125df2;
                          if (((*(byte *)((int)pUVar37->klass + 0xad) & 1) != 0) &&
                             (*(int *)((int)pUVar37->klass + 0x60) == 0)) {
                            auVar65._0_4_ = func_0x00e97f1c();
                            auVar65._4_12_ = extraout_var_31;
                          }
                          pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar32 != (GameApp *)0x0) {
                            pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
                            if (*(int *)((int)__this + 0x118) != 0 && pGVar45 != (GameWorld *)0x0) {
                              pEVar42 = GameWorld::SpawnEnemy
                                                  (pGVar45,*(int *)(*(int *)((int)__this + 0x118) +
                                                                   0x48),
                                                   *(short *)((int)__this + 0x104),auVar65._0_12_,
                                                   SUB41(*(undefined4 *)((int)__this + 0xf0),0),
                                                   *(void **)((int)__this + 0xf4));
                              *(Enemy **)((int)__this + 0x100) = pEVar42;
                              goto LAB_00125df2;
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
          break;
        }
        *(undefined8 *)((int)__this + 0x9c) = 0;
        pLVar53 = (LocalPlayer *)unaff_r6;
        if (pLVar54->mHead == (UnityEngine_Transform *)0x0) goto LAB_00125f56;
        func_0x00e97d5c(&pvStack_30,0x1f);
        iVar31 = (*(code *)*uStack_2c)(pvStack_30,unaff_r5);
        *(int *)((int)__this + 0xa4) = iVar31;
        if (*(int *)((int)__this + 0x118) == 0) goto LAB_00125f56;
        if (*(char *)(*(int *)((int)__this + 0x118) + 0x50) != '\0') {
          if (iVar31 != 0) {
            *(int *)((int)__this + 0x88) =
                 *(int *)((int)__this + 0x84) * *(int *)((int)__this + 100) + *(int *)(iVar31 + 8);
            if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar32 != (GameApp *)0x0) {
              unaff_r5 = (LocalPlayer *)GameApp::GetGameWorld(pGVar32,(void *)0x0);
              pLVar54 = (LocalPlayer *)PTR_DAT_0127cb44;
              unaff_r10 = *(UnityEngine_Object **)((int)__this + 0x24);
              unaff_r6 = *(EnemySpawnRequest **)((int)__this + 0x88);
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (unaff_r5 != (LocalPlayer *)0x0) {
                iVar31 = ___divsi3(unaff_r6,*(undefined4 *)(*(int *)(*(int *)pLVar54 + 0x50) + 0xa0)
                                  );
                GameWorld::set_DifficultyLevel
                          ((GameWorld *)unaff_r5,(int)((int)&unaff_r10->klass + iVar31),(void *)0x0)
                ;
                goto LAB_0012594c;
              }
              goto LAB_00125f5e;
            }
          }
          goto LAB_00125f6e;
        }
LAB_0012594c:
        if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar32 == (GameApp *)0x0) goto LAB_00125f5e;
        pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
        pLVar52 = pLVar54;
        if (pGVar45 == (GameWorld *)0x0) goto LAB_00125f42;
        pSVar40 = GameWorld::GetEnemies(pGVar45,(void *)0x0);
        pLVar53 = pLVar54;
        if (pSVar40 != (System_Collections_Hashtable *)0x0) goto LAB_0012598c;
        goto LAB_00125f82;
      case 7:
code_r0x00125bc0:
        puVar49 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pLVar54 = pLVar52;
        unaff_r5 = (LocalPlayer *)puVar49;
        if (((pGVar32 != (GameApp *)0x0) &&
            (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0)) &&
           (pLVar52 = GameWorld::GetPlayer(pGVar45,(void *)0x0), pLVar52 != (LocalPlayer *)0x0)) {
          pLVar54 = (LocalPlayer *)0x0;
          bVar26 = Player::InPlayingState((Player *)pLVar52,(void *)0x0);
          if (!bVar26) {
            uStack_188 = 0;
            uVar29 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_188);
            uVar34 = 7;
            goto LAB_00125a7e;
          }
          if (((*(byte *)(*(int *)puVar49 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar49 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar32 != (GameApp *)0x0) &&
             (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0)) {
            unaff_r11 = (void **)0x0;
            GameWorld::set_State(pGVar45,1,(void *)0x0);
            puVar24 = PTR_DAT_0127db54;
            if (*(int *)((int)__this + 0x118) != 0) {
              unaff_r5 = *(LocalPlayer **)(*(int *)((int)__this + 0x118) + 0x48);
              uVar29 = *(undefined4 *)((int)__this + 0xf0);
              uVar34 = *(undefined4 *)((int)__this + 0xf4);
              pLVar54 = *(LocalPlayer **)((int)__this + 0xf8);
              sVar1 = *(short *)((int)__this + 0x88);
              unaff_r10 = (UnityEngine_Object *)(int)sVar1;
              unaff_r6 = (EnemySpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db54);
              auVar66._4_12_ = extraout_var_27;
              auVar66._0_4_ = extraout_s0_00;
              EnemySpawnRequest::_ctor
                        (unaff_r6,(int)unaff_r5,auVar66._0_12_,(short)uVar29,(byte)uVar34,
                         SUB41(pLVar54,0),SUB21(sVar1,0),(void *)0x0);
              *(EnemySpawnRequest **)((int)__this + 0x108) = unaff_r6;
              pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar32 != (GameApp *)0x0) &&
                 (pNVar41 = GameApp::GetNetworkManager(pGVar32,(void *)0x0),
                 pNVar41 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar41,*(void **)((int)__this + 0x108),(void *)0x0);
                if (*(int *)((int)__this + 0x118) != 0) {
                  if (*(int *)(*(int *)((int)__this + 0x118) + 0x48) == 0xb) {
                    unaff_r10 = *(UnityEngine_Object **)((int)__this + 0xf0);
                    unaff_r11 = *(void ***)((int)__this + 0xf4);
                    pLVar54 = *(LocalPlayer **)((int)__this + 0xf8);
                    sVar1 = *(short *)((int)__this + 0x88);
                    unaff_r6 = (EnemySpawnRequest *)(int)sVar1;
                    unaff_r5 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar24);
                    auVar67._4_12_ = extraout_var_28;
                    auVar67._0_4_ = extraout_s0_01;
                    EnemySpawnRequest::_ctor
                              ((EnemySpawnRequest *)unaff_r5,0xc,auVar67._0_12_,(short)unaff_r10,
                               (byte)unaff_r11,SUB41(pLVar54,0),SUB21(sVar1,0),(void *)0x0);
                    *(LocalPlayer **)((int)__this + 0x108) = unaff_r5;
                    if (((*(byte *)(*(int *)puVar49 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar49 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar32 == (GameApp *)0x0) ||
                       (pNVar41 = GameApp::GetNetworkManager(pGVar32,(void *)0x0),
                       pNVar41 == (NetworkManager *)0x0)) break;
                    NetworkManager::SendRequest(pNVar41,*(void **)((int)__this + 0x108),(void *)0x0)
                    ;
                  }
LAB_00125df2:
                  __this_03 = (UnityEngine_WaitForSeconds *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
                  UnityEngine.WaitForSeconds::_ctor(__this_03,seconds_01,(void *)0x3f800000);
                  uVar29 = 8;
LAB_00125e12:
                  *(undefined4 *)((int)__this + 0x110) = uVar29;
                  *(UnityEngine_WaitForSeconds **)((int)__this + 0x114) = __this_03;
                  return true;
                }
              }
            }
          }
        }
        break;
      case 8:
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar32 != (GameApp *)0x0) &&
           (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0)) {
          pSVar40 = GameWorld::GetEnemies(pGVar45,(void *)0x0);
          if (pSVar40 == (System_Collections_Hashtable *)0x0) {
            func_0x00e899f0();
            pvVar46 = extraout_r1;
            goto LAB_001241a4;
          }
code_r0x00124d02:
          func_0x00e97d5c(&pvStack_30,0x17);
          iVar31 = (*(code *)*uStack_2c)(pvStack_30);
          *(int *)((int)__this + 0x8c) = iVar31;
          if (0 < iVar31) {
code_r0x00124d62:
            uStack_18c = 0;
            uVar29 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_18c);
            uVar34 = 9;
            goto LAB_00125a7e;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar32 != (GameApp *)0x0) &&
             (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0)) {
            iVar31 = GameWorld::get_State(pGVar45,(void *)0x0);
            if (iVar31 == 1) goto code_r0x00124d62;
code_r0x00125e4c:
            iVar31 = *(int *)((int)__this + 0x118);
            pPVar43 = (Player *)0x0;
            if (iVar31 != 0) {
              pPVar43 = *(Player **)(iVar31 + 0x10);
            }
            pLVar54 = pLVar52;
            if (iVar31 != 0 && pPVar43 != (Player *)0x0) {
              Player::OnWin(pPVar43,(void *)0x0);
              puVar49 = PTR_DAT_0127cc68;
              if (*(int *)((int)__this + 0x118) != 0) {
                iVar31 = *(int *)(*(int *)((int)__this + 0x118) + 0x10);
                if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pLVar54 = (LocalPlayer *)puVar49;
                unaff_r5 = (LocalPlayer *)0x0;
                if (iVar31 != 0) {
                  uVar29 = *(undefined4 *)(*(int *)(*(int *)puVar49 + 0x50) + 0x1c);
                  func_0x00e97d5c(&pvStack_30,5,iVar31);
                  (*(code *)*uStack_2c)(pvStack_30,uVar29);
                  __this_03 = (UnityEngine_WaitForSeconds *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
                  UnityEngine.WaitForSeconds::_ctor(__this_03,seconds_02,(void *)0x3f800000);
                  uVar29 = 10;
                  goto LAB_00125e12;
                }
              }
            }
          }
        }
        break;
      case 9:
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar32 != (GameApp *)0x0) &&
           (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0)) {
          pSVar40 = GameWorld::GetEnemies(pGVar45,(void *)0x0);
          *(System_Collections_Hashtable **)((int)__this + 0x10c) = pSVar40;
          if (pSVar40 != (System_Collections_Hashtable *)0x0) goto code_r0x00124d02;
        }
        break;
      case 10:
        iVar31 = *(int *)((int)__this + 0x118);
        pPVar43 = (Player *)0x0;
        if (iVar31 != 0) {
          pPVar43 = *(Player **)(iVar31 + 0x10);
        }
        if (iVar31 != 0 && pPVar43 != (Player *)0x0) {
          bVar26 = Player::get_NeverGotHit(pPVar43,(void *)0x0);
          if (bVar26) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar32 == (GameApp *)0x0) ||
                (pUVar35 = GameApp::GetUserState(pGVar32,(void *)0x0), pUVar35 == (UserState *)0x0))
               || (__this_01 = UserState::get_Achievement(pUVar35,(void *)0x0),
                  __this_01 == (AchievementState *)0x0)) break;
            AchievementState::CheckAchievement_Ghost(__this_01,(void *)0x0);
          }
LAB_00124dea:
          *(undefined4 *)((int)__this + 0x110) = 0xffffffff;
LAB_00124df2:
          return false;
        }
        break;
      default:
        goto LAB_00124df2;
      }
LAB_00125ee6:
      func_0x00e899f0();
      goto LAB_00125eea;
    }
    uVar30 = *(uint *)((int)__this + 0xa8);
    pvVar46 = (void *)0x4;
    if ((uVar30 < 0xf) && (pvVar46 = (void *)(1 << (uVar30 & 0xff)), ((uint)pvVar46 & 0x6f00) != 0))
    {
      pUVar37 = (UnityEngine_Object *)unaff_r11;
      if (*(int *)((int)__this + 0x118) == 0) goto LAB_00125f52;
      *(uint *)(*(int *)((int)__this + 0x118) + 0x48) = uVar30;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 == (GameApp *)0x0) goto LAB_00125f72;
      unaff_r5 = (LocalPlayer *)GameApp::GetGameWorld(pGVar32,(void *)0x0);
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 == (GameApp *)0x0) goto LAB_00125f72;
      pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
      if ((pGVar45 != (GameWorld *)0x0) &&
         (iVar31 = GameWorld::get_EnemyID(pGVar45,(void *)0x0), unaff_r5 != (LocalPlayer *)0x0)) {
        GameWorld::set_EnemyID((GameWorld *)unaff_r5,iVar31 + 1,(void *)0x0);
        goto LAB_00125782;
      }
      goto LAB_00125f7e;
    }
LAB_001241a4:
    if (*(int *)((int)__this + 0xa4) == 0) goto LAB_00125f76;
    iVar31 = *(int *)(*(int *)((int)__this + 0xa4) + 0x14);
    *(int *)((int)__this + 0xac) = iVar31;
    if (iVar31 == 1) {
      if (*(EnemySpawnScript **)((int)__this + 0x118) == (EnemySpawnScript *)0x0) goto LAB_00125f76;
      pPVar43 = EnemySpawnScript::GetNextPlayer(*(EnemySpawnScript **)((int)__this + 0x118),pvVar46)
      ;
      if (pPVar43 != (Player *)0x0) {
        __this_00 = (EnemySpawnScript *)Player::GetTransform(pPVar43,(void *)0x0);
        pUVar47 = EnemySpawnScript::CalculateGravePosition
                            (__this_00,(UnityEngine_Transform *)__this_00,method_01);
        *(UnityEngine_Transform **)((int)__this + 0xa0) = pUVar47;
        goto LAB_001241dc;
      }
      goto LAB_00125f7a;
    }
LAB_001241dc:
    unaff_r11 = (void **)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar32 == (GameApp *)0x0) goto LAB_00125f7a;
    pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
    if ((pGVar45 == (GameWorld *)0x0) ||
       (pSVar40 = GameWorld::GetEnemies(pGVar45,(void *)0x0),
       pSVar40 == (System_Collections_Hashtable *)0x0)) goto LAB_00125f66;
    func_0x00e97d5c(&pvStack_30,0x17);
    uVar29 = (*(code *)*uStack_2c)(pvStack_30);
    *(undefined4 *)((int)__this + 0x8c) = uVar29;
    UVar61._0_12_ = UnityEngine.Vector3::get_zero(&uStack_44,(void *)0x0);
    UVar61.w = extraout_s3;
    unaff_r10 = (UnityEngine_Object *)((int)__this + 0xb0);
    *(undefined4 *)((int)__this + 0xb8) = uStack_3c;
    *(undefined8 *)((int)__this + 0xb0) = uStack_44;
    *(undefined8 *)((int)__this + 0xbc) = 0;
    if (*(int *)((int)__this + 0xac) == 1) {
      if (*(void **)((int)__this + 0xa0) != (void *)0x0) {
        UnityEngine.Transform::get_localScale
                  ((UnityEngine_Transform *)auStack_5c,*(void **)((int)__this + 0xa0));
        if (*(void **)((int)__this + 0xa0) == (void *)0x0) goto LAB_00125f8e;
        uVar29 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar29,auStack_5c._0_4_);
        auVar56._0_12_ =
             UnityEngine.Transform::get_localScale
                       ((UnityEngine_Transform *)(auStack_74 + 0xc),*(void **)((int)__this + 0xa0));
        auVar56._12_4_ = extraout_s3_00;
        auVar57._4_12_ = auVar56._4_12_;
        auVar57._0_4_ = auStack_74._12_4_;
        uVar68 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
        uVar70 = FloatVectorMult(auVar57._0_8_,0x3f0000003f000000,2,0x20);
        UnityEngine.Random::Range
                  ((void *)0x0,(float)uVar70,(float)((ulonglong)uVar70 >> 0x20),(void *)uVar68);
        *(undefined4 *)((int)__this + 0xc4) = extraout_r0;
        if (*(void **)((int)__this + 0xa0) == (void *)0x0) goto LAB_00125f8e;
        UnityEngine.Transform::get_localScale
                  ((UnityEngine_Transform *)auStack_74,*(void **)((int)__this + 0xa0));
        if (*(void **)((int)__this + 0xa0) != (void *)0x0) {
          unaff_d8 = CONCAT44(uVar29,auStack_74._8_4_);
          unaff_r5 = (LocalPlayer *)0x0;
          auVar58._0_12_ =
               UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_8c + 0xc),*(void **)((int)__this + 0xa0)
                         );
          auVar58._12_4_ = extraout_s3_01;
          auVar59._4_12_ = auVar58._4_12_;
          auVar59._0_4_ = uStack_78;
          uVar68 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
          uVar70 = FloatVectorMult(auVar59._0_8_,0x3f0000003f000000,2,0x20);
          UnityEngine.Random::Range
                    ((void *)0x0,(float)uVar70,(float)((ulonglong)uVar70 >> 0x20),(void *)uVar68);
          *(undefined4 *)((int)__this + 200) = extraout_r0_00;
          if (*(void **)((int)__this + 0xa0) != (void *)0x0) {
            auVar60._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_8c,*(void **)((int)__this + 0xa0));
            auVar60._12_4_ = x;
            pEStack_94 = (EnemySpawnRequest *)0x0;
            uStack_98 = 0;
            pLStack_90 = (LocalPlayer *)0x0;
            UnityEngine.Vector3::_ctor(auVar60._0_12_,x,y,z,&uStack_98);
            pLVar52 = pLStack_90;
            unaff_r6 = pEStack_94;
            UVar55.x = auVar60._12_4_;
            UVar55.y = (float)extraout_s4;
            UVar55.z = extraout_s5;
            UnityEngine.Vector3::op_Addition(&uStack_a4,auVar60._0_12_,UVar55,(void *)0x0);
            *(undefined4 *)((int)__this + 0xb8) = uStack_9c;
            puVar49 = PTR_DAT_0127cbe4;
            unaff_r10->klass = (void *)(undefined4)uStack_a4;
            unaff_r10->monitor = (void *)uStack_a4._4_4_;
            if (((*(byte *)(*(int *)puVar49 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar49 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar39 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar39 != (Lobby *)0x0) {
              bVar26 = Lobby::get_IsMasterPlayer(pLVar39,(void *)0x0);
              if (bVar26) {
                pUVar36 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127dcc0,(void *)0x0);
                pUVar37 = (UnityEngine_Object *)0x0;
                if (pUVar36 != (UnityEngine_Object *)0x0) {
                  if (pUVar36->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar36 = (UnityEngine_Object *)0x0;
                  }
                  pUVar37 = pUVar36;
                }
                *(UnityEngine_Object **)((int)__this + 0xcc) = pUVar37;
                UVar55 = UnityEngine.Vector3::get_up(auStack_b0,(void *)0x0);
                UVar55 = UnityEngine.Vector3::op_Multiply(auStack_bc,UVar55,d,(void *)0x0);
                b.y = (float)extraout_s4_00;
                b.x = (float)extraout_s3_02;
                b.z = extraout_s5_00;
                UnityEngine.Vector3::op_Addition(apvStack_c8,UVar55,b,(void *)0x0);
                UVar61 = UnityEngine.Quaternion::get_identity(auStack_d8,(void *)0x0);
                rotation.x = UVar61.w;
                rotation.y = (float)extraout_s4_01;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_01;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar37,UVar61._0_12_,rotation,apvStack_c8[0]);
              }
              pUVar36 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dcc4,(void *)0x0);
              pUVar37 = (UnityEngine_Object *)0x0;
              if (pUVar36 != (UnityEngine_Object *)0x0) {
                if (pUVar36->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar36 = (UnityEngine_Object *)0x0;
                }
                pUVar37 = pUVar36;
              }
              *(UnityEngine_Object **)((int)__this + 0xd0) = pUVar37;
              UVar55 = UnityEngine.Vector3::get_down(auStack_e4,(void *)0x0);
              UVar55 = UnityEngine.Vector3::op_Multiply(auStack_f0,UVar55,d_00,(void *)0x0);
              b_00.y = (float)extraout_s4_02;
              b_00.x = (float)extraout_s3_03;
              b_00.z = extraout_s5_02;
              UnityEngine.Vector3::op_Addition(apvStack_fc,UVar55,b_00,(void *)0x0);
              UVar61 = UnityEngine.Quaternion::get_identity(auStack_10c,(void *)0x0);
              rotation_00.x = UVar61.w;
              rotation_00.y = (float)extraout_s4_03;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_03;
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar37,UVar61._0_12_,rotation_00,apvStack_fc[0]);
              pUVar36 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dcc8,(void *)0x0);
              pUVar37 = (UnityEngine_Object *)0x0;
              if (pUVar36 != (UnityEngine_Object *)0x0) {
                if (pUVar36->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar36 = (UnityEngine_Object *)0x0;
                }
                pUVar37 = pUVar36;
              }
              *(UnityEngine_Object **)((int)__this + 0xd4) = pUVar37;
              UVar55 = UnityEngine.Vector3::get_up(auStack_118,(void *)0x0);
              UVar55 = UnityEngine.Vector3::op_Multiply(auStack_124,UVar55,d_01,(void *)0x0);
              b_01.y = (float)extraout_s4_04;
              b_01.x = (float)extraout_s3_04;
              b_01.z = extraout_s5_04;
              UnityEngine.Vector3::op_Addition(apvStack_130,UVar55,b_01,(void *)0x0);
              UVar61 = UnityEngine.Quaternion::get_identity(auStack_140,(void *)0x0);
              rotation_01.x = UVar61.w;
              rotation_01.y = (float)extraout_s4_05;
              rotation_01.w = (float)extraout_s6_01;
              rotation_01.z = (float)extraout_s5_05;
              pUVar36 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,pUVar37,UVar61._0_12_,rotation_01,apvStack_130[0]);
              pUVar37 = (UnityEngine_Object *)0x0;
              if ((pUVar36 != (UnityEngine_Object *)0x0) &&
                 (pUVar36->klass == *(void **)PTR_DAT_0127c750)) {
                pUVar37 = pUVar36;
              }
              *(UnityEngine_Object **)((int)__this + 0xbc) = pUVar37;
              pUVar37 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dccc,(void *)0x0);
              unaff_r10 = (UnityEngine_Object *)0x0;
              if (pUVar37 != (UnityEngine_Object *)0x0) {
                if (pUVar37->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar37 = (UnityEngine_Object *)0x0;
                }
                unaff_r10 = pUVar37;
              }
              *(UnityEngine_Object **)((int)__this + 0xd8) = unaff_r10;
              UVar55 = UnityEngine.Vector3::get_up(auStack_14c,(void *)0x0);
              UVar55 = UnityEngine.Vector3::op_Multiply(auStack_158,UVar55,d_02,(void *)0x0);
              b_02.y = (float)extraout_s4_06;
              b_02.x = (float)extraout_s3_05;
              b_02.z = extraout_s5_06;
              UVar55 = UnityEngine.Vector3::op_Addition(apvStack_164,UVar55,b_02,(void *)0x0);
              UVar61 = UnityEngine.Quaternion::Euler
                                 (auStack_174,UVar55.x,UVar55.y,UVar55.z,(void *)0x0);
              rotation_02.x = UVar61.w;
              rotation_02.y = (float)extraout_s4_07;
              rotation_02.w = (float)extraout_s6_02;
              rotation_02.z = (float)extraout_s5_07;
              pLVar54 = (LocalPlayer *)
                        UnityEngine.Object::Instantiate
                                  ((void *)0x0,unaff_r10,UVar61._0_12_,rotation_02,apvStack_164[0]);
              pLVar52 = (LocalPlayer *)0x0;
              if (pLVar54 != (LocalPlayer *)0x0) {
                if (pLVar54->klass != *(void **)PTR_DAT_0127c750) {
                  pLVar54 = (LocalPlayer *)0x0;
                }
                pLVar52 = pLVar54;
              }
              *(LocalPlayer **)((int)__this + 0xc0) = pLVar52;
              unaff_r5 = pLStack_168;
              unaff_r6 = pEStack_16c;
              goto LAB_0012482e;
            }
            goto LAB_00125f8a;
          }
        }
        goto LAB_00125f92;
      }
      goto LAB_00125f96;
    }
    if (*(int *)((int)__this + 0xac) != 0) {
LAB_0012482e:
      *(undefined4 *)((int)__this + 0xdc) = 0;
      *(undefined4 *)((int)__this + 0xe0) = 0;
      *(undefined1 *)((int)__this + 0xe4) = 0;
      if ((*(int *)((int)__this + 0x1c) == 0) && (*(int *)((int)__this + 0x20) < 3)) {
        *(undefined2 *)((int)__this + 0xe4) = 1;
LAB_001249f6:
        if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
           (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
          UVar61.x = (float)func_0x00e97f1c();
          UVar61.y = (float)extraout_var_13._0_4_;
          UVar61.z = (float)extraout_var_13._4_4_;
          UVar61.w = (float)extraout_var_13._8_4_;
        }
        pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar32 != (GameApp *)0x0) &&
           (pGVar33 = GameApp::GetGameMode(pGVar32,(void *)0x0), pGVar33 != (GameMode *)0x0)) {
          bVar26 = GameMode::IsMultiPlayer(pGVar33,(void *)0x0);
          pLVar54 = pLVar52;
          if (bVar26) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar39 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar39 != (Lobby *)0x0) {
              bVar26 = Lobby::get_IsMasterPlayer(pLVar39,(void *)0x0);
              if (bVar26) {
                iVar31 = *(int *)((int)__this + 0xa8);
                uVar29 = *(undefined4 *)((int)__this + 0xb0);
                uVar34 = *(undefined4 *)((int)__this + 0xb4);
                pLVar52 = *(LocalPlayer **)((int)__this + 0xb8);
                sVar1 = *(short *)((int)__this + 0x88);
                unaff_r6 = (EnemySpawnRequest *)(int)sVar1;
                unaff_r10 = (UnityEngine_Object *)(uint)*(byte *)((int)__this + 0xe5);
                unaff_r5 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db54);
                auVar62._4_12_ = extraout_var_14;
                auVar62._0_4_ = extraout_s0;
                EnemySpawnRequest::_ctor
                          ((EnemySpawnRequest *)unaff_r5,iVar31,auVar62._0_12_,(short)uVar29,
                           (byte)uVar34,SUB41(pLVar52,0),SUB21(sVar1,0),(void *)0x0);
                *(LocalPlayer **)((int)__this + 0xe8) = unaff_r5;
                if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                   (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pLVar54 = pLVar52;
                if ((pGVar32 == (GameApp *)0x0) ||
                   (pNVar41 = GameApp::GetNetworkManager(pGVar32,(void *)0x0),
                   pNVar41 == (NetworkManager *)0x0)) goto LAB_00125ee6;
                NetworkManager::SendRequest(pNVar41,*(void **)((int)__this + 0xe8),(void *)0x0);
              }
LAB_00124bae:
              if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              pLVar54 = pLVar52;
              if ((pGVar32 != (GameApp *)0x0) &&
                 (pGVar33 = GameApp::GetGameMode(pGVar32,(void *)0x0), pGVar33 != (GameMode *)0x0))
              {
                bVar26 = GameMode::IsSingle(pGVar33,(void *)0x0);
                uVar30 = (uint)bVar26;
                bVar26 = uVar30 != 1;
                if (!bVar26) {
                  uVar30 = *(uint *)((int)__this + 0xac);
                }
                if (bVar26 || uVar30 != 1) {
LAB_00124c52:
                  if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                     (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar32 != (GameApp *)0x0) {
                    unaff_r5 = (LocalPlayer *)GameApp::GetGameWorld(pGVar32,(void *)0x0);
                    pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar32 != (GameApp *)0x0) &&
                        (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0),
                        pGVar45 != (GameWorld *)0x0)) &&
                       (iVar31 = GameWorld::get_EnemyID(pGVar45,(void *)0x0),
                       unaff_r5 != (LocalPlayer *)0x0)) {
                      GameWorld::set_EnemyID((GameWorld *)unaff_r5,iVar31 + 1,(void *)0x0);
                      goto LAB_00125a62;
                    }
                  }
                }
                else {
                  bVar26 = UnityEngine.Object::op_Inequality
                                     ((void *)0x0,*(UnityEngine_Object **)((int)__this + 0xbc),
                                      (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar26) {
                    if (*(UnityEngine_GameObject **)((int)__this + 0xbc) !=
                        (UnityEngine_GameObject *)0x0) {
                      unaff_r5 = (LocalPlayer *)
                                 UnityEngine.GameObject::get_transform
                                           (*(UnityEngine_GameObject **)((int)__this + 0xbc),
                                            (void *)0x0);
                      if ((*(Enemy **)((int)__this + 0xe0) != (Enemy *)0x0) &&
                         (pUVar47 = Enemy::GetTransform(*(Enemy **)((int)__this + 0xe0),(void *)0x0)
                         , unaff_r5 != (LocalPlayer *)0x0)) {
                        UnityEngine.Transform::set_parent
                                  ((UnityEngine_Transform *)unaff_r5,pUVar47,(void *)0x0);
                        goto LAB_00124c36;
                      }
                    }
                  }
                  else {
LAB_00124c36:
                    if (*(int *)((int)__this + 0xe0) != 0) {
                      func_0x00e97d5c(&pvStack_30,8);
                      (*(code *)*uStack_2c)(pvStack_30,1);
                      goto LAB_00124c52;
                    }
                  }
                }
              }
            }
          }
          else {
            if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
               (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
              UVar61.x = (float)func_0x00e97f1c();
              UVar61.y = (float)extraout_var_15._0_4_;
              UVar61.z = (float)extraout_var_15._4_4_;
              UVar61.w = (float)extraout_var_15._8_4_;
            }
            pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar32 != (GameApp *)0x0) &&
               (pGVar33 = GameApp::GetGameMode(pGVar32,(void *)0x0), pGVar33 != (GameMode *)0x0)) {
              bVar26 = GameMode::IsSingle(pGVar33,(void *)0x0);
              if (!bVar26) goto LAB_00124bae;
              if (((*(byte *)((int)*unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*unaff_r11 + 0x60) == 0)) {
                UVar61.x = (float)func_0x00e97f1c();
                UVar61.y = (float)extraout_var_16._0_4_;
                UVar61.z = (float)extraout_var_16._4_4_;
                UVar61.w = (float)extraout_var_16._8_4_;
              }
              pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar32 != (GameApp *)0x0) {
                unaff_r10 = (UnityEngine_Object *)0x0;
                pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
                if (pGVar45 != (GameWorld *)0x0) {
                  unaff_r6 = *(EnemySpawnRequest **)((int)__this + 0xb4);
                  unaff_r5 = *(LocalPlayer **)((int)__this + 0xb8);
                  pLVar52 = (LocalPlayer *)(uint)*(byte *)((int)__this + 0xe5);
                  pEVar42 = GameWorld::SpawnEnemy
                                      (pGVar45,*(int *)((int)__this + 0xa8),
                                       *(short *)((int)__this + 0x94),UVar61._0_12_,
                                       SUB41(*(undefined4 *)((int)__this + 0xb0),0),unaff_r6);
                  *(Enemy **)((int)__this + 0xe0) = pEVar42;
                  goto LAB_00124bae;
                }
              }
            }
          }
          goto LAB_00125ee6;
        }
        goto LAB_00125f6a;
      }
      *(undefined1 *)((int)__this + 0xe5) = 0;
      if (*(int *)((int)__this + 0x118) != 0) {
        pLVar52 = *(LocalPlayer **)((int)__this + 0xa8);
        iVar31 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        unaff_r5 = (LocalPlayer *)(uint)(iVar31 < 5);
        *(bool *)((int)__this + 0xe5) =
             iVar31 < 5 && (undefined1 *)0x1 < (undefined1 *)((int)&pLVar52[-1].mAimPlayer + 1);
        goto LAB_001249f6;
      }
      goto LAB_00125f8a;
    }
    iVar31 = *(int *)((int)__this + 0x118);
    if (iVar31 != 0) {
      unaff_r5 = *(LocalPlayer **)(iVar31 + 0x1c);
    }
    if (iVar31 == 0 || unaff_r5 == (LocalPlayer *)0x0) goto LAB_00125fda;
    unaff_r6 = *(EnemySpawnRequest **)(iVar31 + 0x38);
    if ((EnemySpawnRequest *)unaff_r5->playerTransform <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (((UnityEngine_GameObject *)(&unaff_r5->cc)[(int)unaff_r6] != (UnityEngine_GameObject *)0x0)
       && (pUVar47 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)(&unaff_r5->cc)[(int)unaff_r6],(void *)0x0
                               ), pUVar47 != (UnityEngine_Transform *)0x0)) {
      UVar61._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar47);
      UVar61.w = extraout_s3_06;
      *(undefined4 *)((int)__this + 0xb8) = auStack_50._8_4_;
      unaff_r10->klass = (void *)auStack_50._0_4_;
      unaff_r10->monitor = (void *)auStack_50._4_4_;
      iVar31 = *(int *)((int)__this + 0x118);
      if (iVar31 == 0) goto LAB_00125f96;
      iVar50 = *(int *)(iVar31 + 0x38) + 1;
      *(int *)(iVar31 + 0x38) = iVar50;
      if (iVar50 == *(int *)(iVar31 + 0x3c)) {
        iVar50 = 0;
      }
      *(int *)(iVar31 + 0x38) = iVar50;
      goto LAB_0012482e;
    }
    goto LAB_00125f9a;
  }
  iVar31 = *(int *)((int)__this + 8) + 1;
  *(int *)((int)__this + 8) = iVar31;
  pUVar37 = (UnityEngine_Object *)PTR_DAT_0127cb14;
  if (iVar31 < 10) {
LAB_00123f60:
    uStack_38 = 0;
    uVar29 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_38);
    uVar34 = 2;
    goto LAB_00125a7e;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var_00;
    in_q0 = auVar2 << 0x20;
  }
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar32 == (GameApp *)0x0) ||
     (pUVar35 = GameApp::GetUserState(pGVar32,(void *)0x0), pUVar35 == (UserState *)0x0))
  goto LAB_00125ef6;
  bVar27 = UserState::GetStage(pUVar35,(void *)0x0);
  *(uint *)((int)__this + 0xc) = (uint)bVar27;
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar32 == (GameApp *)0x0) ||
     (pUVar35 = GameApp::GetUserState(pGVar32,(void *)0x0), pUVar35 == (UserState *)0x0))
  goto LAB_00125efa;
  bVar27 = UserState::GetSubStage(pUVar35,(void *)0x0);
  *(uint *)((int)__this + 0x10) = (uint)bVar27;
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pLVar53 = pLVar52;
  if ((pGVar32 == (GameApp *)0x0) ||
     (pUVar35 = GameApp::GetUserState(pGVar32,(void *)0x0), pUVar35 == (UserState *)0x0))
  goto LAB_00125efe;
  bVar27 = UserState::GetNetStage(pUVar35,(void *)0x0);
  *(uint *)((int)__this + 0x14) = (uint)bVar27;
  unaff_r6 = (EnemySpawnRequest *)PTR_DAT_0127cb44;
  pLVar53 = *(LocalPlayer **)((int)__this + 0xc);
  iVar31 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar31 + 0xad) & 1) == 0) || (*(int *)(iVar31 + 0x60) != 0)) {
    pLVar52 = pLVar53;
  }
  else {
    func_0x00e97f1c();
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_01;
    in_q0 = auVar3 << 0x20;
    pLVar52 = *(LocalPlayer **)((int)__this + 0xc);
    iVar31 = *(int *)unaff_r6;
  }
  *(int *)((int)__this + 0x18) =
       *(int *)(*(int *)(iVar31 + 0x50) + 0x54) * (int)pLVar53 + *(int *)((int)__this + 0x10);
  *(LocalPlayer **)((int)__this + 0x1c) = pLVar52;
  *(int *)((int)__this + 0x20) = *(int *)((int)__this + 0x10);
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar32 == (GameApp *)0x0) ||
     (pGVar33 = GameApp::GetGameMode(pGVar32,(void *)0x0), pGVar33 == (GameMode *)0x0))
  goto LAB_00125f02;
  bVar26 = GameMode::IsMultiPlayer(pGVar33,(void *)0x0);
  if (bVar26) {
    iVar31 = *(int *)unaff_r6;
    iVar50 = *(int *)((int)__this + 0x14);
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var_02;
      in_q0 = auVar4 << 0x20;
      iVar31 = *(int *)unaff_r6;
    }
    iVar48 = *(int *)(iVar31 + 0x50);
    iVar51 = *(int *)(iVar48 + 0x50);
    if (iVar50 < iVar51) {
      unaff_r5 = *(LocalPlayer **)((int)__this + 0x14);
      if (((*(byte *)(iVar31 + 0xad) & 1) == 0) || (*(int *)(iVar31 + 0x60) != 0)) {
        pLVar54 = unaff_r5;
      }
      else {
        func_0x00e97f1c();
        auVar9._12_4_ = 0;
        auVar9._0_12_ = extraout_var_07;
        in_q0 = auVar9 << 0x20;
        iVar31 = *(int *)unaff_r6;
        pLVar54 = *(LocalPlayer **)((int)__this + 0x14);
        iVar48 = *(int *)(iVar31 + 0x50);
      }
      puVar49 = (undefined *)
                (*(int *)(iVar48 + 0x54) * (int)unaff_r5 + *(int *)(iVar48 + 0x54) + -1);
    }
    else {
      if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar7._12_4_ = 0;
        auVar7._0_12_ = extraout_var_05;
        in_q0 = auVar7 << 0x20;
        iVar31 = *(int *)unaff_r6;
        iVar48 = *(int *)(iVar31 + 0x50);
        iVar51 = *(int *)(iVar48 + 0x50);
      }
      pLVar54 = *(LocalPlayer **)((int)__this + 0x14);
      puVar49 = (undefined *)((int)pLVar54 + (*(int *)(iVar48 + 0x54) * iVar51 - iVar51));
    }
    *(undefined **)((int)__this + 0x18) = puVar49;
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar10._12_4_ = 0;
      auVar10._0_12_ = extraout_var_08;
      in_q0 = auVar10 << 0x20;
    }
    if (*(int *)((int)__this + 0x118) != 0) {
      *(bool *)(*(int *)((int)__this + 0x118) + 0x50) =
           (int)pLVar54 < *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x50);
      *(undefined4 *)((int)__this + 0x1c) = *(undefined4 *)((int)__this + 0x14);
      pLVar53 = pLVar54;
      goto LAB_001248d8;
    }
    goto LAB_00125f62;
  }
  iVar31 = *(int *)unaff_r6;
  pLVar53 = *(LocalPlayer **)((int)__this + 0xc);
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar5._12_4_ = 0;
    auVar5._0_12_ = extraout_var_03;
    in_q0 = auVar5 << 0x20;
    iVar31 = *(int *)unaff_r6;
  }
  iVar50 = *(int *)(iVar31 + 0x50);
  iVar48 = *(int *)(iVar50 + 0x50);
  if ((int)pLVar53 < iVar48) {
    pLVar54 = *(LocalPlayer **)((int)__this + 0x10);
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar6._12_4_ = 0;
      auVar6._0_12_ = extraout_var_04;
      in_q0 = auVar6 << 0x20;
      iVar50 = *(int *)(*(int *)unaff_r6 + 0x50);
    }
    pLVar53 = pLVar54;
    if (pLVar54 == (LocalPlayer *)(*(int *)(iVar50 + 0x54) + -1)) {
      if (*(int *)((int)__this + 0x118) == 0) goto LAB_00125f62;
      *(undefined1 *)(*(int *)((int)__this + 0x118) + 0x50) = 1;
    }
  }
  else {
    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar8._12_4_ = 0;
      auVar8._0_12_ = extraout_var_06;
      in_q0 = auVar8 << 0x20;
      iVar50 = *(int *)(*(int *)unaff_r6 + 0x50);
      iVar48 = *(int *)(iVar50 + 0x50);
    }
    *(int *)((int)__this + 0x18) =
         *(int *)(iVar50 + 0x54) * iVar48 + (*(int *)((int)__this + 0xc) - iVar48);
  }
LAB_001248d8:
  if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar11._12_4_ = 0;
    auVar11._0_12_ = extraout_var_09;
    in_q0 = auVar11 << 0x20;
  }
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar32 == (GameApp *)0x0) ||
     (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 == (GameWorld *)0x0))
  goto LAB_00125f06;
  GameWorld::set_DifficultyLevel(pGVar45,*(int *)((int)__this + 0x1c) * 3,(void *)0x0);
  pLVar54 = pLVar53;
  unaff_r10 = pUVar37;
  if (*(int *)((int)__this + 0x118) == 0) goto LAB_00125f4a;
  if (*(char *)(*(int *)((int)__this + 0x118) + 0x50) == '\0') {
    if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar12._12_4_ = 0;
      auVar12._0_12_ = extraout_var_10;
      in_q0 = auVar12 << 0x20;
    }
    pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar32 == (GameApp *)0x0) goto LAB_00125f4a;
    unaff_r5 = (LocalPlayer *)GameApp::GetGameWorld(pGVar32,(void *)0x0);
    if (unaff_r5 != (LocalPlayer *)0x0) {
      iVar31 = GameWorld::get_DifficultyLevel((GameWorld *)unaff_r5,(void *)0x0);
      GameWorld::set_DifficultyLevel
                ((GameWorld *)unaff_r5,iVar31 + *(int *)((int)__this + 0x20) / 2,(void *)0x0);
      goto LAB_00124978;
    }
    goto LAB_00125f86;
  }
LAB_00124978:
  iVar31 = *(int *)unaff_r6;
  pLVar53 = *(LocalPlayer **)((int)__this + 0x1c);
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar13._12_4_ = 0;
    auVar13._0_12_ = extraout_var_11;
    in_q0 = auVar13 << 0x20;
    iVar31 = *(int *)unaff_r6;
  }
  if (*(int *)(*(int *)(iVar31 + 0x50) + 0x50) <= (int)pLVar53) {
    switch(*(undefined4 *)((int)__this + 0x1c)) {
    case 7:
      if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
        auVar14._12_4_ = 0;
        auVar14._0_12_ = extraout_var_12;
        in_q0 = auVar14 << 0x20;
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 == (GameApp *)0x0) goto LAB_00125f86;
      pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
      if (pGVar45 == (GameWorld *)0x0) goto code_r0x00125fa6;
      iVar31 = 5;
      break;
    case 8:
      if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
        auVar15._12_4_ = 0;
        auVar15._0_12_ = extraout_var_17;
        in_q0 = auVar15 << 0x20;
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 == (GameApp *)0x0) goto code_r0x00125fa6;
      pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
      if (pGVar45 != (GameWorld *)0x0) {
        iVar31 = 0xb;
        break;
      }
      goto code_r0x00125faa;
    case 9:
      if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
        auVar16._12_4_ = 0;
        auVar16._0_12_ = extraout_var_18;
        in_q0 = auVar16 << 0x20;
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 == (GameApp *)0x0) goto code_r0x00125faa;
      pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
      if (pGVar45 != (GameWorld *)0x0) {
code_r0x00124e94:
        iVar31 = 0x11;
        break;
      }
      goto code_r0x00125fae;
    case 10:
      if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
        auVar17._12_4_ = 0;
        auVar17._0_12_ = extraout_var_19;
        in_q0 = auVar17 << 0x20;
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 == (GameApp *)0x0) goto code_r0x00125fae;
      pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
      if (pGVar45 != (GameWorld *)0x0) goto code_r0x00124e94;
      goto code_r0x00125fba;
    case 0xb:
      if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
        auVar18._12_4_ = 0;
        auVar18._0_12_ = extraout_var_20;
        in_q0 = auVar18 << 0x20;
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 == (GameApp *)0x0) goto code_r0x00125fb2;
      pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
      if (pGVar45 == (GameWorld *)0x0) {
        func_0x00e899f0();
        auVar19._12_4_ = 0;
        auVar19._0_12_ = extraout_var_21;
        in_q0 = auVar19 << 0x20;
        goto code_r0x00124eca;
      }
code_r0x00124f2e:
      iVar31 = 0x14;
      break;
    case 0xc:
code_r0x00124eca:
      if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
        auVar20._12_4_ = 0;
        auVar20._0_12_ = extraout_var_22;
        in_q0 = auVar20 << 0x20;
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar32 != (GameApp *)0x0) {
        pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
        if (pGVar45 != (GameWorld *)0x0) goto code_r0x00124f2e;
        func_0x00e899f0();
        auVar21._12_4_ = 0;
        auVar21._0_12_ = extraout_var_23;
        in_q0 = auVar21 << 0x20;
        goto code_r0x00124efc;
      }
      goto code_r0x00125fb2;
    case 0xd:
code_r0x00124efc:
      if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
        auVar22._12_4_ = 0;
        auVar22._0_12_ = extraout_var_24;
        in_q0 = auVar22 << 0x20;
      }
      pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar32 != (GameApp *)0x0) &&
         (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0))
      goto code_r0x00124f2e;
      goto code_r0x00125fb6;
    default:
      goto LAB_00124f36;
    }
    GameWorld::set_DifficultyLevel(pGVar45,iVar31,(void *)0x0);
  }
LAB_00124f36:
  if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar23._12_4_ = 0;
    auVar23._0_12_ = extraout_var_25;
    in_q0 = auVar23 << 0x20;
  }
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar32 == (GameApp *)0x0) ||
     (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 == (GameWorld *)0x0))
  goto LAB_00125f0a;
  iVar31 = GameWorld::get_DifficultyLevel(pGVar45,(void *)0x0);
  *(int *)((int)__this + 0x24) = iVar31;
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar32 == (GameApp *)0x0) ||
     (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 == (GameWorld *)0x0))
  goto LAB_00125f0e;
  GameWorld::set_BaseDifficultyLevel(pGVar45,*(int *)((int)__this + 0x24),(void *)0x0);
  pLVar53 = *(LocalPlayer **)((int)__this + 0x118);
  if (pLVar53 == (LocalPlayer *)0x0) goto LAB_00125f12;
  auVar63._4_12_ = in_q0._4_12_;
  auVar63._0_4_ = (void *)pLVar53->userID;
  uVar70 = FixedToFP(auVar63._0_8_,0,0,0,0x20);
  auVar64._4_12_ = auVar63._4_12_;
  auVar64._0_4_ = 0xbdcccccd;
  uVar70 = FloatVectorMult(uVar70,auVar64._0_8_,2,0x20);
  uVar70 = FloatVectorAdd(uVar70,0,2);
  pLVar53->userState = (UserState *)uVar70;
  pLVar53->speed = 1.0;
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar32 == (GameApp *)0x0) goto LAB_00125f12;
  pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
  *(GameWorld **)&pLVar53->seatID = pGVar45;
  unaff_r5 = (LocalPlayer *)PTR_DAT_0127ccac;
  iVar50 = *(int *)((int)__this + 0x118);
  iVar31 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar31 = *(int *)unaff_r5;
  }
  pvVar46 = UnityEngine.GameObject::FindGameObjectsWithTag
                      ((void *)0x0,*(System_String **)(*(int *)(iVar31 + 0x50) + 4),(void *)0x0);
  pLVar53 = (LocalPlayer *)0x0;
  if (iVar50 != 0) {
    *(void **)(iVar50 + 0x1c) = pvVar46;
    pLVar53 = *(LocalPlayer **)((int)__this + 0x118);
  }
  if (iVar50 == 0 || pLVar53 == (LocalPlayer *)0x0) goto LAB_00125fbe;
  if (pLVar53->weapon == (Weapon *)0x0) goto LAB_00125f16;
  pLVar53->defentScript = (void *)pLVar53->weapon->lastAttackTime;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(ThirdPersonStandardCameraScript **)&pLVar53->bagNum = extraout_r0_01;
  pLVar53 = *(LocalPlayer **)((int)__this + 0x118);
  if (pLVar53 == (LocalPlayer *)0x0) goto LAB_00125f16;
  if (*(GameWorld **)&pLVar53->seatID == (GameWorld *)0x0) goto LAB_00125f1a;
  pLVar52 = GameWorld::GetPlayer(*(GameWorld **)&pLVar53->seatID,(void *)0x0);
  pLVar53->cc = (UnityEngine_CharacterController *)pLVar52;
  pLVar53 = *(LocalPlayer **)((int)__this + 0x118);
  unaff_r5 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc68);
  System.Object::_ctor(unaff_r5,(void *)0x0);
  if (pLVar53 == (LocalPlayer *)0x0) goto LAB_00125f1a;
  pLVar53->showDefentTimer = (Timer *)unaff_r5;
  if (*(int *)((int)__this + 0x118) == 0) goto LAB_00125f1e;
  pLVar53 = *(LocalPlayer **)(*(int *)((int)__this + 0x118) + 0x44);
  unaff_r5 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbb4);
  System.Collections.Generic.List<Cookie>::_ctor(unaff_r5,*(void **)PTR_DAT_0127db9c);
  if (pLVar53 == (LocalPlayer *)0x0) goto LAB_00125f1e;
  pLVar53->playerObj = (UnityEngine_GameObject *)unaff_r5;
  pRVar38 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pLVar52 = pLVar53;
  if (pRVar38 != (Res2DManager *)0x0) {
    pLVar52 = pRVar38->vDataTable;
  }
  pLVar53 = pLVar52;
  if (pRVar38 != (Res2DManager *)0x0 && pLVar52 != (LocalPlayer *)0x0) {
    iVar31 = *(int *)((int)__this + 0x18);
    if (pLVar52->playerTransform <= (UnityEngine_Transform *)(iVar31 + 0x13)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = (LocalPlayer *)0x0;
    pvVar46 = (&pLVar52->mArms)[iVar31];
    *(void **)((int)__this + 0x28) = pvVar46;
    *(undefined4 *)((int)__this + 0x2c) = 0;
    puVar25 = PTR_DAT_0127dc24;
    puVar24 = PTR_DAT_0127dbb8;
    puVar49 = PTR_DAT_0127dba0;
    pLVar53 = (LocalPlayer *)PTR_DAT_0127db4c;
    if (pvVar46 != (void *)0x0) {
      unaff_r11 = &pvStack_30;
      unaff_r10 = (UnityEngine_Object *)0x0;
      do {
        pLVar52 = (LocalPlayer *)(int)*(short *)((int)pvVar46 + 10);
        unaff_r6 = (EnemySpawnRequest *)func_0x00e919f4(*(undefined4 *)puVar25);
        System.Object::_ctor(unaff_r6,(void *)0x0);
        if ((int)pLVar52 <= (int)unaff_r10) {
          *(EnemySpawnRequest **)((int)__this + 0x3c) = unaff_r6;
          unaff_r5 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar24);
          System.Collections.Generic.List<Cookie>::_ctor(unaff_r5,*(void **)puVar49);
          if (unaff_r6 == (EnemySpawnRequest *)0x0) goto LAB_00125ee2;
          ((UnityEngine_ReferenceData *)&unaff_r6->eType)->instanceID = (int)unaff_r5;
          unaff_r5 = (LocalPlayer *)func_0x00e919f4(pLVar53->klass);
          unaff_r6 = (EnemySpawnRequest *)0x0;
          System.Object::_ctor(unaff_r5,(void *)0x0);
          *(LocalPlayer **)((int)__this + 0x40) = unaff_r5;
          iVar31 = extraout_r0_02;
          if (unaff_r5 != (LocalPlayer *)0x0) {
            unaff_r5->playerObj = (UnityEngine_GameObject *)0xb;
            unaff_r5->playerTransform = (UnityEngine_Transform *)0x1;
            unaff_r5->cc = (UnityEngine_CharacterController *)0x0;
            iVar31 = *(int *)((int)__this + 0x3c);
          }
          if (unaff_r5 == (LocalPlayer *)0x0 || iVar31 == 0) goto LAB_00125fc6;
          if (*(int *)(iVar31 + 8) == 0) goto LAB_00125f22;
          func_0x00e97d5c(&pvStack_30,0x16);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r5);
          pvVar46 = (void *)func_0x00e919f4(*(undefined4 *)puVar25);
          System.Object::_ctor(pvVar46,(void *)0x0);
          *(void **)((int)__this + 0x44) = pvVar46;
          unaff_r5 = (LocalPlayer *)0x0;
          if (pvVar46 == (void *)0x0) goto LAB_00125f22;
          *(undefined4 *)((int)pvVar46 + 0xc) = 0x3f800000;
          __this_02 = (void *)func_0x00e919f4(*(undefined4 *)puVar24);
          System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)puVar49);
          *(void **)((int)pvVar46 + 8) = __this_02;
          unaff_r5 = (LocalPlayer *)func_0x00e919f4(pLVar53->klass);
          unaff_r6 = (EnemySpawnRequest *)0x0;
          System.Object::_ctor(unaff_r5,(void *)0x0);
          *(LocalPlayer **)((int)__this + 0x48) = unaff_r5;
          iVar31 = extraout_r0_03;
          if (unaff_r5 != (LocalPlayer *)0x0) {
            unaff_r5->playerObj = (UnityEngine_GameObject *)0x9;
            unaff_r5->playerTransform = (UnityEngine_Transform *)0x1;
            unaff_r5->cc = (UnityEngine_CharacterController *)0x0;
            iVar31 = *(int *)((int)__this + 0x44);
          }
          pLVar54 = pLVar53;
          if (unaff_r5 == (LocalPlayer *)0x0 || iVar31 == 0) goto LAB_00125fca;
          if (*(int *)(iVar31 + 8) == 0) goto LAB_00125f26;
          func_0x00e97d5c(&pvStack_30,0x16);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r5);
          pvVar46 = (void *)func_0x00e919f4(pLVar53->klass);
          System.Object::_ctor(pvVar46,(void *)0x0);
          *(void **)((int)__this + 0x4c) = pvVar46;
          unaff_r5 = (LocalPlayer *)0x0;
          if (pvVar46 == (void *)0x0) goto LAB_00125f26;
          unaff_r10 = (UnityEngine_Object *)0x1;
          *(undefined4 *)((int)pvVar46 + 8) = 6;
          *(undefined4 *)((int)pvVar46 + 0xc) = 100;
          *(undefined4 *)((int)pvVar46 + 0x10) = 1;
          pvVar46 = (void *)func_0x00e919f4(pLVar53->klass);
          System.Object::_ctor(pvVar46,(void *)0x0);
          *(void **)((int)__this + 0x50) = pvVar46;
          unaff_r5 = (LocalPlayer *)0x0;
          unaff_r6 = (EnemySpawnRequest *)0x6;
          if (pvVar46 == (void *)0x0) goto LAB_00125f2a;
          unaff_r11 = (void **)0x14;
          *(undefined4 *)((int)pvVar46 + 8) = 6;
          *(undefined4 *)((int)pvVar46 + 0xc) = 0x14;
          *(undefined4 *)((int)pvVar46 + 0x10) = 1;
          pvVar46 = (void *)func_0x00e919f4(pLVar53->klass);
          System.Object::_ctor(pvVar46,(void *)0x0);
          *(void **)((int)__this + 0x54) = pvVar46;
          unaff_r5 = (LocalPlayer *)0x0;
          unaff_r6 = (EnemySpawnRequest *)pLVar53;
          if (pvVar46 == (void *)0x0) goto LAB_00125f2a;
          *(undefined4 *)((int)pvVar46 + 8) = 7;
          *(undefined4 *)((int)pvVar46 + 0xc) = 0x14;
          *(undefined4 *)((int)pvVar46 + 0x10) = 1;
          pvVar46 = (void *)func_0x00e919f4(pLVar53->klass);
          pLVar54 = (LocalPlayer *)0x0;
          System.Object::_ctor(pvVar46,(void *)0x0);
          *(void **)((int)__this + 0x58) = pvVar46;
          unaff_r5 = (LocalPlayer *)0x0;
          if (pvVar46 == (void *)0x0) goto LAB_00125f2e;
          *(undefined4 *)((int)pvVar46 + 8) = 5;
          *(undefined4 *)((int)pvVar46 + 0xc) = 10;
          *(undefined4 *)((int)pvVar46 + 0x10) = 0;
          pvVar46 = (void *)func_0x00e919f4(pLVar53->klass);
          System.Object::_ctor(pvVar46,(void *)0x0);
          *(void **)((int)__this + 0x5c) = pvVar46;
          unaff_r5 = (LocalPlayer *)0x0;
          unaff_r11 = &pUVar37->klass;
          if (pvVar46 == (void *)0x0) goto LAB_00125f2e;
          pLVar54 = (LocalPlayer *)0x0;
          *(undefined4 *)((int)pvVar46 + 8) = 4;
          *(undefined4 *)((int)pvVar46 + 0xc) = 6;
          *(undefined4 *)((int)pvVar46 + 0x10) = 0;
          unaff_r5 = (LocalPlayer *)func_0x00e919f4(pLVar53->klass);
          System.Object::_ctor(unaff_r5,(void *)0x0);
          *(LocalPlayer **)((int)__this + 0x60) = unaff_r5;
          iVar31 = extraout_r1_00;
          if (unaff_r5 != (LocalPlayer *)0x0) {
            unaff_r5->playerObj = (UnityEngine_GameObject *)0xa;
            unaff_r5->playerTransform = (UnityEngine_Transform *)0x1;
            unaff_r5->cc = (UnityEngine_CharacterController *)0x0;
            iVar31 = *(int *)((int)__this + 0x118);
          }
          if (unaff_r5 == (LocalPlayer *)0x0 || iVar31 == 0) goto LAB_00125fce;
          iVar50 = *(int *)pUVar37;
          if (*(char *)(iVar31 + 0x50) == '\0') {
            if (((*(ushort *)(iVar50 + 0xac) & 0x100) != 0) && (*(int *)(iVar50 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar32 == (GameApp *)0x0) goto LAB_00125f5a;
            unaff_r5 = (LocalPlayer *)GameApp::GetGameWorld(pGVar32,(void *)0x0);
            if (*(int *)((int)__this + 0x118) == 0) goto LAB_00125f5a;
            iVar50 = *(int *)(*(int *)((int)__this + 0x118) + 0x44);
            iVar31 = extraout_r2_00;
            if (iVar50 != 0) {
              iVar31 = *(int *)(iVar50 + 8);
            }
            if (iVar50 == 0 || iVar31 == 0) goto LAB_00125fd6;
            func_0x00e97d5c(&pvStack_30,0x14);
            iVar31 = (*(code *)*uStack_2c)(pvStack_30);
            if (unaff_r5 == (LocalPlayer *)0x0) goto LAB_00125f4e;
            GameWorld::set_TotalWaves((GameWorld *)unaff_r5,iVar31,(void *)0x0);
          }
          else {
            if (((*(ushort *)(iVar50 + 0xac) & 0x100) != 0) && (*(int *)(iVar50 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar32 == (GameApp *)0x0) goto LAB_00125f4e;
            pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0);
            if (pGVar45 == (GameWorld *)0x0) goto LAB_00125f3e;
            GameWorld::set_TotalEnemyCount(pGVar45,999999,(void *)0x0);
          }
          pLVar54 = *(LocalPlayer **)((int)__this + 0x118);
          unaff_r5 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbbc);
          System.Collections.Generic.List<Cookie>::_ctor(unaff_r5,*(void **)PTR_DAT_0127dba4);
          if (pLVar54 == (LocalPlayer *)0x0) goto LAB_00125f3e;
          pLVar54->mHead = (UnityEngine_Transform *)unaff_r5;
          *(undefined8 *)((int)__this + 100) = 0;
          pLVar52 = (LocalPlayer *)PTR_DAT_0127db50;
          iVar31 = *(int *)((int)__this + 0x118);
          if (iVar31 == 0) goto LAB_0012570a;
          unaff_r10 = (UnityEngine_Object *)0x0;
          unaff_r5 = (LocalPlayer *)&pvStack_30;
          pLVar53 = (LocalPlayer *)0x0;
          goto LAB_001255a0;
        }
        *(EnemySpawnRequest **)((int)__this + 0x30) = unaff_r6;
        if ((*(UnitDataTable **)((int)__this + 0x28) == (UnitDataTable *)0x0) ||
           (iVar31 = UnitDataTable::GetData
                               (*(UnitDataTable **)((int)__this + 0x28),*(int *)((int)__this + 0x2c)
                                ,0,0,false,(void *)0x0), unaff_r6 == (EnemySpawnRequest *)0x0))
        goto LAB_00125eda;
        uVar70 = FixedToFP(CONCAT44(iVar31,iVar31),0,0,0,0x20);
        *(void **)&unaff_r6->y = (void *)uVar70;
        iVar31 = *(int *)((int)__this + 0x30);
        unaff_r6 = (EnemySpawnRequest *)func_0x00e919f4(*(undefined4 *)puVar24);
        System.Collections.Generic.List<Cookie>::_ctor(unaff_r6,*(void **)puVar49);
        unaff_r10 = (UnityEngine_Object *)0x0;
        pLVar52 = pLVar53;
        if (iVar31 == 0) goto LAB_00125ee2;
        *(EnemySpawnRequest **)(iVar31 + 8) = unaff_r6;
        unaff_r10 = (UnityEngine_Object *)0x1;
        *(undefined4 *)((int)__this + 0x34) = 0;
        do {
          unaff_r6 = (EnemySpawnRequest *)func_0x00e919f4(pLVar53->klass);
          System.Object::_ctor(unaff_r6,(void *)0x0);
          *(EnemySpawnRequest **)((int)__this + 0x38) = unaff_r6;
          if ((*(UnitDataTable **)((int)__this + 0x28) == (UnitDataTable *)0x0) ||
             (iVar31 = UnitDataTable::GetData
                                 (*(UnitDataTable **)((int)__this + 0x28),
                                  *(int *)((int)__this + 0x2c),*(int *)((int)__this + 0x34) << 1 | 1
                                  ,0,false,(void *)0x0), unaff_r6 == (EnemySpawnRequest *)0x0)) {
            func_0x00e899f0();
LAB_00125ece:
            func_0x00e899f0();
LAB_00125ed2:
            func_0x00e899f0();
            pUVar37 = (UnityEngine_Object *)unaff_r11;
LAB_00125ed6:
            func_0x00e899f0();
            unaff_r11 = &pUVar37->klass;
            goto LAB_00125eda;
          }
          ((UnityEngine_ReferenceData *)&unaff_r6->eType)->instanceID = iVar31;
          if (*(UnitDataTable **)((int)__this + 0x28) == (UnitDataTable *)0x0) goto LAB_00125ece;
          unaff_r6 = *(EnemySpawnRequest **)((int)__this + 0x38);
          iVar31 = UnitDataTable::GetData
                             (*(UnitDataTable **)((int)__this + 0x28),*(int *)((int)__this + 0x2c),7
                              ,0,false,(void *)0x0);
          if (unaff_r6 == (EnemySpawnRequest *)0x0) goto LAB_00125ece;
          unaff_r6->round = (short)iVar31;
          unaff_r6->index = (char)((uint)iVar31 >> 0x10);
          unaff_r6->elite = (bool)(char)((uint)iVar31 >> 0x18);
          if (*(UnitDataTable **)((int)__this + 0x28) == (UnitDataTable *)0x0) goto LAB_00125ed2;
          unaff_r6 = *(EnemySpawnRequest **)((int)__this + 0x38);
          pvVar46 = (void *)UnitDataTable::GetData
                                      (*(UnitDataTable **)((int)__this + 0x28),
                                       *(int *)((int)__this + 0x2c),
                                       *(int *)((int)__this + 0x34) * 2 + 2,0,false,(void *)0x0);
          if (unaff_r6 == (EnemySpawnRequest *)0x0) goto LAB_00125ed2;
          *(void **)&unaff_r6->y = pvVar46;
          iVar50 = *(int *)((int)__this + 0x30);
          iVar31 = extraout_r2;
          if (iVar50 != 0) {
            iVar31 = *(int *)(iVar50 + 8);
          }
          if (iVar50 == 0 || iVar31 == 0) goto LAB_00125eee;
          unaff_r6 = *(EnemySpawnRequest **)((int)__this + 0x38);
          func_0x00e97d5c(unaff_r11,0x16);
          (*(code *)*uStack_2c)(pvStack_30,unaff_r6);
          iVar31 = *(int *)((int)__this + 0x34) + 1;
          *(int *)((int)__this + 0x34) = iVar31;
        } while (iVar31 < 3);
        iVar50 = *(int *)((int)__this + 0x118);
        iVar31 = 0;
        if (iVar50 != 0) {
          iVar31 = *(int *)(iVar50 + 0x44);
        }
        if (iVar50 == 0 || iVar31 == 0) goto LAB_00125f9e;
        if (*(int *)(iVar31 + 8) == 0) break;
        uVar29 = *(undefined4 *)((int)__this + 0x30);
        func_0x00e97d5c(unaff_r11,0x16);
        (*(code *)*uStack_2c)(pvStack_30,uVar29);
        unaff_r10 = (UnityEngine_Object *)(*(int *)((int)__this + 0x2c) + 1);
        *(UnityEngine_Object **)((int)__this + 0x2c) = unaff_r10;
        pvVar46 = *(void **)((int)__this + 0x28);
      } while (pvVar46 != (void *)0x0);
    }
    func_0x00e899f0();
    return SUB41(pLVar52->klass,0);
  }
LAB_00125fc2:
  func_0x00e899f0();
LAB_00125fc6:
  func_0x00e899f0();
  pLVar54 = pLVar53;
LAB_00125fca:
  pUVar37 = (UnityEngine_Object *)unaff_r11;
  pLVar53 = (LocalPlayer *)unaff_r6;
  func_0x00e899f0();
LAB_00125fce:
  func_0x00e899f0();
  goto LAB_00125fd2;
LAB_001255a0:
  pLVar54 = pLVar52;
  if (*(int *)(iVar31 + 0x44) != 0) {
    if (*(int *)(*(int *)(iVar31 + 0x44) + 8) != 0) {
      func_0x00e97d5c(unaff_r5,0x14);
      iVar50 = (*(code *)*uStack_2c)(pvStack_30);
      iVar31 = extraout_r2_01;
      if ((int)pLVar53 < iVar50) {
        if (*(int *)((int)__this + 0x118) != 0) {
          iVar50 = *(int *)(*(int *)((int)__this + 0x118) + 0x44);
          if (iVar50 != 0) {
            iVar31 = *(int *)(iVar50 + 8);
          }
          unaff_r6 = (EnemySpawnRequest *)pLVar53;
          if (iVar50 != 0 && iVar31 != 0) {
            uVar29 = *(undefined4 *)((int)__this + 0x68);
            func_0x00e97d5c(unaff_r5,0x1f);
            iVar31 = (*(code *)*uStack_2c)(pvStack_30,uVar29);
            unaff_r6 = (EnemySpawnRequest *)0x0;
            *(int *)((int)__this + 0x6c) = iVar31;
            *(undefined4 *)((int)__this + 0x70) = 0;
            do {
              if (iVar31 == 0) goto LAB_00125ed6;
              if (*(int *)(iVar31 + 8) == 0) {
LAB_00125e44:
                func_0x00e899f0();
LAB_00125e48:
                func_0x00e899f0();
                goto code_r0x00125e4c;
              }
              func_0x00e97d5c(unaff_r5,0x14);
              iVar31 = (*(code *)*uStack_2c)(pvStack_30);
              if (iVar31 <= (int)unaff_r6) goto LAB_001256ec;
              iVar50 = *(int *)((int)__this + 0x6c);
              iVar31 = extraout_r2_02;
              if (iVar50 != 0) {
                iVar31 = *(int *)(iVar50 + 8);
              }
              if (iVar50 == 0 || iVar31 == 0) goto LAB_00125ef2;
              unaff_r6 = *(EnemySpawnRequest **)((int)__this + 0x70);
              func_0x00e97d5c(unaff_r5,0x1f);
              iVar31 = (*(code *)*uStack_2c)(pvStack_30,unaff_r6);
              iVar50 = 0;
              *(int *)((int)__this + 0x74) = iVar31;
              *(undefined4 *)((int)__this + 0x78) = 0;
              while( true ) {
                if (iVar31 == 0) goto LAB_00125e48;
                if (*(int *)(iVar31 + 0xc) <= iVar50) break;
                unaff_r6 = (EnemySpawnRequest *)func_0x00e919f4(pLVar52->klass);
                System.Object::_ctor(unaff_r6,(void *)0x0);
                *(EnemySpawnRequest **)((int)__this + 0x7c) = unaff_r6;
                iVar31 = *(int *)((int)__this + 0x74);
                if (iVar31 == 0) {
LAB_00125d54:
                  auVar65._0_4_ = func_0x00e899f0();
                  auVar65._4_12_ = extraout_var_29;
                  goto LAB_00125d58;
                }
                if (unaff_r6 == (EnemySpawnRequest *)0x0) goto LAB_00125e44;
                uVar29 = *(undefined4 *)(iVar31 + 8);
                unaff_r6->round = (short)uVar29;
                unaff_r6->index = (char)((uint)uVar29 >> 0x10);
                unaff_r6->elite = (bool)(char)((uint)uVar29 >> 0x18);
                *(undefined4 *)&unaff_r6->fromGrave = *(undefined4 *)(iVar31 + 0x10);
                ((UnityEngine_ReferenceData *)&unaff_r6->eType)->instanceID =
                     *(int *)((int)__this + 0x68);
                *(void **)&unaff_r6->y = (void *)0x0;
                if ((*(int *)((int)__this + 0x70) == 0) && (*(int *)((int)__this + 0x78) == 0)) {
                  if (*(int *)((int)__this + 0x6c) != 0) {
                    *(void **)&unaff_r6->y = *(void **)(*(int *)((int)__this + 0x6c) + 0xc);
                    goto LAB_001256da;
                  }
LAB_00125e40:
                  func_0x00e899f0();
                  goto LAB_00125e44;
                }
LAB_001256da:
                if (*(int *)((int)__this + 0x118) == 0) goto LAB_00125e40;
                if (*(int *)(*(int *)((int)__this + 0x118) + 0x54) == 0) goto LAB_00125d54;
                func_0x00e97d5c(unaff_r5,0x16);
                (*(code *)*uStack_2c)(pvStack_30,unaff_r6);
                iVar50 = *(int *)((int)__this + 0x78) + 1;
                *(int *)((int)__this + 0x78) = iVar50;
                iVar31 = *(int *)((int)__this + 0x74);
              }
              unaff_r6 = (EnemySpawnRequest *)(*(int *)((int)__this + 0x70) + 1);
              *(EnemySpawnRequest **)((int)__this + 0x70) = unaff_r6;
              iVar31 = *(int *)((int)__this + 0x6c);
            } while( true );
          }
          goto LAB_00125fa2;
        }
        goto LAB_00125ede;
      }
      goto LAB_0012570e;
    }
    goto LAB_00125ede;
  }
  goto LAB_0012570a;
LAB_001256ec:
  *(int *)((int)__this + 100) = *(int *)((int)__this + 100) + 1;
  pLVar53 = (LocalPlayer *)(*(int *)((int)__this + 0x68) + 1);
  *(LocalPlayer **)((int)__this + 0x68) = pLVar53;
  iVar31 = *(int *)((int)__this + 0x118);
  if (iVar31 == 0) goto LAB_0012570a;
  goto LAB_001255a0;
LAB_00125eda:
  pUVar37 = (UnityEngine_Object *)unaff_r11;
  pLVar53 = (LocalPlayer *)unaff_r6;
  func_0x00e899f0();
LAB_00125ede:
  func_0x00e899f0();
  unaff_r6 = (EnemySpawnRequest *)pLVar53;
  unaff_r11 = &pUVar37->klass;
LAB_00125ee2:
  func_0x00e899f0();
  pLVar54 = pLVar52;
  goto LAB_00125ee6;
LAB_0012570a:
  func_0x00e899f0();
  iVar31 = extraout_r2_03;
LAB_0012570e:
  *(undefined4 *)((int)__this + 0x80) = 8;
  *(undefined4 *)((int)__this + 0x84) = 0;
  *(undefined4 *)((int)__this + 0x88) = 0;
  *(undefined4 *)((int)__this + 0x8c) = 0;
  iVar50 = *(int *)((int)__this + 0x118);
  if (iVar50 != 0) {
    iVar31 = *(int *)(iVar50 + 0x54);
  }
  if (iVar50 != 0 && iVar31 != 0) {
    func_0x00e97d5c(&pvStack_30,0x14);
    uVar29 = (*(code *)*uStack_2c)(pvStack_30);
    *(undefined4 *)((int)__this + 0x90) = uVar29;
    if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar32 != (GameApp *)0x0) &&
       (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0)) {
      GameWorld::set_TotalEnemyCount(pGVar45,*(int *)((int)__this + 0x90),(void *)0x0);
      pLVar52 = pLVar54;
      unaff_r6 = (EnemySpawnRequest *)pLVar53;
      goto LAB_00125782;
    }
LAB_00125f32:
    func_0x00e899f0();
    pLVar52 = pLVar54;
    unaff_r6 = (EnemySpawnRequest *)pLVar53;
LAB_00125f36:
    func_0x00e899f0();
    pLVar54 = pLVar52;
    pLVar53 = (LocalPlayer *)unaff_r6;
LAB_00125f3a:
    func_0x00e899f0();
LAB_00125f3e:
    func_0x00e899f0();
    pLVar52 = pLVar54;
    unaff_r6 = (EnemySpawnRequest *)pLVar53;
    unaff_r11 = &pUVar37->klass;
LAB_00125f42:
    func_0x00e899f0();
    pUVar37 = (UnityEngine_Object *)unaff_r11;
LAB_00125f46:
    func_0x00e899f0();
    pLVar54 = pLVar52;
    unaff_r11 = &pUVar37->klass;
LAB_00125f4a:
    pUVar37 = (UnityEngine_Object *)unaff_r11;
    pLVar53 = (LocalPlayer *)unaff_r6;
    func_0x00e899f0();
LAB_00125f4e:
    func_0x00e899f0();
    unaff_r6 = (EnemySpawnRequest *)pLVar53;
LAB_00125f52:
    func_0x00e899f0();
    pLVar53 = (LocalPlayer *)unaff_r6;
LAB_00125f56:
    func_0x00e899f0();
LAB_00125f5a:
    func_0x00e899f0();
    unaff_r6 = (EnemySpawnRequest *)pLVar53;
    unaff_r11 = &pUVar37->klass;
LAB_00125f5e:
    func_0x00e899f0();
    pUVar37 = unaff_r10;
LAB_00125f62:
    func_0x00e899f0();
    pLVar52 = pLVar54;
    unaff_r10 = pUVar37;
LAB_00125f66:
    func_0x00e899f0();
LAB_00125f6a:
    func_0x00e899f0();
    pLVar54 = pLVar52;
    pUVar37 = (UnityEngine_Object *)unaff_r11;
LAB_00125f6e:
    func_0x00e899f0();
    pLVar52 = pLVar54;
    unaff_r11 = &pUVar37->klass;
LAB_00125f72:
    func_0x00e899f0();
LAB_00125f76:
    func_0x00e899f0();
LAB_00125f7a:
    func_0x00e899f0();
    pUVar37 = (UnityEngine_Object *)unaff_r11;
LAB_00125f7e:
    func_0x00e899f0();
    pLVar53 = pLVar52;
LAB_00125f82:
    func_0x00e899f0();
    unaff_r11 = &pUVar37->klass;
LAB_00125f86:
    func_0x00e899f0();
    pLVar52 = pLVar53;
LAB_00125f8a:
    func_0x00e899f0();
LAB_00125f8e:
    func_0x00e899f0();
LAB_00125f92:
    func_0x00e899f0();
LAB_00125f96:
    func_0x00e899f0();
LAB_00125f9a:
    func_0x00e899f0();
LAB_00125f9e:
    func_0x00e899f0();
LAB_00125fa2:
    func_0x00e899f0();
    pLVar53 = pLVar52;
    pUVar37 = unaff_r10;
code_r0x00125fa6:
    func_0x00e899f0();
code_r0x00125faa:
    func_0x00e899f0();
code_r0x00125fae:
    func_0x00e899f0();
code_r0x00125fb2:
    func_0x00e899f0();
code_r0x00125fb6:
    func_0x00e899f0();
code_r0x00125fba:
    func_0x00e899f0();
LAB_00125fbe:
    func_0x00e899f0();
    unaff_r10 = pUVar37;
    goto LAB_00125fc2;
  }
LAB_00125fd2:
  func_0x00e899f0();
LAB_00125fd6:
  func_0x00e899f0();
  pLVar52 = pLVar54;
  unaff_r6 = (EnemySpawnRequest *)pLVar53;
  unaff_r11 = &pUVar37->klass;
LAB_00125fda:
  pcVar44 = (code *)func_0x00e899f0();
  uStackY_1c0 = 0x125fdf;
  pvStackY_1d4 = __this;
  pLStackY_1d0 = pLVar52;
  pLStackY_1cc = unaff_r5;
  pEStackY_1c8 = unaff_r6;
  puStackY_1c4 = auStack_5c + 0x54;
  if (cRam0141d1c0 == '\x01') {
    iVar31 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar31 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar31;
    cRam0141d1c0 = '\x01';
  }
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar32 != (GameApp *)0x0) &&
      (pGVar45 = GameApp::GetGameWorld(pGVar32,(void *)0x0), pGVar45 != (GameWorld *)0x0)) &&
     (unaff_r6 = GameWorld::GetRemotePlayers(pGVar45,(void *)0x0),
     unaff_r6 != (EnemySpawnRequest *)0x0)) {
    func_0x00e97d5c(&uStackY_1dc,0x14,unaff_r6);
    unaff_r5 = (LocalPlayer *)(*(code *)*puStackY_1d8)(uStackY_1dc);
    if (*(GameWorld **)(pcVar44 + 0x18) != (GameWorld *)0x0) {
      pLVar52 = GameWorld::GetPlayer(*(GameWorld **)(pcVar44 + 0x18),(void *)0x0);
      uVar28 = SUB41(pLVar52,0);
      iVar31 = *(int *)(pcVar44 + 0x4c);
      if (iVar31 < (int)unaff_r5) {
        func_0x00e97d5c(&uStackY_1dc,0x1f,unaff_r6);
        uVar28 = (*(code *)*puStackY_1d8)(uStackY_1dc,iVar31);
        iVar31 = *(int *)(pcVar44 + 0x4c);
      }
      iVar50 = iVar31 + 1;
      if ((int)unaff_r5 < iVar31) {
        iVar50 = 0;
      }
      *(int *)(pcVar44 + 0x4c) = iVar50;
      return (bool)uVar28;
    }
  }
  func_0x00e899f0();
  uStackY_1e0 = 0x1260ad;
  uStackY_1f0 = 0x141d1c0;
  uStackY_204 = unaff_d8;
  pcStackY_1fc = pcVar44;
  pUStackY_1f8 = unaff_r10;
  ppvStackY_1f4 = unaff_r11;
  pLStackY_1ec = unaff_r5;
  pEStackY_1e8 = unaff_r6;
  ppuStackY_1e4 = &puStackY_1c4;
  if (cRam0141d1c8 == '\x01') {
    iVar31 = *(int *)PTR_DAT_0127ccac;
  }
  else {
    iVar31 = func_0x00e8e7f8(0xf8);
    *(int *)PTR_DAT_0127ccac = iVar31;
    cRam0141d1c8 = '\x01';
  }
  uStackY_210 = 0;
  uStackY_208 = 0;
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar31 = *(int *)PTR_DAT_0127ccac;
  }
  pvVar46 = UnityEngine.GameObject::FindGameObjectsWithTag
                      ((void *)0x0,*(System_String **)(*(int *)(iVar31 + 0x50) + 8),(void *)0x0);
  if (pvVar46 != (void *)0x0) {
    fVar69 = 99999.0;
    pcVar44 = (code *)0x0;
    __this_04 = (UnityEngine_GameObject *)0x0;
    while ((int)pcVar44 < (int)*(code **)((int)pvVar46 + 0xc)) {
      if (*(code **)((int)pvVar46 + 0xc) <= pcVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (method_00 == (void *)0x0) goto LAB_001261ec;
      __this_05 = *(UnityEngine_GameObject **)((int)pvVar46 + (int)pcVar44 * 4 + 0x10);
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_228 + 0xc),method_00);
      if ((__this_05 == (UnityEngine_GameObject *)0x0) ||
         (pUVar47 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0),
         pUVar47 == (UnityEngine_Transform *)0x0)) goto LAB_001261ec;
      UVar55 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_228,pUVar47);
      b_03.y = (float)extraout_s4_08;
      b_03.x = (float)extraout_s3_08;
      b_03.z = extraout_s5_08;
      UVar55 = UnityEngine.Vector3::op_Subtraction(&uStackY_234,UVar55,b_03,(void *)0x0);
      uStackY_208 = uStackY_22c;
      uStackY_210 = uStackY_234;
      UnityEngine.Vector3::get_sqrMagnitude(UVar55,&uStackY_210);
      pcVar44 = pcVar44 + 1;
      if (extraout_r0_04 < fVar69) {
        __this_04 = __this_05;
        fVar69 = extraout_r0_04;
      }
    }
    if (__this_04 != (UnityEngine_GameObject *)0x0) {
      pUVar47 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      return SUB41(pUVar47,0);
    }
  }
LAB_001261ec:
  func_0x00e899f0();
  (*pcVar44)();
  iVar31 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  return iVar31 < 5 && 1 < extraout_r1_01 - 3U;
}



// void EnemySpawnScript__Start_c__Iterator4__Dispose (EnemySpawnScript__Start_c__Iterator4_o* __this, const MethodInfo* method);
// RVA 0x122220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript.<Start>c__Iterator4::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x110) = 0xffffffff;
  return;
}



// void EnemySpawnScript__Start_c__Iterator4__Reset (EnemySpawnScript__Start_c__Iterator4_o* __this, const MethodInfo* method);
// RVA 0x12222c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript.<Start>c__Iterator4::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  
  if (cRam0141d1bc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141d1bc = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x001220cc(__this_00);
  *(undefined4 *)(iVar2 + 0x20) = 0xc47a0000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



