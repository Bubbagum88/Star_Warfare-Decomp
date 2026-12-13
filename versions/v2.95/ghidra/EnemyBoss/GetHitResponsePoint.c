// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool EnemyBoss__GetHitResponsePoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x11d8f8

/* WARNING: Possible PIC construction at 0x001220a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001220aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::GetHitResponsePoint(EnemyBoss *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector3 *pUVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  LaserCannon *__this_02;
  void *pvVar9;
  Player *__this_03;
  PlayerState *pPVar10;
  UnityEngine_Transform *pUVar11;
  undefined4 extraout_r0;
  uint uVar12;
  int extraout_r2;
  uint extraout_r3;
  void **ppvVar13;
  PlayerState *unaff_r8;
  PlayerState *pPVar14;
  float distance;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_2d0 [128];
  UnityEngine_Collider *pUVar16;
  undefined4 uVar17;
  float fVar18;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar19;
  undefined4 uVar20;
  void *in_stack_fffffdcc;
  undefined8 uStack_214;
  float fStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  void *pvStack_200;
  undefined1 auStack_1fc [12];
  undefined1 auStack_1f0 [12];
  undefined1 auStack_1e4 [12];
  UnityEngine_Transform UStack_1d8;
  undefined1 auStack_1c0 [4];
  void **ppvStack_1bc;
  undefined4 uStack_1b8;
  undefined1 auStack_1b4 [12];
  undefined1 auStack_1a8 [12];
  undefined1 auStack_19c [12];
  undefined1 auStack_190 [12];
  undefined1 auStack_184 [12];
  undefined1 auStack_178 [12];
  undefined1 auStack_16c [12];
  UnityEngine_Transform UStack_160;
  undefined8 uStack_150;
  undefined1 auStack_148 [4];
  void **ppvStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [12];
  UnityEngine_Transform UStack_130;
  float fStack_120;
  float fStack_11c;
  UnityEngine_Collider *pUStack_118;
  void *pvStack_114;
  float fStack_110;
  float fStack_10c;
  UnityEngine_Collider *pUStack_108;
  undefined8 uStack_104;
  float fStack_fc;
  UnityEngine_RaycastHit UStack_f8;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  UnityEngine_Collider *pUStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  void *pvStack_b4;
  float fStack_b0;
  float fStack_ac;
  UnityEngine_Collider *pUStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  EnemyBoss *pEStack_9c;
  UnityEngine_Vector3 *pUStack_98;
  undefined1 auStack_94 [4];
  PlayerState *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141d190;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_2d0 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259ec4;
  puStack_70 = &UNK_00121c9f;
  pEStack_9c = __this;
  pUStack_98 = hitPoint;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    cRam0141d190 = '\x01';
  }
  UStack_f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar13 = &pvStack_b4;
  uVar7 = 0xffffffff;
  uStack_cc = 0;
  fStack_b8 = 0.0;
  uStack_bc = 0;
  pvStack_b4 = (void *)0x0;
  UStack_f8.m_Normal.y = 0.0;
  UStack_f8.m_Point.x = 0.0;
  pPStack_90 = (PlayerState *)0xffffffff;
  UStack_f8.m_Normal.z = UStack_f8.m_Point.y;
  UStack_f8.m_FaceID = (int)UStack_f8.m_Point.z;
  UStack_f8.m_Distance = UStack_f8.m_Normal.x;
  UStack_f8.m_UV.x = UStack_f8.m_Point.y;
  UStack_f8.m_UV.y = UStack_f8.m_Point.z;
  UStack_f8.m_Collider = (UnityEngine_Collider *)UStack_f8.m_Normal.x;
  fStack_c8 = UStack_f8.m_Point.y;
  fStack_c4 = UStack_f8.m_Point.z;
  pUStack_c0 = (UnityEngine_Collider *)UStack_f8.m_Normal.x;
  fStack_b0 = UStack_f8.m_Point.y;
  fStack_ac = UStack_f8.m_Point.z;
  pUStack_a8 = (UnityEngine_Collider *)UStack_f8.m_Normal.x;
  UnityEngine.Vector3::get_zero(&uStack_104,(void *)0x0);
  pUStack_98->z = fStack_fc;
  pUStack_98->x = (float)(undefined4)uStack_104;
  pUStack_98->y = (float)uStack_104._4_4_;
  if (pEStack_9c->player == (Player *)0x0) {
LAB_00122092:
    pPStack_90 = (PlayerState *)uVar7;
    func_0x00e899f0();
  }
  else {
    pPStack_90 = (PlayerState *)0xffffffff;
    uVar7 = 0;
    bVar6 = Player::InPlayingState(pEStack_9c->player,(void *)0x0);
    if (!bVar6) goto LAB_00121b9a;
    if (pEStack_9c->gameWorld == (GameWorld *)0x0) goto LAB_00122088;
    pPStack_90 = (PlayerState *)0xffffffff;
    iVar8 = GameWorld::GetPlayingPlayerCount(pEStack_9c->gameWorld,(void *)0x0);
    if (iVar8 < 2) {
LAB_00121b7c:
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x29,pEStack_9c);
      pPStack_90 = (PlayerState *)0xffffffff;
      uVar7 = (*(code *)*puStack_a0)(uStack_a4,pUStack_98);
      goto LAB_00121b9a;
    }
    if (pEStack_9c->player == (Player *)0x0) {
LAB_00122088:
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00122092;
    }
    pPStack_90 = (PlayerState *)0xffffffff;
    unaff_r8 = Player::get_State(pEStack_9c->player,(void *)0x0);
    puVar4 = PTR_DAT_0127cc68;
    iVar8 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e97f1c();
      iVar8 = *(int *)puVar4;
    }
    pPVar14 = *(PlayerState **)(*(int *)(iVar8 + 0x50) + 0xc);
    if (pEStack_9c->player == (Player *)0x0) goto LAB_00122088;
    pPStack_90 = (PlayerState *)0xffffffff;
    __this_02 = (LaserCannon *)Player::GetWeapon(pEStack_9c->player,(void *)0x0);
    if (__this_02 == (LaserCannon *)0x0) {
LAB_00121b5e:
      if (unaff_r8 == pPVar14) goto LAB_00121b7c;
    }
    else {
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,6,__this_02);
      pPStack_90 = (PlayerState *)0xffffffff;
      iVar8 = (*(code *)*puStack_a0)(uStack_a4);
      if (iVar8 != 8) goto LAB_00121b5e;
      uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
      if ((*(byte *)((int)__this_02->klass + 0xa8) < uVar12) ||
         (*(int *)(*(int *)((int)__this_02->klass + 0x58) + uVar12 * 4 + -4) !=
          *(int *)PTR_DAT_0127cb6c)) goto LAB_00121b5e;
      pPStack_90 = (PlayerState *)0xffffffff;
      bVar6 = LaserCannon::get_IsOverHeat(__this_02,(void *)0x0);
      if ((unaff_r8 == pPVar14) && (!bVar6)) goto LAB_00121b7c;
    }
    uVar7 = 0xffffffff;
    if (pEStack_9c->gameWorld == (GameWorld *)0x0) goto LAB_00122088;
    uVar7 = 0xffffffff;
    pPStack_90 = (PlayerState *)0xffffffff;
    pvVar9 = GameWorld::GetRemotePlayers(pEStack_9c->gameWorld,(void *)0x0);
    if (pvVar9 == (void *)0x0) goto LAB_00122092;
    pPStack_90 = (PlayerState *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_114,pvVar9);
    puVar3 = PTR_DAT_0127cae0;
    puVar2 = PTR_DAT_0127cacc;
    pvStack_b4 = pvStack_114;
    fStack_b0 = fStack_110;
    fStack_ac = fStack_10c;
    pUStack_a8 = pUStack_108;
    do {
      do {
        pPStack_90 = (PlayerState *)0x5;
        bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_b4,*(void **)puVar2);
        if (!bVar6) {
          __this_03 = (Player *)0x0;
          goto LAB_00121cd6;
        }
        pPStack_90 = (PlayerState *)0x6;
        __this_03 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&pvStack_b4,*(void **)puVar3);
        if (__this_03 == (Player *)0x0) {
          pPStack_90 = (PlayerState *)0x1;
          __this_03 = (Player *)func_0x00e899f0();
        }
        pPStack_90 = (PlayerState *)0x2;
        bVar6 = Player::InPlayingState(__this_03,(void *)0x0);
      } while (!bVar6);
      pPStack_90 = (PlayerState *)0x3;
      pPVar10 = Player::get_State(__this_03,(void *)0x0);
      iVar8 = *(int *)puVar4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        pPStack_90 = (PlayerState *)0x4;
        func_0x00e97f1c();
        iVar8 = *(int *)puVar4;
      }
    } while (pPVar10 != *(PlayerState **)(*(int *)(iVar8 + 0x50) + 0xc));
LAB_00121cd6:
    unaff_r8 = (PlayerState *)0x0;
    ppvVar13 = (void **)0xffffffff;
    UStack_130.m_UnityRuntimeReferenceData.cachedPtr = pvStack_b4;
    fStack_120 = fStack_b0;
    fStack_11c = fStack_ac;
    pUStack_118 = pUStack_a8;
    pPStack_90 = (PlayerState *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar8 != 0) {
      pPStack_90 = (PlayerState *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_90 = (PlayerState *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (__this_03 == (Player *)0x0) {
        uVar7 = 0;
LAB_00121b9a:
        __Unwind_SjLj_Unregister(auStack_94);
        return SUB41(uVar7,0);
      }
      pPStack_90 = (PlayerState *)0xffffffff;
      unaff_r8 = (PlayerState *)0x0;
      pUVar11 = Player::GetTransform(__this_03,(void *)0x0);
      if (pUVar11 == (UnityEngine_Transform *)0x0) {
        pPStack_90 = (PlayerState *)0xffffffff;
        func_0x00e899f0();
LAB_001220bc:
        pPStack_90 = pPVar14;
        unaff_r8 = (PlayerState *)func_0x00e899f0();
        *(short *)(extraout_r2 + 0x2c) = (short)unaff_r8;
        goto SUB_001220cc;
      }
      pPStack_90 = (PlayerState *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_130,pUVar11);
      pPStack_90 = (PlayerState *)0xffffffff;
      UVar15 = UnityEngine.Vector3::get_up(auStack_13c,(void *)0x0);
      pPStack_90 = (PlayerState *)0xffffffff;
      UVar15 = UnityEngine.Vector3::op_Multiply(auStack_148,UVar15,d,(void *)0x0);
      pPStack_90 = (PlayerState *)0xffffffff;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Addition
                (&UStack_160.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b,(void *)0x0);
      uVar7 = uStack_140;
      ppvVar13 = ppvStack_144;
      if (pEStack_9c->bipObject != (UnityEngine_GameObject *)0x0) {
        pPVar14 = (PlayerState *)0xffffffff;
        pPStack_90 = (PlayerState *)0xffffffff;
        pUVar11 = UnityEngine.GameObject::get_transform(pEStack_9c->bipObject,(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_001220bc;
        pPStack_90 = (PlayerState *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_160,pUVar11);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::get_up(auStack_16c,(void *)0x0);
        unaff_r8 = (PlayerState *)0xbf800000;
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15.x = UnityEngine.Random::Range((void *)0x0,UVar15.x,UVar15.y,(void *)0xbf800000);
        UVar15.y = (float)(int)extraout_var;
        UVar15.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_178,UVar15,d_00,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_00;
        UnityEngine.Vector3::op_Addition(auStack_184,UVar15,b_00,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::get_right(auStack_190,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        a.x = UnityEngine.Random::Range((void *)0x0,UVar15.x,UVar15.y,(void *)0xbf800000);
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_19c,a,d_01,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        b_01.y = (float)extraout_s4_01;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_01;
        UnityEngine.Vector3::op_Addition(auStack_1a8,UVar15,b_01,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::get_forward(auStack_1b4,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        a_00.x = UnityEngine.Random::Range((void *)0x0,UVar15.x,UVar15.y,(void *)0xbf800000);
        a_00.y = (float)(int)extraout_var_01;
        a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        pPStack_90 = (PlayerState *)0xffffffff;
        UVar15 = UnityEngine.Vector3::op_Multiply(auStack_1c0,a_00,d_02,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        b_02.y = (float)extraout_s4_02;
        b_02.x = (float)extraout_s3_02;
        b_02.z = extraout_s5_02;
        UnityEngine.Vector3::op_Addition
                  (&UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_02,(void *)0x0);
        pPStack_90 = (PlayerState *)0xffffffff;
        pUVar11 = Player::GetTransform(__this_03,(void *)0x0);
        uVar7 = uStack_1b8;
        ppvVar13 = ppvStack_1bc;
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          pPStack_90 = (PlayerState *)0xffffffff;
          UVar15 = UnityEngine.Transform::get_position(&UStack_1d8,pUVar11);
          pPStack_90 = (PlayerState *)0xffffffff;
          b_03.y = (float)extraout_s4_03;
          b_03.x = (float)extraout_s3_03;
          b_03.z = extraout_s5_03;
          UnityEngine.Vector3::op_Subtraction(auStack_1e4,UVar15,b_03,(void *)0x0);
          pPStack_90 = (PlayerState *)0xffffffff;
          UVar15 = UnityEngine.Vector3::get_up(auStack_1f0,(void *)0x0);
          pPStack_90 = (PlayerState *)0xffffffff;
          UVar15 = UnityEngine.Vector3::op_Multiply(auStack_1fc,UVar15,d_03,(void *)0x0);
          pPStack_90 = (PlayerState *)0xffffffff;
          b_04.y = (float)extraout_s4_04;
          b_04.x = (float)extraout_s3_04;
          b_04.z = extraout_s5_04;
          UVar15 = UnityEngine.Vector3::op_Subtraction(&uStack_208,UVar15,b_04,(void *)0x0);
          pPStack_90 = (PlayerState *)0xffffffff;
          __this_00.m_Direction.z = (float)uStack_204;
          __this_00.m_Direction.y = (float)uStack_208;
          __this_00.m_Origin.y = (float)UStack_160.m_UnityRuntimeReferenceData.cachedPtr;
          __this_00.m_Origin.x = (float)&uStack_cc;
          __this_00.m_Origin.z = (float)(undefined4)uStack_150;
          __this_00.m_Direction.x = (float)uStack_150._4_4_;
          direction.y = (float)b_04.y;
          direction.x = (float)extraout_s3_05;
          direction.z = b_04.z;
          UnityEngine.Ray::_ctor(__this_00,UVar15,direction,pvStack_200);
          distance = UVar15.x;
          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
            UStack_f8.m_Point.x = 0.0;
          }
          else {
            distance = (float)_memset(&UStack_f8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
          }
          fVar18 = fStack_b8;
          uVar17 = uStack_bc;
          pUVar16 = pUStack_c0;
          puVar4 = PTR_DAT_0127cc1c;
          iVar8 = *(int *)PTR_DAT_0127cc1c;
          ray.m_Origin.y = fStack_c8;
          ray.m_Origin.x = (float)uStack_cc;
          ray.m_Origin.z = fStack_c4;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            pPStack_90 = (PlayerState *)0xffffffff;
            distance = (float)func_0x00e97f1c();
            iVar8 = *(int *)puVar4;
          }
          uVar7 = 0;
          pPStack_90 = (PlayerState *)0xffffffff;
          pvVar9 = (void *)(1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 0xc) & 0x1f));
          hitInfo = &UStack_f8;
          uVar19 = 0x42c80000;
          uVar20 = 0;
          ray.m_Direction.y = (float)uVar17;
          ray.m_Direction.x = (float)pUVar16;
          ray.m_Direction.z = fVar18;
          bVar6 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x42c80000,pvVar9);
          pUVar1 = pUStack_98;
          if (bVar6) {
            pPStack_90 = (PlayerState *)0xffffffff;
            __this_01.m_Normal.z = (float)uVar17;
            __this_01.m_Normal.y = (float)pUVar16;
            __this_01.m_FaceID = (int)fVar18;
            __this_01.m_Distance = (float)hitInfo;
            __this_01.m_UV.x = (float)uVar19;
            __this_01.m_UV.y = (float)pvVar9;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
            __this_01.m_Point.y = (float)&UStack_f8;
            __this_01.m_Point.x = (float)&uStack_214;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffdcc);
            pUVar1->z = fStack_20c;
            pUVar1->x = (float)(undefined4)uStack_214;
            pUVar1->y = (float)uStack_214._4_4_;
            uVar7 = 1;
          }
          goto LAB_00121b9a;
        }
      }
      goto LAB_00122088;
    }
  }
  pPStack_90 = (PlayerState *)ppvVar13;
  func_0x00e899f0();
  pPStack_90 = (PlayerState *)0xffffffff;
SUB_001220cc:
  iVar8 = func_0x00e89944(unaff_r8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar8 + 0x260) = extraout_r0;
  return SUB41(extraout_r0,0);
}
