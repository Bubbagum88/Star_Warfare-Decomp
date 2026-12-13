// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Enemy__GetAveragehorizontalDistance (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11aabc

/* WARNING: Instruction at (ram,0x0011efd6) overlaps instruction at (ram,0x0011efd4)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetAveragehorizontalDistance(Enemy *__this,void *method)

{
  undefined8 *puVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 target_00;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 a_04;
  UnityEngine_Vector3 UVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  undefined4 extraout_r0;
  void *pvVar9;
  Player *pPVar10;
  undefined4 extraout_r0_00;
  undefined4 *puVar11;
  undefined4 extraout_r0_01;
  GameWorld *pGVar12;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar13;
  undefined4 uVar14;
  Enemy *__this_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  Lobby *__this_05;
  UnityEngine_Collider *pUVar15;
  UnityEngine_GameObject *pUVar16;
  float extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  int iVar17;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  Player *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *method_00;
  WayPoint *pWVar18;
  WayPoint *extraout_r1_07;
  Player *extraout_r2;
  code *pcVar19;
  int extraout_r2_00;
  uint uVar20;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  int iVar21;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  float fVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  AStarPathFinding *__this_06;
  AStarPathFinding *pAVar25;
  float fVar26;
  int iVar27;
  uint uVar28;
  AStarPathFinding *__this_07;
  uint uVar29;
  int unaff_r6;
  undefined1 *puVar30;
  undefined *puVar31;
  code *unaff_r8;
  float fVar32;
  uint uVar33;
  uint uVar34;
  UnityEngine_RaycastHit *pUVar35;
  undefined4 unaff_r11;
  uint uVar36;
  int *piVar37;
  int *piVar38;
  float fVar39;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar40;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  undefined4 extraout_s0_10;
  float extraout_s0_11;
  undefined4 extraout_s0_12;
  float extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float extraout_s0_16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float x;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  float x_02;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float x_03;
  undefined4 extraout_s3_06;
  float x_04;
  undefined4 extraout_s3_07;
  float x_05;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float x_06;
  undefined4 extraout_s3_14;
  float x_07;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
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
  undefined8 extraout_d2_14;
  undefined8 extraout_d2_15;
  undefined8 extraout_d2_16;
  undefined8 extraout_d2_17;
  undefined8 extraout_d2_18;
  undefined8 extraout_d2_19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar41;
  undefined8 uVar42;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 direction_00;
  undefined1 auStack_2b0 [140];
  undefined1 auStack_224 [24];
  undefined *puStack_20c;
  undefined *puStack_208;
  undefined1 **ppuStack_204;
  undefined *puStack_200;
  undefined1 *puStack_1fc;
  undefined8 uStack_1f0;
  undefined1 *puStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  Enemy *pEStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  Player *pPStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  undefined1 auStack_148 [24];
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [24];
  undefined4 auStack_10c [4];
  int iStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [24];
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [24];
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141d14c;
  piStack_6c = &iStack_190;
  piVar37 = &iStack_190;
  puVar23 = (undefined4 *)0x141d14c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259e74;
  puStack_70 = &UNK_0011ee5f;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    pcStack_90 = (code *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pcStack_90 = (code *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pcStack_90 = (code *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pcStack_90 = (code *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pcStack_90 = (code *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    cRam0141d14c = '\x01';
  }
  uStack_b4 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_ac = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  if (__this->player == (Player *)0x0) {
LAB_0011ef3e:
    pcStack_90 = (code *)0xffffffff;
    func_0x00e899f0();
LAB_0011ef48:
    pcStack_90 = (code *)puVar23;
    func_0x00e899f0();
LAB_0011ef4e:
    pcStack_90 = (code *)unaff_r6;
    func_0x00e899f0();
    pcStack_90 = (code *)0xffffffff;
    func_0x000eea40(unaff_r8);
    fVar40 = extraout_s0_02;
    fVar22 = extraout_s1_03;
    fVar26 = extraout_s2_02;
  }
  else {
    iVar27 = 0;
    pcStack_90 = (code *)0xffffffff;
    bVar6 = Player::InPlayingState(__this->player,(void *)0x0);
    if (!bVar6) {
      unaff_d8 = 0;
LAB_0011ecac:
      if (__this->gameWorld != (GameWorld *)0x0) {
        puVar23 = (undefined4 *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        pEStack_174 = __this;
        pvVar9 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
        if (pvVar9 != (void *)0x0) {
          pcStack_90 = (code *)0xffffffff;
          puVar23 = auStack_10c;
          System.Collections.Generic.List<Cookie>::GetEnumerator(puVar23,pvVar9);
          uStack_b4 = auStack_10c._0_8_;
          uStack_ac = auStack_10c._8_8_;
          puStack_16c = (undefined4 *)PTR_DAT_0127cacc;
          puStack_170 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            uStack_9c = (undefined4)unaff_d8;
            iStack_98 = iVar27;
            do {
              pcStack_90 = (code *)0x10;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_b4,(void *)*puStack_16c);
              if (!bVar6) {
                unaff_r8 = (code *)0x0;
                unaff_r6 = -1;
                uStack_164 = (undefined4)uStack_b4;
                uStack_160 = uStack_b4._4_4_;
                uStack_15c = (undefined4)uStack_ac;
                uStack_158 = uStack_ac._4_4_;
                pcStack_90 = (code *)0xffffffff;
                iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar27 != 0) {
                  pcStack_90 = (code *)0xffffffff;
                  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
                  pcStack_90 = (code *)0xffffffff;
                  (*(code *)*puStack_a0)(uStack_a4);
                  uVar7 = extraout_s0_01;
                  uVar24 = extraout_s2_01;
                  uVar14 = extraout_s3_01;
                  if (iStack_98 != 0) {
                    uVar41 = FixedToFP(CONCAT44(iStack_98,iStack_98),0,0,0,0x20);
                    uVar24 = (undefined4)uVar41;
                    uVar14 = (undefined4)((ulonglong)uVar41 >> 0x20);
                    uVar7 = uStack_9c;
                  }
                  fVar40 = (float)__Unwind_SjLj_Unregister
                                            (uVar7,extraout_s1_02,uVar24,uVar14,auStack_94);
                  return fVar40;
                }
                goto LAB_0011ef4e;
              }
              pcStack_90 = (code *)0x11;
              pPVar10 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_b4,(void *)*puStack_170);
              if (pPVar10 == (Player *)0x0) {
                pcStack_90 = (code *)0x1;
                func_0x00e899f0();
                pPVar10 = extraout_r2;
              }
              pcStack_90 = (code *)0x2;
              pPStack_168 = pPVar10;
              bVar6 = Player::InPlayingState(pPVar10,(void *)0x0);
            } while (!bVar6);
            pcStack_90 = (code *)0x3;
            pUVar8 = Player::GetTransform(pPStack_168,(void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              pcStack_90 = (code *)0x4;
              func_0x00e899f0();
              pUVar8 = extraout_r1;
            }
            pcStack_90 = (code *)0x5;
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_124 + 0xc),pUVar8)
            ;
            pcStack_90 = (code *)0x6;
            pUVar8 = Player::GetTransform(pPStack_168,(void *)0x0);
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              pcStack_90 = (code *)0x7;
              func_0x00e899f0();
              pUVar8 = extraout_r1_00;
            }
            pcStack_90 = (code *)0x8;
            UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_124,pUVar8)
            ;
            uStack_12c = 0;
            pvStack_130 = (void *)0x0;
            uStack_128 = 0;
            pcStack_90 = (code *)0x9;
            iStack_190 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar2,x_01,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
                       &pvStack_130);
            pUVar8 = pEStack_174->enemyTransform;
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              pcStack_90 = (code *)0xa;
              func_0x00e899f0();
              pUVar8 = extraout_r1_01;
            }
            pcStack_90 = (code *)0xb;
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_148 + 0xc),pUVar8);
            pUVar8 = pEStack_174->enemyTransform;
            if (pUVar8 == (UnityEngine_Transform *)0x0) {
              pcStack_90 = (code *)0xc;
              func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
              pUVar8 = extraout_r1_02;
            }
            pcStack_90 = (code *)0xd;
            UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_148,pUVar8)
            ;
            puStack_150 = (undefined4 *)0x0;
            iStack_154 = 0;
            iStack_14c = 0;
            pcStack_90 = (code *)0xe;
            iStack_190 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar2,x_02,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                       &iStack_154);
            puVar23 = (undefined4 *)0xf;
            pcStack_90 = (code *)0xf;
            iStack_190 = iStack_154;
            puStack_18c = puStack_150;
            iStack_188 = iStack_14c;
            uStack_184 = 0;
            b_00.y = (undefined4)extraout_d2_04;
            b_00.x = (float)extraout_s3_00;
            b_00.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
            a_04.y = (float)extraout_s1_00;
            a_04.x = (float)extraout_s0_00;
            a_04.z = extraout_s2_00;
            UnityEngine.Vector3::Distance((void *)0x0,a_04,b_00,pvStack_130);
            unaff_d8 = FloatVectorAdd(CONCAT44(extraout_s1_01,uStack_9c),
                                      CONCAT44(extraout_r0_00,extraout_r0_00),2);
            iVar27 = iStack_98 + 1;
          } while( true );
        }
        goto LAB_0011ef48;
      }
      goto LAB_0011ef3e;
    }
    if (__this->player == (Player *)0x0) goto LAB_0011ef3e;
    puVar23 = (undefined4 *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    pUVar8 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0011ef48;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_cc + 0xc),pUVar8);
    if (__this->player == (Player *)0x0) goto LAB_0011ef3e;
    puVar23 = (undefined4 *)0xffffffff;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_cc._12_4_);
    pcStack_90 = (code *)0xffffffff;
    pUVar8 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0011ef48;
    pcStack_90 = (code *)0xffffffff;
    UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_cc,pUVar8);
    uStack_d4 = 0;
    pvStack_d8 = (void *)0x0;
    uStack_d0 = 0;
    pcStack_90 = (code *)0xffffffff;
    iStack_190 = 0;
    UnityEngine.Vector3::_ctor
              (UVar2,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),&pvStack_d8);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ef3e;
    unaff_r8 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_f0 + 0xc),__this->enemyTransform);
    fVar40 = UVar2.x;
    fVar22 = UVar2.y;
    fVar26 = UVar2.z;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      pcStack_90 = (code *)0xffffffff;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_f0,__this->enemyTransform);
      puStack_f8 = (undefined4 *)0x0;
      iStack_fc = 0;
      iStack_f4 = 0;
      pcStack_90 = (code *)0xffffffff;
      iStack_190 = 0;
      UnityEngine.Vector3::_ctor
                (UVar2,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                 &iStack_fc);
      unaff_r6 = iStack_f4;
      puVar23 = puStack_f8;
      pcStack_90 = (code *)0xffffffff;
      iStack_190 = iStack_fc;
      puStack_18c = puStack_f8;
      iStack_188 = iStack_f4;
      uStack_184 = 0;
      b.y = (undefined4)extraout_d2_01;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar2.y = (float)extraout_s1;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,pvStack_d8);
      iVar27 = 1;
      unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0,2);
      goto LAB_0011ecac;
    }
  }
  pcStack_90 = unaff_r8;
  func_0x00e899f0(fVar40,fVar22,fVar26);
  pcStack_90 = (code *)0xffffffff;
  puVar11 = (undefined4 *)__Unwind_SjLj_Resume();
  if (unaff_r6 == 0) {
    puVar30 = (undefined1 *)0x0;
code_r0x0011efd4:
    uVar28 = 0xffffffff;
    piVar37[0x24] = -1;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    piVar37[0x24] = -1;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    piVar37[0x24] = -1;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    piVar37[0x24] = -1;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    piVar37[0x24] = -1;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    *puVar30 = 1;
    piVar38 = piVar37;
  }
  else {
    uStack_194 = 0x11ef73;
    ppuStack_204 = &puStack_198;
    puStack_1fc = auStack_2b0;
    piVar37 = (int *)auStack_2b0;
    puVar30 = (undefined1 *)0x141d150;
    uVar28 = (uint)bRam0141d150;
    puStack_20c = PTR____gxx_personality_sj0_0127c070;
    puStack_208 = &UNK_01259ea4;
    puStack_200 = &UNK_0011f21d;
    uStack_1f0 = unaff_d8;
    puStack_198 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStack_224);
    puVar23 = puVar11;
    piVar38 = (int *)auStack_2b0;
    if (uVar28 == 0) goto code_r0x0011efd4;
  }
  piVar38[0x1c] = 0;
  piVar38[0x1d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar38[0x1e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar38[0x1f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pPVar10 = (Player *)puVar23[0x14];
  if (pPVar10 == (Player *)0x0) goto LAB_0011f2d6;
  piVar38[0x24] = 0xffffffff;
  bVar6 = Player::InPlayingState(pPVar10,(void *)0x0);
  unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x47c34f80);
  if ((bVar6) && (pPVar10 = (Player *)puVar23[0x14], pPVar10 != (Player *)puVar23[0x1a])) {
    if (pPVar10 == (Player *)0x0) {
LAB_0011f2d6:
      piVar38[0x24] = 0xffffffff;
      func_0x00e899f0();
LAB_0011f2e0:
      piVar38[0x24] = (int)puVar23;
      func_0x00e899f0();
      goto LAB_0011f2e6;
    }
    uVar28 = 0xffffffff;
    piVar38[0x24] = 0xffffffff;
    pUVar8 = Player::GetTransform(pPVar10,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      piVar38[0x24] = 0xffffffff;
      unaff_r8 = (code *)0x0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(piVar38 + 0x19),pUVar8);
      pvVar9 = (void *)puVar23[7];
      if (pvVar9 != (void *)0x0) {
        __this = (Enemy *)0xffffffff;
        piVar38[0x24] = 0xffffffff;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(piVar38 + 0x16),pvVar9);
        puVar30 = (undefined1 *)piVar38[0x17];
        uVar28 = piVar38[0x18];
        piVar38[0x24] = 0xffffffff;
        *piVar38 = piVar38[0x16];
        piVar38[1] = (int)puVar30;
        piVar38[2] = uVar28;
        piVar38[3] = 0;
        b_01.y = (undefined4)extraout_d2_05;
        b_01.x = (float)extraout_s3_02;
        b_01.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b_01,(void *)piVar38[0x19]);
        unaff_d8 = CONCAT44(extraout_r0_01,extraout_r0_01);
        goto LAB_0011f0ec;
      }
      goto LAB_0011f2d6;
    }
  }
  else {
LAB_0011f0ec:
    pGVar12 = (GameWorld *)puVar23[0x13];
    if (pGVar12 == (GameWorld *)0x0) goto LAB_0011f2d6;
    piVar38[4] = (int)puVar23;
    puVar23 = (undefined4 *)0xffffffff;
    piVar38[0x24] = 0xffffffff;
    pvVar9 = GameWorld::GetRemotePlayers(pGVar12,(void *)0x0);
    if (pvVar9 == (void *)0x0) goto LAB_0011f2e0;
    piVar38[0x24] = 0xffffffff;
    puVar23 = piVar38 + 0x12;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar23,pvVar9);
    piVar38[0x1c] = *puVar23;
    piVar38[0x1d] = piVar38[0x13];
    piVar38[0x1e] = piVar38[0x14];
    piVar38[0x1f] = piVar38[0x15];
    piVar38[6] = (int)PTR_DAT_0127cacc;
    piVar38[0x22] = (int)unaff_d8;
    piVar38[5] = (int)PTR_DAT_0127cae0;
    while( true ) {
      pvVar9 = *(void **)piVar38[6];
      piVar38[0x24] = 9;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (piVar38 + 0x1c,pvVar9);
      if (!bVar6) break;
      pvVar9 = *(void **)piVar38[5];
      piVar38[0x24] = 10;
      pPVar10 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (piVar38 + 0x1c,pvVar9);
      if (pPVar10 == (Player *)0x0) {
        piVar38[0x24] = 1;
        func_0x00e899f0();
        pPVar10 = extraout_r1_03;
      }
      piVar38[0x24] = 2;
      piVar38[7] = (int)pPVar10;
      bVar6 = Player::InPlayingState(pPVar10,(void *)0x0);
      if ((bVar6) && ((Player *)piVar38[7] != *(Player **)(piVar38[4] + 0x68))) {
        piVar38[0x24] = 3;
        pUVar8 = Player::GetTransform((Player *)piVar38[7],(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          piVar38[0x24] = 4;
          func_0x00e899f0();
          pUVar8 = extraout_r1_04;
        }
        piVar38[0x24] = 5;
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(piVar38 + 0xf),pUVar8)
        ;
        pvVar9 = *(void **)(piVar38[4] + 0x1c);
        if (pvVar9 == (void *)0x0) {
          piVar38[0x24] = 6;
          func_0x00e899f0(UVar2.x,UVar2.y,UVar2.z);
          pvVar9 = extraout_r1_05;
        }
        piVar38[0x24] = 7;
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(piVar38 + 0xc),pvVar9)
        ;
        puVar23 = (undefined4 *)0x8;
        piVar38[0x24] = 8;
        *piVar38 = piVar38[0xc];
        piVar38[1] = piVar38[0xd];
        piVar38[2] = piVar38[0xe];
        piVar38[3] = 0;
        b_02.y = (undefined4)extraout_d2_06;
        b_02.x = (float)extraout_s3_03;
        b_02.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b_02,(void *)piVar38[0xf]);
        unaff_d8 = CONCAT44(extraout_r0_02,extraout_r0_02);
        if (extraout_r0_02 < (float)piVar38[0x22]) {
          piVar38[0x22] = (int)extraout_r0_02;
        }
      }
    }
    unaff_r8 = (code *)0x0;
    uVar28 = 1;
    puVar30 = (undefined1 *)0xffffffff;
    piVar38[8] = piVar38[0x1c];
    piVar38[9] = piVar38[0x1d];
    piVar38[10] = piVar38[0x1e];
    piVar38[0xb] = piVar38[0x1f];
    uVar7 = *(undefined4 *)PTR_DAT_0127caf4;
    piVar38[0x24] = 0xffffffff;
    iVar27 = func_0x00e91990(uVar7);
    if (iVar27 != 0) {
      uVar7 = *(undefined4 *)PTR_DAT_0127c314;
      piVar38[0x24] = 0xffffffff;
      func_0x00e97d9c(piVar38 + 0x20,0,uVar7);
      pcVar19 = *(code **)piVar38[0x21];
      piVar38[0x24] = 0xffffffff;
      (*pcVar19)(piVar38[0x20]);
      fVar40 = (float)__Unwind_SjLj_Unregister(piVar38 + 0x23);
      return fVar40;
    }
LAB_0011f2e6:
    piVar38[0x24] = (int)puVar30;
    func_0x00e899f0();
    piVar38[0x24] = 0xffffffff;
    func_0x000eea40(unaff_r8);
    piVar38[0x24] = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  piVar38[0x24] = uVar28;
  func_0x00e899f0();
  (*unaff_r8)();
  iVar27 = extraout_r2_00 * 0x200;
  piVar38[-1] = 0x11f311;
  piVar38[-2] = 0xefc0f999;
  piVar38[-3] = uVar28;
  piVar38[-4] = (int)puVar23;
  __this_07 = (AStarPathFinding *)0x0;
  piVar38[-6] = 0;
  piVar38[-7] = 0;
  piVar38[-5] = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar40 = 0.3 / *(float *)(iVar27 + 0x74);
  uVar41 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                          CONCAT44(extraout_s3_04,*(undefined4 *)(iVar27 + 0x8c)),2,0x20);
  if ((float)uVar41 <= fVar40) {
    return fVar40;
  }
  fVar40 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar27 + 0x8c) = extraout_r0_04;
  if (*(int *)(iVar27 + 0x60) != 0) {
    if (*(int *)(*(int *)(iVar27 + 0x60) + 0xc) == 0) {
      return fVar40;
    }
    if (*(void **)(iVar27 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(piVar38 + -10),*(void **)(iVar27 + 0xc));
      fVar40 = UVar2.x;
      iVar13 = *(int *)(iVar27 + 0x60);
      pvVar9 = extraout_r1_06;
      if (iVar13 != 0) {
        pvVar9 = *(void **)(iVar13 + 0xc);
      }
      if (iVar13 != 0 && pvVar9 != (void *)0x0) {
        UVar2 = WayPoint::get_Position((WayPoint *)(piVar38 + -0xd),pvVar9);
        piVar38[-0x15] = piVar38[-8];
        piVar38[-0x14] = piVar38[-0xd];
        piVar38[-0x13] = piVar38[-0xc];
        piVar38[-0x12] = piVar38[-0xb];
        piVar38[-0x11] = 0;
        b_03.y = (undefined4)extraout_d2_07;
        b_03.x = (float)extraout_s3_05;
        b_03.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Subtraction(piVar38 + -0x10,UVar2,b_03,(void *)0x0);
        piVar38[-5] = piVar38[-0xe];
        *(undefined8 *)(piVar38 + -7) = *(undefined8 *)(piVar38 + -0x10);
        piVar38[-6] = 0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar2,piVar38 + -7);
        return *(float *)(iVar27 + 0x1b0);
      }
    }
  }
  iVar13 = func_0x00e899f0(fVar40);
  uVar7 = piVar38[0x85];
  puVar31 = (undefined *)((int)piVar38 + 0x327);
  piVar38[-0x16] = 0x11f3db;
  piVar38[-0x17] = (int)(piVar38 + -2);
  piVar38[-0x18] = (int)puVar31;
  piVar38[-0x19] = 0;
  piVar38[-0x1a] = iVar27;
  piVar38[-0x1b] = unaff_r11;
  piVar38[-0x1c] = (int)__this;
  piVar38[-0x1d] = (int)unaff_r8;
  uVar24 = 0x141d154;
  fVar40 = extraout_s0_03;
  fVar22 = extraout_s1_04;
  fVar26 = extraout_s2_03;
  if (cRam0141d154 == '\0') {
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    cRam0141d154 = '\x01';
    fVar40 = extraout_s0_04;
    fVar22 = extraout_s1_05;
    fVar26 = extraout_s2_04;
  }
  if (*(void **)(iVar13 + 0xc) != (void *)0x0) {
    uVar24 = 0;
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(piVar38 + -0x20),*(void **)(iVar13 + 0xc));
    piVar38[-0x22] = 0;
    piVar38[-0x23] = 0;
    piVar38[-0x21] = 0;
    piVar38[-0x4a] = 0;
    UnityEngine.Vector3::_ctor
              (UVar2,x_03,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
               piVar38 + -0x23);
    puVar31 = (undefined *)piVar38[-0x22];
    __this_07 = (AStarPathFinding *)piVar38[-0x21];
    piVar38[-0x4a] = piVar38[-0x1e];
    piVar38[-0x49] = piVar38[-0x23];
    piVar38[-0x48] = (int)puVar31;
    piVar38[-0x47] = (int)__this_07;
    piVar38[-0x46] = 0;
    b_04.y = (undefined4)extraout_d2_09;
    b_04.x = (float)extraout_s3_06;
    b_04.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
    a.y = (float)extraout_s1_06;
    a.x = (float)extraout_s0_05;
    a.z = extraout_s2_05;
    UVar2 = UnityEngine.Vector3::op_Addition(piVar38 + -0x26,a,b_04,(void *)0x0);
    fVar40 = UVar2.x;
    fVar22 = UVar2.y;
    fVar26 = UVar2.z;
    pvVar9 = *(void **)(iVar13 + 0x1c);
    if (pvVar9 != (void *)0x0) {
      piVar38[-0x42] = uVar7;
      UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(piVar38 + -0x29),pvVar9)
      ;
      piVar38[-0x2b] = 0;
      piVar38[-0x2c] = 0;
      piVar38[-0x2a] = 0;
      piVar38[-0x4a] = 0;
      UnityEngine.Vector3::_ctor
                (UVar2,x_04,(float)extraout_d2_10,(float)((ulonglong)extraout_d2_10 >> 0x20),
                 piVar38 + -0x2c);
      puVar31 = (undefined *)piVar38[-0x2b];
      __this_07 = (AStarPathFinding *)piVar38[-0x2a];
      piVar38[-0x4a] = piVar38[-0x27];
      piVar38[-0x49] = piVar38[-0x2c];
      piVar38[-0x48] = (int)puVar31;
      piVar38[-0x47] = (int)__this_07;
      piVar38[-0x46] = 0;
      b_05.y = (undefined4)extraout_d2_11;
      b_05.x = (float)extraout_s3_07;
      b_05.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
      a_00.y = (float)extraout_s1_07;
      a_00.x = (float)extraout_s0_06;
      a_00.z = extraout_s2_06;
      UVar2 = UnityEngine.Vector3::op_Addition(piVar38 + -0x2f,a_00,b_05,(void *)0x0);
      fVar40 = UVar2.x;
      fVar22 = UVar2.y;
      fVar26 = UVar2.z;
      if (*(void **)(iVar13 + 0xc) != (void *)0x0) {
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(piVar38 + -0x32),*(void **)(iVar13 + 0xc));
        piVar38[-0x34] = 0;
        piVar38[-0x35] = 0;
        piVar38[-0x33] = 0;
        piVar38[-0x4a] = 0;
        UnityEngine.Vector3::_ctor
                  (UVar2,x_05,(float)extraout_d2_12,(float)((ulonglong)extraout_d2_12 >> 0x20),
                   piVar38 + -0x35);
        piVar38[-0x4a] = piVar38[-0x30];
        piVar38[-0x49] = piVar38[-0x35];
        piVar38[-0x48] = piVar38[-0x34];
        piVar38[-0x47] = piVar38[-0x33];
        piVar38[-0x46] = 0;
        b_06.y = (undefined4)extraout_d2_13;
        b_06.x = (float)extraout_s3_08;
        b_06.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
        a_03.y = (float)extraout_s1_08;
        a_03.x = (float)extraout_s0_07;
        a_03.z = extraout_s2_07;
        UVar2 = UnityEngine.Vector3::op_Addition(piVar38 + -0x38,a_03,b_06,(void *)0x0);
        piVar38[-0x4a] = piVar38[-0x2d];
        piVar38[-0x49] = piVar38[-0x38];
        piVar38[-0x48] = piVar38[-0x37];
        piVar38[-0x47] = piVar38[-0x36];
        piVar38[-0x46] = 0;
        b_07.y = (undefined4)b_06._4_8_;
        b_07.x = (float)extraout_s3_09;
        b_07.z = (float)((ulonglong)b_06._4_8_ >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Subtraction(piVar38 + -0x3b,UVar2,b_07,(void *)0x0);
        puVar23 = piVar38 + -0x41;
        *puVar23 = 0;
        piVar38[-0x40] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar38[-0x3f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar38[-0x3e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        piVar38[-0x3c] = 0;
        piVar38[-0x3d] = 0;
        piVar38[-0x4a] = piVar38[-0x3b];
        piVar38[-0x49] = piVar38[-0x3a];
        piVar38[-0x48] = piVar38[-0x39];
        piVar38[-0x47] = 0;
        __this_03.m_Origin.y = (float)piVar38[-0x26];
        __this_03.m_Origin.x = (float)puVar23;
        __this_03._8_8_ = *(undefined8 *)(piVar38 + -0x25);
        __this_03.m_Direction._4_8_ = *(undefined8 *)(piVar38 + -0x4a);
        direction.y = (undefined4)b_07._4_8_;
        direction.x = (float)extraout_s3_10;
        direction.z = (float)((ulonglong)b_07._4_8_ >> 0x20);
        UnityEngine.Ray::_ctor(__this_03,UVar2,direction,(void *)piVar38[-0x48]);
        puVar31 = PTR_DAT_0127cc1c;
        uVar7 = piVar38[-0x40];
        uVar24 = piVar38[-0x3f];
        uVar14 = piVar38[-0x3e];
        uVar41 = *(undefined8 *)(piVar38 + -0x3d);
        *(undefined4 *)(iVar13 + 0x114) = *puVar23;
        *(undefined4 *)(iVar13 + 0x118) = uVar7;
        *(undefined4 *)(iVar13 + 0x11c) = uVar24;
        *(undefined4 *)(iVar13 + 0x120) = uVar14;
        *(undefined8 *)(iVar13 + 0x124) = uVar41;
        iVar27 = *(int *)puVar31;
        UVar2 = *(UnityEngine_Vector3 *)(iVar13 + 0x114);
        uVar7 = *(undefined4 *)(iVar13 + 0x120);
        uVar24 = *(undefined4 *)(iVar13 + 0x124);
        fVar40 = extraout_s0_08;
        if ((*(byte *)(iVar27 + 0xad) & 1) == 0) {
          piVar38[-0x43] = *(undefined4 *)(iVar13 + 0x128);
        }
        else {
          piVar38[-0x43] = *(undefined4 *)(iVar13 + 0x128);
          if (*(int *)(iVar27 + 0x60) == 0) {
            fVar40 = (float)func_0x00e97f1c();
            iVar27 = *(int *)puVar31;
          }
        }
        iVar27 = *(int *)(iVar27 + 0x50);
        uVar20 = *(uint *)(iVar27 + 4);
        uVar29 = *(uint *)(iVar27 + 8);
        uVar34 = *(uint *)(iVar27 + 0x10);
        uVar36 = *(uint *)(iVar27 + 0x14);
        uVar33 = *(uint *)(iVar27 + 0x24);
        uVar28 = *(uint *)(iVar27 + 0x30);
        piVar38[-0x46] = 0x42c80000;
        piVar38[-0x47] = piVar38[-0x42];
        piVar38[-0x48] = piVar38[-0x43];
        piVar38[-0x4a] = uVar7;
        piVar38[-0x49] = uVar24;
        piVar38[-0x44] = 0;
        piVar38[-0x45] =
             1 << (uVar28 & 0x1f) |
             1 << (uVar20 & 0x1f) | 1 << (uVar29 & 0x1f) | 1 << (uVar34 & 0x1f) |
             1 << (uVar36 & 0x1f) | 1 << (uVar33 & 0x1f);
        ray_00.m_Direction = *(UnityEngine_Vector3 *)(piVar38 + -0x4a);
        ray_00.m_Origin = UVar2;
        UnityEngine.Physics::Raycast
                  ((void *)0x0,ray_00,(UnityEngine_RaycastHit *)piVar38[-0x47],fVar40,piVar38[-0x46]
                   ,(void *)piVar38[-0x45]);
        return extraout_s0_09;
      }
    }
  }
  __this_04 = (Enemy *)func_0x00e899f0(fVar40,fVar22,fVar26);
  piVar38[-0x4b] = 0x11f61b;
  piVar38[-0x4c] = (int)(piVar38 + -0x17);
  piVar38[-0x4d] = (int)puVar31;
  piVar38[-0x4e] = (int)__this_07;
  piVar38[-0x4f] = uVar24;
  piVar38[-0x50] = iVar13;
  piVar38[-0x51] = (int)__this;
  piVar38[-0x52] = uVar7;
  __this_06 = (AStarPathFinding *)0x141d158;
  if (cRam0141d158 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    cRam0141d158 = '\x01';
  }
  func_0x00e97d5c(piVar38 + -0x54,0x1a,__this_04);
  (**(code **)piVar38[-0x53])(piVar38[-0x54]);
  if (__this_04->target != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(piVar38 + -0x57),__this_04->target);
    piVar38[-0x94] = piVar38[-0x55];
    iVar27 = piVar38[-0x57];
    bVar6 = ArriveAtTargetWaypoint(__this_04,method_00);
    if (!bVar6) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      fVar40 = 3.0 / __this_04->runSpeed;
      uVar41 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                              CONCAT44(extraout_s3_11,__this_04->lastPathFindingTime),2,0x20);
      if ((float)uVar41 <= fVar40) {
        return fVar40;
      }
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04->lastPathFindingTime = extraout_r0_06;
    if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(piVar38 + -0x5a),__this_04->enemyTransform);
      __this_06 = (AStarPathFinding *)(__this_04->lastTarget).x;
      __this_07 = (AStarPathFinding *)(__this_04->lastTarget).y;
      puVar31 = (undefined *)(__this_04->lastTarget).z;
      piVar38[-0x95] = piVar38[-0x59];
      UVar2 = UnityEngine.Vector3::get_zero(piVar38 + -0x5d,(void *)0x0);
      piVar38[-0x9d] = piVar38[-0x5d];
      piVar38[-0x9c] = piVar38[-0x5c];
      piVar38[-0x9b] = piVar38[-0x5b];
      piVar38[-0x9a] = 0;
      rhs.y = (undefined4)extraout_d2_14;
      rhs.x = (float)extraout_s3_12;
      rhs.z = (float)((ulonglong)extraout_d2_14 >> 0x20);
      bVar6 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar2,rhs,__this_06);
      if (bVar6) {
        if (__this_04->target != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(piVar38 + -0x60),__this_04->target);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
          }
          __this_07 = (AStarPathFinding *)0x0;
          __this_05 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_05 != (Lobby *)0x0) {
            __this_06 = (AStarPathFinding *)Lobby::GetChannelID(__this_05,(void *)0x0);
            piVar38[-0x9d] = (int)__this_06;
            piVar38[-0x9c] = 0;
            target.y = (float)extraout_s1_09;
            target.x = (float)extraout_s0_10;
            target.z = extraout_s2_08;
            ChangeTarget(__this_04,target,piVar38[-0x60],SUB41(piVar38[-0x5f],0),
                         (void *)piVar38[-0x5e]);
            goto LAB_0011f76c;
          }
        }
      }
      else {
LAB_0011f76c:
        func_0x00e97d5c(piVar38 + -0x54,0x1d,__this_04);
        pUVar35 = &__this_04->rayhit;
        iVar13 = (**(code **)piVar38[-0x53])(piVar38[-0x54],pUVar35);
        if (iVar13 != 1) {
          return extraout_s0_11;
        }
        if (__this_04->target != (UnityEngine_Transform *)0x0) {
          __this_07 = (AStarPathFinding *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(piVar38 + -99),__this_04->target);
          if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(piVar38 + -0x66),__this_04->enemyTransform)
            ;
            puVar31 = (undefined *)piVar38[-0x65];
            __this_06 = (AStarPathFinding *)piVar38[-100];
            piVar38[-0x9d] = piVar38[-0x61];
            piVar38[-0x9c] = piVar38[-0x66];
            piVar38[-0x9b] = (int)puVar31;
            piVar38[-0x9a] = (int)__this_06;
            piVar38[-0x99] = 0;
            b_08.y = (undefined4)extraout_d2_15;
            b_08.x = (float)extraout_s3_13;
            b_08.z = (float)((ulonglong)extraout_d2_15 >> 0x20);
            UVar2 = UnityEngine.Vector3::op_Subtraction(piVar38 + -0x69,UVar2,b_08,(void *)0x0);
            if (__this_04->targetPlayer != (Player *)0x0) {
              func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,piVar38 + -0x54,4);
              iVar13 = (**(code **)piVar38[-0x53])(piVar38[-0x54]);
              if (iVar13 == 1) {
                __this_00.m_Point.y = 0.0;
                __this_00.m_Point.x = (float)pUVar35;
                __this_00.m_Normal.x = (float)extraout_r3;
                __this_00.m_Point.z = (float)extraout_r2_01;
                __this_00._16_28_ = *(undefined1 (*) [28])(piVar38 + -0x9d);
                pUVar15 = UnityEngine.RaycastHit::get_collider(__this_00,(void *)piVar38[-0x96]);
                if ((pUVar15 != (UnityEngine_Collider *)0x0) &&
                   (pUVar16 = UnityEngine.Component::get_gameObject
                                        ((UnityEngine_Component *)pUVar15,(void *)0x0),
                   pUVar16 != (UnityEngine_GameObject *)0x0)) {
                  __this_07 = (AStarPathFinding *)
                              UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                  puVar31 = PTR_DAT_0127cc1c;
                  iVar13 = *(int *)PTR_DAT_0127cc1c;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar31;
                  }
                  if (__this_07 != *(AStarPathFinding **)(*(int *)(iVar13 + 0x50) + 0x14))
                  goto LAB_0011f836;
LAB_0011f8a0:
                  if (__this_04->targetPlayer != (Player *)0x0) {
                    __this_07 = (AStarPathFinding *)0x0;
                    iVar13 = Player::GetUserID(__this_04->targetPlayer,(void *)0x0);
                    piVar38[-0x9d] = iVar13;
                    piVar38[-0x9c] = 0;
                    target_00.y = (float)extraout_s1_10;
                    target_00.x = (float)extraout_s0_12;
                    target_00.z = extraout_s2_09;
                    ChangeTarget(__this_04,target_00,iVar27,SUB41(piVar38[-0x95],0),
                                 (void *)piVar38[-0x94]);
                    pAVar25 = __this_04->aStarPathFinding;
                    __this_06 = (AStarPathFinding *)0x0;
                    if (pAVar25 != (AStarPathFinding *)0x0) {
                      pAVar25->lastWayPoint = (WayPoint *)0x0;
                      pAVar25->targetWayPoint = (WayPoint *)0x0;
                      fVar40 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      pAVar25->lastFindPathTime = extraout_r0_07;
                      __this_04->seePlayer = true;
                      return fVar40;
                    }
                  }
                }
              }
              else {
LAB_0011f836:
                if (__this_04->targetPlayer != (Player *)0x0) {
                  func_0x00e97d5c(piVar38 + -0x54,4);
                  iVar13 = (**(code **)piVar38[-0x53])(piVar38[-0x54]);
                  if (iVar13 == 0) {
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)pUVar35;
                    __this_01.m_Normal.x = (float)extraout_r3_00;
                    __this_01.m_Point.z = (float)extraout_r2_02;
                    __this_01._16_28_ = *(undefined1 (*) [28])(piVar38 + -0x9d);
                    pUVar15 = UnityEngine.RaycastHit::get_collider(__this_01,(void *)piVar38[-0x96])
                    ;
                    if ((pUVar15 == (UnityEngine_Collider *)0x0) ||
                       (pUVar16 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar15,(void *)0x0),
                       pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_0011fbb2;
                    __this_07 = (AStarPathFinding *)
                                UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                    puVar31 = PTR_DAT_0127cc1c;
                    iVar13 = *(int *)PTR_DAT_0127cc1c;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)puVar31;
                    }
                    if (__this_07 == *(AStarPathFinding **)(*(int *)(iVar13 + 0x50) + 0x24))
                    goto LAB_0011f8a0;
                  }
                  __this_04->seePlayer = false;
                  if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
                    __this_07 = __this_04->aStarPathFinding;
                    UVar2 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(piVar38 + -0x6c),
                                       __this_04->enemyTransform);
                    if (__this_07 != (AStarPathFinding *)0x0) {
                      piVar38[-0x9d] = (int)__this_04->targetPlayer;
                      piVar38[-0x9c] = (int)__this_04;
                      bVar6 = AStarPathFinding::GetNextWayPoint
                                        (__this_07,UVar2,(Player *)piVar38[-0x6c],
                                         (Enemy *)piVar38[-0x6b],(void *)piVar38[-0x6a]);
                      if (bVar6) {
                        if (__this_04->aStarPathFinding == (AStarPathFinding *)0x0)
                        goto LAB_0011fbb2;
                        pWVar18 = __this_04->aStarPathFinding->targetWayPoint;
                        if (pWVar18 != (WayPoint *)0x0) {
                          UVar2 = WayPoint::get_Position((WayPoint *)(piVar38 + -0x6f),pWVar18);
                          piVar38[-0x9d] = 0;
                          piVar38[-0x9c] = 0;
                          ChangeTarget(__this_04,UVar2,piVar38[-0x6f],SUB41(piVar38[-0x6e],0),
                                       (void *)piVar38[-0x6d]);
                        }
                      }
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      uVar41 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),
                                              CONCAT44(extraout_s1_11,__this_04->lastReCheckPathTime
                                                      ),2,0x20);
                      if ((float)uVar41 <= 5.0) {
                        return (float)uVar41;
                      }
                      bVar6 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)__this_04->enemyTransform
                                         ,(UnityEngine_Object *)0x0,(void *)0x0);
                      if (!bVar6) {
                        return extraout_s0_13;
                      }
                      if (__this_04->aStarPathFinding != (AStarPathFinding *)0x0) {
                        if (__this_04->aStarPathFinding->targetWayPoint == (WayPoint *)0x0) {
                          return extraout_s0_13;
                        }
                        if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
                          __this_07 = (AStarPathFinding *)0x0;
                          UVar2 = UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)(piVar38 + -0x72),
                                             __this_04->enemyTransform);
                          piVar38[-0x74] = 0;
                          piVar38[-0x75] = 0;
                          piVar38[-0x73] = 0;
                          piVar38[-0x9d] = 0;
                          UnityEngine.Vector3::_ctor
                                    (UVar2,x_06,(float)extraout_d2_16,
                                     (float)((ulonglong)extraout_d2_16 >> 0x20),piVar38 + -0x75);
                          puVar31 = (undefined *)piVar38[-0x74];
                          __this_06 = (AStarPathFinding *)piVar38[-0x73];
                          piVar38[-0x9d] = piVar38[-0x70];
                          piVar38[-0x9c] = piVar38[-0x75];
                          piVar38[-0x9b] = (int)puVar31;
                          piVar38[-0x9a] = (int)__this_06;
                          piVar38[-0x99] = 0;
                          b_09.y = (undefined4)extraout_d2_17;
                          b_09.x = (float)extraout_s3_14;
                          b_09.z = (float)((ulonglong)extraout_d2_17 >> 0x20);
                          a_01.y = (float)extraout_s1_12;
                          a_01.x = (float)extraout_s0_14;
                          a_01.z = extraout_s2_10;
                          UnityEngine.Vector3::op_Addition(piVar38 + -0x78,a_01,b_09,(void *)0x0);
                          pAVar25 = __this_04->aStarPathFinding;
                          pWVar18 = extraout_r1_07;
                          if (pAVar25 != (AStarPathFinding *)0x0) {
                            pWVar18 = pAVar25->targetWayPoint;
                          }
                          if (pAVar25 != (AStarPathFinding *)0x0 && pWVar18 != (WayPoint *)0x0) {
                            WayPoint::get_Position((WayPoint *)(piVar38 + -0x7b),pWVar18);
                            if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
                              UVar2 = UnityEngine.Transform::get_position
                                                ((UnityEngine_Transform *)(piVar38 + -0x7e),
                                                 __this_04->enemyTransform);
                              piVar38[-0x80] = 0;
                              piVar38[-0x81] = 0;
                              piVar38[-0x7f] = 0;
                              piVar38[-0x9d] = 0;
                              UnityEngine.Vector3::_ctor
                                        (UVar2,x_07,(float)extraout_d2_18,
                                         (float)((ulonglong)extraout_d2_18 >> 0x20),piVar38 + -0x81)
                              ;
                              piVar38[-0x9d] = piVar38[-0x7c];
                              piVar38[-0x9c] = piVar38[-0x81];
                              piVar38[-0x9b] = piVar38[-0x80];
                              piVar38[-0x9a] = piVar38[-0x7f];
                              piVar38[-0x99] = 0;
                              b_10.y = (undefined4)extraout_d2_19;
                              b_10.x = (float)extraout_s3_15;
                              b_10.z = (float)((ulonglong)extraout_d2_19 >> 0x20);
                              a_02.y = (float)extraout_s1_13;
                              a_02.x = (float)extraout_s0_15;
                              a_02.z = extraout_s2_11;
                              UVar2 = UnityEngine.Vector3::op_Addition
                                                (piVar38 + -0x84,a_02,b_10,(void *)0x0);
                              piVar38[-0x9d] = piVar38[-0x79];
                              piVar38[-0x9c] = piVar38[-0x84];
                              piVar38[-0x9b] = piVar38[-0x83];
                              piVar38[-0x9a] = piVar38[-0x82];
                              piVar38[-0x99] = 0;
                              b_11.y = (undefined4)b_10._4_8_;
                              b_11.x = (float)extraout_s3_16;
                              b_11.z = (float)((ulonglong)b_10._4_8_ >> 0x20);
                              UVar2 = UnityEngine.Vector3::op_Subtraction
                                                (piVar38 + -0x87,UVar2,b_11,(void *)0x0);
                              puVar1 = (undefined8 *)(piVar38 + -0x8d);
                              *(undefined4 *)puVar1 = 0;
                              piVar38[-0x8c] =
                                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                              piVar38[-0x8b] =
                                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                              piVar38[-0x8a] =
                                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                              piVar38[-0x88] = 0;
                              piVar38[-0x89] = 0;
                              piVar38[-0x9d] = piVar38[-0x87];
                              piVar38[-0x9c] = piVar38[-0x86];
                              piVar38[-0x9b] = piVar38[-0x85];
                              piVar38[-0x9a] = 0;
                              __this_02.m_Origin.y = (float)piVar38[-0x78];
                              __this_02.m_Origin.x = (float)puVar1;
                              __this_02._8_8_ = *(undefined8 *)(piVar38 + -0x77);
                              __this_02.m_Direction._4_8_ = *(undefined8 *)(piVar38 + -0x9d);
                              direction_00.y = (undefined4)b_11._4_8_;
                              direction_00.x = (float)extraout_s3_17;
                              direction_00.z = (float)((ulonglong)b_11._4_8_ >> 0x20);
                              UnityEngine.Ray::_ctor
                                        (__this_02,UVar2,direction_00,(void *)piVar38[-0x9b]);
                              puVar31 = PTR_DAT_0127cc1c;
                              uVar41 = *puVar1;
                              fVar40 = (float)piVar38[-0x8b];
                              fVar22 = (float)piVar38[-0x8a];
                              uVar42 = *(undefined8 *)(piVar38 + -0x89);
                              (__this_04->ray).m_Origin.x = (float)(int)uVar41;
                              (__this_04->ray).m_Origin.y = (float)(int)((ulonglong)uVar41 >> 0x20);
                              (__this_04->ray).m_Origin.z = fVar40;
                              (__this_04->ray).m_Direction.x = fVar22;
                              (__this_04->ray).m_Direction.y = (float)(int)uVar42;
                              (__this_04->ray).m_Direction.z =
                                   (float)(int)((ulonglong)uVar42 >> 0x20);
                              iVar27 = *(int *)puVar31;
                              uVar3 = (__this_04->ray).m_Origin.x;
                              uVar4 = (__this_04->ray).m_Origin.y;
                              ray.m_Origin.y = (float)uVar4;
                              ray.m_Origin.x = (float)uVar3;
                              fVar22 = (__this_04->ray).m_Origin.z;
                              fVar39 = (__this_04->ray).m_Direction.x;
                              fVar26 = (__this_04->ray).m_Direction.y;
                              fVar32 = (__this_04->ray).m_Direction.z;
                              fVar40 = extraout_s0_16;
                              if ((*(byte *)(iVar27 + 0xad) & 1) != 0) {
                                iVar13 = *(int *)(iVar27 + 0x60);
                                piVar38[-0x96] = (int)fVar26;
                                piVar38[-0x95] = (int)fVar39;
                                piVar38[-0x94] = (int)fVar22;
                                if (iVar13 == 0) {
                                  fVar40 = (float)func_0x00e97f1c();
                                  iVar27 = *(int *)puVar31;
                                }
                                fVar22 = (float)piVar38[-0x94];
                                fVar39 = (float)piVar38[-0x95];
                                fVar26 = (float)piVar38[-0x96];
                              }
                              iVar27 = *(int *)(iVar27 + 0x50);
                              uVar20 = *(uint *)(iVar27 + 4);
                              uVar33 = *(uint *)(iVar27 + 8);
                              uVar29 = *(uint *)(iVar27 + 0x10);
                              uVar28 = *(uint *)(iVar27 + 0x30);
                              piVar38[-0x97] = 0;
                              piVar38[-0x99] = 0x42c80000;
                              piVar38[-0x9a] = (int)pUVar35;
                              puVar31 = (undefined *)0x1;
                              piVar38[-0x9b] = (int)fVar32;
                              piVar38[-0x9c] = (int)fVar26;
                              piVar38[-0x9d] = (int)fVar39;
                              __this_07 = (AStarPathFinding *)
                                          (1 << (uVar20 & 0x1f) | 1 << (uVar33 & 0x1f) |
                                          1 << (uVar29 & 0x1f));
                              piVar38[-0x98] = 1 << (uVar28 & 0x1f) | (uint)__this_07;
                              ray.m_Origin.z = fVar22;
                              ray.m_Direction = *(UnityEngine_Vector3 *)(piVar38 + -0x9d);
                              bVar6 = UnityEngine.Physics::Raycast
                                                ((void *)0x0,ray,
                                                 (UnityEngine_RaycastHit *)piVar38[-0x9a],fVar40,
                                                 piVar38[-0x99],(void *)piVar38[-0x98]);
                              if (!bVar6) goto LAB_0011fb9e;
                              __this_06 = __this_04->aStarPathFinding;
                              if (__this_06 != (AStarPathFinding *)0x0) {
                                __this_06->lastWayPoint = (WayPoint *)0x0;
                                __this_06->targetWayPoint = (WayPoint *)0x0;
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                __this_06->lastFindPathTime = extraout_r0_09;
                                if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
                                  __this_06 = __this_04->aStarPathFinding;
                                  UVar2 = UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(piVar38 + -0x90),
                                                     __this_04->enemyTransform);
                                  if (__this_06 != (AStarPathFinding *)0x0) {
                                    piVar38[-0x9d] = (int)__this_04->targetPlayer;
                                    piVar38[-0x9c] = (int)__this_04;
                                    bVar6 = AStarPathFinding::GetNextWayPoint
                                                      (__this_06,UVar2,(Player *)piVar38[-0x90],
                                                       (Enemy *)piVar38[-0x8f],
                                                       (void *)piVar38[-0x8e]);
                                    if (!bVar6) {
LAB_0011fb9e:
                                      fVar40 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                      __this_04->lastReCheckPathTime = extraout_r0_10;
                                      return fVar40;
                                    }
                                    if (__this_04->aStarPathFinding != (AStarPathFinding *)0x0) {
                                      pWVar18 = __this_04->aStarPathFinding->targetWayPoint;
                                      if (pWVar18 != (WayPoint *)0x0) {
                                        UVar2 = WayPoint::get_Position
                                                          ((WayPoint *)(piVar38 + -0x93),pWVar18);
                                        piVar38[-0x9d] = 0;
                                        piVar38[-0x9c] = 0;
                                        ChangeTarget(__this_04,UVar2,piVar38[-0x93],
                                                     SUB41(piVar38[-0x92],0),(void *)piVar38[-0x91])
                                        ;
                                      }
                                      goto LAB_0011fb9e;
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
  }
LAB_0011fbb2:
  uVar41 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar41 >> 0x20);
  iVar27 = (int)uVar41;
  piVar38[-0x9e] = 0x11fbb7;
  piVar38[-0x9f] = (int)(piVar38 + -0x4c);
  piVar38[-0xa0] = (int)puVar31;
  piVar38[-0xa1] = (int)__this_07;
  piVar38[-0xa2] = (int)__this_06;
  *(undefined8 *)(piVar38 + -0xa8) = unaff_d8;
  *(undefined8 *)(piVar38 + -0xa6) = unaff_d9;
  if (iVar13 == 0) {
    if (*(char *)(iVar27 + 0x1ea) == '\0') {
      iVar13 = 0x32;
      iVar21 = 0x50;
    }
    else {
      iVar13 = 100;
LAB_0011fbfe:
      iVar21 = 0x96;
    }
  }
  else {
    if (iVar13 != 1) {
      iVar13 = 0;
      goto LAB_0011fc08;
    }
    if (*(char *)(iVar27 + 0x1ea) == '\0') {
      iVar13 = 0x32;
      goto LAB_0011fbfe;
    }
    iVar13 = 0x96;
    iVar21 = 200;
  }
  iVar13 = UnityEngine.Random::Range((void *)0x0,iVar13,iVar21,(void *)0x0);
LAB_0011fc08:
  pGVar12 = *(GameWorld **)(iVar27 + 0x4c);
  if (pGVar12 != (GameWorld *)0x0) {
    unaff_d8 = 0x3f8000003f800000;
    iVar21 = -1;
    do {
      iVar17 = GameWorld::get_DifficultyLevel(pGVar12,(void *)0x0);
      iVar21 = iVar21 + 1;
      if (iVar17 <= iVar21) goto LAB_0011fc32;
      unaff_d8 = FloatVectorMult(unaff_d8,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x3f89999a),2,
                                 0x20);
      pGVar12 = *(GameWorld **)(iVar27 + 0x4c);
    } while (pGVar12 != (GameWorld *)0x0);
  }
  func_0x00e899f0();
LAB_0011fc32:
  uVar41 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  uVar41 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
  uVar41 = FPToFixed(uVar41,0,0,3,0x20);
  return (float)uVar41;
}
