// GrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GrenadeShotScript__OnTriggerEnter (GrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb4650

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeShotScript::OnTriggerEnter
               (GrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  byte bVar1;
  short damage;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  GameWorld *pGVar6;
  LocalPlayer *pLVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *pUVar9;
  uint uVar10;
  float extraout_r0;
  UnityEngine_Collider *pUVar11;
  NetworkManager *pNVar12;
  UnityEngine_GUILayoutEntry *pUVar13;
  RemotePlayer *__this_05;
  float extraout_r0_00;
  UnityEngine_Component *__this_06;
  undefined4 uVar14;
  UnityEngine_GameObject *pUVar15;
  int iVar16;
  int iVar17;
  Timer *__this_07;
  GameApp *pGVar18;
  GameMode *pGVar19;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *pSVar20;
  void *pvVar21;
  System_String *value;
  undefined8 *puVar22;
  Player *pPVar23;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  void *method_00;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  code *pcVar24;
  undefined4 extraout_r3_02;
  GameWorld *unaff_r4;
  int *piVar25;
  Enemy *unaff_r5;
  int iVar26;
  uint uVar27;
  PlayerHitItemRequest *unaff_r6;
  undefined1 *unaff_r7;
  PlayerHitItemRequest *__this_08;
  PlayerHitItemRequest *unaff_r8;
  uint uVar28;
  uint uVar29;
  UnityEngine_Object *unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 unaff_lr;
  float distance;
  float fVar34;
  undefined8 uVar35;
  UnityEngine_Vector3 UVar36;
  UnityEngine_Quaternion UVar37;
  undefined4 extraout_s3;
  undefined1 auVar38 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined1 auVar39 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar41 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar43 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 uVar44;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 in_q8 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Quaternion rotation;
  
  uVar35 = CONCAT44(other,__this);
code_r0x000b8650:
  __this_07 = (Timer *)((ulonglong)uVar35 >> 0x20);
  __this_08 = (PlayerHitItemRequest *)uVar35;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(PlayerHitItemRequest **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(Enemy **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(PlayerHitItemRequest **)((int)register0x00000054 + -0x18) = unaff_r8;
  piVar25 = (int *)0x141c9c4;
  if (cRam0141c9c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar14;
    cRam0141c9c4 = '\x01';
  }
  if (*(int *)((int)&__this_08[7].klass + 2) != 0) {
    return;
  }
  if ((__this_07 != (Timer *)0x0) &&
     (pUVar15 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_07,(void *)0x0),
     pUVar15 != (UnityEngine_GameObject *)0x0)) {
    iVar16 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
    piVar25 = (int *)PTR_DAT_0127cc1c;
    iVar17 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *piVar25;
    }
    if (iVar16 != *(int *)(*(int *)(iVar17 + 0x50) + 4)) {
      pUVar15 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_07,(void *)0x0);
      if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000b87e8;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
      iVar17 = *piVar25;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *piVar25;
      }
      if (iVar16 != *(int *)(*(int *)(iVar17 + 0x50) + 0x10)) goto LAB_000b87ec;
    }
    __this_07 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    Timer::_ctor(__this_07,(void *)0x0);
    *(Timer **)((int)&__this_08[7].klass + 2) = __this_07;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsVSMode(pGVar19,(void *)0x0);
      puVar2 = PTR_DAT_0127cd10;
      if (bVar5) {
        iVar16 = *(int *)PTR_DAT_0127cd10;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar2;
        }
        uVar14 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x1c);
        piVar25 = (int *)puVar2;
      }
      else {
        uVar14 = 0x3fc00000;
      }
      iVar16 = *(int *)((int)&__this_08[7].klass + 2);
      if (iVar16 != 0) {
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x14);
        *(undefined8 *)((int)register0x00000054 + -0x18) = unaff_d8;
        iVar26 = *(int *)(iVar16 + 8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar17 = 0;
        if (iVar26 != 0) {
          *(undefined4 *)(iVar26 + 8) = extraout_r0_01;
          iVar17 = *(int *)(iVar16 + 8);
        }
        if (iVar26 != 0 && iVar17 != 0) {
          *(undefined4 *)(iVar17 + 0xc) = uVar14;
          *(undefined1 *)(iVar16 + 0xc) = 1;
          return;
        }
        iVar26 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x199417;
        *(int *)((int)register0x00000054 + -0x20) = (int)((int)register0x00000054 + -8);
        *(int *)((int)register0x00000054 + -0x24) = iVar16;
        iVar16 = *(int *)(iVar26 + 8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 8) = extraout_r0_02;
          return;
        }
        iVar16 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0x19943d;
        *(undefined4 *)((int)register0x00000054 + -0x2c) = (int *)((int)register0x00000054 + -0x20);
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        if (*(char *)(iVar16 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar26 = *(int *)(iVar16 + 8);
          if (iVar26 == 0) {
            iVar26 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x34) = 0x199479;
            *(undefined4 *)((int)register0x00000054 + -0x38) =
                 (undefined4 *)((int)register0x00000054 + -0x2c);
            if (*(int *)(iVar26 + 8) != 0) {
              return;
            }
            iVar26 = func_0x00e899f0(0);
            *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x19948b;
            *(undefined4 *)((int)register0x00000054 + -0x40) =
                 (undefined4 *)((int)register0x00000054 + -0x38);
            *(int *)((int)register0x00000054 + -0x44) = iVar16;
            if (*(char *)(iVar26 + 0xc) == '\0') {
              return;
            }
            fVar34 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            uVar35 = in_q8._0_8_;
            iVar16 = *(int *)(iVar26 + 8);
            if (iVar16 != 0) {
              uVar35 = CONCAT44(extraout_r0_04,extraout_r0_04);
              fVar34 = *(float *)(iVar16 + 8);
            }
            auVar43._4_12_ = extraout_var_02;
            auVar43._0_4_ = fVar34;
            FloatVectorSub(uVar35,auVar43._0_8_,2,0x20);
            if (iVar16 != 0) {
              return;
            }
            iVar16 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x48) = 0x1994d1;
            *(undefined4 **)((int)register0x00000054 + -0x4c) =
                 (undefined4 *)((int)register0x00000054 + -0x40);
            *(int *)((int)register0x00000054 + -0x50) = iVar17;
            *(int *)((int)register0x00000054 + -0x54) = iVar26;
            if (cRam0141dc80 == '\0') {
              uVar14 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar14;
              uVar14 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar14;
              cRam0141dc80 = '\x01';
            }
            puVar3 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar16 + 0x10) = 1;
            *(undefined1 *)(iVar16 + 0x11) = 1;
            *(undefined4 *)(iVar16 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar16 + 0x18) = 1;
            *(undefined1 *)(iVar16 + 0x19) = 1;
            *(undefined4 *)(iVar16 + 0x1c) = 0x3f800000;
            puVar2 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar16 + 0x28) = *(undefined4 *)puVar3;
            *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)puVar2;
            *(undefined4 *)((int)register0x00000054 + -0x48) =
                 *(undefined4 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -0x4c) =
                 *(undefined4 *)((int)register0x00000054 + -0x4c);
            *(int *)((int)register0x00000054 + -0x50) = *(int *)((int)register0x00000054 + -0x50);
            *(int *)((int)register0x00000054 + -0x54) = *(int *)((int)register0x00000054 + -0x54);
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014249f4)(iVar16);
            return;
          }
          auVar42._0_4_ = *(undefined4 *)(iVar26 + 8);
          auVar42._4_12_ = extraout_var_01;
          uVar35 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar42._0_8_,2,0x20);
          if (*(float *)(iVar26 + 0xc) < (float)uVar35) {
            return;
          }
        }
        return;
      }
    }
  }
LAB_000b87e8:
  do {
    func_0x00e899f0();
LAB_000b87ec:
    pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_07,(void *)0x0);
  } while (pUVar15 == (UnityEngine_GameObject *)0x0);
  iVar16 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
  iVar17 = *piVar25;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *piVar25;
  }
  if ((iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x14)) && (__this_08[5].field_0xa != '\0')) {
    return;
  }
  unaff_r8 = *(PlayerHitItemRequest **)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x14);
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(PlayerHitItemRequest **)((int)register0x00000054 + -0x20) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
  cVar4 = cRam0141c9c0;
  *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x78) = &UNK_012589cc;
  *(undefined1 **)((int)register0x00000054 + -0x74) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x6c) =
       (undefined1 *)((int)register0x00000054 + -0x2e0);
  *(undefined **)((int)register0x00000054 + -0x70) = &UNK_000b8533;
  __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
  if (cVar4 == '\0') {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar14;
    cRam0141c9c0 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  unaff_r5 = (Enemy *)((int)register0x00000054 + -0xe0);
  in_q8 = (undefined1  [16])0x0;
  *(undefined8 *)((int)register0x00000054 + -0xc4) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xbc) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xd0) = 0;
  *(undefined8 *)((int)register0x00000054 + -200) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xf0) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xe8) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x108) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x100) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x118) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x110) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x124) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x11c) = 0;
  iVar16 = *(int *)puVar2;
  *(undefined8 *)((int)register0x00000054 + -0xb4) = 0;
  *(undefined8 *)((int)register0x00000054 + -0xac) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x148) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x14c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
  unaff_r5->klass = (void *)0x0;
  unaff_r5->monitor = (void *)0x0;
  *(undefined8 *)((int)register0x00000054 + -0xd8) = 0;
  *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
  *(undefined8 *)((int)register0x00000054 + -0x134) = 0;
  *(undefined8 *)((int)register0x00000054 + -300) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
  bVar1 = *(byte *)(iVar16 + 0xad);
  *(undefined **)((int)register0x00000054 + -0x2a0) = puVar2;
  if (((bVar1 & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e97f1c();
  }
  unaff_r4 = (GameWorld *)0xffffffff;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  unaff_r6 = __this_08;
  if (pGVar18 == (GameApp *)0x0) goto LAB_000b861c;
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  pGVar6 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
  if (pGVar6 == (GameWorld *)0x0) {
LAB_000b8612:
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_r4 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(GameWorld **)((int)register0x00000054 + -0x2b4) = pGVar6;
    pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0);
    *(LocalPlayer **)((int)register0x00000054 + -0x2b8) = pLVar7;
    pSVar20 = *(System_String **)PTR_DAT_0127d534;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar8;
    }
    pvVar21 = (void *)__this_08[2].itemID;
    unaff_r8 = __this_08;
    if (pvVar21 == (void *)0x0) goto LAB_000b8612;
    unaff_r11 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + -0x158),pvVar21);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UVar37 = UnityEngine.Quaternion::get_identity
                       ((undefined1 *)((int)register0x00000054 + -0x168),(void *)0x0);
    unaff_r6 = *(PlayerHitItemRequest **)((int)register0x00000054 + -0x160);
    unaff_r5 = *(Enemy **)((int)register0x00000054 + -0x15c);
    unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x150);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(GameWorld **)((int)register0x00000054 + -0x2e0) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x2dc) =
         *(undefined4 *)((int)register0x00000054 + -0x168);
    *(undefined4 *)((int)register0x00000054 + -0x2d8) =
         *(undefined4 *)((int)register0x00000054 + -0x164);
    *(PlayerHitItemRequest **)((int)register0x00000054 + -0x2d4) = unaff_r6;
    *(Enemy **)((int)register0x00000054 + -0x2d0) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
    rotation.x = UVar37.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate
              ((void *)0x0,unaff_r10,UVar37._0_12_,rotation,
               *(void **)((int)register0x00000054 + -0x158));
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_08,(void *)0x0);
    if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000b8622;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b8612;
    unaff_r4 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar9 = UnityEngine.Transform::get_parent(pUVar9,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b861c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar15 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_08,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b8612;
    unaff_r6 = (PlayerHitItemRequest *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r11 = 0;
    UVar36 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x174),pUVar9);
    if (unaff_r5 == (Enemy *)0x0) goto LAB_000b862a;
    unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x16c);
    pSVar20 = *(System_String **)PTR_DAT_0127d52c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x2e0) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
    AudioManager::PlaySoundAt
              ((AudioManager *)unaff_r5,pSVar20,UVar36,*(void **)((int)register0x00000054 + -0x174))
    ;
    uVar14 = *(undefined4 *)PTR_DAT_0127ca9c;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r4 = (GameWorld *)func_0x00e919f4(uVar14);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    DamageProperty::_ctor((DamageProperty *)unaff_r4,(void *)0x0);
    if (unaff_r4 == (GameWorld *)0x0) goto LAB_000b8612;
    unaff_r8 = (PlayerHitItemRequest *)0xffffffff;
    unaff_r4->lostEnemyList = *(void **)((int)&__this_08[5].monitor + 2);
    *(undefined1 *)((int)&unaff_r4->bossID + 1) = __this_08[5].field_0xa;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    unaff_r5 = (Enemy *)(uint)(iVar16 < 0x50);
    *(bool *)&unaff_r4->bossID = iVar16 < 0x50;
    unaff_r4->enemyRespawns = *(int *)&__this_08[2].criticalDamage;
    pvVar21 = (void *)__this_08[2].itemID;
    *(GameWorld **)((int)register0x00000054 + -0x2a4) = unaff_r4;
    unaff_r6 = __this_08;
    if (pvVar21 == (void *)0x0) goto LAB_000b8630;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r5 = (Enemy *)0x0;
    auVar38._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)((int)register0x00000054 + -0x180),pvVar21);
    unaff_r10 = (UnityEngine_Object *)PTR_DAT_0127cc1c;
    auVar38._12_4_ = extraout_s3;
    pvVar21 = __this_08[4].klass;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar21);
    *(undefined **)((int)register0x00000054 + -0x288) = PTR_DAT_0127cc1c;
    iVar16 = *(int *)unaff_r10;
    if (((*(byte *)(iVar16 + 0xad) & 1) == 0) || (*(int *)(iVar16 + 0x60) != 0)) {
      *(PlayerHitItemRequest **)((int)register0x00000054 + -0x284) = __this_08;
    }
    else {
      *(PlayerHitItemRequest **)((int)register0x00000054 + -0x284) = __this_08;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      auVar38._0_4_ = func_0x00e97f1c();
      auVar38._4_12_ = extraout_var;
      iVar16 = *(int *)unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    uVar27 = *(uint *)(*(int *)(iVar16 + 0x50) + 0xc);
    uVar10 = *(uint *)(*(int *)(iVar16 + 0x50) + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    unaff_r6 = (PlayerHitItemRequest *)(1 << (uVar27 & 0x1f));
    unaff_r4 = (GameWorld *)(1 << (uVar10 & 0x1f) | (uint)unaff_r6);
    *(GameWorld **)((int)register0x00000054 + -0x2dc) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x2d8) = 0;
    *(void **)((int)register0x00000054 + -0x2e0) = pvVar21;
    pvVar21 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar38._0_12_,auVar38._12_4_,
                         *(int *)((int)register0x00000054 + -0x180),
                         *(void **)((int)register0x00000054 + -0x17c));
    *(void **)((int)register0x00000054 + -0x294) = pvVar21;
    __this_08 = unaff_r8;
    if (pvVar21 == (void *)0x0) goto LAB_000b8622;
    *(int *)((int)register0x00000054 + -0x290) = (int)pvVar21 + 0x10;
    unaff_r5 = (Enemy *)0x0;
    *(int *)((int)register0x00000054 + -0x2a8) = *(int *)((int)register0x00000054 + -0x2a4) + 0x1c;
    *(undefined **)((int)register0x00000054 + -0x298) = PTR_DAT_0127cac4;
    *(undefined **)((int)register0x00000054 + -0x29c) = PTR_DAT_0127cf98;
    *(undefined **)((int)register0x00000054 + -0x2ac) = PTR_DAT_0127d268;
    *(undefined **)((int)register0x00000054 + -0x2b0) = PTR_DAT_0127d374;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(Enemy **)((int)pvVar21 + 0xc) <= (int)unaff_r5) break;
      if (*(Enemy **)((int)pvVar21 + 0xc) <= unaff_r5) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      unaff_r6 = *(PlayerHitItemRequest **)
                  (*(int *)((int)register0x00000054 + -0x290) + (int)unaff_r5 * 4);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x284);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r4,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x18c),pUVar9);
      if (unaff_r6 == (PlayerHitItemRequest *)0x0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r6,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b8612;
      *(PlayerHitItemRequest **)((int)register0x00000054 + -0x27c) = unaff_r6;
      *(Enemy **)((int)register0x00000054 + -0x280) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x198),pUVar9);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r4,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UVar36 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x1a4),pUVar9);
      unaff_r8 = (PlayerHitItemRequest *)0x0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -400);
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x1a4);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x1a0);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x19c);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_00;
      UVar36 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x1b0),UVar36,b,(void *)0x0);
      unaff_r6 = *(PlayerHitItemRequest **)((int)register0x00000054 + -0x1ac);
      unaff_r5 = *(Enemy **)((int)register0x00000054 + -0x1a8);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x1b0);
      *(PlayerHitItemRequest **)((int)register0x00000054 + -0x2dc) = unaff_r6;
      *(Enemy **)((int)register0x00000054 + -0x2d8) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
      __this_02.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x18c);
      __this_02.m_Origin.x = (float)((int)register0x00000054 + -0xb4);
      __this_02._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x188);
      __this_02.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x2e0);
      direction.y = (float)b.y;
      direction.x = (float)extraout_s3_01;
      direction.z = b.z;
      UnityEngine.Ray::_ctor
                (__this_02,UVar36,direction,*(void **)((int)register0x00000054 + -0x2d8));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r4,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x1bc),pUVar9);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)((int)register0x00000054 + -0x27c),(void *)0x0)
      ;
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UVar36 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x1c8),pUVar9);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x1b4);
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x1c8);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x1c4);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x1c0);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_01;
      UVar36 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x1d4),UVar36,b_00,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x138) =
           *(undefined4 *)((int)register0x00000054 + -0x1cc);
      in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1d4);
      *(undefined8 *)((int)register0x00000054 + -0x140) = in_q8._0_8_;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar36,(undefined1 *)((int)register0x00000054 + -0x140))
      ;
      pvVar21 = unaff_r10->klass;
      uVar30 = *(undefined4 *)((int)register0x00000054 + -0xa0);
      UVar36 = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0xb4);
      uVar14 = *(undefined4 *)((int)register0x00000054 + -0xa8);
      uVar32 = *(undefined4 *)((int)register0x00000054 + -0xa4);
      if ((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) {
        iVar16 = *(int *)((int)pvVar21 + 0x60);
        *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar32;
        if (iVar16 == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          pvVar21 = (void *)**(int **)((int)register0x00000054 + -0x288);
        }
        uVar32 = *(undefined4 *)((int)register0x00000054 + -0x28c);
      }
      iVar16 = *(int *)((int)pvVar21 + 0x50);
      unaff_r11 = 0xffffffff;
      unaff_r8 = *(PlayerHitItemRequest **)(iVar16 + 0xc);
      uVar28 = *(uint *)(iVar16 + 0x10);
      uVar27 = *(uint *)(iVar16 + 4);
      uVar10 = *(uint *)(iVar16 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
      *(float *)((int)register0x00000054 + -0x2d0) = SQRT(extraout_r0);
      *(undefined1 **)((int)register0x00000054 + -0x2d4) =
           (undefined1 *)((int)register0x00000054 + -0xe0);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar30;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar32;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar14;
      unaff_r6 = (PlayerHitItemRequest *)0x1;
      unaff_r4 = (GameWorld *)(1 << (uVar28 & 0x1f) | 1 << (uVar27 & 0x1f));
      unaff_r5 = (Enemy *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)unaff_r4);
      *(uint *)((int)register0x00000054 + -0x2cc) = 1 << (uVar10 & 0x1f) | (uint)unaff_r5;
      ray_00.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x2e0);
      ray_00.m_Origin = UVar36;
      bVar5 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray_00,
                         *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x2d4),
                         SQRT(extraout_r0),*(int *)((int)register0x00000054 + -0x2d0),
                         *(void **)((int)register0x00000054 + -0x2cc));
      unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x288);
      if (bVar5) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)((int)register0x00000054 + -0xe0);
        __this_03.m_Normal.x = (float)extraout_r3;
        __this_03.m_Point.z = (float)extraout_r2;
        __this_03._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x2e0);
        pUVar11 = UnityEngine.RaycastHit::get_collider
                            (__this_03,*(void **)((int)register0x00000054 + -0x2c4));
        if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
        pvVar21 = unaff_r10->klass;
        uVar14 = extraout_r2_00;
        uVar30 = extraout_r3_00;
        if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) && (*(int *)((int)pvVar21 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          pvVar21 = unaff_r10->klass;
          uVar14 = extraout_r2_01;
          uVar30 = extraout_r3_01;
        }
        if (unaff_r4 == *(GameWorld **)(*(int *)((int)pvVar21 + 0x50) + 0xc)) goto LAB_000b7daa;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_04.m_Point.y = 0.0;
        __this_04.m_Point.x = (float)((int)register0x00000054 + -0xe0);
        __this_04.m_Normal.x = (float)uVar30;
        __this_04.m_Point.z = (float)uVar14;
        __this_04._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x2e0);
        pUVar11 = UnityEngine.RaycastHit::get_collider
                            (__this_04,*(void **)((int)register0x00000054 + -0x2c4));
        if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pUVar15 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar11,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
        pvVar21 = unaff_r10->klass;
        if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) && (*(int *)((int)pvVar21 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
          pvVar21 = unaff_r10->klass;
        }
        if (unaff_r4 == *(GameWorld **)(*(int *)((int)pvVar21 + 0x50) + 0x40)) goto LAB_000b7daa;
      }
      else {
LAB_000b7daa:
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x298) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x298) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r5 = (Enemy *)Enemy::GetEnemyByCollider
                                      ((void *)0x0,
                                       *(UnityEngine_Collider **)((int)register0x00000054 + -0x27c),
                                       (void *)0x0);
        if (unaff_r5 == (Enemy *)0x0) goto LAB_000b8612;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)unaff_r5,(void *)0x0);
        if (pSVar20 == (System_String *)0x0) goto LAB_000b8612;
        value = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        bVar5 = System.String::StartsWith(pSVar20,value,(void *)0x0);
        if (bVar5) {
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 == (GameApp *)0x0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)unaff_r5,(void *)0x0);
          if (unaff_r4 == (GameWorld *)0x0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r5 = GameWorld::GetEnemyByID(unaff_r4,pSVar20,(void *)0x0);
          if (*(int *)(*(int *)((int)register0x00000054 + -0x284) + 0x84) == 0) goto LAB_000b8612;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x9c),8);
          pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          iVar16 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x9c),unaff_r5);
          if (iVar16 == 0) {
            if (unaff_r5 == (Enemy *)0x0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pUVar9 = Enemy::GetTransform(unaff_r5,(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x1e0),pUVar9);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar36 = UnityEngine.Vector3::get_up
                               ((undefined1 *)((int)register0x00000054 + -0x1ec),(void *)0x0);
            unaff_r6 = *(PlayerHitItemRequest **)((int)register0x00000054 + -0x1e8);
            unaff_r4 = *(GameWorld **)((int)register0x00000054 + -0x1e4);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x2e0) =
                 *(undefined4 *)((int)register0x00000054 + -0x1d8);
            *(undefined4 *)((int)register0x00000054 + -0x2dc) =
                 *(undefined4 *)((int)register0x00000054 + -0x1ec);
            *(PlayerHitItemRequest **)((int)register0x00000054 + -0x2d8) = unaff_r6;
            *(GameWorld **)((int)register0x00000054 + -0x2d4) = unaff_r4;
            *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)extraout_s3_03;
            b_01.z = extraout_s5_02;
            UnityEngine.Vector3::op_Addition
                      ((undefined1 *)((int)register0x00000054 + -0x1f8),UVar36,b_01,(void *)0x0);
            puVar22 = *(undefined8 **)((int)register0x00000054 + -0x2a8);
            in_q8._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1f8);
            *(undefined4 *)(puVar22 + 1) = *(undefined4 *)((int)register0x00000054 + -0x1f0);
            *puVar22 = in_q8._0_8_;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            Enemy::HitEnemy(unaff_r5,*(DamageProperty **)((int)register0x00000054 + -0x2a4),
                            (void *)0x0);
            pvVar21 = *(void **)(*(int *)((int)register0x00000054 + -0x284) + 0x84);
            if (pvVar21 == (void *)0x0) goto LAB_000b8612;
            method_00 = (void *)**(undefined4 **)((int)register0x00000054 + -0x2ac);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pvVar21,(PenerateHitInfo *)unaff_r5,method_00);
          }
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          unaff_r4 = (GameWorld *)
                     UnityEngine.GameObject::get_layer
                               ((UnityEngine_GameObject *)unaff_r5,(void *)0x0);
          pvVar21 = unaff_r10->klass;
          if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) && (*(int *)((int)pvVar21 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
            pvVar21 = unaff_r10->klass;
          }
          if (unaff_r4 == *(GameWorld **)(*(int *)((int)pvVar21 + 0x50) + 0x40)) {
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar18 == (GameApp *)0x0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
            if (pGVar19 == (GameMode *)0x0) goto LAB_000b8612;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            iVar16 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
            if ((iVar16 == 9) &&
               (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 100) != '\0')) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)unaff_r5,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r4 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
              damage = *(short *)(*(int *)((int)register0x00000054 + -0x284) + 0x60);
              unaff_r5 = (Enemy *)(int)damage;
              uVar14 = **(undefined4 **)((int)register0x00000054 + -0x2b0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r8 = (PlayerHitItemRequest *)func_0x00e919f4(uVar14);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
              *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
              PlayerHitItemRequest::_ctor
                        (unaff_r8,damage,(int)unaff_r4,false,
                         *(byte *)((int)register0x00000054 + -0x2e0),
                         *(void **)((int)register0x00000054 + -0x2dc));
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 == (GameApp *)0x0) goto LAB_000b8612;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pNVar12 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
              if (pNVar12 == (NetworkManager *)0x0) goto LAB_000b8612;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              NetworkManager::SendRequest(pNVar12,unaff_r8,(void *)0x0);
            }
          }
        }
      }
      pvVar21 = *(void **)((int)register0x00000054 + -0x294);
      unaff_r5 = (Enemy *)(*(int *)((int)register0x00000054 + -0x280) + 1);
    }
    if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
       (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    unaff_r4 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 != (GameApp *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
      if (pGVar19 == (GameMode *)0x0) goto LAB_000b8612;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      bVar5 = GameMode::IsVSMode(pGVar19,(void *)0x0);
      if ((!bVar5) || (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 100) == '\0'))
      goto LAB_000b85ee;
      if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97f1c();
      }
      unaff_r4 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 == (GameApp *)0x0) goto LAB_000b861c;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x288) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pGVar6 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
      if (pGVar6 == (GameWorld *)0x0) goto LAB_000b8612;
      unaff_r4 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pvVar21 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0);
      if (pvVar21 != (void *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        unaff_r4 = (GameWorld *)((int)register0x00000054 + -0x208);
        System.Collections.Generic.List<Cookie>::GetEnumerator(unaff_r4,pvVar21);
        *(void **)((int)register0x00000054 + -0xf0) = unaff_r4->klass;
        *(undefined4 *)((int)register0x00000054 + -0xec) =
             *(undefined4 *)((int)register0x00000054 + -0x204);
        *(undefined4 *)((int)register0x00000054 + -0xe8) =
             *(undefined4 *)((int)register0x00000054 + -0x200);
        *(undefined4 *)((int)register0x00000054 + -0xe4) =
             *(undefined4 *)((int)register0x00000054 + -0x1fc);
        *(undefined **)((int)register0x00000054 + -0x27c) = PTR_DAT_0127cacc;
        *(undefined **)((int)register0x00000054 + -0x280) = PTR_DAT_0127cae0;
        *(undefined **)((int)register0x00000054 + -0x290) = PTR_DAT_0127cc34;
LAB_000b8132:
        pvVar21 = (void *)**(undefined4 **)((int)register0x00000054 + -0x27c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xf0),pvVar21);
        puVar2 = PTR_DAT_0127caf4;
        if (bVar5) {
          pvVar21 = (void *)**(undefined4 **)((int)register0x00000054 + -0x280);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
          pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              ((undefined1 *)((int)register0x00000054 + -0xf0),pvVar21);
          *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -0x28c) = pUVar13;
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 == (GameApp *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
            pGVar18 = (GameApp *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
          pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
          if (pGVar19 == (GameMode *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
            pGVar19 = (GameMode *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
          bVar5 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
          if (bVar5) goto code_r0x000b81a0;
          goto LAB_000b81d6;
        }
        __this_08 = (PlayerHitItemRequest *)0x0;
        unaff_r5 = (Enemy *)0x1;
        in_q8 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf0);
        unaff_r6 = (PlayerHitItemRequest *)0xffffffff;
        *(longlong *)((int)register0x00000054 + -0x278) = in_q8._0_8_;
        *(longlong *)((int)register0x00000054 + -0x270) = in_q8._8_8_;
        uVar14 = *(undefined4 *)puVar2;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        iVar16 = func_0x00e91990(uVar14);
        if (iVar16 == 0) goto LAB_000b862a;
        uVar14 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x9c),0,uVar14);
        pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x9c));
LAB_000b85ee:
        __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
        return;
      }
    }
  }
LAB_000b861c:
  *(GameWorld **)((int)register0x00000054 + -0x90) = unaff_r4;
  func_0x00e899f0();
  __this_08 = unaff_r8;
LAB_000b8622:
  *(undefined4 *)((int)register0x00000054 + -0x90) = unaff_r11;
  func_0x00e899f0();
LAB_000b862a:
  *(PlayerHitItemRequest **)((int)register0x00000054 + -0x90) = unaff_r6;
  func_0x00e899f0();
  unaff_r8 = __this_08;
LAB_000b8630:
  *(PlayerHitItemRequest **)((int)register0x00000054 + -0x90) = unaff_r8;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  __Unwind_SjLj_Resume();
  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
  unaff_lr = 0xb864f;
  uVar35 = func_0x00085808(unaff_r8);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2e0);
  goto code_r0x000b8650;
code_r0x000b81a0:
  pPVar23 = *(Player **)((int)register0x00000054 + -0x28c);
  if (pPVar23 == (Player *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    pPVar23 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  iVar16 = Player::GetUserID(pPVar23,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  __this_05 = GameWorld::GetRemotePlayerByUserID
                        (*(GameWorld **)((int)register0x00000054 + -0x2b4),iVar16,(void *)0x0);
  if (__this_05 != (RemotePlayer *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    bVar5 = Player::IsSameTeam((Player *)__this_05,*(Player **)((int)register0x00000054 + -0x2b8),
                               (void *)0x0);
    if (!bVar5) {
LAB_000b81d6:
      pPVar23 = *(Player **)((int)register0x00000054 + -0x28c);
      if (pPVar23 == (Player *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        pPVar23 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      pUVar9 = Player::GetTransform(pPVar23,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        pUVar9 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      auVar39._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x214),pUVar9);
      auVar39._12_4_ = x;
      *(undefined4 *)((int)register0x00000054 + -0x21c) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x220) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x218) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0;
      UnityEngine.Vector3::_ctor
                (auVar39._0_12_,x,y,z,(undefined1 *)((int)register0x00000054 + -0x220));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x20c);
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x220);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x21c);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x218);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      UVar36.x = auVar39._12_4_;
      UVar36.y = (float)extraout_s4_03;
      UVar36.z = extraout_s5_03;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x22c),auVar39._0_12_,UVar36,(void *)0x0)
      ;
      pvVar21 = *(void **)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
      if (pvVar21 == (void *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        pvVar21 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x294) =
           *(undefined4 *)((int)register0x00000054 + -0x22c);
      *(undefined4 *)((int)register0x00000054 + -0x298) =
           *(undefined4 *)((int)register0x00000054 + -0x228);
      *(undefined4 *)((int)register0x00000054 + -0x29c) =
           *(undefined4 *)((int)register0x00000054 + -0x224);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UVar36 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x238),pvVar21);
      uVar14 = *(undefined4 *)((int)register0x00000054 + -0x234);
      uVar30 = *(undefined4 *)((int)register0x00000054 + -0x230);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      unaff_r4 = (GameWorld *)((int)register0x00000054 + -0x2dc);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x29c);
      unaff_r4->klass = *(void **)((int)register0x00000054 + -0x238);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar14;
      *(undefined4 *)((int)register0x00000054 + -0x2d4) = uVar30;
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      b_02.y = (float)extraout_s4_04;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_04;
      UVar36 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x244),UVar36,b_02,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x144) =
           *(undefined4 *)((int)register0x00000054 + -0x23c);
      *(undefined4 *)((int)register0x00000054 + -0x14c) =
           *(undefined4 *)((int)register0x00000054 + -0x244);
      *(undefined4 *)((int)register0x00000054 + -0x148) =
           *(undefined4 *)((int)register0x00000054 + -0x240);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
      UnityEngine.Vector3::get_sqrMagnitude(UVar36,(undefined1 *)((int)register0x00000054 + -0x14c))
      ;
      auVar40._4_4_ = extraout_r0_00;
      auVar40._0_4_ = extraout_r0_00;
      auVar40._12_4_ = extraout_var_00._8_4_;
      auVar40._8_4_ = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x48);
      uVar35 = FloatVectorMult(auVar40._8_8_,auVar40._8_8_,2,0x20);
      if (extraout_r0_00 < (float)uVar35) {
        pvVar21 = *(void **)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (pvVar21 == (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          pvVar21 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x250),pvVar21);
        pvVar21 = *(void **)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (pvVar21 == (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          pvVar21 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UVar36 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x25c),pvVar21);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x2dc) =
             *(undefined4 *)((int)register0x00000054 + -0x25c);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) =
             *(undefined4 *)((int)register0x00000054 + -600);
        *(undefined4 *)((int)register0x00000054 + -0x2d4) =
             *(undefined4 *)((int)register0x00000054 + -0x254);
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
        b_03.y = (float)extraout_s4_05;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_05;
        auVar41._0_12_ =
             UnityEngine.Vector3::op_Subtraction
                       ((undefined1 *)((int)register0x00000054 + -0x268),UVar36,b_03,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) =
             *(undefined4 *)((int)register0x00000054 + -0x268);
        *(undefined4 *)((int)register0x00000054 + -0x2dc) =
             *(undefined4 *)((int)register0x00000054 + -0x264);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) =
             *(undefined4 *)((int)register0x00000054 + -0x260);
        *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
        __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x250);
        __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x108);
        __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x24c);
        __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x2e0);
        direction_00.y = (float)b_03.y;
        direction_00.x = (float)extraout_s3_06;
        direction_00.z = b_03.z;
        auVar41._12_4_ = extraout_s3_06;
        UnityEngine.Ray::_ctor
                  (__this_00,auVar41._0_12_,direction_00,
                   *(void **)((int)register0x00000054 + -0x2d8));
        distance = auVar41._0_4_;
        uVar31 = *(undefined4 *)((int)register0x00000054 + -0x108);
        iVar16 = **(int **)((int)register0x00000054 + -0x288);
        uVar14 = *(undefined4 *)((int)register0x00000054 + -0x104);
        fVar34 = *(float *)((int)register0x00000054 + -0x100);
        uVar33 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar32 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar30 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar44 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar44);
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x2ac) = uVar32;
          *(undefined4 *)((int)register0x00000054 + -0x2a8) = uVar30;
          *(undefined4 *)((int)register0x00000054 + -0x2a4) = uVar33;
          *(float *)((int)register0x00000054 + -0x29c) = fVar34;
          *(undefined4 *)((int)register0x00000054 + -0x298) = uVar14;
          *(undefined4 *)((int)register0x00000054 + -0x294) = uVar31;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          distance = (float)func_0x00e97f1c();
          uVar31 = *(undefined4 *)((int)register0x00000054 + -0x294);
          uVar14 = *(undefined4 *)((int)register0x00000054 + -0x298);
          iVar16 = **(int **)((int)register0x00000054 + -0x288);
          fVar34 = *(float *)((int)register0x00000054 + -0x29c);
          uVar33 = *(undefined4 *)((int)register0x00000054 + -0x2a4);
          uVar30 = *(undefined4 *)((int)register0x00000054 + -0x2a8);
          uVar32 = *(undefined4 *)((int)register0x00000054 + -0x2ac);
        }
        iVar16 = *(int *)(iVar16 + 0x50);
        uVar28 = *(uint *)(iVar16 + 4);
        uVar29 = *(uint *)(iVar16 + 8);
        uVar27 = *(uint *)(iVar16 + 0x10);
        uVar10 = *(uint *)(iVar16 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = uVar44;
        *(undefined1 **)((int)register0x00000054 + -0x2d4) =
             (undefined1 *)((int)register0x00000054 + -0x134);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar32;
        *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar30;
        unaff_r4 = (GameWorld *)(1 << (uVar29 & 0x1f));
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar33;
        *(uint *)((int)register0x00000054 + -0x2cc) =
             1 << (uVar10 & 0x1f) | 1 << (uVar27 & 0x1f) | 1 << (uVar28 & 0x1f) | (uint)unaff_r4;
        ray.m_Origin.y = (float)uVar14;
        ray.m_Origin.x = (float)uVar31;
        ray.m_Origin.z = fVar34;
        ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x2e0);
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x2d4),distance,
                           *(int *)((int)register0x00000054 + -0x2d0),
                           *(void **)((int)register0x00000054 + -0x2cc));
        if (bVar5) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)((int)register0x00000054 + -0x134);
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_02;
          __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x2e0);
          __this_06 = (UnityEngine_Component *)
                      UnityEngine.RaycastHit::get_collider
                                (__this_01,*(void **)((int)register0x00000054 + -0x2c4));
          if (__this_06 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
            __this_06 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
          pUVar15 = UnityEngine.Component::get_gameObject(__this_06,(void *)0x0);
          if (pUVar15 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
            pUVar15 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
          iVar17 = **(int **)((int)register0x00000054 + -0x288);
          if ((*(byte *)(iVar17 + 0xad) & 1) != 0) {
            iVar26 = *(int *)(iVar17 + 0x60);
            *(int *)((int)register0x00000054 + -0x294) = iVar16;
            if (iVar26 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar16 = *(int *)((int)register0x00000054 + -0x294);
              iVar17 = **(int **)((int)register0x00000054 + -0x288);
            }
            else {
              iVar16 = *(int *)((int)register0x00000054 + -0x294);
            }
          }
          if (iVar16 == *(int *)(*(int *)(iVar17 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -0x294) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            iVar16 = Player::GetUserID(*(Player **)((int)register0x00000054 + -0x28c),(void *)0x0);
            *(int *)((int)register0x00000054 + -0x298) = iVar16;
            uVar14 = **(undefined4 **)((int)register0x00000054 + -0x290);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar14 = func_0x00e919f4(uVar14);
            *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar14;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(PlayerHitPlayerRequest **)((int)register0x00000054 + -0x28c),
                       (short)*(undefined4 *)((int)register0x00000054 + -0x294),
                       *(int *)((int)register0x00000054 + -0x298),false,
                       *(byte *)((int)register0x00000054 + -0x2e0),
                       *(void **)((int)register0x00000054 + -0x2dc));
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar18 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              pGVar18 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            pNVar12 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
            if (pNVar12 == (NetworkManager *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              pNVar12 = (NetworkManager *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest
                      (pNVar12,*(void **)((int)register0x00000054 + -0x28c),(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000b8132;
}
