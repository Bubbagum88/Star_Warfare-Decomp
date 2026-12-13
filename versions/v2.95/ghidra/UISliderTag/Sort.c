// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderTag__Sort (UISliderTag_o* __this, UISliderTag_UITagIcon_o* icon, const MethodInfo* method);
// RVA 0x9a9bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTag::Sort(UISliderTag *__this,UISliderTag_UITagIcon *icon,void *method)

{
  UITouchInner touch;
  float fVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *__this_00;
  UIPanelX *__this_01;
  UISliderTag *__this_02;
  UIScroller *pUVar10;
  UIScroller *__this_03;
  UIScroller *extraout_r0_00;
  UIClickButton *__this_04;
  FrUIText *__this_05;
  undefined4 *puVar11;
  void *extraout_r2;
  void *pvVar12;
  void *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  void *method_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  undefined4 uVar13;
  code *pcVar14;
  uint uVar15;
  int unaff_r8;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined4 in_stack_000002e8;
  float fStackY_198;
  float fStackY_194;
  undefined4 uStackY_190;
  int iStackY_18c;
  UIScroller *pUStackY_188;
  int ****ppppiStackY_184;
  undefined4 uStackY_180;
  undefined4 *puStackY_178;
  undefined4 uStackY_174;
  undefined4 *puStackY_170;
  undefined8 uStackY_16c;
  int ***pppiStackY_148;
  undefined4 uStackY_144;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  int iStack_120;
  UISliderTag_UITagIcon *pUStack_11c;
  UISliderTag *pUStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (__this->m_drawTagLst != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar5 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar5 == 0) {
      if (__this->m_drawTagLst != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,icon);
        return true;
      }
    }
    else {
      pvVar12 = extraout_r2;
      if (icon != (UISliderTag_UITagIcon *)0x0) {
        pvVar12 = __this->m_drawTagLst;
      }
      if (icon != (UISliderTag_UITagIcon *)0x0 && pvVar12 != (void *)0x0) {
        fVar16 = icon->m_size;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar16);
        func_0x00e97d5c(&iStack_30,0x14);
        iVar5 = (*(code *)*puStack_2c)(iStack_30);
        if (__this->m_drawTagLst != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar6 = (*(code *)*puStack_2c)(iStack_30,0);
          pvVar12 = extraout_r2_00;
          if (iVar6 != 0) {
            pvVar12 = __this->m_drawTagLst;
          }
          if (iVar6 != 0 && pvVar12 != (void *)0x0) {
            if (fVar16 <= *(float *)(iVar6 + 0x44)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              iVar5 = 0;
              pcVar14 = (code *)*puStack_2c;
              goto LAB_0009eb1e;
            }
            iVar6 = iVar5 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar7 = (*(code *)*puStack_2c)(iStack_30,iVar6);
            unaff_r8 = iVar6;
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x44) <= fVar16) {
                if (__this->m_drawTagLst != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar14 = (code *)*puStack_2c;
                  goto LAB_0009eb1e;
                }
              }
              else {
                if (iVar6 < 2) {
                  iVar5 = 0;
                }
                else {
                  iVar7 = 0;
                  do {
                    if (__this->m_drawTagLst == (void *)0x0) goto LAB_0009eb30;
                    iVar5 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar8 = (*(code *)*puStack_2c)(iStack_30,iVar5);
                    if (iVar8 == 0) goto LAB_0009eb30;
                    if (fVar16 == *(float *)(iVar8 + 0x44)) break;
                    if (NAN(fVar16) || NAN(*(float *)(iVar8 + 0x44))) {
                      iVar6 = iVar5;
                    }
                    else {
                      iVar7 = iVar5;
                    }
                    iVar5 = iVar7;
                    unaff_r8 = iVar5 + iVar6;
                    iVar7 = iVar5;
                  } while (1 < iVar6 - iVar5);
                }
                if (__this->m_drawTagLst != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  iVar5 = iVar5 + 1;
                  pcVar14 = (code *)*puStack_2c;
LAB_0009eb1e:
                  (*pcVar14)(iStack_30,iVar5,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009eb30:
  uVar17 = func_0x00e899f0();
  uStack_f8 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17;
  uStack_34 = 0x9eb35;
  puStack_9c = (undefined1 *)&uStack_100;
  uVar13 = 0x141c7fc;
  uVar15 = (uint)bRam0141c7fc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258568;
  puStack_a0 = &UNK_0009ec9d;
  ppiStack_a4 = &piStack_38;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x487);
    *(undefined4 *)PTR_DAT_0127d208 = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029e);
    *(undefined4 *)PTR_DAT_0127d2dc = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000029f);
    *(undefined4 *)PTR_DAT_0127d1bc = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x800002a0);
    *(undefined4 *)PTR_DAT_0127d170 = uVar9;
    bRam0141c7fc = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(void **)(iVar5 + 100) == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,*(void **)(iVar5 + 100));
    puStack_f0 = (undefined4 *)PTR_DAT_0127d170;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1bc;
    while( true ) {
      uStack_c0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f0);
      if (!bVar3) break;
      uStack_c0 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_dc,(void *)*puStack_f4);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_c0 = 2;
      UIControl::set_Enable((UIControl *)__this_00,SUB41(uStack_f8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar13 = 1;
    uVar15 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d208);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      uVar4 = func_0x00e0bfa4(auStack_c4);
      return (bool)uVar4;
    }
  }
  uStack_c0 = uVar15;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  __this_01 = (UIPanelX *)func_0x00e0bfa0();
  iStack_10c = extraout_r2_01 << 4;
  uStack_104 = 0x9ed6f;
  iStack_120 = unaff_r8;
  pUStack_11c = icon;
  pUStack_118 = __this;
  iStack_114 = iVar5;
  uStack_110 = uVar13;
  ppiStack_108 = &piStack_38;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_128,8);
    (*(code *)*puStack_124)(uStack_128,in_stack_000002e8,extraout_r2_01,extraout_r3 << 4);
    touch.deltaPosition.y = (float)uStack_fc;
    touch.deltaPosition.x = (float)uStack_100;
    touch.deltaTime = (float)uStack_f8;
    touch.tapCount = (int)puStack_f4;
    touch.phase = (int)puStack_f0;
    touch.position.x = (float)extraout_r2_01;
    touch.fingerId = in_stack_000002e8;
    touch.position.y = (float)(extraout_r3 << 4);
    bVar3 = UIPanelX::HandleInput(__this_01,touch,puStack_124);
    return bVar3;
  }
  uVar17 = func_0x00e899f0();
  __this_03 = (UIScroller *)((ulonglong)uVar17 >> 0x20);
  __this_02 = (UISliderTag *)uVar17;
  uStackY_144 = 0x9edeb;
  uStackY_16c = unaff_d8;
  pppiStackY_148 = &ppiStack_108;
  if (cRam0141c800 == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c800 = '\x01';
  }
  pUVar10 = __this_02->m_scroller;
  iVar5 = extraout_r2_02;
  if (__this_03 == pUVar10) {
    if (extraout_r2_02 != 3) {
LAB_0009ef0c:
      return SUB41(pUVar10,0);
    }
    if (__this_02->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStackY_174,0x14);
      uVar13 = (*(code *)*puStackY_170)(uStackY_174);
      uVar17 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
      iVar5 = func_0x00e0bf50(extraout_r3_00,(int)uVar17);
      if (__this_02->m_Parent != (void *)0x0) {
        uVar13 = func_0x00e97d9c(&uStackY_174,1,*(undefined4 *)PTR_DAT_0127d394);
        puStackY_178 = puStackY_170;
        (*(code *)*puStackY_170)(uVar13,uStackY_174,__this_02,1,iVar5);
        SetAllEnable(__this_02,false,method_00);
        uVar17 = FPToFixed(CONCAT44(iVar5,iVar5),0,0,3,0x20);
        SetEnable(__this_02,(int)uVar17,true,method_01);
        pUVar10 = extraout_r0_00;
        goto LAB_0009ef0c;
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar12 = __this_02->m_Parent;
    __this_03 = (UIScroller *)UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    iVar5 = 0;
    if (pvVar12 != (void *)0x0) {
      func_0x00e97d9c(&uStackY_174,1,*(undefined4 *)PTR_DAT_0127d394,pvVar12);
      uVar17 = FixedToFP(CONCAT44(__this_03,__this_03),0,0,0,0x20);
      puStackY_178 = puStackY_170;
      pUVar10 = (UIScroller *)
                (*(code *)*puStackY_170)((int)uVar17,uStackY_174,__this_02,0,(int)uVar17);
      goto LAB_0009ef0c;
    }
  }
  __this_04 = (UIClickButton *)func_0x00e899f0();
  uStackY_180 = 0x9ef21;
  uStackY_190 = 0x141c800;
  iStackY_18c = iVar5;
  pUStackY_188 = __this_03;
  ppppiStackY_184 = &pppiStackY_148;
  if (cRam0141c804 == '\0') {
    uVar13 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar13;
    uVar13 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar13;
    cRam0141c804 = '\x01';
  }
  __this_05 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_05,(void *)0x0);
  __this_04[1].klass = __this_05;
  puVar2 = PTR_DAT_0127d3c8;
  iVar5 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  puVar11 = *(undefined4 **)(iVar5 + 0x50);
  pvVar12 = (void *)puVar11[1];
  iVar5 = puVar11[2];
  fVar16 = (float)puVar11[3];
  __this_04[1].monitor = (void *)*puVar11;
  __this_04[1].m_Parent = pvVar12;
  __this_04[1].m_Id = iVar5;
  __this_04[1].m_Rect.m_XMin = fVar16;
  iVar5 = *(int *)(*(int *)puVar2 + 0x50);
  fVar16 = *(float *)(iVar5 + 0x14);
  fVar1 = *(float *)(iVar5 + 0x18);
  uVar13 = *(undefined4 *)(iVar5 + 0x1c);
  __this_04[1].m_Rect.m_YMin = *(float *)(iVar5 + 0x10);
  __this_04[1].m_Rect.m_Width = fVar16;
  __this_04[1].m_Rect.m_Height = fVar1;
  __this_04[1].m_Visible = (bool)(char)uVar13;
  __this_04[1].m_Enable = (bool)(char)((uint)uVar13 >> 8);
  __this_04[1].m_Clip = (bool)(char)((uint)uVar13 >> 0x10);
  __this_04[1].field_0x23 = (char)((uint)uVar13 >> 0x18);
  UnityEngine.Vector2::get_zero(&fStackY_198,(void *)0x0);
  __this_04[1].m_ClipRect.m_XMin = fStackY_198;
  __this_04[1].m_ClipRect.m_YMin = fStackY_194;
  UIClickButton::_ctor(__this_04,(void *)0x0);
  return (bool)extraout_r0;
}
