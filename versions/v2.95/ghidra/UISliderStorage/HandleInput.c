// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderStorage__HandleInput (UISliderStorage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x97968

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::HandleInput(UISliderStorage *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar5;
  float extraout_r0_00;
  UnityEngine_GUILayoutEntry *pUVar6;
  UIDragGrid *__this_01;
  void *pvVar7;
  int iVar8;
  UISliderStorage *__this_02;
  UIScroller *pUVar9;
  UIScroller *extraout_r0_01;
  undefined4 *__this_03;
  UIControl *pUVar10;
  undefined4 *puVar11;
  byte bVar12;
  UIScroller *pUVar13;
  UnityEngine_GUILayoutEntry *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  undefined4 *extraout_r2_01;
  void *method_00;
  int extraout_r3;
  void *method_01;
  float fVar14;
  undefined4 *puVar15;
  code *pcVar16;
  uint uVar17;
  float extraout_s0;
  undefined4 uVar18;
  float fVar19;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar20;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  UnityEngine_Vector2 b;
  float extraout_s3_00;
  undefined8 uVar21;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStackY_2dc;
  undefined4 *puStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 *puStackY_2d0;
  int iStackY_2cc;
  undefined4 **ppuStackY_2c8;
  undefined4 uStackY_2c4;
  undefined1 auStackY_2c0 [8];
  undefined4 *puStackY_2b8;
  int iStackY_2b4;
  undefined4 *puStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 uStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 uStackY_29c;
  undefined4 uStackY_298;
  undefined4 uStackY_294;
  undefined4 uStackY_290;
  undefined4 uStackY_28c;
  undefined4 uStackY_288;
  undefined4 uStackY_284;
  undefined4 uStackY_280;
  undefined4 uStackY_27c;
  undefined4 *puStackY_278;
  undefined1 auStackY_274 [4];
  uint uStackY_270;
  undefined *puStackY_25c;
  undefined *puStackY_258;
  undefined4 **ppuStackY_254;
  undefined *puStackY_250;
  undefined1 *puStackY_24c;
  undefined8 uStackY_240;
  undefined4 *puStackY_1e4;
  undefined4 uStackY_1e0;
  float fStackY_1dc;
  undefined4 *puStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 *puStackY_1d0;
  undefined4 uStackY_1a8;
  undefined4 uStackY_1a4;
  float in_stack_fffffe60;
  code *in_stack_fffffe74;
  int iStack_170;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  code *pcStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  code *pcStack_c8;
  undefined4 uStack_c4;
  code *pcStack_c0;
  UISliderStorage *pUStack_bc;
  undefined1 auStack_b8 [4];
  code *pcStack_b4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  undefined1 *puStack_90;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = (undefined1 *)((int)register0x00000054 + -0x1a0);
  iStack_6c = touch.tapCount;
  fStack_78 = touch.deltaPosition.x;
  fStack_74 = touch.deltaPosition.y;
  fStack_70 = touch.deltaTime;
  iVar8 = touch.phase;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  fVar14 = 3.5591815e-38;
  pcVar16 = (code *)(uint)bRam0141c7c0;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_012584d0;
  puStack_94 = &UNK_0009bf07;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  iStack_68 = iVar8;
  UVar20.x = (float)func_0x00e0bfbc(auStack_b8);
  b.y = extraout_s3;
  b.x = extraout_s2;
  UVar20.y = extraout_s1;
  if (pcVar16 == (code *)0x0) {
    pcVar16 = (code *)0xffffffff;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    pcStack_b4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    b.y = extraout_s3_00;
    b.x = extraout_s2_00;
    UVar20.y = extraout_s1_00;
    UVar20.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7c0 = 1;
  }
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_ec = 0;
  uStack_fc = 0;
  uStack_10c = 0;
  uStack_11c = 0;
  uStack_108 = uStack_118;
  uStack_104 = uStack_114;
  uStack_100 = uStack_110;
  uStack_f8 = uStack_118;
  uStack_f4 = uStack_114;
  uStack_f0 = uStack_110;
  if (iVar8 == 0) {
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_c4,4,pUStack_bc);
    pcVar16 = *(code **)pcStack_c0;
    pcStack_b4 = (code *)0xffffffff;
    iVar8 = (*pcVar16)(uStack_c4,touch.position.x,touch.position.y);
    if (iVar8 == 1) {
      pUStack_bc->m_FingerId = touch.fingerId;
      (pUStack_bc->m_TouchPosition).x = touch.position.x;
      (pUStack_bc->m_TouchPosition).y = touch.position.y;
    }
  }
  else {
    if (touch.fingerId != pUStack_bc->m_FingerId) {
      bVar3 = false;
      goto LAB_0009c0f6;
    }
    if (iVar8 == 3) {
      pUStack_bc->touchAction = 0;
      pUStack_bc->m_FingerId = -1;
      fStack_128 = 0.0;
      fStack_12c = 0.0;
      pcStack_b4 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(UVar20,b.x,b.y,&fStack_12c);
      (pUStack_bc->m_TouchPosition).x = fStack_12c;
      (pUStack_bc->m_TouchPosition).y = fStack_128;
    }
    else if ((iVar8 == 1) && (pUStack_bc->touchAction == 0)) {
      pcStack_b4 = (code *)0xffffffff;
      in_stack_fffffe60 = touch.position.x;
      UVar20 = UnityEngine.Vector2::op_Subtraction(&uStack_124,UVar20,b,(void *)0x0);
      uStack_e8 = uStack_120;
      uStack_ec = uStack_124;
      pcStack_b4 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar20,&uStack_ec);
      if (100.0 < extraout_r0_00) {
        uVar22 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,uStack_ec),4);
        uVar21 = FloatVectorAbsolute(CONCAT44(extraout_r0_00,uStack_e8),4);
        if ((float)uVar22 <= (float)uVar21) {
          bVar12 = 2;
        }
        else {
          bVar12 = 1;
        }
        pUStack_bc->touchAction = bVar12;
      }
    }
  }
  bVar12 = pUStack_bc->touchAction;
  if (bVar12 == 2) {
    if (pUStack_bc->m_PropsPanels != (void *)0x0) {
      pcStack_b4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_11c,pUStack_bc->m_PropsPanels);
      puVar2 = PTR_DAT_0127d1b4;
      puVar1 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_b4 = (code *)0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_11c,*(void **)puVar1);
          if (!bVar3) goto LAB_0009c12c;
          pcStack_b4 = (code *)0x17;
          pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_11c,*(void **)puVar2);
          if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_b4 = (code *)0x12;
            func_0x00e899f0();
            pUVar6 = extraout_r2;
          }
          pcStack_b4 = (code *)0x13;
          bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
        } while (!bVar3);
        pcStack_b4 = (code *)0x14;
        func_0x00e97d5c(&uStack_cc,8,pUVar6);
        pcStack_b4 = (code *)0x15;
        in_stack_fffffe60 = fStack_78;
        in_stack_fffffe74 = pcStack_c8;
        iVar8 = (**(code **)pcStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
      } while (iVar8 == 0);
      bVar3 = true;
      pcVar16 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e899f0();
LAB_0009c176:
    pcStack_b4 = (code *)touch.position.x;
    func_0x00e899f0();
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_b4 = (code *)fVar14;
    func_0x00e899f0();
    pcStack_b4 = (code *)0xffffffff;
    func_0x00085808(touch.position.x);
  }
  else {
    if (bVar12 != 1) {
      if (bVar12 != 0) {
LAB_0009c0c2:
        do {
          touch_00.position.x = fStack_80;
          touch_00.fingerId = iStack_84;
          touch_00.position.y = fStack_7c;
          pcStack_b4 = (code *)0xffffffff;
          touch_00.deltaPosition.y = fStack_74;
          touch_00.deltaPosition.x = fStack_78;
          touch_00.deltaTime = fStack_70;
          touch_00.tapCount = iStack_6c;
          touch_00.phase = iStack_68;
          in_stack_fffffe60 = fStack_78;
          bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,in_stack_fffffe74);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_b8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
              return bVar3;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar16 = (code *)0x259;
            bVar3 = false;
LAB_0009c060:
            touch.position.x = 0.0;
            fVar14 = -NAN;
            pcStack_b4 = (code *)0xffffffff;
            iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar8 == 0) goto LAB_0009c188;
            pcStack_b4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_b4 = (code *)0xffffffff;
            (**(code **)pcStack_c0)(uStack_c4);
          } while ((pcVar16 != (code *)0x259) && (pcVar16 == (code *)0x26e));
        } while( true );
      }
      if (pUStack_bc->m_scroller == (UIScroller *)0x0) goto LAB_0009c16c;
      touch.position.x = -NAN;
      pcStack_b4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_c4,8);
      fVar14 = fStack_74;
      pcVar16 = pcStack_c0;
      pcStack_b4 = (code *)0xffffffff;
      in_stack_fffffe60 = fStack_78;
      in_stack_fffffe74 = pcStack_c0;
      (**(code **)pcStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
      if (pUStack_bc->m_PropsPanels == (void *)0x0) goto LAB_0009c176;
      pcStack_b4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_fc,pUStack_bc->m_PropsPanels);
      puVar2 = PTR_DAT_0127d1b4;
      puVar1 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_b4 = (code *)0x5;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_fc,*(void **)puVar1);
          if (!bVar3) {
            pcVar16 = (code *)0x174;
            bVar3 = false;
            goto LAB_0009bf54;
          }
          pcStack_b4 = (code *)0x6;
          pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_fc,*(void **)puVar2);
          if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_b4 = (code *)0x1;
            func_0x00e899f0();
            pUVar6 = extraout_r2_00;
          }
          pcStack_b4 = (code *)0x2;
          bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
        } while (!bVar3);
        pcStack_b4 = (code *)0x3;
        func_0x00e97d5c(&uStack_e4,8,pUVar6);
        pcStack_b4 = (code *)0x4;
        in_stack_fffffe60 = fStack_78;
        in_stack_fffffe74 = pcStack_e0;
        iVar8 = (**(code **)pcStack_e0)(uStack_e4,iStack_84,fStack_80,fStack_7c);
      } while (iVar8 == 0);
      bVar3 = true;
      pcVar16 = (code *)0x26e;
LAB_0009bf54:
      touch.position.x = 0.0;
      fVar14 = -NAN;
      uStack_13c = uStack_fc;
      uStack_138 = uStack_f8;
      uStack_134 = uStack_f4;
      uStack_130 = uStack_f0;
      pcStack_b4 = (code *)0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar8 != 0) {
        pcStack_b4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_b4 = (code *)0xffffffff;
        (**(code **)pcStack_c0)(uStack_c4);
        if ((pcVar16 != (code *)0x174) && (pcVar16 == (code *)0x26e)) goto LAB_0009c0f6;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_bc->m_scroller == (UIScroller *)0x0) goto LAB_0009c16c;
    touch.position.x = -NAN;
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_c4,8);
    fVar14 = fStack_74;
    pcVar16 = pcStack_c0;
    pcStack_b4 = (code *)0xffffffff;
    in_stack_fffffe60 = fStack_78;
    in_stack_fffffe74 = pcStack_c0;
    (**(code **)pcStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_PropsPanels == (void *)0x0) goto LAB_0009c176;
    pcStack_b4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_14c,pUStack_bc->m_PropsPanels);
    puVar2 = PTR_DAT_0127d1b4;
    puVar1 = PTR_DAT_0127d168;
    uStack_10c = uStack_14c;
    uStack_108 = uStack_148;
    uStack_104 = uStack_144;
    uStack_100 = uStack_140;
    while( true ) {
      pcStack_b4 = (code *)0x10;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_10c,*(void **)puVar1);
      if (!bVar3) break;
      pcStack_b4 = (code *)0x11;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_10c,*(void **)puVar2);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_b4 = (code *)0x7;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_01 = (UIDragGrid *)pUVar6[1].minWidth;
      if (__this_01 == (UIDragGrid *)0x0) {
        pcStack_b4 = (code *)0x8;
        __this_01 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_b4 = (code *)0x9;
      pvVar7 = UIDragGrid::GetElements(__this_01,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        pcStack_b4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_170 = 0;
      }
      while( true ) {
        pcStack_b4 = (code *)0xe;
        func_0x00e97d5c(&uStack_d4,0x14,pvVar7);
        pcStack_b4 = (code *)0xf;
        iVar8 = (*(code *)*puStack_d0)(uStack_d4);
        if (iVar8 <= iStack_170) break;
        pcStack_b4 = (code *)0xa;
        func_0x00e97d5c(&uStack_dc,0x1f,pvVar7);
        pcStack_b4 = (code *)0xb;
        iVar8 = (*(code *)*puStack_d8)(uStack_dc,iStack_170);
        if (iVar8 == 0) {
          pcStack_b4 = (code *)0xc;
          iVar8 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar8 + 0x18) = 0;
        iStack_170 = iStack_170 + 1;
      }
    }
    pcVar16 = (code *)0xffffffff;
    pcStack_b4 = (code *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar8 != 0) {
      pcStack_b4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_b4 = (code *)0xffffffff;
      (**(code **)pcStack_c0)(uStack_c4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_b4 = pcVar16;
  __this_02 = (UISliderStorage *)func_0x00e899f0();
  pUVar13 = (UIScroller *)*extraout_r2_01;
  uStackY_1a8 = extraout_r2_01[2];
  fVar14 = (float)(extraout_r3 << 4);
  uStackY_1a4 = 0x9c1a1;
  uVar22 = CONCAT44(fVar14,fVar14);
  if (cRam0141c7c4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c7c4 = '\x01';
  }
  uVar21 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_fffffe60);
  pUVar9 = __this_02->m_scroller;
  fStackY_1dc = in_stack_fffffe60;
  if (pUVar13 == pUVar9) {
    if (extraout_r2_01 == (undefined4 *)0xfffffff7) {
      if (__this_02->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_1d4,0x14);
        uVar5 = (*(code *)*puStackY_1d0)(uStackY_1d4);
        uVar22 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(fVar14,(int)uVar22);
        if (__this_02->m_Parent != (void *)0x0) {
          uVar18 = func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_1d8 = puStackY_1d0;
          (*(code *)*puStackY_1d0)(uVar18,uStackY_1d4,__this_02,1,uVar5);
          SetAllEnable(__this_02,false,method_00);
          uVar22 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          SetEnable(__this_02,(int)uVar22,true,method_01);
          __this_02->m_selectPanel = (int)uVar22;
          pUVar9 = extraout_r0_01;
          goto LAB_0009c340;
        }
      }
LAB_0009c420:
      __this_03 = (undefined4 *)func_0x00e899f0();
      uStackY_1e0 = 0x9c425;
      puStackY_24c = auStackY_2c0;
      uVar17 = (uint)bRam0141c7c8;
      puStackY_25c = PTR____gxx_personality_sj0_0127c070;
      puStackY_258 = &UNK_0125850c;
      puStackY_250 = &UNK_0009c5eb;
      ppuStackY_254 = &puStackY_1e4;
      uStackY_240 = uVar21;
      puStackY_1e4 = &uStackY_1a8;
      func_0x00e0bfbc(auStackY_274);
      if (uVar17 == 0) {
        uVar17 = 0xffffffff;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x483);
        *(undefined4 *)PTR_DAT_0127d200 = uVar5;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000296);
        *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000297);
        *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
        uStackY_270 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000298);
        *(undefined4 *)PTR_DAT_0127d168 = uVar5;
        bRam0141c7c8 = 1;
      }
      uStackY_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_284 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar15 = &uStackY_28c;
      uStackY_28c = 0;
      puVar11 = __this_03 + 0x21;
      if ((void *)*puVar11 == (void *)0x0) {
        uStackY_270 = 0xffffffff;
        func_0x00e899f0();
        uStackY_270 = 0xffffffff;
        func_0x00e0bfa0();
      }
      else {
        __this_03 = &uStackY_29c;
        uStackY_270 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(__this_03,(void *)*puVar11);
        uStackY_28c = uStackY_29c;
        uStackY_288 = uStackY_298;
        uStackY_284 = uStackY_294;
        uStackY_280 = uStackY_290;
        puStackY_2b0 = (undefined4 *)PTR_DAT_0127d168;
        puStackY_2b8 = (undefined4 *)PTR_DAT_0127d1b4;
        while( true ) {
          uStackY_270 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_28c,(void *)*puStackY_2b0);
          if (!bVar3) break;
          uStackY_270 = 9;
          pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStackY_28c,(void *)*puStackY_2b8);
          if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
            uStackY_270 = 1;
            pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
          }
          uVar22 = CONCAT44(pUVar6[1].minWidth,pUVar6);
          if (pUVar6[1].minWidth == 0.0) {
            uStackY_270 = 2;
            uVar22 = func_0x00e899f0();
          }
          iStackY_2b4 = (int)uVar22;
          pUVar10 = *(UIControl **)((int)((ulonglong)uVar22 >> 0x20) + 0x54);
          if (pUVar10 == (UIControl *)0x0) {
            uStackY_270 = 3;
            pUVar10 = (UIControl *)func_0x00e899f0();
          }
          uStackY_270 = 4;
          UIControl::set_Visible(pUVar10,false,(void *)0x0);
          iVar8 = *(int *)(iStackY_2b4 + 0x3c);
          if (iVar8 == 0) {
            uStackY_270 = 5;
            iVar8 = func_0x00e899f0();
          }
          pUVar10 = *(UIControl **)(iVar8 + 0x54);
          if (pUVar10 == (UIControl *)0x0) {
            uStackY_270 = 6;
            pUVar10 = (UIControl *)func_0x00e899f0();
          }
          uStackY_270 = 7;
          UIControl::set_Id(pUVar10,-1,(void *)0x0);
        }
        __this_02 = (UISliderStorage *)0x0;
        puVar15 = (undefined4 *)0x1;
        uVar17 = 0xffffffff;
        uStackY_2ac = uStackY_28c;
        uStackY_2a8 = uStackY_288;
        uStackY_2a4 = uStackY_284;
        uStackY_2a0 = uStackY_280;
        uStackY_270 = 0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
        if (iVar8 != 0) {
          uStackY_270 = 0xffffffff;
          func_0x00e97d9c(&uStackY_27c,0,*(undefined4 *)PTR_DAT_0127c314);
          uStackY_270 = 0xffffffff;
          (*(code *)*puStackY_278)(uStackY_27c);
          uVar4 = func_0x00e0bfa4(auStackY_274);
          return (bool)uVar4;
        }
      }
      uStackY_270 = uVar17;
      func_0x00e899f0();
      uStackY_270 = 0xffffffff;
      uVar22 = func_0x00085808(__this_02);
      pvVar7 = (void *)((ulonglong)uVar22 >> 0x20);
      puVar11 = (undefined4 *)uVar22;
      *puVar11 = __this_03;
      puVar11[1] = puVar15;
      puVar11[2] = &puStackY_1e4;
      iStackY_2cc = uVar17 << 5;
      uStackY_2c4 = 0x9c6c3;
      puStackY_2d4 = __this_03;
      puStackY_2d0 = puVar15;
      ppuStackY_2c8 = &puStackY_1e4;
      ClearSelected((UISliderStorage *)(puVar11 + 3),pvVar7);
      if (puVar11[0x24] != 0) {
        func_0x00e97d5c(&uStackY_2dc,0x1f);
        iVar8 = (*(code *)*puStackY_2d8)(uStackY_2dc,(int)pvVar7 / 9);
        if (iVar8 != 0) {
          iVar8 = *(int *)(iVar8 + 0x3c);
          pUVar10 = (UIControl *)0x0;
          if (iVar8 != 0) {
            pUVar10 = *(UIControl **)(iVar8 + 0x54);
          }
          if ((iVar8 != 0 && pUVar10 != (UIControl *)0x0) &&
             (UIControl::set_Visible(pUVar10,true,(void *)0x0), puVar11[0x24] != 0)) {
            func_0x00e97d5c(&uStackY_2dc,0x1f);
            iVar8 = (*(code *)*puStackY_2d8)(uStackY_2dc,(int)pvVar7 / 9);
            if (iVar8 != 0) {
              iVar8 = *(int *)(iVar8 + 0x3c);
              pUVar10 = (UIControl *)0x0;
              if (iVar8 != 0) {
                pUVar10 = *(UIControl **)(iVar8 + 0x54);
              }
              if (iVar8 != 0 && pUVar10 != (UIControl *)0x0) {
                UIControl::set_Id(pUVar10,(int)pvVar7 % 9,(void *)0x0);
                return (bool)extraout_r0;
              }
            }
          }
        }
      }
      pUVar10 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7cc == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127d3b0;
      }
      else {
        uVar5 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar5;
        cRam0141c7cc = '\x01';
      }
      uVar22 = func_0x00e919f4(uVar5);
      UIScroller::_ctor((UIScroller *)uVar22,(void *)((ulonglong)uVar22 >> 0x20));
      pUVar10[1].m_Parent = (UIScroller *)uVar22;
      if (cRam0141c68c == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar5 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar5;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar10[1].klass = __this_00;
      UIControl::_ctor(pUVar10,(void *)0x0);
      UIControl::set_Visible(pUVar10,false,(void *)0x0);
      pUVar10->m_Enable = false;
      return SUB41(pUVar10,0);
    }
  }
  else {
    if (extraout_r2_01 == (undefined4 *)0xfffffff7) {
      if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar8 = __this_02->m_selectPanel;
      func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar8 = iVar8 * 9;
      uVar5 = 2;
      uVar23 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      pcVar16 = (code *)*puStackY_1d0;
      puStackY_1d8 = puStackY_1d0;
      uVar22 = FloatVectorAdd(uVar23,uVar22,2);
      fVar14 = (float)uVar22;
      uVar22 = FloatVectorAdd(uVar23,uVar21,2);
      fVar19 = (float)uVar22;
      fStackY_1dc = (float)uVar22;
    }
    else {
      switch(extraout_r2_01) {
      case (undefined4 *)0xfffffff4:
        if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar8 = __this_02->m_selectPanel;
        func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar5 = 6;
        uVar21 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar16 = (code *)*puStackY_1d0;
        puStackY_1d8 = puStackY_1d0;
        uVar22 = FloatVectorAdd(uVar21,uVar22,2);
        fVar14 = (float)uVar22;
        fVar19 = fVar14;
        break;
      case (undefined4 *)0xfffffff5:
        if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar8 = __this_02->m_selectPanel;
        func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar5 = 4;
        uVar21 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar16 = (code *)*puStackY_1d0;
        puStackY_1d8 = puStackY_1d0;
        uVar22 = FloatVectorAdd(uVar21,uVar22,2);
        fVar14 = (float)uVar22;
        fVar19 = fVar14;
        break;
      case (undefined4 *)0xfffffff6:
        if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
        fVar19 = (float)func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar5 = 5;
        pcVar16 = (code *)*puStackY_1d0;
        puStackY_1d8 = puStackY_1d0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (__this_02->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar8 = __this_02->m_selectPanel;
        func_0x00e97d9c(&uStackY_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar5 = 3;
        uVar23 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar16 = (code *)*puStackY_1d0;
        puStackY_1d8 = puStackY_1d0;
        uVar22 = FloatVectorAdd(uVar23,uVar22,2);
        fVar14 = (float)uVar22;
        uVar22 = FloatVectorAdd(uVar23,uVar21,2);
        fVar19 = (float)uVar22;
        fStackY_1dc = (float)uVar22;
      }
    }
    pUVar9 = (UIScroller *)(*pcVar16)(fVar19,uStackY_1d4,__this_02,uVar5,fVar14);
  }
LAB_0009c340:
  return SUB41(pUVar9,0);
}
