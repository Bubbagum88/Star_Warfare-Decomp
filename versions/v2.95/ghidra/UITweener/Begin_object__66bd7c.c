// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TweenVolume_o* UITweener__Begin_TweenVolume_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_66BD7D* method);
// RVA 0x66bd7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  UnityEngine_Keyframe __this_00;
  UnityEngine_Keyframe __this_01;
  undefined *puVar1;
  undefined4 ****ppppuVar2;
  undefined1 **ppuVar3;
  bool bVar4;
  undefined4 uVar5;
  void *keys;
  UnityEngine_AnimationCurve *__this_02;
  uint uVar6;
  System_ArgumentOutOfRangeException *pSVar7;
  System_NotSupportedException *pSVar8;
  int iVar9;
  int iVar10;
  System_String *pSVar11;
  System_RankException *pSVar12;
  undefined4 *puVar13;
  TweenVolume *extraout_r0;
  System_ArgumentNullException *__this_03;
  System_ArgumentException *__this_04;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  System_Array *pSVar18;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  TweenVolume *pTVar19;
  undefined4 **ppuVar20;
  System_Array *pSVar21;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined4 extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar23;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar24;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float fVar25;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 uVar31;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  System_ArgumentOutOfRangeException *pSStackY_1dc;
  undefined4 ****ppppuStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  System_String *pSStackY_1c8;
  undefined4 ****ppppuStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  System_String *pSStackY_1b8;
  undefined4 ****ppppuStackY_1b4;
  int iStackY_1b0;
  System_NotSupportedException *pSStackY_1ac;
  System_RankException *pSStackY_1a8;
  System_Array *pSStackY_1a4;
  undefined4 ****ppppuStackY_1a0;
  undefined4 uStackY_19c;
  System_String *pSStackY_198;
  undefined4 ****ppppuStackY_194;
  int iStackY_190;
  System_Array *pSStackY_18c;
  undefined4 uStackY_188;
  undefined4 uStackY_184;
  undefined4 uStackY_180;
  int iStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  System_String *pSStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 *puStackY_154;
  System_Array *pSStackY_14c;
  undefined4 uStackY_148;
  System_NotSupportedException *pSStackY_144;
  System_ArgumentOutOfRangeException *pSStackY_140;
  undefined4 *puStackY_13c;
  undefined4 ****ppppuStackY_138;
  undefined4 uStackY_134;
  System_String *pSStackY_130;
  undefined4 ****ppppuStackY_12c;
  undefined4 uStackY_128;
  int ***pppiStack_104;
  undefined4 uStack_100;
  System_Array *pSStack_f8;
  int iStack_f4;
  System_Array *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 auStack_cc [3];
  System_ArgumentOutOfRangeException *pSStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 ***pppuStack_9c;
  undefined4 uStack_98;
  System_ArgumentOutOfRangeException *pSStack_94;
  undefined1 **ppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  TweenVolume *pTStack_74;
  int iStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  
  pTVar19 = (TweenVolume *)0x1427ccc;
  if (cRam01427ccc == '\0') {
    uVar5 = func_0x00e8e7f8(0x97);
    *(undefined4 *)PTR_DAT_0127cb68 = uVar5;
    uVar5 = func_0x00e8e7f8(0x99);
    *(undefined4 *)PTR_DAT_0127c978 = uVar5;
    cRam01427ccc = '\x01';
    duration = extraout_s0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    pTVar19 = (TweenVolume *)(**(code **)**(undefined4 **)(in_r3 + 0x18))(duration,go);
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pTVar19,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      pTVar19 = (TweenVolume *)(*(code *)**(undefined4 **)(*(int *)(in_r3 + 0x18) + 8))(go);
    }
    if (pTVar19 != (TweenVolume *)0x0) {
      pTVar19->mStarted = false;
      pTVar19->duration = (float)method;
      pTVar19->mFactor = 0.0;
      puVar1 = PTR_DAT_0127cb68;
      uVar31 = FloatVectorAbsolute(CONCAT44(method,pTVar19->mAmountPerDelta),4);
      pTVar19->mAmountPerDelta = (float)uVar31;
      pTVar19->style = 0;
      uVar5 = *(undefined4 *)puVar1;
      func_0x00e87108((float)uVar31,(int)((ulonglong)uVar31 >> 0x20),uVar5);
      keys = (void *)func_0x00e860a0(uVar5,2);
      uVar31 = CONCAT44(extraout_s3,extraout_s2);
      in_r3 = 0;
      if (keys != (void *)0x0) {
        uVar5 = extraout_s0_00;
        uVar22 = extraout_s1;
        fVar23 = extraout_s4;
        fVar24 = extraout_s5;
        fVar25 = extraout_s6;
        fVar26 = extraout_s7;
        if (*(int *)((int)keys + 0xc) == 0) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_00,extraout_s2_00);
          uVar22 = extraout_s1_00;
          fVar23 = extraout_s4_00;
          fVar24 = extraout_s5_00;
          fVar25 = extraout_s6_00;
          fVar26 = extraout_s7_00;
        }
        uVar27 = 0;
        uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_40 = 0;
        uStack_60 = 0x3f800000;
        uStack_5c = 0;
        __this_00.m_Value = (float)uVar22;
        __this_00.m_Time = (float)uVar5;
        __this_00.m_InTangent = (float)(int)uVar31;
        __this_00.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_3c = uVar28;
        uStack_38 = uVar29;
        uStack_34 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_00,fVar23,fVar24,fVar25,fVar26,&uStack_40);
        *(undefined4 *)((int)keys + 0x10) = uStack_40;
        *(undefined4 *)((int)keys + 0x14) = uStack_3c;
        *(undefined4 *)((int)keys + 0x18) = uStack_38;
        *(undefined4 *)((int)keys + 0x1c) = uStack_34;
        uVar5 = extraout_s0_01;
        uVar22 = extraout_s1_01;
        uVar31 = extraout_d1;
        fVar23 = extraout_s4_01;
        fVar24 = extraout_s5_01;
        fVar25 = extraout_s6_01;
        fVar26 = extraout_s7_01;
        if (*(uint *)((int)keys + 0xc) < 2) {
          func_0x00e89b48();
          uVar5 = func_0x00e89944();
          uVar31 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar22 = extraout_s1_02;
          fVar23 = extraout_s4_02;
          fVar24 = extraout_s5_02;
          fVar25 = extraout_s6_02;
          fVar26 = extraout_s7_02;
        }
        uStack_60 = 0;
        uStack_5c = 0;
        __this_01.m_Value = (float)uVar22;
        __this_01.m_Time = (float)uVar5;
        __this_01.m_InTangent = (float)(int)uVar31;
        __this_01.m_OutTangent = (float)(int)((ulonglong)uVar31 >> 0x20);
        uStack_50 = uVar27;
        uStack_4c = uVar28;
        uStack_48 = uVar29;
        uStack_44 = uVar30;
        UnityEngine.Keyframe::_ctor(__this_01,fVar23,fVar24,fVar25,fVar26,&uStack_50);
        *(undefined4 *)((int)keys + 0x20) = uStack_50;
        *(undefined4 *)((int)keys + 0x24) = uStack_4c;
        *(undefined4 *)((int)keys + 0x28) = uStack_48;
        *(undefined4 *)((int)keys + 0x2c) = uStack_44;
        __this_02 = (UnityEngine_AnimationCurve *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c978);
        UnityEngine.AnimationCurve::_ctor(__this_02,keys,(void *)0x0);
        pTVar19->animationCurve = __this_02;
        pTVar19->eventReceiver = (UnityEngine_GameObject *)0x0;
        pTVar19->callWhenFinished = (void *)0x0;
        pTVar19->onFinished = (UITweener_OnFinished *)0x0;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar19,true,(void *)0x0);
        return pTVar19;
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSVar21 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  puVar17 = (undefined4 *)uVar31;
  uStack_64 = 0x66ff0d;
  pvStack_78 = method;
  pTStack_74 = pTVar19;
  iStack_70 = in_r3;
  pUStack_6c = go;
  puStack_68 = auStack_30 + 0x28;
  if (cRam01427cd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cd0 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  if (pSVar21 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar6 = System.Array::get_Length(pSVar21,(void *)0x0);
    if (extraout_r2 < uVar6) {
      pTVar19 = (TweenVolume *)
                _memcpy(&uStack_88,
                        (void **)((int)&pSVar21[2].klass +
                                 *(int *)((int)pSVar21->klass + 0x80) * extraout_r2));
      *puVar17 = uStack_88;
      puVar17[1] = uStack_84;
      puVar17[2] = uStack_80;
      puVar17[3] = uStack_7c;
      return pTVar19;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStack_8c = 0x66ffcd;
  pSStack_94 = pSVar7;
  ppuStack_90 = &puStack_68;
  if (cRam01427cd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427cd4 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_98 = 0x67003d;
  puVar13 = auStack_cc;
  pSStack_c0 = pSStack_94;
  puStack_b4 = puVar17;
  pppuStack_9c = &ppuStack_90;
  if (cRam01427cd8 == '\0') {
    pSStack_f0 = pSVar21;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427cd8 = '\x01';
  }
  auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSStack_f0 = (System_Array *)uVar31;
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pSVar21 == (System_Array *)0x0) {
LAB_00670162:
    auStack_cc[0] = (undefined4)((ulonglong)uVar31 >> 0x20);
    pSStack_f0 = (System_Array *)uVar31;
    func_0x00e899f0();
  }
  else {
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (iVar9 < 2) {
      iStack_f4 = System.Array::get_Length(pSVar21,(void *)0x0);
      ppuVar3 = ppuStack_90;
      if (0 < iStack_f4) {
        puVar13 = &uStack_ec;
        iVar9 = 0;
        pSStack_f8 = pSVar21 + 2;
        do {
          _memcpy(&uStack_dc,
                  (void **)((int)&pSStack_f8->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar9))
          ;
          uStack_ec = uStack_dc;
          uStack_e8 = uStack_d8;
          uStack_e4 = uStack_d4;
          uStack_e0 = uStack_d0;
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          unaff_r11 = func_0x00e91990(uVar5,puVar13);
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          iVar10 = func_0x00e91990(uVar5,auStack_cc);
          if (iVar10 == 0) {
            func_0x00e899f0();
            uVar31 = CONCAT44(auStack_cc[0],pSStack_f0);
            goto LAB_00670162;
          }
          uVar5 = *(undefined4 *)ppuVar3[6];
          func_0x00e87108(uVar5);
          uVar5 = func_0x00e91990(uVar5,auStack_cc);
          func_0x00e97d5c(&uStack_bc,0,uVar5);
          iVar10 = (*(code *)*puStack_b8)(uStack_bc,unaff_r11);
          if (iVar10 == 1) {
            return (TweenVolume *)0x1;
          }
          iVar9 = iVar9 + 1;
          pSVar21 = pSStack_f0;
        } while (iVar9 < iStack_f4);
      }
      return (TweenVolume *)0x0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar12);
  pSVar18 = (System_Array *)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStack_100 = 0x6701a1;
  pppiStack_104 = (int ***)&pppuStack_9c;
  if (cRam01427cdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    uVar5 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar5;
    cRam01427cdc = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
LAB_0067034c:
    __this_03 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_03,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_03);
LAB_0067037c:
    func_0x00e899f0();
LAB_00670380:
    __this_04 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_04,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_04);
  }
  else {
    if (pSVar21 == (System_Array *)0x0) goto LAB_0067037c;
    iVar9 = System.Array::get_Rank(pSVar21,(void *)0x0);
    if (1 < iVar9) {
LAB_00670312:
      pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
      func_0x0066111c(pSVar12);
      goto LAB_0067034c;
    }
    puVar13 = (undefined4 *)System.Array::GetLength(pSVar21,0,(void *)0x0);
    iVar9 = System.Array::GetLowerBound(pSVar18,0,(void *)0x0);
    iVar10 = System.Array::GetLength(pSVar18,0,(void *)0x0);
    if (iVar10 + iVar9 < (int)puVar13 + destinationIndex) goto LAB_00670380;
    iVar9 = System.Array::get_Rank(pSVar18,(void *)0x0);
    if (1 < iVar9) goto LAB_00670312;
    if (-1 < destinationIndex) {
      iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
      iVar10 = System.Array::GetLength(pSVar21,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar21,iVar9,pSVar18,destinationIndex,iVar10,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar7,*(System_String **)PTR_DAT_0127f940,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar7);
  uStackY_128 = 0x6703fb;
  pSStackY_130 = pSVar11;
  ppppuStackY_12c = &pppiStack_104;
  if (cRam01427ce0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce0 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uStackY_188 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pSVar21 = (System_Array *)uVar31;
  uStackY_134 = 0x67046d;
  uStackY_184 = extraout_r2_00;
  uStackY_180 = extraout_r3;
  pSStackY_14c = pSVar18;
  uStackY_148 = unaff_r11;
  pSStackY_144 = pSVar8;
  pSStackY_140 = pSVar7;
  puStackY_13c = puVar13;
  ppppuStackY_138 = &ppppuStackY_12c;
  if (cRam01427ce4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar5;
    cRam01427ce4 = '\x01';
  }
  uStackY_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_168 = 0;
  iVar9 = destinationIndex;
  if (pSVar21 == (System_Array *)0x0) {
LAB_0067059c:
    func_0x00e899f0();
  }
  else {
    iVar10 = System.Array::get_Rank(pSVar21,(void *)0x0);
    ppppuVar2 = ppppuStackY_12c;
    if (iVar10 < 2) {
      iVar10 = 0;
      iStackY_17c = System.Array::get_Length(pSVar21,(void *)0x0);
      pSStackY_18c = pSVar21 + 2;
      while( true ) {
        if (iStackY_17c <= iVar10) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + -1);
        }
        _memcpy(&uStackY_168,
                (void **)((int)&pSStackY_18c->klass + *(int *)((int)pSVar21->klass + 0x80) * iVar10)
               );
        uStackY_178 = uStackY_188;
        uStackY_174 = uStackY_184;
        uStackY_170 = uStackY_180;
        pSStackY_16c = pSStackY_130;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar9 = func_0x00e91990(ppuVar20,&uStackY_178);
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        iVar14 = func_0x00e91990(ppuVar20,&uStackY_168);
        if (iVar14 == 0) break;
        ppuVar20 = *ppppuVar2[6];
        func_0x00e87108(ppuVar20);
        uVar5 = func_0x00e91990(ppuVar20,&uStackY_168);
        func_0x00e97d5c(&uStackY_158,0,uVar5);
        iVar9 = (*(code *)*puStackY_154)(uStackY_158,iVar9);
        if (iVar9 != 0) {
          iVar9 = System.Array::GetLowerBound(pSVar21,0,(void *)0x0);
          return (TweenVolume *)(iVar9 + iVar10);
        }
        iVar10 = iVar10 + 1;
      }
      func_0x00e899f0();
      goto LAB_0067059c;
    }
  }
  pSVar11 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar12 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar12,pSVar11,(void *)0x0);
  func_0x0066111c(pSVar12);
  iStackY_190 = 0x6705db;
  pSStackY_198 = pSVar11;
  ppppuStackY_194 = &ppppuStackY_138;
  if (cRam01427ce8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar5;
    uVar5 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar5;
    cRam01427ce8 = '\x01';
  }
  pSVar8 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar8,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar31 = func_0x0066111c(pSVar8);
  uVar6 = (uint)((ulonglong)uVar31 >> 0x20);
  pSVar18 = (System_Array *)uVar31;
  uStackY_19c = 0x67064d;
  pSStackY_1b8 = pSStackY_198;
  ppppuStackY_1b4 = ppppuStackY_194;
  uStackY_1c0 = extraout_r2_01;
  uStackY_1bc = extraout_r3_00;
  iStackY_1b0 = iVar9;
  pSStackY_1ac = pSVar8;
  pSStackY_1a8 = pSVar12;
  pSStackY_1a4 = pSVar21;
  ppppuStackY_1a0 = &ppppuStackY_194;
  if (cRam01427cec == '\0') {
    uVar5 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar5;
    cRam01427cec = '\x01';
  }
  if (pSVar18 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar15 = System.Array::get_Length(pSVar18,(void *)0x0);
    if (uVar6 < uVar15) {
      piVar16 = (int *)func_0x00e91ac4(pSVar18,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar16 == (int *)0x0) {
        pTVar19 = (TweenVolume *)
                  _memcpy((void **)((int)&pSVar18[2].klass +
                                   *(int *)((int)pSVar18->klass + 0x80) * uVar6),&uStackY_1c0);
        return pTVar19;
      }
      uStackY_1d0 = uStackY_1c0;
      uStackY_1cc = uStackY_1bc;
      pSStackY_1c8 = pSStackY_1b8;
      ppppuStackY_1c4 = ppppuStackY_1b4;
      pSVar7 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_190 + 0x18);
      func_0x00e87108(pSVar7);
      puVar17 = (undefined4 *)func_0x00e91990(pSVar7,&uStackY_1d0);
      if ((uint)piVar16[3] <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar17 == (undefined4 *)0x0) ||
         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*puVar17), iVar9 != 0)) {
        ((TweenVolume *)(piVar16 + uVar6))->mRt = (float)puVar17;
        return (TweenVolume *)(piVar16 + uVar6);
      }
      goto LAB_00670774;
    }
  }
  pSVar7 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar7,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar7);
LAB_00670774:
  func_0x00e89c8c();
  uVar31 = func_0x0066111c();
  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
  uStackY_1d4 = 0x67077d;
  uStackY_1e0 = 0;
  uStackY_1e4 = 0;
  pSStackY_1dc = pSVar7;
  ppppuStackY_1d8 = &ppppuStackY_1a0;
  (*(code *)**(undefined4 **)(*(int *)(iVar9 + 0x18) + 4))(&uStackY_1e4,(int)uVar31);
  uStackY_1ec = uStackY_1e4;
  uStackY_1e8 = uStackY_1e0;
  uVar5 = **(undefined4 **)(iVar9 + 0x18);
  func_0x00e87108(uVar5);
  pTVar19 = (TweenVolume *)func_0x00e91990(uVar5,&uStackY_1ec);
  return pTVar19;
}
