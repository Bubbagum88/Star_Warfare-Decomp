// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag__SetAllEnable (UISliderTag_o* __this, bool enable, const MethodInfo* method);
// RVA 0x9ab34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetAllEnable(UISliderTag *__this,bool enable,void *method)

{
  undefined1 *puVar1;
  UITouchInner touch;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar7;
  UIPanelX *__this_01;
  UISliderTag *__this_02;
  UIScroller *__this_03;
  UIClickButton *__this_04;
  FrUIText *__this_05;
  undefined4 *puVar8;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *method_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  void *pvVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  undefined4 in_stack_00000318;
  float fStackY_168;
  float fStackY_164;
  undefined4 uStackY_160;
  int iStackY_15c;
  UIScroller *pUStackY_158;
  undefined1 ***pppuStackY_154;
  undefined4 uStackY_150;
  undefined4 *puStackY_148;
  undefined4 uStackY_144;
  undefined4 *puStackY_140;
  undefined1 **ppuStackY_118;
  undefined4 uStackY_114;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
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
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  puVar1 = auStack_68 + 0x60;
  piStack_6c = &iStack_d0;
  uVar10 = (uint)bRam0141c7fc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258568;
  puStack_70 = &UNK_0009ec9d;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x487);
    *(undefined4 *)PTR_DAT_0127d208 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000029e);
    *(undefined4 *)PTR_DAT_0127d2dc = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000029f);
    *(undefined4 *)PTR_DAT_0127d1bc = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800002a0);
    *(undefined4 *)PTR_DAT_0127d170 = uVar6;
    bRam0141c7fc = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_tagLst == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_tagLst);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d170;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1bc;
    while( true ) {
      uStack_90 = 3;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar5) break;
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
    uVar10 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d208);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __this_01 = (UIPanelX *)func_0x00e0bfa0();
  uStack_d4 = 0x9ed6f;
  uStack_f0 = unaff_r8;
  puStack_d8 = puVar1;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_f8,8);
    (*(code *)*puStack_f4)(uStack_f8,in_stack_00000318,extraout_r2,extraout_r3 << 4);
    touch.deltaPosition.y = (float)uStack_cc;
    touch.deltaPosition.x = (float)iStack_d0;
    touch.deltaTime = (float)uStack_c8;
    touch.tapCount = (int)puStack_c4;
    touch.phase = (int)puStack_c0;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = in_stack_00000318;
    touch.position.y = (float)(extraout_r3 << 4);
    UIPanelX::HandleInput(__this_01,touch,puStack_f4);
    return;
  }
  uVar11 = func_0x00e899f0();
  __this_03 = (UIScroller *)((ulonglong)uVar11 >> 0x20);
  __this_02 = (UISliderTag *)uVar11;
  uStackY_114 = 0x9edeb;
  ppuStackY_118 = &puStack_d8;
  if (cRam0141c800 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c800 = '\x01';
  }
  iVar7 = extraout_r2_00;
  if (__this_03 == __this_02->m_scroller) {
    if (extraout_r2_00 != 3) {
      return;
    }
    if (__this_02->m_tagLst != (void *)0x0) {
      func_0x00e97d5c(&uStackY_144,0x14);
      uVar6 = (*(code *)*puStackY_140)(uStackY_144);
      uVar11 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      iVar7 = func_0x00e0bf50(extraout_r3_00,(int)uVar11);
      if (__this_02->m_Parent != (void *)0x0) {
        uVar6 = func_0x00e97d9c(&uStackY_144,1,*(undefined4 *)PTR_DAT_0127d394);
        puStackY_148 = puStackY_140;
        (*(code *)*puStackY_140)(uVar6,uStackY_144,__this_02,1,iVar7);
        SetAllEnable(__this_02,false,method_00);
        uVar11 = FPToFixed(CONCAT44(iVar7,iVar7),0,0,3,0x20);
        SetEnable(__this_02,(int)uVar11,true,method_01);
        return;
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar9 = __this_02->m_Parent;
    __this_03 = (UIScroller *)UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    iVar7 = 0;
    if (pvVar9 != (void *)0x0) {
      func_0x00e97d9c(&uStackY_144,1,*(undefined4 *)PTR_DAT_0127d394,pvVar9);
      uVar11 = FixedToFP(CONCAT44(__this_03,__this_03),0,0,0,0x20);
      puStackY_148 = puStackY_140;
      (*(code *)*puStackY_140)((int)uVar11,uStackY_144,__this_02,0,(int)uVar11);
      return;
    }
  }
  __this_04 = (UIClickButton *)func_0x00e899f0();
  uStackY_150 = 0x9ef21;
  uStackY_160 = 0x141c800;
  iStackY_15c = iVar7;
  pUStackY_158 = __this_03;
  pppuStackY_154 = &ppuStackY_118;
  if (cRam0141c804 == '\0') {
    uVar6 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar6;
    cRam0141c804 = '\x01';
  }
  __this_05 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_05,(void *)0x0);
  __this_04[1].klass = __this_05;
  puVar4 = PTR_DAT_0127d3c8;
  iVar7 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar4;
  }
  puVar8 = *(undefined4 **)(iVar7 + 0x50);
  pvVar9 = (void *)puVar8[1];
  iVar7 = puVar8[2];
  fVar2 = (float)puVar8[3];
  __this_04[1].monitor = (void *)*puVar8;
  __this_04[1].m_Parent = pvVar9;
  __this_04[1].m_Id = iVar7;
  __this_04[1].m_Rect.m_XMin = fVar2;
  iVar7 = *(int *)(*(int *)puVar4 + 0x50);
  fVar2 = *(float *)(iVar7 + 0x14);
  fVar3 = *(float *)(iVar7 + 0x18);
  uVar6 = *(undefined4 *)(iVar7 + 0x1c);
  __this_04[1].m_Rect.m_YMin = *(float *)(iVar7 + 0x10);
  __this_04[1].m_Rect.m_Width = fVar2;
  __this_04[1].m_Rect.m_Height = fVar3;
  __this_04[1].m_Visible = (bool)(char)uVar6;
  __this_04[1].m_Enable = (bool)(char)((uint)uVar6 >> 8);
  __this_04[1].m_Clip = (bool)(char)((uint)uVar6 >> 0x10);
  __this_04[1].field_0x23 = (char)((uint)uVar6 >> 0x18);
  UnityEngine.Vector2::get_zero(&fStackY_168,(void *)0x0);
  __this_04[1].m_ClipRect.m_XMin = fStackY_168;
  __this_04[1].m_ClipRect.m_YMin = fStackY_164;
  UIClickButton::_ctor(__this_04,(void *)0x0);
  return;
}
