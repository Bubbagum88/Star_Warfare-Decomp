// ActiveAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool ActiveAnimation__get_isPlaying (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x39450

/* WARNING: Removing unreachable block (ram,0x0003da86) */
/* WARNING: Removing unreachable block (ram,0x0003dff6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ActiveAnimation::get_isPlaying(ActiveAnimation *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_AnimationState *pUVar6;
  System_String *pSVar7;
  float extraout_r0;
  UnityEngine_Animation *extraout_r0_00;
  float extraout_r0_01;
  int iVar8;
  float extraout_r0_02;
  UnityEngine_Animation *pUVar9;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  void *method_00;
  float extraout_r0_07;
  UnityEngine_GameObject *go;
  void *__this_00;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  void *method_01;
  System_String *extraout_r0_10;
  float extraout_r0_11;
  ActiveAnimation *pAVar10;
  UnityEngine_AnimationState *extraout_r1;
  System_String *extraout_r1_00;
  undefined *extraout_r1_01;
  UnityEngine_AnimationState *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_AnimationState *extraout_r1_04;
  UnityEngine_AnimationState *extraout_r1_05;
  UnityEngine_Animation *extraout_r2;
  ActiveAnimation *extraout_r2_00;
  UnityEngine_Animation *extraout_r2_01;
  undefined *puVar11;
  System_String *clipName;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_02;
  int playDirection;
  bool bVar12;
  undefined4 unaff_r8;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 unaff_d9;
  void *in_stack_fffffd84;
  System_String *pSStack_270;
  undefined4 *puStack_26c;
  System_String *pSStack_268;
  UnityEngine_AnimationState *pUStack_264;
  int *piStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  UnityEngine_Behaviour *pUStack_240;
  undefined *puStack_23c;
  void *pvStack_238;
  undefined1 auStack_234 [4];
  undefined *puStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  undefined1 ***pppuStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  undefined8 uStack_1f8;
  undefined1 **ppuStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_198;
  UnityEngine_AnimationState *pUStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  ActiveAnimation *pAStack_174;
  void *pvStack_170;
  char cStack_16c;
  char cStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UnityEngine_AnimationState *pUStack_c4;
  UnityEngine_Animation *pUStack_c0;
  undefined4 *puStack_bc;
  ActiveAnimation *pAStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  ActiveAnimation *pAStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141bfa8;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257ac0;
  puStack_70 = &UNK_0003d653;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141bfa8 = '\x01';
  }
  pAStack_90 = (ActiveAnimation *)0xffffffff;
  bVar12 = false;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
LAB_0003d6d6:
    func_0x00e0bfa4(auStack_94);
    return bVar12;
  }
  if (__this->mAnim != (UnityEngine_Animation *)0x0) {
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    pvStack_98 = UnityEngine.Animation::GetEnumerator(__this->mAnim,(void *)0x0);
    if (pvStack_98 == (void *)0x0) {
      pAStack_90 = (ActiveAnimation *)0xb;
      uVar15 = func_0x00e899f0();
      pAStack_90 = __this;
    }
    else {
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_bc = (undefined4 *)PTR_DAT_0127c5b8;
      pAStack_90 = (ActiveAnimation *)0xc;
      pAStack_b8 = __this;
    }
    do {
      while( true ) {
        do {
          func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),pvStack_98);
          pAStack_90 = (ActiveAnimation *)0xd;
          iVar5 = (*(code *)*puStack_a4)(uStack_a8);
          if (iVar5 == 0) {
            iVar5 = 0xc5;
            bVar12 = false;
            goto LAB_0003d68e;
          }
          pAStack_90 = (ActiveAnimation *)0x1;
          func_0x00e97d9c(&uStack_b0,0,*puStack_b4,pvStack_98);
          pAStack_90 = (ActiveAnimation *)0x2;
          uVar4 = (*(code *)*puStack_ac)(uStack_b0);
          pAStack_90 = (ActiveAnimation *)0x3;
          pUVar6 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_bc);
          if (pUVar6 == (UnityEngine_AnimationState *)0x0) {
            pAStack_90 = (ActiveAnimation *)0x4;
            func_0x00e899f0();
            pUVar6 = extraout_r1;
          }
          pUStack_c0 = pAStack_b8->mAnim;
          pAStack_90 = (ActiveAnimation *)0x5;
          pUStack_c4 = pUVar6;
          pSVar7 = UnityEngine.AnimationState::get_name(pUVar6,(void *)0x0);
          pUVar9 = pUStack_c0;
          if (pUStack_c0 == (UnityEngine_Animation *)0x0) {
            pAStack_90 = (ActiveAnimation *)0x6;
            func_0x00e899f0();
            pSVar7 = extraout_r1_00;
            pUVar9 = extraout_r2;
          }
          pAStack_90 = (ActiveAnimation *)0x7;
          bVar2 = UnityEngine.Animation::IsPlaying(pUVar9,pSVar7,(void *)0x0);
          uVar15 = CONCAT44(puStack_b4,&uStack_a8);
          pAStack_90 = (ActiveAnimation *)0xc;
        } while (!bVar2);
        if (pAStack_b8->mLastDirection != -1) break;
        pAStack_90 = (ActiveAnimation *)0xa;
        UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
        uVar15 = CONCAT44(puStack_b4,&uStack_a8);
        pAStack_90 = (ActiveAnimation *)0xc;
        if (0.0 < extraout_r0) goto LAB_0003d6fe;
      }
      if (pAStack_b8->mLastDirection != 1) break;
      pAStack_90 = (ActiveAnimation *)0x8;
      UnityEngine.AnimationState::get_time(pUStack_c4,(void *)0x0);
      pAStack_90 = (ActiveAnimation *)0x9;
      pUStack_c0 = extraout_r0_00;
      UnityEngine.AnimationState::get_length(pUStack_c4,(void *)0x0);
      uVar15 = CONCAT44(puStack_b4,&uStack_a8);
      pAStack_90 = (ActiveAnimation *)0xc;
    } while (extraout_r0_01 <= (float)pUStack_c0);
LAB_0003d6fe:
    bVar12 = true;
    iVar5 = 199;
LAB_0003d68e:
    puVar11 = PTR_DAT_0127c314;
    pAStack_90 = (ActiveAnimation *)0xffffffff;
    iVar8 = func_0x00e91ac4(pvStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      pAStack_90 = (ActiveAnimation *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar11);
      pAStack_90 = (ActiveAnimation *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if ((iVar5 == 0xc5) || (iVar5 != 199)) {
      bVar12 = false;
    }
    goto LAB_0003d6d6;
  }
  pAStack_90 = (ActiveAnimation *)0xffffffff;
  func_0x00e899f0();
  pAStack_90 = (ActiveAnimation *)0xffffffff;
  func_0x00e0bfa0();
  pAStack_90 = (ActiveAnimation *)0xffffffff;
  pAStack_174 = (ActiveAnimation *)func_0x00039ff0(unaff_r8);
  cVar1 = cRam0141bfb0;
  uStack_d4 = 0x3d72b;
  puStack_13c = auStack_164 + -0x3c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257ae8;
  puStack_140 = &UNK_0003d9ff;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  puVar11 = extraout_r1_01;
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x37);
    puVar11 = PTR_DAT_0127c7d4;
    cRam0141bfb0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
  }
  pSVar7 = (System_String *)0xffffffff;
  uStack_160 = 0xffffffff;
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pAStack_174,puVar11);
  uVar15 = CONCAT44(extraout_r0_02,extraout_r0_02);
  if (extraout_r0_02 == 0.0) goto LAB_0003db9c;
  uStack_160 = 0xffffffff;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAStack_174->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    uStack_160 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pAStack_174,false,(void *)0x0);
    goto LAB_0003db9c;
  }
  if (pAStack_174->mAnim != (UnityEngine_Animation *)0x0) {
    uStack_160 = 0xffffffff;
    pvStack_170 = UnityEngine.Animation::GetEnumerator(pAStack_174->mAnim,(void *)0x0);
    if (pvStack_170 == (void *)0x0) {
      cStack_168 = '\0';
      uStack_160 = 0x11;
      fVar13 = (float)func_0x00e899f0();
      goto LAB_0003d9ee;
    }
    cStack_16c = '\0';
    puStack_190 = (undefined4 *)PTR_DAT_0127c754;
    puStack_198 = (undefined4 *)PTR_DAT_0127c5b8;
LAB_0003d89a:
    do {
      uStack_160 = 0x12;
      func_0x00e97d9c(&uStack_184,1,*puStack_190,pvStack_170);
      uStack_160 = 0x13;
      iVar5 = (*(code *)*puStack_180)(uStack_184);
      cVar1 = cStack_16c;
      puVar11 = PTR_DAT_0127c314;
      if (iVar5 == 0) goto LAB_0003dbb8;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,pvStack_170);
      uStack_160 = 2;
      uVar4 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      pUStack_194 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_198);
      pAVar10 = pAStack_174;
      if (pUStack_194 == (UnityEngine_AnimationState *)0x0) {
        cStack_168 = cStack_16c;
        uStack_160 = 4;
        func_0x00e899f0();
        pUStack_194 = extraout_r1_02;
        pAVar10 = extraout_r2_00;
      }
      pUVar9 = pAVar10->mAnim;
      uStack_160 = 5;
      pSVar7 = UnityEngine.AnimationState::get_name(pUStack_194,(void *)0x0);
      if (pUVar9 == (UnityEngine_Animation *)0x0) {
        cStack_168 = cStack_16c;
        uStack_160 = 6;
        func_0x00e899f0();
        pSVar7 = extraout_r1_03;
        pUVar9 = extraout_r2_01;
      }
      uStack_160 = 7;
      bVar2 = UnityEngine.Animation::IsPlaying(pUVar9,pSVar7,(void *)0x0);
      if (bVar2) {
        uStack_160 = 8;
        UnityEngine.AnimationState::get_speed(pUStack_194,(void *)0x0);
        uStack_160 = 9;
        UnityEngine.AnimationState::get_time(pUStack_194,(void *)0x0);
        unaff_d9 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        uStack_160 = 10;
        uVar14 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_r0_04,extraout_r0_04),2);
        UnityEngine.AnimationState::set_time(pUStack_194,(float)uVar14,(void *)(float)uVar14);
        if (0.0 <= (float)unaff_d9) {
          uStack_160 = 0xd;
          UnityEngine.AnimationState::get_time(pUStack_194,(void *)0x0);
          uStack_160 = 0xe;
          UnityEngine.AnimationState::get_length(pUStack_194,(void *)0x0);
          if (extraout_r0_06 <= extraout_r0_05) {
            uStack_160 = 0xf;
            fVar13 = UnityEngine.AnimationState::get_length(pUStack_194,(void *)0x0);
            uStack_160 = 0x10;
            UnityEngine.AnimationState::set_time(pUStack_194,fVar13,method_00);
            goto LAB_0003d89a;
          }
        }
        else {
          uStack_160 = 0xb;
          UnityEngine.AnimationState::get_time(pUStack_194,(void *)0x0);
          fVar13 = extraout_r0_07;
          if (extraout_r0_07 <= 0.0) {
LAB_0003d9ee:
            uStack_160 = 0xc;
            UnityEngine.AnimationState::set_time(pUStack_194,fVar13,(void *)0x0);
            goto LAB_0003d89a;
          }
        }
        cStack_16c = '\x01';
      }
    } while( true );
  }
LAB_0003dbc6:
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_160 = 0xffffffff;
  pUStack_240 = (UnityEngine_Behaviour *)func_0x00039ff0(unaff_r8);
  cVar1 = cRam0141bfb4;
  pSVar7 = (System_String *)((int)pSVar7 << 4);
  puVar11 = (undefined *)((int)&puStack_d8 * 0x200);
  uStack_1a4 = 0x3dbe7;
  pppuStack_214 = &ppuStack_1a8;
  puStack_20c = (undefined1 *)&pSStack_270;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_01257b1c;
  puStack_210 = &UNK_0003df7d;
  uStack_1f8 = unaff_d9;
  ppuStack_1a8 = &puStack_d8;
  func_0x00e0bfbc(auStack_234,&UNK_0003df7d,&UNK_01257b1c,0x3ddcc);
  if (cVar1 == '\0') {
    puStack_230 = (undefined *)0xffffffff;
    unaff_r8 = 1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_230 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_230 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x66);
    *(undefined4 *)PTR_DAT_0127c5b8 = uVar4;
    puStack_230 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    cRam0141bfb4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
  }
  puStack_230 = (undefined *)0xffffffff;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUStack_240[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) goto LAB_0003e01c;
  puStack_230 = (undefined *)0xffffffff;
  UnityEngine.Behaviour::set_enabled(pUStack_240,true,(void *)0x0);
  if (pUStack_240[3].klass != (UnityEngine_Behaviour *)0x0) {
    puStack_230 = (undefined *)0xffffffff;
    UnityEngine.Behaviour::set_enabled(pUStack_240[3].klass,false,(void *)0x0);
    if ((puVar11 == (undefined *)0x0) &&
       (puVar11 = (undefined *)0x1, pUStack_240[3].monitor == (void *)0x1)) {
      puVar11 = (undefined *)0xffffffff;
    }
    piStack_260 = (int *)PTR_DAT_0127c380;
    puStack_23c = puVar11;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar11 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    pUVar9 = pUStack_240[3].klass;
    if (pUVar9 == (UnityEngine_Animation *)0x0) goto LAB_0003e04c;
    if (bVar2) {
      puStack_230 = (undefined *)0xffffffff;
      bVar2 = UnityEngine.Animation::get_isPlaying(pUVar9,(void *)0x0);
      if (!bVar2) {
        if (pUStack_240[3].klass == (UnityEngine_Animation *)0x0) goto LAB_0003e042;
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(pUStack_240[3].klass,(void *)0x0);
      }
    }
    else {
      puStack_230 = (undefined *)0xffffffff;
      bVar2 = UnityEngine.Animation::IsPlaying(pUVar9,pSVar7,(void *)0x0);
      if (!bVar2) {
        if (pUStack_240[3].klass == (UnityEngine_Animation *)0x0) goto LAB_0003e042;
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Play(pUStack_240[3].klass,pSVar7,(void *)0x0);
      }
    }
    if (pUStack_240[3].klass != (UnityEngine_Animation *)0x0) {
      puStack_230 = (undefined *)0xffffffff;
      pvStack_238 = UnityEngine.Animation::GetEnumerator(pUStack_240[3].klass,(void *)0x0);
      if (pvStack_238 == (void *)0x0) {
        puStack_230 = (undefined *)0x13;
        func_0x00e899f0();
      }
      else {
        uVar15 = FixedToFP(CONCAT44(puStack_23c,puStack_23c),0,0,0,0x20);
        puStack_25c = (undefined4 *)PTR_DAT_0127c754;
        puStack_26c = (undefined4 *)PTR_DAT_0127c5b8;
        pSStack_268 = pSVar7;
      }
LAB_0003dde2:
      puStack_230 = (undefined *)0x14;
      func_0x00e97d9c(&uStack_250,1,*puStack_25c,pvStack_238);
      puStack_230 = (undefined *)0x15;
      iVar5 = (*(code *)*puStack_24c)(uStack_250);
      puVar11 = PTR_DAT_0127c314;
      if (iVar5 != 0) {
        puStack_230 = (undefined *)0x1;
        func_0x00e97d9c(&uStack_258,0,*puStack_25c,pvStack_238);
        puStack_230 = (undefined *)0x2;
        uVar4 = (*(code *)*puStack_254)(uStack_258);
        puStack_230 = (undefined *)0x3;
        pUStack_264 = (UnityEngine_AnimationState *)func_0x00031b08(uVar4,*puStack_26c);
        if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
          puStack_230 = (undefined *)0x4;
          func_0x00e97f1c();
        }
        puStack_230 = (undefined *)0x5;
        bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSStack_268,(void *)0x0);
        if (!bVar2) goto code_r0x0003de5c;
        goto LAB_0003dea4;
      }
      unaff_r8 = 0;
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91ac4(pvStack_238,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar5 != 0) {
        puStack_230 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_248,0,*(undefined4 *)puVar11);
        puStack_230 = (undefined *)0xffffffff;
        (*(code *)*puStack_244)(uStack_248);
      }
      pUStack_240[3].monitor = puStack_23c;
      *(undefined1 *)&pUStack_240[3].m_UnityRuntimeReferenceData.cachedPtr = 1;
      if (pUStack_240[3].klass != (UnityEngine_Animation *)0x0) {
        puStack_230 = (undefined *)0xffffffff;
        UnityEngine.Animation::Sample(pUStack_240[3].klass,(void *)0x0);
LAB_0003e01c:
        uVar3 = func_0x00e0bfa4(auStack_234);
        return (bool)uVar3;
      }
    }
  }
LAB_0003e042:
  puStack_230 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_0003e04c:
  puStack_230 = puVar11;
  func_0x00e899f0();
  puStack_230 = (undefined *)0xffffffff;
  func_0x00e0bfa0();
  puStack_230 = (undefined *)0xffffffff;
  func_0x00039ff0(unaff_r8);
  pAVar10 = Play((void *)0x0,(UnityEngine_Animation *)((int)puVar11 << 4),clipName,playDirection,0,0
                 ,in_stack_fffffd84);
  return SUB41(pAVar10,0);
LAB_0003dbb8:
  unaff_r8 = 0;
  pSVar7 = (System_String *)0xffffffff;
  uStack_160 = 0xffffffff;
  iVar5 = func_0x00e91ac4(pvStack_170,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_17c,0,*(undefined4 *)puVar11);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_178)(uStack_17c);
  }
  if (pAStack_174->mAnim != (UnityEngine_Animation *)0x0) {
    uStack_160 = 0xffffffff;
    UnityEngine.Animation::Sample(pAStack_174->mAnim,(void *)0x0);
    if (cVar1 != '\0') goto LAB_0003db9c;
    uStack_160 = 0xffffffff;
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pAStack_174,false,(void *)0x0);
    if (pAStack_174->mNotify == false) goto LAB_0003db9c;
    pAStack_174->mNotify = false;
    if (pAStack_174->onFinished != (ActiveAnimation_OnFinished *)0x0) {
      uStack_160 = 0xffffffff;
      ActiveAnimation.OnFinished::Invoke(pAStack_174->onFinished,pAStack_174,(void *)0x0);
    }
    uStack_160 = 0xffffffff;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAStack_174->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pSVar7 = pAStack_174->callWhenFinished;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_160 = 0xffffffff;
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
      if (!bVar2) {
        if (pAStack_174->eventReceiver == (UnityEngine_GameObject *)0x0) goto LAB_0003dbc6;
        uStack_160 = 0xffffffff;
        UnityEngine.GameObject::SendMessage
                  (pAStack_174->eventReceiver,pAStack_174->callWhenFinished,pAStack_174,1,
                   (void *)0x0);
      }
    }
    if ((pAStack_174->mDisableDirection != 0) &&
       (pAStack_174->mLastDirection == pAStack_174->mDisableDirection)) {
      uStack_160 = 0xffffffff;
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pAStack_174,(void *)0x0);
      __this_00 = *(void **)PTR_DAT_0127c7d4;
      method_02 = extraout_r3;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        __this_00 = (void *)func_0x00e97f1c();
        method_02 = extraout_r3_00;
      }
      uStack_160 = 0xffffffff;
      NGUITools::SetActive(__this_00,go,false,method_02);
    }
LAB_0003db9c:
    uVar3 = func_0x00e0bfa4(auStack_164);
    return (bool)uVar3;
  }
  goto LAB_0003dbc6;
code_r0x0003de5c:
  pUVar6 = pUStack_264;
  if (pUStack_264 == (UnityEngine_AnimationState *)0x0) {
    puStack_230 = (undefined *)0x6;
    func_0x00e899f0();
    pUVar6 = extraout_r1_05;
  }
  puStack_230 = (undefined *)0x7;
  pSVar7 = UnityEngine.AnimationState::get_name(pUVar6,(void *)0x0);
  if (((*(byte *)(*piStack_260 + 0xad) & 1) != 0) && (*(int *)(*piStack_260 + 0x60) == 0)) {
    puStack_230 = (undefined *)0x8;
    pSStack_270 = pSVar7;
    func_0x00e97f1c();
    pSVar7 = pSStack_270;
  }
  puStack_230 = (undefined *)0x9;
  bVar2 = System.String::op_Equality((void *)0x0,pSVar7,pSStack_268,(void *)0x0);
  if (bVar2) {
LAB_0003dea4:
    pUVar6 = pUStack_264;
    if (pUStack_264 == (UnityEngine_AnimationState *)0x0) {
      puStack_230 = (undefined *)0xa;
      func_0x00e899f0();
      pUVar6 = extraout_r1_04;
    }
    puStack_230 = (undefined *)0xb;
    UnityEngine.AnimationState::get_speed(pUVar6,(void *)0x0);
    uVar14 = FloatVectorAbsolute(CONCAT44(extraout_r0_08,extraout_r0_08),4);
    puStack_230 = (undefined *)0xc;
    uVar14 = FloatVectorMult(uVar15,uVar14,2,0x20);
    UnityEngine.AnimationState::set_speed(pUStack_264,(float)uVar14,(void *)(float)uVar14);
    if (puStack_23c != (undefined *)0x1) {
      if (puStack_23c != (undefined *)0xffffffff) goto LAB_0003dde2;
      puStack_230 = (undefined *)0xd;
      UnityEngine.AnimationState::get_time(pUStack_264,(void *)0x0);
      if (extraout_r0_09 == 0.0) {
        puStack_230 = (undefined *)0xe;
        fVar13 = UnityEngine.AnimationState::get_length(pUStack_264,(void *)0x0);
        puStack_230 = (undefined *)0xf;
        UnityEngine.AnimationState::set_time(pUStack_264,fVar13,method_01);
        goto LAB_0003dde2;
      }
      if (puStack_23c != (undefined *)0x1) goto LAB_0003dde2;
    }
    puStack_230 = (undefined *)0x10;
    UnityEngine.AnimationState::get_time(pUStack_264,(void *)0x0);
    puStack_230 = (undefined *)0x11;
    pSStack_270 = extraout_r0_10;
    UnityEngine.AnimationState::get_length(pUStack_264,(void *)0x0);
    if ((float)pSStack_270 == extraout_r0_11) {
      puStack_230 = (undefined *)0x12;
      UnityEngine.AnimationState::set_time(pUStack_264,(float)pSStack_270,(void *)0x0);
    }
  }
  goto LAB_0003dde2;
}
