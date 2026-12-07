// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderAds___ctor (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214b7c

void UISliderAds::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141e664 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3c9);
    *(undefined4 *)PTR_DAT_0127ee30 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x800001e9);
    *(undefined4 *)PTR_DAT_0127ee10 = uVar1;
    cRam0141e664 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee30);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127ee10);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UISliderAds__Create (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214c2c

void UISliderAds::Create(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  undefined8 uVar5;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  int iStack_90;
  int **ppiStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  iStack_48 = 0;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  iStack_2c = uStack_3c;
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    unaff_r5 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar1 != 0 && unaff_r5 != 0) {
    if (*(uint *)(unaff_r5 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(unaff_r5 + 0x80);
    unaff_r5 = 0;
    if (iVar1 != 0) {
      uStack_70 = 1;
      uStack_6c = 0;
      UnitUI::GetModulePositionRect(&uStack_58,iVar1,0,1);
      uStack_70 = 0;
      uStack_38 = uStack_58;
      uStack_34 = uStack_54;
      uStack_30 = uStack_50;
      iStack_2c = uStack_4c;
      uStack_6c = 0;
      UnitUI::GetModulePositionRect(&iStack_68,iVar1,0,1);
      iStack_48 = iStack_68;
      uStack_44 = uStack_64;
      uStack_40 = uStack_60;
      uStack_3c = uStack_5c;
      uVar2 = UnityEngine.Rect::get_width(&uStack_38,0);
      uVar3 = UnityEngine.Rect::get_width(&iStack_48,0);
      uVar5 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2);
      uVar5 = FPToFixed(uVar5,0,0,3,0x20);
      *(int *)(param_1 + 0x54) = (int)uVar5;
      uVar2 = UnityEngine.Rect::get_height((int)uVar5,&uStack_38,0);
      uVar3 = UnityEngine.Rect::get_height(&iStack_48,0);
      uVar5 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2);
      uVar5 = FPToFixed(uVar5,0,0,3,0x20);
      *(int *)(param_1 + 0x58) = (int)uVar5;
      UIPanelX::SetUIHandler((int)uVar5,param_1,param_1,0);
      UIPanelX::Show(param_1,0);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_74 = 0x218d29;
  iStack_7c = param_1;
  piStack_78 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_84,0x17);
    (*(code *)*puStack_80)(uStack_84);
    UIPanelX::Clear(iVar1,0);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  uStack_88 = 0x218d55;
  iStack_94 = iVar1;
  iStack_90 = unaff_r5;
  ppiStack_8c = &piStack_78;
  if ((iVar4 == 0) ||
     (UISliderAds.UIIAPIcon::SetParentEx(iVar4,(int)uVar5), *(int *)((int)uVar5 + 0x3c) == 0)) {
    uVar5 = func_0x00e899f0();
    iVar1 = (int)uVar5;
    *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x50) = uStack_9c;
    return;
  }
  func_0x00e97d5c(&uStack_9c,0x16);
  (*(code *)*puStack_98)(uStack_9c,iVar4);
  return;
}



// void UISliderAds__Clear (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214d28

void UISliderAds::Clear(int param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    UIPanelX::Clear(param_1,0);
    return;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  iStack_24 = param_1;
  if (iVar1 != 0) {
    UISliderAds.UIIAPIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,iVar1);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_2c;
  return;
}



// void UISliderAds__Add (UISliderAds_o* __this, UISliderAds_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x214d54

void UISliderAds::Add(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    UISliderAds.UIIAPIcon::SetParentEx(param_2,param_1);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,param_2);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_18;
  return;
}



// void UISliderAds__SetClipRect (UISliderAds_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x214d88

void UISliderAds::SetClipRect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x4c) = param_4;
  *(undefined4 *)(param_1 + 0x50) = param_5;
  return;
}



// void UISliderAds__SetScroller (UISliderAds_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x214d98

void UISliderAds::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    UIScroller::set_Loop(*(int *)(param_1 + 0x40),0,0);
    if (*(int *)(param_1 + 0x40) != 0) {
      UIScroller::set_NegativeDir(*(int *)(param_1 + 0x40),0,0);
      if (*(int *)(param_1 + 0x40) != 0) {
        UIScroller::SetScroller(param_4,*(int *)(param_1 + 0x40),1,param_2,param_3);
        if (*(int *)(param_1 + 0x40) != 0) {
          UIControl::set_Rect(*(int *)(param_1 + 0x40),param_5,param_6,param_7);
          if (*(int *)(param_1 + 0x40) != 0) {
            *(int *)(*(int *)(param_1 + 0x40) + 8) = param_1;
            return;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)((int)uVar4 + 0x40);
  if (iVar3 == 0) {
    func_0x00e899f0();
  }
  uVar1 = UIScroller::get_Spacing(iVar3,0);
  uVar4 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar1,uVar1),2,0x20);
  *(int *)(iVar3 + 0x58) = (int)uVar4;
  return;
}



// void UISliderAds__SetSelection (UISliderAds_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x214e1c

void UISliderAds::SetSelection(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  uVar1 = UIScroller::get_Spacing(iVar2,0);
  uVar3 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar1,uVar1),2,0x20);
  *(int *)(iVar2 + 0x58) = (int)uVar3;
  return;
}



// bool UISliderAds__GetScrollerState (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214e54

undefined1 UISliderAds::GetScrollerState(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  return *(undefined1 *)(iVar1 + 0x41);
}



// void UISliderAds__Draw (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214e6c

undefined4 * UISliderAds::Draw(int param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 unaff_r6;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  undefined4 unaff_r8;
  int iVar13;
  undefined4 unaff_r10;
  uint uVar14;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  uint unaff_s31;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 uStack_36c;
  undefined4 *puStack_368;
  undefined8 uStack_364;
  undefined4 uStack_35c;
  uint uStack_358;
  int iStack_354;
  undefined4 *puStack_350;
  int iStack_34c;
  undefined1 ****ppppuStack_348;
  undefined4 uStack_344;
  uint uStack_340;
  undefined4 *puStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  uint uStack_330;
  undefined4 *puStack_32c;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  int iStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  int iStack_2ec;
  undefined1 auStack_2e8 [4];
  uint uStack_2e4;
  undefined *puStack_2d0;
  int iStack_2cc;
  undefined1 ****ppppuStack_2c8;
  int iStack_2c4;
  undefined1 *puStack_2c0;
  undefined4 uStack_2b4;
  int *piStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 *puStack_2a4;
  uint uStack_2a0;
  undefined4 uStack_29c;
  uint uStack_298;
  undefined4 *puStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  int iStack_244;
  undefined4 *puStack_240;
  int iStack_23c;
  undefined1 ***pppuStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  undefined4 *puStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  undefined1 **ppuStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e668;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam002190dc + 0x218ea6;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam002190e0 | 1) + 0x218eb8;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar3;
    cRam0141e668 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (*(int *)(iStack_98 + 0x3c) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127edf0);
    puStack_d0 = (undefined4 *)PTR_DAT_0127ed2c;
    puStack_cc = (undefined4 *)PTR_DAT_0127ed4c;
    while( true ) {
      uStack_90 = 5;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_d0);
      if (iVar4 != 1) break;
      uStack_90 = 6;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_cc);
      if (iVar4 == 0) {
        uStack_90 = 1;
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0x3c) == 0) {
        uStack_90 = 2;
        func_0x00e899f0();
      }
      uStack_90 = 3;
      func_0x00e97d5c(&uStack_a8,5);
      uStack_90 = 4;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw(iStack_98,0);
      puVar5 = (undefined4 *)__Unwind_SjLj_Unregister(auStack_94);
      return puVar5;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  iStack_168 = __Unwind_SjLj_Resume();
  cVar2 = cRam0141e66c;
  uStack_d4 = 0x2190dd;
  puStack_13c = (undefined1 *)&puStack_1a0;
  iStack_148 = iRam0021934c + 0x21911e;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam00219350 | 1) + 0x219130;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar2 == '\0') {
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar3;
    cRam0141e66c = '\x01';
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_160 = 0xffffffff;
  UIPanelX::Destory(iStack_168,0);
  if (*(int *)(iStack_168 + 0x3c) == 0) {
LAB_00219300:
    puVar5 = (undefined4 *)__Unwind_SjLj_Unregister(auStack_164);
    return puVar5;
  }
  uStack_160 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_188,*(int *)(iStack_168 + 0x3c),*(undefined4 *)PTR_DAT_0127edf0);
  puStack_19c = (undefined4 *)PTR_DAT_0127ed2c;
  puStack_1a0 = (undefined4 *)PTR_DAT_0127ed4c;
  while( true ) {
    uStack_160 = 3;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_188,*puStack_19c);
    if (iVar4 != 1) break;
    uStack_160 = 4;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_188,*puStack_1a0);
    if (iVar4 != 0) {
      uStack_160 = 1;
      func_0x00e97d5c(&uStack_178,7);
      uStack_160 = 2;
      (*(code *)*puStack_174)(uStack_178);
    }
  }
  iVar13 = 0;
  puVar5 = (undefined4 *)0x1;
  uStack_198 = CONCAT44(uStack_184,uStack_188);
  auVar1._8_4_ = uStack_180;
  auVar1._0_8_ = uStack_198;
  auVar1._12_4_ = uStack_17c;
  iVar10 = -1;
  uStack_190 = auVar1._8_8_;
  uStack_160 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
  if (iVar4 == 0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    uStack_160 = 0xffffffff;
    func_0x001c50f0(0);
  }
  else {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
    if (*(int *)(iStack_168 + 0x3c) != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_170,0x17);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_16c)(uStack_170);
      goto LAB_00219300;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  uVar19 = CONCAT44(0xbe,iVar4);
  uStack_1a4 = 0x21934b;
  ppuStack_1a8 = &puStack_d8;
  if (*(int *)(iVar4 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_208,6);
    (*(code *)*puStack_204)(uStack_208);
    puVar5 = (undefined4 *)(iVar4 + 0x44);
    puStack_21c = puVar5;
    uVar3 = UnityEngine.Rect::get_y(puVar5,0);
    uVar19 = UnityEngine.Rect::get_height(puVar5,0);
    unaff_d10 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44((int)uVar19,(int)uVar19),2);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam002194cc);
    if (*(int *)(iVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_208,0x14);
      uVar19 = (*(code *)*puStack_204)(uStack_208);
      unaff_r11 = (undefined4 *)uVar19;
      puVar9 = unaff_r11;
      if (0 < (int)unaff_r11) {
        unaff_d8 = FloatVectorAdd(unaff_d10,unaff_d8,2);
        puVar5 = &uStack_218;
        unaff_d10 = 0xbf000000bf000000;
        iVar10 = 0;
        unaff_d12 = 0x4120000041200000;
        unaff_s28 = 0;
        unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        unaff_s31 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        do {
          if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_002194c6;
          func_0x00e97d5c(&uStack_208,0x1f);
          uVar19 = (*(code *)*puStack_204)(uStack_208,iVar10);
          iVar13 = (int)uVar19;
          uVar19 = uVar19 & 0xffffffff00000000;
          if (*(int *)(iVar4 + 0x40) == 0) goto LAB_002194c6;
          uVar19 = UIScroller::get_Spacing(*(int *)(iVar4 + 0x40),0);
          unaff_r10 = (undefined4)uVar19;
          uVar19 = uVar19 & 0xffffffff00000000;
          if (*(int *)(iVar4 + 0x40) == 0) goto LAB_002194c6;
          uVar19 = UIScroller::get_ScrollerPos(*(int *)(iVar4 + 0x40),0);
          if (iVar13 == 0) goto LAB_002194c6;
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),*(undefined4 *)(iVar4 + 0x58));
          uStack_230 = *(undefined4 *)(iVar4 + 0x50);
          UISliderAds.UIIAPIcon::SetClip
                    (iVar13,*(undefined4 *)(iVar4 + 0x44),*(undefined4 *)(iVar4 + 0x48),
                     *(undefined4 *)(iVar4 + 0x4c));
          uVar17 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
          uVar18 = FixedToFP(unaff_d13,0,0,0,0x20);
          uVar17 = FloatVectorMult(uVar17,CONCAT44(unaff_r10,unaff_r10),2,0x20);
          unaff_d9 = FloatVectorMult(uVar18,0xbf000000bf000000,2,0x20);
          uVar17 = FloatVectorSub(unaff_d8,uVar17,2,0x20);
          unaff_d11 = FloatVectorAdd(uVar17,CONCAT44((int)uVar19,(int)uVar19),2);
          uVar3 = UnityEngine.Rect::get_x(puStack_21c,0);
          uVar15 = FloatVectorAdd(unaff_d11,unaff_d9,2);
          uVar16 = FloatVectorAdd(CONCAT44(uVar3,uVar3),0x4120000041200000,2);
          uVar17 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x54)),0,0,0,0x20);
          puStack_22c = (undefined4 *)0x0;
          uVar18 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x58)),0,0,0,0x20);
          uStack_230 = (uint)uVar18;
          uStack_218 = unaff_s28;
          uStack_214 = unaff_s29;
          uStack_210 = unaff_s30;
          uStack_20c = unaff_s31;
          UnityEngine.Rect::_ctor(uStack_230,puVar5,(int)uVar16,(int)uVar15,(int)uVar17);
          uStack_230 = uStack_20c;
          uVar19 = UISliderAds.UIIAPIcon::set_Rect(iVar13,uStack_218,uStack_214,uStack_210);
          puVar9 = (undefined4 *)uVar19;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)unaff_r11);
      }
      return puVar9;
    }
  }
LAB_002194c6:
  uVar17 = func_0x00e899f0((int)uVar19,(int)(uVar19 >> 0x20));
  uStack_2b4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_2ec = (int)uVar17;
  *extraout_r2 = (int)puVar5;
  extraout_r2[1] = (int)&ppuStack_1a8;
  piStack_2b0 = extraout_r2 + 2;
  uStack_234 = 0x2194cb;
  puStack_2c0 = (undefined1 *)&uStack_340;
  puVar11 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar3 = 0x141e670;
  puVar9 = &uStack_2b4;
  uStack_298 = uStack_220;
  uStack_29c = uStack_224;
  uStack_2a0 = uStack_228;
  uStack_2a8 = uStack_230;
  puStack_2a4 = puStack_22c;
  uVar8 = (uint)bRam0141e670;
  puStack_2d0 = PTR____gxx_personality_sj0_0127c070;
  iStack_2cc = iRam0021984c + 0x21954c;
  iStack_2c4 = (uRam00219850 | 1) + 0x219554;
  ppppuStack_2c8 = &pppuStack_238;
  uStack_2ac = extraout_r3;
  puStack_294 = puVar11;
  uStack_290 = unaff_d8;
  uStack_288 = unaff_d9;
  uStack_280 = unaff_d10;
  uStack_278 = unaff_d11;
  uStack_270 = unaff_d12;
  uStack_268 = unaff_d13;
  uStack_260 = unaff_s28;
  uStack_25c = unaff_s29;
  uStack_258 = unaff_s30;
  uStack_254 = unaff_s31;
  iStack_250 = iVar13;
  uStack_24c = unaff_r10;
  puStack_248 = unaff_r11;
  iStack_244 = iVar4;
  puStack_240 = puVar5;
  iStack_23c = iVar10;
  pppuStack_238 = &ppuStack_1a8;
  __Unwind_SjLj_Register(auStack_2e8);
  if (uVar8 == 0) {
    puVar9 = (undefined4 *)0xffffffff;
    uStack_2e4 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar6;
    uStack_2e4 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_2e4 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar6;
    uStack_2e4 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar6;
    uStack_2e4 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar6;
    bRam0141e670 = 1;
  }
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_300 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30c = 0;
  if (*(int *)(iStack_2ec + 0x40) == 0) {
    uStack_2e4 = 0xffffffff;
    func_0x00e899f0();
    uVar14 = uStack_228;
LAB_00219826:
    uStack_2e4 = uVar3;
    func_0x00e899f0();
  }
  else {
    uVar3 = 0xffffffff;
    uStack_2e4 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f4,8);
    uVar14 = uStack_298;
    puVar9 = puStack_2a4;
    uVar8 = uStack_2a8;
    puVar11 = puStack_2f0;
    uStack_2e4 = 0xffffffff;
    uStack_340 = uStack_2a8;
    puStack_33c = puStack_2a4;
    uStack_338 = uStack_2a0;
    uStack_334 = uStack_29c;
    uStack_330 = uStack_298;
    puStack_32c = puStack_2f0;
    (*(code *)*puStack_2f0)(uStack_2f4,uStack_2b4,piStack_2b0,uStack_2ac);
    if (*(int *)(iStack_2ec + 0x3c) == 0) goto LAB_00219826;
    uStack_2e4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_30c,*(int *)(iStack_2ec + 0x3c),*(undefined4 *)PTR_DAT_0127edf0);
    puStack_324 = (undefined4 *)PTR_DAT_0127ed2c;
    puStack_328 = (undefined4 *)PTR_DAT_0127ed4c;
    do {
      do {
        uStack_2e4 = 5;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_30c,*puStack_324);
        if (iVar4 != 1) goto LAB_0021973c;
        uStack_2e4 = 6;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_30c,*puStack_328);
        if (iVar4 == 0) {
          uStack_2e4 = 1;
          func_0x00e899f0();
          iVar4 = extraout_r2_00;
        }
        uStack_2e4 = 2;
        iStack_320 = iVar4;
        iVar4 = UIControl::get_Enable(iVar4,0);
      } while (iVar4 == 0);
      uStack_2e4 = 3;
      func_0x00e97d5c(&uStack_2fc,8,iStack_320);
      uVar14 = uStack_2a8;
      uStack_2e4 = 4;
      uStack_340 = uStack_2a8;
      puStack_33c = puStack_2a4;
      uStack_338 = uStack_2a0;
      uStack_334 = uStack_29c;
      uStack_330 = uStack_298;
      puStack_32c = puStack_2f8;
      iVar4 = (*(code *)*puStack_2f8)(uStack_2fc,uStack_2b4,piStack_2b0,uStack_2ac);
    } while (iVar4 == 0);
    puVar9 = (undefined4 *)0x1;
    puVar11 = (undefined4 *)0x71;
    while( true ) {
      uVar3 = 0;
      uVar8 = 0xffffffff;
      uStack_31c = uStack_30c;
      uStack_318 = uStack_308;
      uStack_314 = uStack_304;
      uStack_310 = uStack_300;
      uStack_2e4 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar4 == 0) break;
      uVar14 = 0;
      uStack_2e4 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2e4 = 0xffffffff;
      (*(code *)*puStack_2f0)(uStack_2f4);
      if ((puVar11 == (undefined4 *)0x61) || (puVar11 != (undefined4 *)0x71)) {
        uStack_2e4 = 0xffffffff;
        uStack_340 = uStack_2a8;
        puStack_33c = puStack_2a4;
        uStack_338 = uStack_2a0;
        uStack_334 = uStack_29c;
        uStack_330 = uStack_298;
        puStack_32c = (undefined4 *)0x0;
        puVar9 = (undefined4 *)UIPanelX::HandleInput(iStack_2ec,uStack_2b4,piStack_2b0,uStack_2ac);
      }
      __Unwind_SjLj_Unregister(auStack_2e8);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_294) {
        return puVar9;
      }
      ___stack_chk_fail();
LAB_0021973c:
      puVar11 = (undefined4 *)0x61;
      puVar9 = (undefined4 *)0x0;
    }
  }
  uStack_2e4 = uVar8;
  func_0x00e899f0();
  uStack_2e4 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_2e4 = 0xffffffff;
  uVar17 = func_0x001c50f0(uVar3);
  puVar5 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
  iVar4 = (int)uVar17;
  iStack_354 = iVar4 << 4;
  iStack_34c = (int)puVar11 << 6;
  uStack_344 = 0x21984b;
  uStack_364 = unaff_d8;
  uStack_35c = uVar3;
  uStack_358 = uVar14;
  puStack_350 = puVar9;
  ppppuStack_348 = &pppuStack_238;
  if (cRam0141e674 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141e674 = '\x01';
  }
  uVar8 = uStack_340;
  if (puVar5 == *(undefined4 **)(iVar4 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar4 + 0x40);
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_36c,0x14);
      uVar3 = (*(code *)*puStack_368)(uStack_36c);
      iVar13 = *(int *)(iVar4 + 8);
      if (iVar13 != 0) {
        uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar6 = _fmodf(extraout_r3_00,(int)uVar17);
        uVar3 = func_0x00e97d9c(&uStack_36c,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
        uVar7 = 1;
        pcVar12 = (code *)*puStack_368;
        goto LAB_00219950;
      }
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    iVar13 = *(int *)(iVar4 + 8);
    uVar3 = UIControl::get_Id(puVar5,0);
    if (iVar13 != 0) {
      func_0x00e97d9c(&uStack_36c,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
      uVar17 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar7 = 0;
      pcVar12 = (code *)*puStack_368;
      uVar6 = (undefined4)uVar17;
      uVar3 = uVar6;
LAB_00219950:
      puVar5 = (undefined4 *)(*pcVar12)(uVar3,uStack_36c,iVar4,uVar7,uVar6,uVar8,puStack_368);
      return puVar5;
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar5 = (undefined4 *)(*pcRam014249f4)(iVar4);
  return puVar5;
}



// void UISliderAds__Destory (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x2150e4

undefined4 * UISliderAds::Destory(int param_1)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  code *pcVar13;
  int iVar14;
  undefined4 unaff_r10;
  uint uVar15;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  uint unaff_s31;
  undefined8 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  uint uStack_288;
  int iStack_284;
  undefined4 *puStack_280;
  int iStack_27c;
  undefined1 ***pppuStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  undefined4 *puStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  uint uStack_260;
  undefined4 *puStack_25c;
  undefined4 *puStack_258;
  undefined4 *puStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  int iStack_21c;
  undefined1 auStack_218 [4];
  uint uStack_214;
  undefined *puStack_200;
  int iStack_1fc;
  undefined1 ***pppuStack_1f8;
  int iStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 *puStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 *puStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141e66c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam0021934c + 0x21911e;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00219350 | 1) + 0x219130;
  iStack_98 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar4;
    cRam0141e66c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98,0);
  if (*(int *)(iStack_98 + 0x3c) == 0) {
LAB_00219300:
    puVar9 = (undefined4 *)__Unwind_SjLj_Unregister(auStack_94);
    return puVar9;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127edf0);
  puStack_cc = (undefined4 *)PTR_DAT_0127ed2c;
  puStack_d0 = (undefined4 *)PTR_DAT_0127ed4c;
  while( true ) {
    uStack_90 = 3;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,*puStack_cc);
    if (iVar5 != 1) break;
    uStack_90 = 4;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b8,*puStack_d0);
    if (iVar5 != 0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  iVar14 = 0;
  puVar9 = (undefined4 *)0x1;
  uStack_c8 = CONCAT44(uStack_b4,uStack_b8);
  auVar2._8_4_ = uStack_b0;
  auVar2._0_8_ = uStack_c8;
  auVar2._12_4_ = uStack_ac;
  iVar11 = -1;
  uStack_c0 = auVar2._8_8_;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
  if (iVar5 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x001c50f0(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x3c) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_00219300;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  uVar20 = CONCAT44(0xbe,iVar5);
  uStack_d4 = 0x21934b;
  puStack_d8 = puVar1;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_138,6);
    (*(code *)*puStack_134)(uStack_138);
    puVar9 = (undefined4 *)(iVar5 + 0x44);
    puStack_14c = puVar9;
    uVar4 = UnityEngine.Rect::get_y(puVar9,0);
    uVar20 = UnityEngine.Rect::get_height(puVar9,0);
    unaff_d10 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44((int)uVar20,(int)uVar20),2);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam002194cc);
    if (*(int *)(iVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_138,0x14);
      uVar20 = (*(code *)*puStack_134)(uStack_138);
      unaff_r11 = (undefined4 *)uVar20;
      puVar10 = unaff_r11;
      if (0 < (int)unaff_r11) {
        unaff_d8 = FloatVectorAdd(unaff_d10,unaff_d8,2);
        puVar9 = &uStack_148;
        unaff_d10 = 0xbf000000bf000000;
        iVar11 = 0;
        unaff_d12 = 0x4120000041200000;
        unaff_s28 = 0;
        unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        unaff_s31 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        do {
          if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_002194c6;
          func_0x00e97d5c(&uStack_138,0x1f);
          uVar20 = (*(code *)*puStack_134)(uStack_138,iVar11);
          iVar14 = (int)uVar20;
          uVar20 = uVar20 & 0xffffffff00000000;
          if (*(int *)(iVar5 + 0x40) == 0) goto LAB_002194c6;
          uVar20 = UIScroller::get_Spacing(*(int *)(iVar5 + 0x40),0);
          unaff_r10 = (undefined4)uVar20;
          uVar20 = uVar20 & 0xffffffff00000000;
          if (*(int *)(iVar5 + 0x40) == 0) goto LAB_002194c6;
          uVar20 = UIScroller::get_ScrollerPos(*(int *)(iVar5 + 0x40),0);
          if (iVar14 == 0) goto LAB_002194c6;
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),*(undefined4 *)(iVar5 + 0x58));
          uStack_160 = *(undefined4 *)(iVar5 + 0x50);
          UISliderAds.UIIAPIcon::SetClip
                    (iVar14,*(undefined4 *)(iVar5 + 0x44),*(undefined4 *)(iVar5 + 0x48),
                     *(undefined4 *)(iVar5 + 0x4c));
          uVar18 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          uVar19 = FixedToFP(unaff_d13,0,0,0,0x20);
          uVar18 = FloatVectorMult(uVar18,CONCAT44(unaff_r10,unaff_r10),2,0x20);
          unaff_d9 = FloatVectorMult(uVar19,0xbf000000bf000000,2,0x20);
          uVar18 = FloatVectorSub(unaff_d8,uVar18,2,0x20);
          unaff_d11 = FloatVectorAdd(uVar18,CONCAT44((int)uVar20,(int)uVar20),2);
          uVar4 = UnityEngine.Rect::get_x(puStack_14c,0);
          uVar16 = FloatVectorAdd(unaff_d11,unaff_d9,2);
          uVar17 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x4120000041200000,2);
          uVar18 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x54)),0,0,0,0x20);
          puStack_15c = (undefined4 *)0x0;
          uVar19 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x58)),0,0,0,0x20);
          uStack_160 = (uint)uVar19;
          uStack_148 = unaff_s28;
          uStack_144 = unaff_s29;
          uStack_140 = unaff_s30;
          uStack_13c = unaff_s31;
          UnityEngine.Rect::_ctor(uStack_160,puVar9,(int)uVar17,(int)uVar16,(int)uVar18);
          uStack_160 = uStack_13c;
          uVar20 = UISliderAds.UIIAPIcon::set_Rect(iVar14,uStack_148,uStack_144,uStack_140);
          puVar10 = (undefined4 *)uVar20;
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)unaff_r11);
      }
      return puVar10;
    }
  }
LAB_002194c6:
  uVar18 = func_0x00e899f0((int)uVar20,(int)(uVar20 >> 0x20));
  uStack_1e4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iStack_21c = (int)uVar18;
  *extraout_r2 = (int)puVar9;
  extraout_r2[1] = (int)&puStack_d8;
  piStack_1e0 = extraout_r2 + 2;
  uStack_164 = 0x2194cb;
  puStack_1f0 = (undefined1 *)&uStack_270;
  puVar12 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141e670;
  puVar10 = &uStack_1e4;
  uStack_1c8 = uStack_150;
  uStack_1cc = uStack_154;
  uStack_1d0 = uStack_158;
  uStack_1d8 = uStack_160;
  puStack_1d4 = puStack_15c;
  uVar8 = (uint)bRam0141e670;
  puStack_200 = PTR____gxx_personality_sj0_0127c070;
  iStack_1fc = iRam0021984c + 0x21954c;
  iStack_1f4 = (uRam00219850 | 1) + 0x219554;
  pppuStack_1f8 = &ppuStack_168;
  uStack_1dc = extraout_r3;
  puStack_1c4 = puVar12;
  uStack_1c0 = unaff_d8;
  uStack_1b8 = unaff_d9;
  uStack_1b0 = unaff_d10;
  uStack_1a8 = unaff_d11;
  uStack_1a0 = unaff_d12;
  uStack_198 = unaff_d13;
  uStack_190 = unaff_s28;
  uStack_18c = unaff_s29;
  uStack_188 = unaff_s30;
  uStack_184 = unaff_s31;
  iStack_180 = iVar14;
  uStack_17c = unaff_r10;
  puStack_178 = unaff_r11;
  iStack_174 = iVar5;
  puStack_170 = puVar9;
  iStack_16c = iVar11;
  ppuStack_168 = &puStack_d8;
  __Unwind_SjLj_Register(auStack_218);
  if (uVar8 == 0) {
    puVar10 = (undefined4 *)0xffffffff;
    uStack_214 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar6;
    uStack_214 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_214 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar6;
    uStack_214 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar6;
    uStack_214 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar6;
    bRam0141e670 = 1;
  }
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_23c = 0;
  if (*(int *)(iStack_21c + 0x40) == 0) {
    uStack_214 = 0xffffffff;
    func_0x00e899f0();
    uVar15 = uStack_158;
LAB_00219826:
    uStack_214 = uVar4;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    uStack_214 = 0xffffffff;
    func_0x00e97d5c(&uStack_224,8);
    uVar15 = uStack_1c8;
    puVar10 = puStack_1d4;
    uVar8 = uStack_1d8;
    puVar12 = puStack_220;
    uStack_214 = 0xffffffff;
    uStack_270 = uStack_1d8;
    puStack_26c = puStack_1d4;
    uStack_268 = uStack_1d0;
    uStack_264 = uStack_1cc;
    uStack_260 = uStack_1c8;
    puStack_25c = puStack_220;
    (*(code *)*puStack_220)(uStack_224,uStack_1e4,piStack_1e0,uStack_1dc);
    if (*(int *)(iStack_21c + 0x3c) == 0) goto LAB_00219826;
    uStack_214 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_23c,*(int *)(iStack_21c + 0x3c),*(undefined4 *)PTR_DAT_0127edf0);
    puStack_254 = (undefined4 *)PTR_DAT_0127ed2c;
    puStack_258 = (undefined4 *)PTR_DAT_0127ed4c;
    do {
      do {
        uStack_214 = 5;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_23c,*puStack_254);
        if (iVar5 != 1) goto LAB_0021973c;
        uStack_214 = 6;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_23c,*puStack_258);
        if (iVar5 == 0) {
          uStack_214 = 1;
          func_0x00e899f0();
          iVar5 = extraout_r2_00;
        }
        uStack_214 = 2;
        iStack_250 = iVar5;
        iVar5 = UIControl::get_Enable(iVar5,0);
      } while (iVar5 == 0);
      uStack_214 = 3;
      func_0x00e97d5c(&uStack_22c,8,iStack_250);
      uVar15 = uStack_1d8;
      uStack_214 = 4;
      uStack_270 = uStack_1d8;
      puStack_26c = puStack_1d4;
      uStack_268 = uStack_1d0;
      uStack_264 = uStack_1cc;
      uStack_260 = uStack_1c8;
      puStack_25c = puStack_228;
      iVar5 = (*(code *)*puStack_228)(uStack_22c,uStack_1e4,piStack_1e0,uStack_1dc);
    } while (iVar5 == 0);
    puVar10 = (undefined4 *)0x1;
    puVar12 = (undefined4 *)0x71;
    while( true ) {
      uVar4 = 0;
      uVar8 = 0xffffffff;
      uStack_24c = uStack_23c;
      uStack_248 = uStack_238;
      uStack_244 = uStack_234;
      uStack_240 = uStack_230;
      uStack_214 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar5 == 0) break;
      uVar15 = 0;
      uStack_214 = 0xffffffff;
      func_0x00e97d9c(&uStack_224,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_214 = 0xffffffff;
      (*(code *)*puStack_220)(uStack_224);
      if ((puVar12 == (undefined4 *)0x61) || (puVar12 != (undefined4 *)0x71)) {
        uStack_214 = 0xffffffff;
        uStack_270 = uStack_1d8;
        puStack_26c = puStack_1d4;
        uStack_268 = uStack_1d0;
        uStack_264 = uStack_1cc;
        uStack_260 = uStack_1c8;
        puStack_25c = (undefined4 *)0x0;
        puVar10 = (undefined4 *)UIPanelX::HandleInput(iStack_21c,uStack_1e4,piStack_1e0,uStack_1dc);
      }
      __Unwind_SjLj_Unregister(auStack_218);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_1c4) {
        return puVar10;
      }
      ___stack_chk_fail();
LAB_0021973c:
      puVar12 = (undefined4 *)0x61;
      puVar10 = (undefined4 *)0x0;
    }
  }
  uStack_214 = uVar8;
  func_0x00e899f0();
  uStack_214 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_214 = 0xffffffff;
  uVar18 = func_0x001c50f0(uVar4);
  puVar9 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
  iVar5 = (int)uVar18;
  iStack_284 = iVar5 << 4;
  iStack_27c = (int)puVar12 << 6;
  uStack_274 = 0x21984b;
  uStack_294 = unaff_d8;
  uStack_28c = uVar4;
  uStack_288 = uVar15;
  puStack_280 = puVar10;
  pppuStack_278 = &ppuStack_168;
  if (cRam0141e674 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141e674 = '\x01';
  }
  uVar8 = uStack_270;
  if (puVar9 == *(undefined4 **)(iVar5 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar5 + 0x40);
    }
    if (*(int *)(iVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_29c,0x14);
      uVar4 = (*(code *)*puStack_298)(uStack_29c);
      iVar14 = *(int *)(iVar5 + 8);
      if (iVar14 != 0) {
        uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar6 = _fmodf(extraout_r3_00,(int)uVar18);
        uVar4 = func_0x00e97d9c(&uStack_29c,1,*(undefined4 *)PTR_DAT_0127d394,iVar14);
        uVar7 = 1;
        pcVar13 = (code *)*puStack_298;
        goto LAB_00219950;
      }
    }
  }
  else if (puVar9 != (undefined4 *)0x0) {
    iVar14 = *(int *)(iVar5 + 8);
    uVar4 = UIControl::get_Id(puVar9,0);
    if (iVar14 != 0) {
      func_0x00e97d9c(&uStack_29c,1,*(undefined4 *)PTR_DAT_0127d394,iVar14);
      uVar18 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar7 = 0;
      pcVar13 = (code *)*puStack_298;
      uVar6 = (undefined4)uVar18;
      uVar4 = uVar6;
LAB_00219950:
      puVar9 = (undefined4 *)(*pcVar13)(uVar4,uStack_29c,iVar5,uVar7,uVar6,uVar8,puStack_298);
      return puVar9;
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar9 = (undefined4 *)(*pcRam014249f4)(iVar5);
  return puVar9;
}



// void UISliderAds__Update (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x215354

undefined4 * UISliderAds::Update(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar7;
  undefined4 *unaff_r5;
  int iVar8;
  int unaff_r6;
  undefined4 *puVar9;
  code *pcVar10;
  int unaff_r8;
  undefined4 unaff_r10;
  uint uVar11;
  undefined4 *unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  uint unaff_s31;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined4 *puStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  undefined1 auStack_148 [4];
  uint uStack_144;
  undefined *puStack_130;
  int iStack_12c;
  int *piStack_128;
  int iStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 *puStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int aiStack_98 [3];
  undefined4 *puStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    unaff_r5 = (undefined4 *)(param_1 + 0x44);
    puStack_7c = unaff_r5;
    uVar1 = UnityEngine.Rect::get_y(unaff_r5,0);
    uVar2 = UnityEngine.Rect::get_height(unaff_r5,0);
    unaff_d10 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(uVar2,uVar2),2);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uRam002194cc);
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_68,0x14);
      unaff_r11 = (undefined4 *)(*(code *)*puStack_64)(uStack_68);
      puVar3 = unaff_r11;
      if (0 < (int)unaff_r11) {
        unaff_d8 = FloatVectorAdd(unaff_d10,unaff_d8,2);
        unaff_r5 = &uStack_78;
        unaff_d10 = 0xbf000000bf000000;
        unaff_r6 = 0;
        unaff_d12 = 0x4120000041200000;
        unaff_s28 = 0;
        unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        unaff_s31 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        do {
          if (*(int *)(param_1 + 0x3c) == 0) goto LAB_002194c6;
          func_0x00e97d5c(&uStack_68,0x1f);
          unaff_r8 = (*(code *)*puStack_64)(uStack_68,unaff_r6);
          if (*(int *)(param_1 + 0x40) == 0) goto LAB_002194c6;
          unaff_r10 = UIScroller::get_Spacing(*(int *)(param_1 + 0x40),0);
          if ((*(int *)(param_1 + 0x40) == 0) ||
             (uVar1 = UIScroller::get_ScrollerPos(*(int *)(param_1 + 0x40),0), unaff_r8 == 0))
          goto LAB_002194c6;
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),*(undefined4 *)(param_1 + 0x58));
          aiStack_98[2] = *(undefined4 *)(param_1 + 0x50);
          UISliderAds.UIIAPIcon::SetClip
                    (unaff_r8,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                     *(undefined4 *)(param_1 + 0x4c));
          uVar14 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          uVar15 = FixedToFP(unaff_d13,0,0,0,0x20);
          uVar14 = FloatVectorMult(uVar14,CONCAT44(unaff_r10,unaff_r10),2,0x20);
          unaff_d9 = FloatVectorMult(uVar15,0xbf000000bf000000,2,0x20);
          uVar14 = FloatVectorSub(unaff_d8,uVar14,2,0x20);
          unaff_d11 = FloatVectorAdd(uVar14,CONCAT44(uVar1,uVar1),2);
          uVar1 = UnityEngine.Rect::get_x(puStack_7c,0);
          uVar12 = FloatVectorAdd(unaff_d11,unaff_d9,2);
          uVar13 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x4120000041200000,2);
          uVar14 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x54)),0,0,0,0x20);
          puStack_8c = (undefined4 *)0x0;
          uVar15 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x58)),0,0,0,0x20);
          aiStack_98[2] = (int)uVar15;
          uStack_78 = unaff_s28;
          uStack_74 = unaff_s29;
          uStack_70 = unaff_s30;
          uStack_6c = unaff_s31;
          UnityEngine.Rect::_ctor(aiStack_98[2],unaff_r5,(int)uVar13,(int)uVar12,(int)uVar14);
          aiStack_98[2] = uStack_6c;
          puVar3 = (undefined4 *)
                   UISliderAds.UIIAPIcon::set_Rect(unaff_r8,uStack_78,uStack_74,uStack_70);
          unaff_r6 = unaff_r6 + 1;
        } while (unaff_r6 < (int)unaff_r11);
      }
      return puVar3;
    }
  }
LAB_002194c6:
  uVar14 = func_0x00e899f0();
  uStack_114 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iStack_14c = (int)uVar14;
  *extraout_r2 = (int)unaff_r5;
  extraout_r2[1] = (int)register0x00000054 + -8;
  piStack_110 = extraout_r2 + 2;
  aiStack_98[1] = 0x2194cb;
  puStack_120 = (undefined1 *)&uStack_1a0;
  puVar9 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar1 = 0x141e670;
  puVar3 = &uStack_114;
  uStack_f8 = uStack_80;
  uStack_fc = uStack_84;
  uStack_100 = uStack_88;
  uStack_108 = aiStack_98[2];
  puStack_104 = puStack_8c;
  uVar7 = (uint)bRam0141e670;
  puStack_130 = PTR____gxx_personality_sj0_0127c070;
  iStack_12c = iRam0021984c + 0x21954c;
  iStack_124 = (uRam00219850 | 1) + 0x219554;
  piStack_128 = aiStack_98;
  uStack_10c = extraout_r3;
  puStack_f4 = puVar9;
  uStack_f0 = unaff_d8;
  uStack_e8 = unaff_d9;
  uStack_e0 = unaff_d10;
  uStack_d8 = unaff_d11;
  uStack_d0 = unaff_d12;
  uStack_c8 = unaff_d13;
  uStack_c0 = unaff_s28;
  uStack_bc = unaff_s29;
  uStack_b8 = unaff_s30;
  uStack_b4 = unaff_s31;
  iStack_b0 = unaff_r8;
  uStack_ac = unaff_r10;
  puStack_a8 = unaff_r11;
  iStack_a4 = param_1;
  puStack_a0 = unaff_r5;
  iStack_9c = unaff_r6;
  aiStack_98[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_148);
  if (uVar7 == 0) {
    puVar3 = (undefined4 *)0xffffffff;
    uStack_144 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar2;
    uStack_144 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_144 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar2;
    uStack_144 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar2;
    uStack_144 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar2;
    bRam0141e670 = 1;
  }
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  if (*(int *)(iStack_14c + 0x40) == 0) {
    uStack_144 = 0xffffffff;
    func_0x00e899f0();
    uVar11 = uStack_88;
LAB_00219826:
    uStack_144 = uVar1;
    func_0x00e899f0();
  }
  else {
    uVar1 = 0xffffffff;
    uStack_144 = 0xffffffff;
    func_0x00e97d5c(&uStack_154,8);
    uVar11 = uStack_f8;
    puVar3 = puStack_104;
    uVar7 = uStack_108;
    puVar9 = puStack_150;
    uStack_144 = 0xffffffff;
    uStack_1a0 = uStack_108;
    puStack_19c = puStack_104;
    uStack_198 = uStack_100;
    uStack_194 = uStack_fc;
    uStack_190 = uStack_f8;
    puStack_18c = puStack_150;
    (*(code *)*puStack_150)(uStack_154,uStack_114,piStack_110,uStack_10c);
    if (*(int *)(iStack_14c + 0x3c) == 0) goto LAB_00219826;
    uStack_144 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_16c,*(int *)(iStack_14c + 0x3c),*(undefined4 *)PTR_DAT_0127edf0);
    puStack_184 = (undefined4 *)PTR_DAT_0127ed2c;
    puStack_188 = (undefined4 *)PTR_DAT_0127ed4c;
    do {
      do {
        uStack_144 = 5;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,*puStack_184);
        if (iVar4 != 1) goto LAB_0021973c;
        uStack_144 = 6;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_16c,*puStack_188);
        if (iVar4 == 0) {
          uStack_144 = 1;
          func_0x00e899f0();
          iVar4 = extraout_r2_00;
        }
        uStack_144 = 2;
        iStack_180 = iVar4;
        iVar4 = UIControl::get_Enable(iVar4,0);
      } while (iVar4 == 0);
      uStack_144 = 3;
      func_0x00e97d5c(&uStack_15c,8,iStack_180);
      uVar11 = uStack_108;
      uStack_144 = 4;
      uStack_1a0 = uStack_108;
      puStack_19c = puStack_104;
      uStack_198 = uStack_100;
      uStack_194 = uStack_fc;
      uStack_190 = uStack_f8;
      puStack_18c = puStack_158;
      iVar4 = (*(code *)*puStack_158)(uStack_15c,uStack_114,piStack_110,uStack_10c);
    } while (iVar4 == 0);
    puVar3 = (undefined4 *)0x1;
    puVar9 = (undefined4 *)0x71;
    while( true ) {
      uVar1 = 0;
      uVar7 = 0xffffffff;
      uStack_17c = uStack_16c;
      uStack_178 = uStack_168;
      uStack_174 = uStack_164;
      uStack_170 = uStack_160;
      uStack_144 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar4 == 0) break;
      uVar11 = 0;
      uStack_144 = 0xffffffff;
      func_0x00e97d9c(&uStack_154,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_144 = 0xffffffff;
      (*(code *)*puStack_150)(uStack_154);
      if ((puVar9 == (undefined4 *)0x61) || (puVar9 != (undefined4 *)0x71)) {
        uStack_144 = 0xffffffff;
        uStack_1a0 = uStack_108;
        puStack_19c = puStack_104;
        uStack_198 = uStack_100;
        uStack_194 = uStack_fc;
        uStack_190 = uStack_f8;
        puStack_18c = (undefined4 *)0x0;
        puVar3 = (undefined4 *)UIPanelX::HandleInput(iStack_14c,uStack_114,piStack_110,uStack_10c);
      }
      __Unwind_SjLj_Unregister(auStack_148);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_f4) {
        return puVar3;
      }
      ___stack_chk_fail();
LAB_0021973c:
      puVar9 = (undefined4 *)0x61;
      puVar3 = (undefined4 *)0x0;
    }
  }
  uStack_144 = uVar7;
  func_0x00e899f0();
  uStack_144 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_144 = 0xffffffff;
  uVar14 = func_0x001c50f0(uVar1);
  puVar5 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  iStack_1b4 = iVar4 << 4;
  iStack_1ac = (int)puVar9 << 6;
  uStack_1a4 = 0x21984b;
  uStack_1c4 = unaff_d8;
  uStack_1bc = uVar1;
  uStack_1b8 = uVar11;
  puStack_1b0 = puVar3;
  piStack_1a8 = aiStack_98;
  if (cRam0141e674 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141e674 = '\x01';
  }
  uVar7 = uStack_1a0;
  if (puVar5 == *(undefined4 **)(iVar4 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return *(undefined4 **)(iVar4 + 0x40);
    }
    if (*(int *)(iVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_1cc,0x14);
      uVar1 = (*(code *)*puStack_1c8)(uStack_1cc);
      iVar8 = *(int *)(iVar4 + 8);
      if (iVar8 != 0) {
        uVar14 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar2 = _fmodf(extraout_r3_00,(int)uVar14);
        uVar1 = func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
        uVar6 = 1;
        pcVar10 = (code *)*puStack_1c8;
        goto LAB_00219950;
      }
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    iVar8 = *(int *)(iVar4 + 8);
    uVar1 = UIControl::get_Id(puVar5,0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar14 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar6 = 0;
      pcVar10 = (code *)*puStack_1c8;
      uVar2 = (undefined4)uVar14;
      uVar1 = uVar2;
LAB_00219950:
      puVar3 = (undefined4 *)(*pcVar10)(uVar1,uStack_1cc,iVar4,uVar6,uVar2,uVar7,puStack_1c8);
      return puVar3;
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar3 = (undefined4 *)(*pcRam014249f4)(iVar4);
  return puVar3;
}



// bool UISliderAds__HandleInput (UISliderAds_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2154d0

int UISliderAds::HandleInput
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar4;
  undefined4 extraout_r3;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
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
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  undefined *puStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = (undefined1 *)&uStack_110;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141e670;
  uStack_68 = param_9;
  uStack_6c = param_8;
  uStack_70 = param_7;
  uStack_78 = param_5;
  uStack_74 = param_6;
  uVar5 = (uint)bRam0141e670;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_9c = iRam0021984c + 0x21954c;
  iStack_94 = (uRam00219850 | 1) + 0x219554;
  iStack_bc = param_1;
  uStack_84 = param_2;
  uStack_80 = param_3;
  uStack_7c = param_4;
  __Unwind_SjLj_Register(auStack_b8);
  if (uVar5 == 0) {
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar1;
    uStack_b4 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar1;
    bRam0141e670 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (*(int *)(iStack_bc + 0x40) == 0) {
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
LAB_00219826:
    uStack_b4 = uVar8;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    uStack_b4 = 0xffffffff;
    func_0x00e97d5c(&uStack_c4,8);
    uVar5 = uStack_78;
    uStack_b4 = 0xffffffff;
    uStack_110 = uStack_78;
    uStack_10c = uStack_74;
    uStack_108 = uStack_70;
    uStack_104 = uStack_6c;
    uStack_100 = uStack_68;
    puStack_fc = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,uStack_84,uStack_80,uStack_7c);
    if (*(int *)(iStack_bc + 0x3c) == 0) goto LAB_00219826;
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,*(int *)(iStack_bc + 0x3c),*(undefined4 *)PTR_DAT_0127edf0);
    puStack_f4 = (undefined4 *)PTR_DAT_0127ed2c;
    puStack_f8 = (undefined4 *)PTR_DAT_0127ed4c;
    do {
      do {
        uStack_b4 = 5;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*puStack_f4);
        if (iVar2 != 1) goto LAB_0021973c;
        uStack_b4 = 6;
        iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_dc,*puStack_f8);
        if (iVar2 == 0) {
          uStack_b4 = 1;
          func_0x00e899f0();
          iVar2 = extraout_r2;
        }
        uStack_b4 = 2;
        iStack_f0 = iVar2;
        iVar2 = UIControl::get_Enable(iVar2,0);
      } while (iVar2 == 0);
      uStack_b4 = 3;
      func_0x00e97d5c(&uStack_cc,8,iStack_f0);
      uStack_b4 = 4;
      uStack_110 = uStack_78;
      uStack_10c = uStack_74;
      uStack_108 = uStack_70;
      uStack_104 = uStack_6c;
      uStack_100 = uStack_68;
      puStack_fc = puStack_c8;
      iVar2 = (*(code *)*puStack_c8)(uStack_cc,uStack_84,uStack_80,uStack_7c);
    } while (iVar2 == 0);
    iVar2 = 1;
    iVar6 = 0x71;
    while( true ) {
      uVar8 = 0;
      uVar5 = 0xffffffff;
      uStack_ec = uStack_dc;
      uStack_e8 = uStack_d8;
      uStack_e4 = uStack_d4;
      uStack_e0 = uStack_d0;
      uStack_b4 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar3 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar6 == 0x61) || (iVar6 != 0x71)) {
        uStack_b4 = 0xffffffff;
        uStack_110 = uStack_78;
        uStack_10c = uStack_74;
        uStack_108 = uStack_70;
        uStack_104 = uStack_6c;
        uStack_100 = uStack_68;
        puStack_fc = (undefined4 *)0x0;
        iVar2 = UIPanelX::HandleInput(iStack_bc,uStack_84,uStack_80,uStack_7c);
      }
      __Unwind_SjLj_Unregister(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return iVar2;
      }
      ___stack_chk_fail();
LAB_0021973c:
      iVar6 = 0x61;
      iVar2 = 0;
    }
  }
  uStack_b4 = uVar5;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b4 = 0xffffffff;
  uVar9 = func_0x001c50f0(uVar8);
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  if (cRam0141e674 == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141e674 = '\x01';
  }
  uVar5 = uStack_110;
  if (iVar6 == *(int *)(iVar2 + 0x40)) {
    if (extraout_r2_00 != 3) {
      return *(int *)(iVar2 + 0x40);
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_13c,0x14);
      uVar8 = (*(code *)*puStack_138)(uStack_13c);
      iVar6 = *(int *)(iVar2 + 8);
      if (iVar6 != 0) {
        uVar9 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar1 = _fmodf(extraout_r3,(int)uVar9);
        uVar8 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
        uVar4 = 1;
        pcVar7 = (code *)*puStack_138;
        goto LAB_00219950;
      }
    }
  }
  else if (iVar6 != 0) {
    iVar3 = *(int *)(iVar2 + 8);
    uVar8 = UIControl::get_Id(iVar6,0);
    if (iVar3 != 0) {
      func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
      uVar9 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      uVar4 = 0;
      pcVar7 = (code *)*puStack_138;
      uVar1 = (undefined4)uVar9;
      uVar8 = uVar1;
LAB_00219950:
      iVar2 = (*pcVar7)(uVar8,uStack_13c,iVar2,uVar4,uVar1,uVar5,puStack_138);
      return iVar2;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pcRam014249f4)(iVar2);
  return iVar2;
}



// void UISliderAds__HandleEvent (UISliderAds_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x215854

void UISliderAds::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141e674 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141e674 = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x40)) {
    if (param_3 != 3) {
      return;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar1 = (*(code *)*puStack_28)(uStack_2c);
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 != 0) {
        uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar2 = _fmodf(param_4,(int)uVar6);
        uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
        uVar3 = 1;
        pcVar5 = (code *)*puStack_28;
        goto LAB_00219950;
      }
    }
  }
  else if (param_2 != 0) {
    iVar4 = *(int *)(param_1 + 8);
    uVar1 = UIControl::get_Id(param_2,0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar3 = 0;
      pcVar5 = (code *)*puStack_28;
      uVar2 = (undefined4)uVar6;
      uVar1 = uVar2;
LAB_00219950:
      (*pcVar5)(uVar1,uStack_2c,param_1,uVar3,uVar2,param_5,puStack_28);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



