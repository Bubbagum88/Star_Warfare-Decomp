// UISliderNum - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNum__SetAllEnable (UISliderNum_o* __this, bool enable, const MethodInfo* method);
// RVA 0x917cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetAllEnable(UISliderNum *__this,bool enable,void *method)

{
  UITouchInner touch;
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar5;
  UISliderNum *__this_01;
  float extraout_r0;
  int iVar6;
  void *method_00;
  float extraout_r0_00;
  UIPanelX *__this_02;
  UIImage *pUVar7;
  FrUIText *__this_03;
  UIScroller *__this_04;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *method_01;
  void *extraout_r2_02;
  void *method_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_03;
  UIScroller *pUVar10;
  uint uVar11;
  void *pvVar12;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  float fVar13;
  undefined4 uVar14;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  undefined4 in_stack_fffffee0;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_d0;
  uVar11 = (uint)bRam0141c760;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012583a0;
  puStack_70 = &UNK_00095935;
  func_0x00e0bfbc(auStack_94);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47d);
    *(undefined4 *)PTR_DAT_0127d1f4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028a);
    *(undefined4 *)PTR_DAT_0127d2c8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028b);
    *(undefined4 *)PTR_DAT_0127d1a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028c);
    *(undefined4 *)PTR_DAT_0127d15c = uVar4;
    bRam0141c760 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_numIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_numIcons);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d15c;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1a8;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar3) break;
      uStack_90 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable((UIControl *)__this_00,SUB41(uStack_c8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar11;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar16 = func_0x00e0bfa0();
  puVar2 = puStack_c0;
  puVar1 = puStack_c4;
  uVar11 = uStack_c8;
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_f0 = unaff_r8;
  if (((UIPanelX *)uVar16)[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_f8,8);
    iVar5 = (*(code *)*puStack_f4)(uStack_f8,uVar4,extraout_r2,extraout_r3);
    if (iVar5 == 0) {
      touch.position.x = (float)extraout_r2;
      touch.fingerId = uVar4;
      touch.position.y = (float)extraout_r3;
      touch.deltaPosition.y = (float)uStack_cc;
      touch.deltaPosition.x = (float)uStack_d0;
      touch.deltaTime = (float)uVar11;
      touch.tapCount = (int)puVar1;
      touch.phase = (int)puVar2;
      UIPanelX::HandleInput((UIPanelX *)uVar16,touch,puStack_f4);
    }
    return;
  }
  __this_01 = (UISliderNum *)func_0x00e899f0();
  fVar13 = extraout_s2;
  value = extraout_s0;
  min = extraout_s1;
  if (cRam0141c764 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c764 = '\x01';
    fVar13 = extraout_s2_00;
    value = extraout_s0_00;
    min = extraout_s1_00;
  }
  pUVar10 = __this_01->m_scroller;
  if (__this_04 == pUVar10) {
    if (extraout_r2_00 == 1) {
      if (pUVar10 != (UIScroller *)0x0) {
        UnityEngine.Mathf::Clamp((void *)0x0,value,min,fVar13,(void *)pUVar10->m_ScrollerPos);
        uVar16 = FixedToFP(CONCAT44(extraout_s1_02,__this_01->m_maxPos),0,0,0,0x20);
        uVar15 = FixedToFP(CONCAT44(extraout_s3,__this_01->m_minPos),0,0,0,0x20);
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),(float)uVar15,
                   method_00);
        pUVar10->m_ScrollerPos = extraout_r0_00;
        return;
      }
    }
    else if (extraout_r2_00 == 4) {
      if (pUVar10 != (UIScroller *)0x0) {
        fVar13 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value,min,fVar13,(void *)pUVar10->m_ScrollerPos);
        uVar16 = CONCAT44(extraout_s1_01,fVar13);
        pUVar10 = __this_01->m_scroller;
        pvVar12 = extraout_r2_01;
        if (pUVar10 != (UIScroller *)0x0) {
          uVar16 = CONCAT44(extraout_r0,extraout_r0 / pUVar10->m_Spacing);
          pvVar12 = __this_01->m_numIcons;
        }
        if (pUVar10 != (UIScroller *)0x0 && pvVar12 != (void *)0x0) {
          uVar16 = FPToFixed(uVar16,0,0,3,0x20);
          bVar3 = pUVar10->m_Loop;
          iVar5 = (int)uVar16 + 1;
          func_0x00e97d5c(&uStack_154,0x14);
          iVar6 = (*(code *)*puStack_150)(uStack_154);
          if (bVar3 == false) {
            pvVar12 = method_01;
            if (iVar6 + -1 <= iVar5) {
              if (__this_01->m_numIcons == (void *)0x0) goto LAB_00095cae;
              func_0x00e97d5c(&uStack_154,0x14);
              iVar5 = (*(code *)*puStack_150)(uStack_154);
              iVar5 = iVar5 + -1;
              pvVar12 = extraout_r2_03;
            }
            SetAllEnable(__this_01,false,pvVar12);
            pvVar12 = extraout_r2_04;
          }
          else {
            SetAllEnable(__this_01,false,method_01);
            iVar5 = func_0x00e0c25c(iVar5,iVar6);
            pvVar12 = extraout_r2_02;
          }
          SetSelection(__this_01,iVar5,pvVar12);
          pvVar12 = __this_01->m_Parent;
          if (pvVar12 != (void *)0x0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127d394;
            goto LAB_00095c78;
          }
        }
      }
    }
    else {
      if (extraout_r2_00 != 3) {
        return;
      }
      if (__this_01->m_numIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_154,0x14);
        uVar4 = (*(code *)*puStack_150)(uStack_154);
        uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar16);
        if (__this_01->m_Parent != (void *)0x0) {
          uVar14 = func_0x00e97d9c(&uStack_154,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_150)(uVar14,uStack_154,__this_01,1,uVar4,in_stack_fffffee0,puStack_150)
          ;
          SetAllEnable(__this_01,false,method_02);
          uVar16 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
          SetEnable(__this_01,(int)uVar16,true,method_03);
          return;
        }
      }
    }
  }
  else if (__this_04 != (UIScroller *)0x0) {
    pvVar12 = __this_01->m_Parent;
    iVar5 = UIControl::get_Id((UIControl *)__this_04,(void *)0x0);
    if (pvVar12 != (void *)0x0) {
      uVar4 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
      func_0x00e97d9c(&uStack_154,1,uVar4,pvVar12);
      uVar16 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      (*(code *)*puStack_150)
                ((int)uVar16,uStack_154,__this_01,0,(int)uVar16,in_stack_fffffee0,puStack_150);
      return;
    }
  }
LAB_00095cae:
  uVar16 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar16 >> 0x20);
  __this_02 = (UIPanelX *)uVar16;
  puVar9 = puVar8;
  if (cRam0141c768 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x148);
    puVar9 = PTR_DAT_0127d224;
    *(undefined4 *)PTR_DAT_0127d224 = uVar4;
    cRam0141c768 = '\x01';
  }
  __this_02[1].m_ClipRect.m_YMin = -NAN;
  UIPanelX::_ctor(__this_02,puVar9);
  __this_02[1].klass = puVar8;
  puVar9 = PTR_DAT_0127d3a0;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].monitor = pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar9);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Id = (int)pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar9);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Rect.m_XMin = (float)pUVar7;
  uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor((UINumericButton *)uVar16,(void *)((ulonglong)uVar16 >> 0x20));
  __this_02[1].m_Parent = (UINumericButton *)uVar16;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar9);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_02[1].m_Rect.m_YMin = (float)pUVar7;
  __this_03 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_03,(void *)0x0);
  __this_02[1].m_Rect.m_Width = (float)__this_03;
  return;
}
