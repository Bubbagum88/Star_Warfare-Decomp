// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderCustomize___ctor (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b394

void UISliderCustomize::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c6f0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    cRam0141c6f0 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = 0x3f000000;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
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



// void UISliderCustomize__Create (UISliderCustomize_o* __this, UnitUI_o* ui, UISliderCustomize_UISliderStruct_o* sliderStruct, const MethodInfo* method);
// RVA 0x8b3f0

void UISliderCustomize::Create(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int **ppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c6f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    cRam0141c6f4 = '\x01';
  }
  puVar1 = PTR_DAT_0127d3a0;
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_38 = 0;
  *(int *)(param_1 + 100) = param_3;
  iVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(iVar3,0);
  *(int *)(param_1 + 0x54) = iVar3;
  if (param_3 != 0 && iVar3 != 0) {
    uStack_80 = 0;
    UIImage::AddObject(iVar3,param_2,*(undefined1 *)(param_3 + 8),*(undefined1 *)(param_3 + 9));
    iVar3 = *(int *)(param_1 + 0x54);
    if (iVar3 != 0) {
      UIImage::GetObjectRect(&uStack_48,iVar3,0);
      uStack_80 = uStack_3c;
      uStack_7c = 0;
      UIImage::set_Rect(iVar3,uStack_48,uStack_44,uStack_40);
      if (*(int *)(param_1 + 0x54) != 0) {
        UIControl::SetParent(*(int *)(param_1 + 0x54),param_1,0);
        iVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(iVar3,0);
        *(int *)(param_1 + 0x58) = iVar3;
        if (iVar3 != 0) {
          uStack_80 = 0;
          UIImage::AddObject(iVar3,param_2,*(undefined1 *)(param_3 + 10),
                             *(undefined1 *)(param_3 + 0xb));
          iVar3 = *(int *)(param_1 + 0x58);
          if (iVar3 != 0) {
            UIImage::GetObjectRect(&uStack_58,iVar3,0);
            uStack_80 = uStack_4c;
            uStack_7c = 0;
            UIImage::set_Rect(iVar3,uStack_58,uStack_54,uStack_50);
            if (*(int *)(param_1 + 0x58) != 0) {
              UIControl::SetParent(*(int *)(param_1 + 0x58),param_1,0);
              iVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
              UIImage::_ctor(iVar3,0);
              *(int *)(param_1 + 0x5c) = iVar3;
              if (iVar3 != 0) {
                uStack_80 = 0;
                UIImage::AddObject(iVar3,param_2,*(undefined1 *)(param_3 + 0xc),
                                   *(undefined1 *)(param_3 + 0xd));
                param_3 = *(int *)(param_1 + 0x5c);
                if (param_3 != 0) {
                  UIImage::GetObjectRect(&uStack_68,param_3,0);
                  uStack_80 = uStack_5c;
                  uStack_7c = 0;
                  UIImage::set_Rect(param_3,uStack_68,uStack_64,uStack_60);
                  if (*(int *)(param_1 + 0x5c) != 0) {
                    UIControl::SetParent(*(int *)(param_1 + 0x5c),param_1,0);
                    uVar2 = *(undefined4 *)(param_1 + 0x54);
                    func_0x00e97d5c(&uStack_28,0xf,param_1);
                    (*(code *)*puStack_24)(uStack_28,uVar2);
                    uVar2 = *(undefined4 *)(param_1 + 0x58);
                    func_0x00e97d5c(&uStack_28,0xf,param_1);
                    (*(code *)*puStack_24)(uStack_28,uVar2);
                    param_3 = *(int *)(param_1 + 0x5c);
                    func_0x00e97d5c(&uStack_28,0xf,param_1);
                    (*(code *)*puStack_24)(uStack_28,param_3);
                    if (*(int *)(param_1 + 0x5c) != 0) {
                      UIImage::get_Rect(&iStack_78,*(int *)(param_1 + 0x5c),0);
                      iStack_38 = iStack_78;
                      uStack_34 = uStack_74;
                      uStack_30 = uStack_70;
                      uStack_2c = uStack_6c;
                      uVar2 = UnityEngine.Rect::get_x(&iStack_38,0);
                      *(undefined4 *)(param_1 + 0x60) = uVar2;
                      *(int *)(param_1 + 0x38) = param_1;
                      UIControl::set_Visible(param_1,1,0);
                      UIControl::set_Enable(param_1,1,0);
                      return;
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
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(undefined4 *)(iVar3 + 100) = 0;
  uStack_84 = 0x8f5e7;
  ppiStack_98 = &piStack_88;
  piStack_88 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar3 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_90,0x1f);
    (*(code *)*puStack_8c)(uStack_90);
    return;
  }
  uVar4 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  uStack_94 = 0x8927f;
  iStack_a0 = param_1;
  iStack_9c = param_3;
  if ((iVar3 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar3,(int)uVar4), *(int *)((int)uVar4 + 0x3c) == 0)) {
    iVar3 = func_0x00e899f0();
    UIControl::set_Visible(iVar3,1,0);
    *(undefined1 *)(iVar3 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_a8,0x16);
  (*(code *)*puStack_a4)(uStack_a8,iVar3);
  return;
}



// void UISliderCustomize__Clear (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b5e8

void UISliderCustomize::Clear(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (iVar1 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar1,(int)uVar2);
    if (*(int *)((int)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,iVar1);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UIControl::set_Visible(iVar1,1,0);
  *(undefined1 *)(iVar1 + 0x21) = 1;
  return;
}



// void UISliderCustomize__SetScroller (UISliderCustomize_o* __this, float min, float max, float spacing, float beginOffset, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8b5f4

void UISliderCustomize::SetScroller
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_d16;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x78) = param_5;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    *(undefined4 *)(iVar1 + 0x54) = param_3;
    *(undefined4 *)(iVar1 + 0x70) = param_4;
    UIControl::set_Rect(param_5,iVar1,param_6,param_7,param_8);
    iVar1 = *(int *)(param_1 + 0x50);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      *(undefined1 *)(iVar1 + 0x7c) = 0;
      *(int *)(iVar1 + 8) = param_1;
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar1 = *(int *)((int)uVar5 + 0x50);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x80) = (int)((ulonglong)uVar5 >> 0x20);
    return;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x50) != 0) {
    return;
  }
  iVar1 = func_0x00e899f0(0);
  iVar1 = *(int *)(iVar1 + 0x50);
  if (iVar1 != 0) {
    UnityEngine.Mathf::Clamp
              (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
               *(undefined4 *)(iVar1 + 0x54));
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 0x50);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(uVar2,uVar2);
  }
  uVar3 = FPToFixed(in_d16,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar1 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  *(int *)((int)uVar5 + 0x4c) = (int)uVar3;
  return;
}



// void UISliderCustomize__SetScrollerMinSpeed (UISliderCustomize_o* __this, int32_t min, const MethodInfo* method);
// RVA 0x8b67c

void UISliderCustomize::SetScrollerMinSpeed(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_d16;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x80) = param_2;
    return;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x50) != 0) {
    return;
  }
  iVar1 = func_0x00e899f0(0);
  iVar1 = *(int *)(iVar1 + 0x50);
  if (iVar1 != 0) {
    UnityEngine.Mathf::Clamp
              (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
               *(undefined4 *)(iVar1 + 0x54),0);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 0x50);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(uVar2,uVar2);
  }
  uVar3 = FPToFixed(in_d16,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar1 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  *(int *)((int)uVar5 + 0x4c) = (int)uVar3;
  return;
}



// bool UISliderCustomize__GetScrollerMoving (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b690

void UISliderCustomize::GetScrollerMoving(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_d16;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    return;
  }
  iVar1 = func_0x00e899f0(0);
  iVar1 = *(int *)(iVar1 + 0x50);
  if (iVar1 != 0) {
    UnityEngine.Mathf::Clamp
              (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
               *(undefined4 *)(iVar1 + 0x54),0);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 0x50);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(uVar2,uVar2);
  }
  uVar3 = FPToFixed(in_d16,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar1 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  *(int *)((int)uVar5 + 0x4c) = (int)uVar3;
  return;
}



// float UISliderCustomize__GetScrollerPos (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b6a4

void UISliderCustomize::GetScrollerPos(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_d16;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    UnityEngine.Mathf::Clamp
              (0,*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50),
               *(undefined4 *)(iVar1 + 0x54),0);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 0x50);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(uVar2,uVar2);
  }
  uVar3 = FPToFixed(in_d16,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar1 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  *(int *)((int)uVar5 + 0x4c) = (int)uVar3;
  return;
}



// void UISliderCustomize__SetSelection (UISliderCustomize_o* __this, float index, const MethodInfo* method);
// RVA 0x8b6c8

void UISliderCustomize::SetSelection(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 in_d16;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(param_2,param_2);
  }
  uVar2 = FPToFixed(in_d16,0,0,3,0x20);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)(iVar1 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar3;
  *(int *)(param_1 + 0x4c) = (int)uVar2;
  return;
}



// void UISliderCustomize__SetClipRect (UISliderCustomize_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x8b6f8

void UISliderCustomize::SetClipRect(int param_1)

{
  undefined4 in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(in_stack_00000000,&uStack_20);
  *(undefined4 *)(param_1 + 0x3c) = uStack_20;
  *(undefined4 *)(param_1 + 0x40) = uStack_1c;
  *(undefined4 *)(param_1 + 0x44) = uStack_18;
  *(undefined4 *)(param_1 + 0x48) = uStack_14;
  return;
}



// void UISliderCustomize__SetWidthFactor (UISliderCustomize_o* __this, float factor, const MethodInfo* method);
// RVA 0x8b730

void UISliderCustomize::SetWidthFactor(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}



// void UISliderCustomize__Draw (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b734

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 UISliderCustomize::Draw(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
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
  undefined1 auStack_d0 [12];
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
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
  
  cVar2 = cRam0141c690;
  puStack_6c = auStack_d0;
  iStack_78 = iRam000887fc + 0x885e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00088800 | 1) + 0x885fc;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw(param_1,0);
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_168 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      iStack_148 = iRam00088aac + 0x8883e;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      iStack_140 = (uRam00088ab0 | 1) + 0x88850;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      if (cVar2 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(iStack_168);
      if (*(int *)(iStack_168 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_168 + 0x50) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (*(int *)(iStack_168 + 0x54) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        uVar3 = func_0x00e0bfa4(auStack_164);
        return uVar3;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_188,*(int *)(iStack_168 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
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
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (*(int *)(iStack_168 + 0x4c) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_c4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,iStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  uVar3 = func_0x00e0bfa4(auStack_94);
  return uVar3;
}



// void UISliderCustomize__Destory (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b738

void UISliderCustomize::Destory(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory();
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderCustomize__Update (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b784

void UISliderCustomize::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  code *pcVar8;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  longlong *plVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined8 unaff_d11;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  undefined4 uStack_208;
  int iStack_204;
  longlong *plStack_200;
  undefined4 uStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  longlong *plStack_1c8;
  int iStack_1c4;
  longlong *plStack_1c0;
  longlong *plStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  longlong lStack_188;
  undefined8 uStack_180;
  longlong lStack_178;
  undefined8 uStack_170;
  longlong lStack_168;
  undefined8 uStack_160;
  longlong lStack_158;
  undefined8 uStack_150;
  longlong lStack_148;
  undefined8 uStack_140;
  longlong lStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong lStack_118;
  undefined8 uStack_110;
  longlong lStack_108;
  undefined8 uStack_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  uVar7 = 0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar4 = &lStack_68;
  plVar5 = &lStack_78;
  plVar9 = &lStack_88;
  lStack_98 = (ulonglong)uVar12 << 0x20;
  uStack_90 = CONCAT44(uVar13,uVar10);
  lStack_a8 = (ulonglong)uVar12 << 0x20;
  uStack_a0 = CONCAT44(uVar13,uVar10);
  lStack_b8 = (ulonglong)uVar12 << 0x20;
  uStack_b0 = CONCAT44(uVar13,uVar10);
  lStack_c8 = (ulonglong)uVar12 << 0x20;
  uStack_c0 = CONCAT44(uVar13,uVar10);
  lStack_d8 = (ulonglong)uVar12 << 0x20;
  uStack_d0 = CONCAT44(uVar13,uVar10);
  lStack_68 = (ulonglong)uVar12 << 0x20;
  uStack_60 = CONCAT44(uVar13,uVar10);
  lStack_78 = (ulonglong)uVar12 << 0x20;
  uStack_70 = CONCAT44(uVar13,uVar10);
  lStack_88 = (ulonglong)uVar12 << 0x20;
  uStack_80 = CONCAT44(uVar13,uVar10);
  lStack_e8 = (ulonglong)uVar12 << 0x20;
  uStack_e0 = CONCAT44(uVar13,uVar10);
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_58,6);
    (*(code *)*puStack_54)(uStack_58);
    iVar3 = *(int *)(param_1 + 0x50);
    if (iVar3 != 0) {
      iStack_19c = *(int *)(param_1 + 0x5c);
      uVar14 = *(undefined4 *)(param_1 + 0x60);
      uStack_1b0 = 0;
      unaff_r8 = UnityEngine.Mathf::Clamp
                           (0,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x50),
                            *(undefined4 *)(iVar3 + 0x54));
      if (*(int *)(param_1 + 0x5c) != 0) {
        UIImage::get_Rect(&lStack_f8,*(int *)(param_1 + 0x5c),0);
        lStack_68 = lStack_f8;
        uStack_60 = uStack_f0;
        unaff_r10 = UnityEngine.Rect::get_y(plVar4,0);
        if (*(int *)(param_1 + 0x5c) != 0) {
          UIImage::get_Rect(&lStack_108,*(int *)(param_1 + 0x5c),0);
          lStack_78 = lStack_108;
          uStack_70 = uStack_100;
          plVar4 = (longlong *)UnityEngine.Rect::get_width(plVar5,0);
          if (*(int *)(param_1 + 0x5c) != 0) {
            plVar5 = &lStack_118;
            UIImage::get_Rect(plVar5,*(int *)(param_1 + 0x5c),0);
            uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar14),
                                    CONCAT44(unaff_r8,unaff_r8),2);
            lStack_88 = lStack_118;
            uStack_80 = uStack_110;
            uStack_1b0 = UnityEngine.Rect::get_height(plVar9,0);
            uStack_1ac = 0;
            uStack_128 = uVar7;
            uStack_124 = uVar12;
            uStack_120 = uVar10;
            uStack_11c = uVar13;
            UnityEngine.Rect::_ctor(&uStack_128,(int)uVar15,unaff_r10,plVar4);
            uVar14 = uStack_11c;
            if (iStack_19c != 0) {
              uStack_1b0 = uStack_11c;
              uStack_1ac = 0;
              UIImage::set_Rect(iStack_19c,uStack_128,uStack_124,uStack_120);
              plVar4 = &lStack_98;
              unaff_r8 = uVar14;
              if (*(int *)(param_1 + 0x5c) != 0) {
                UIImage::get_Rect(&lStack_138,*(int *)(param_1 + 0x5c),0);
                lStack_98 = lStack_138;
                uStack_90 = uStack_130;
                plVar5 = (longlong *)UnityEngine.Rect::get_x(plVar4,0);
                if (*(int *)(param_1 + 0x5c) != 0) {
                  plVar4 = &lStack_148;
                  UIImage::get_Rect(plVar4,*(int *)(param_1 + 0x5c),0);
                  lStack_a8 = lStack_148;
                  uStack_a0 = uStack_140;
                  uVar14 = UnityEngine.Rect::get_width(&lStack_a8,0);
                  if (*(int *)(param_1 + 0x58) != 0) {
                    uVar16 = *(undefined4 *)(param_1 + 0x68);
                    UIImage::get_Rect(&lStack_158,*(int *)(param_1 + 0x58),0);
                    uVar15 = FloatVectorMult(CONCAT44(uVar14,uVar14),
                                             CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar16),2,
                                             0x20);
                    uVar15 = FloatVectorAdd(CONCAT44(plVar5,plVar5),uVar15,2);
                    lStack_b8 = lStack_158;
                    uStack_b0 = uStack_150;
                    uVar14 = UnityEngine.Rect::get_x(&lStack_b8,0);
                    plVar5 = *(longlong **)(param_1 + 0x58);
                    if (plVar5 != (longlong *)0x0) {
                      plVar4 = &lStack_168;
                      UIImage::get_Rect(plVar4,plVar5,0);
                      lStack_c8 = lStack_168;
                      uStack_c0 = uStack_160;
                      unaff_r8 = UnityEngine.Rect::get_x(&lStack_c8,0);
                      if (*(int *)(param_1 + 0x58) != 0) {
                        plVar9 = (longlong *)0x0;
                        UIImage::get_Rect(&lStack_178,*(int *)(param_1 + 0x58),0);
                        lStack_d8 = lStack_178;
                        uStack_d0 = uStack_170;
                        plVar4 = (longlong *)UnityEngine.Rect::get_y(&lStack_d8,0);
                        if (*(int *)(param_1 + 0x58) != 0) {
                          uVar15 = FloatVectorSub(uVar15,CONCAT44(uVar14,uVar14),2,0x20);
                          UIImage::get_Rect(&lStack_188,*(int *)(param_1 + 0x58),0);
                          lStack_e8 = lStack_188;
                          uStack_e0 = uStack_180;
                          uStack_1b0 = UnityEngine.Rect::get_height(&lStack_e8,0);
                          uStack_1ac = 0;
                          uStack_198 = uVar7;
                          uStack_194 = uVar12;
                          uStack_190 = uVar10;
                          uStack_18c = uVar13;
                          UnityEngine.Rect::_ctor(&uStack_198,unaff_r8,plVar4,(int)uVar15);
                          uStack_1b0 = uStack_18c;
                          uStack_1ac = 0;
                          UIControlVisible::SetClip(plVar5,uStack_198,uStack_194,uStack_190);
                          return;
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
  uVar15 = func_0x00e899f0();
  uVar10 = uStack_1b0;
  uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  uStack_1b4 = 0x8f9f3;
  uStack_1d0 = unaff_r8;
  uStack_1cc = unaff_r10;
  plStack_1c8 = plVar9;
  iStack_1c4 = param_1;
  plStack_1c0 = plVar5;
  plStack_1bc = plVar4;
  puStack_1b8 = auStack_50 + 0x48;
  if (*(int *)(iVar3 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_1d8,8);
    uStack_1f0 = uVar10;
    uStack_1ec = uStack_1ac;
    uStack_1e8 = uStack_1a8;
    uStack_1e4 = uStack_1a4;
    uStack_1e0 = uStack_1a0;
    puStack_1dc = puStack_1d4;
    (*(code *)*puStack_1d4)(uStack_1d8,uVar13,extraout_r2,extraout_r3);
    uStack_1f0 = uVar10;
    uStack_1ec = uStack_1ac;
    uStack_1e8 = uStack_1a8;
    uStack_1e4 = uStack_1a4;
    uStack_1e0 = uStack_1a0;
    UIPanelX::HandleInput(iVar3,uVar13,extraout_r2,extraout_r3);
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_1f4 = 0x8fa67;
  uVar10 = extraout_s0;
  uStack_214 = uVar7;
  uStack_210 = uVar12;
  uStack_208 = unaff_r10;
  plStack_200 = plVar5;
  ppuStack_1f8 = &puStack_1b8;
  if (cRam0141c6f8 == '\0') {
    iStack_204 = iVar3;
    uStack_1fc = uVar13;
    uVar7 = func_0x00e8e7f8(0x150);
    uVar15 = CONCAT44(uStack_1fc,iStack_204);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c6f8 = '\x01';
    uVar10 = extraout_s0_00;
  }
  uStack_1fc = (undefined4)((ulonglong)uVar15 >> 0x20);
  iStack_204 = (int)uVar15;
  if (extraout_r1 != *(int *)(iVar6 + 0x50)) {
    if (extraout_r1 == 0) goto LAB_0008fb64;
    iVar3 = *(int *)(iVar6 + 8);
    uVar7 = UIControl::get_Id(extraout_r1,0);
    uVar15 = CONCAT44(uStack_1fc,iStack_204);
    if (iVar3 == 0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
    uVar15 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    pcVar8 = (code *)*puStack_218;
    uVar7 = (undefined4)uVar15;
    uVar10 = uVar7;
    goto LAB_0008fb56;
  }
  if (extraout_r2_00 == 3) {
    uVar11 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
    uVar10 = (undefined4)uVar11;
    *(undefined4 *)(iVar6 + 0x4c) = uVar10;
    if (*(int *)(iVar6 + 8) == 0) {
      uVar10 = func_0x00e899f0();
      uVar15 = CONCAT44(uStack_1fc,iStack_204);
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (extraout_r2_00 != 4) {
      return;
    }
    if (*(int *)(iVar6 + 8) == 0) {
LAB_0008fb64:
      uStack_1fc = (undefined4)((ulonglong)uVar15 >> 0x20);
      iStack_204 = (int)uVar15;
      iVar3 = func_0x00e899f0();
      if (cRam0141c6fc == '\0') {
        uVar7 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar7;
        uVar7 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
        uVar7 = func_0x00e8e7f8(0x392);
        *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
        cRam0141c6fc = '\x01';
      }
      *(undefined4 *)(iVar3 + 0x80) = 0xffffffff;
      UIPanelX::_ctor(iVar3);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor();
      *(undefined4 *)(iVar3 + 0x40) = uVar7;
      puVar1 = PTR_DAT_0127d3a0;
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar7,0);
      *(undefined4 *)(iVar3 + 0x3c) = uVar7;
      puVar2 = PTR_DAT_0127d3ac;
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor();
      *(undefined4 *)(iVar3 + 0x44) = uVar7;
      uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
      UINumeric::_ctor();
      *(undefined4 *)(iVar3 + 0x48) = uVar7;
      uVar7 = func_0x00e919f4(*(undefined4 *)puVar2);
      UINumeric::_ctor();
      *(undefined4 *)(iVar3 + 0x4c) = uVar7;
      uVar7 = func_0x00e919f4(*(undefined4 *)puVar1);
      UIImage::_ctor(uVar7,0);
      *(undefined4 *)(iVar3 + 0x50) = uVar7;
      return;
    }
  }
  uStack_1fc = (undefined4)((ulonglong)uVar15 >> 0x20);
  iStack_204 = (int)uVar15;
  uVar10 = func_0x00e97d9c(uVar10,&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar8 = (code *)*puStack_218;
  uVar7 = extraout_r3_00;
LAB_0008fb56:
  (*pcVar8)(uVar10,uStack_21c,iVar6,0,uVar7,uStack_1f0,puStack_218);
  return;
}



// bool UISliderCustomize__HandleInput (UISliderCustomize_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8b9f4

void UISliderCustomize::HandleInput
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r2;
  undefined4 extraout_r3;
  int iVar5;
  code *pcVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28,param_2,param_3,param_4);
    UIPanelX::HandleInput(param_1,param_2,param_3,param_4);
    return;
  }
  iVar3 = func_0x00e899f0();
  uVar4 = extraout_s0;
  if (cRam0141c6f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c6f8 = '\x01';
    uVar4 = extraout_s0_00;
  }
  if (extraout_r1 != *(int *)(iVar3 + 0x50)) {
    if (extraout_r1 == 0) goto LAB_0008fb64;
    iVar5 = *(int *)(iVar3 + 8);
    uVar4 = UIControl::get_Id(extraout_r1,0);
    if (iVar5 == 0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    uVar8 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    pcVar6 = (code *)*puStack_68;
    uVar4 = (undefined4)uVar8;
    uVar7 = uVar4;
    goto LAB_0008fb56;
  }
  if (extraout_r2 == 3) {
    uVar8 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
    uVar4 = (undefined4)uVar8;
    *(undefined4 *)(iVar3 + 0x4c) = uVar4;
    if (*(int *)(iVar3 + 8) == 0) {
      uVar4 = func_0x00e899f0();
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (extraout_r2 != 4) {
      return;
    }
    if (*(int *)(iVar3 + 8) == 0) {
LAB_0008fb64:
      iVar3 = func_0x00e899f0();
      if (cRam0141c6fc == '\0') {
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x392);
        *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
        cRam0141c6fc = '\x01';
      }
      *(undefined4 *)(iVar3 + 0x80) = 0xffffffff;
      UIPanelX::_ctor(iVar3);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor();
      *(undefined4 *)(iVar3 + 0x40) = uVar4;
      puVar1 = PTR_DAT_0127d3a0;
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar4,0);
      *(undefined4 *)(iVar3 + 0x3c) = uVar4;
      puVar2 = PTR_DAT_0127d3ac;
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor();
      *(undefined4 *)(iVar3 + 0x44) = uVar4;
      uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
      UINumeric::_ctor();
      *(undefined4 *)(iVar3 + 0x48) = uVar4;
      uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
      UINumeric::_ctor();
      *(undefined4 *)(iVar3 + 0x4c) = uVar4;
      uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
      UIImage::_ctor(uVar4,0);
      *(undefined4 *)(iVar3 + 0x50) = uVar4;
      return;
    }
  }
  uVar7 = func_0x00e97d9c(uVar4,&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar6 = (code *)*puStack_68;
  uVar4 = extraout_r3;
LAB_0008fb56:
  (*pcVar6)(uVar7,uStack_6c,iVar3,0,uVar4,uStack_40,puStack_68);
  return;
}



// void UISliderCustomize__HandleEvent (UISliderCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8ba68

void UISliderCustomize::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c6f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c6f8 = '\x01';
  }
  if (param_2 != *(int *)(param_1 + 0x50)) {
    if (param_2 == 0) goto LAB_0008fb64;
    iVar4 = *(int *)(param_1 + 8);
    uVar3 = UIControl::get_Id(param_2,0);
    if (iVar4 == 0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
    uVar6 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    pcVar5 = (code *)*puStack_28;
    param_4 = (undefined4)uVar6;
    uVar3 = param_4;
    goto LAB_0008fb56;
  }
  if (param_3 == 3) {
    uVar6 = FPToFixed(CONCAT44(param_4,param_4),0,0,3,0x20);
    *(int *)(param_1 + 0x4c) = (int)uVar6;
    if (*(int *)(param_1 + 8) == 0) {
      func_0x00e899f0();
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (param_3 != 4) {
      return;
    }
    if (*(int *)(param_1 + 8) == 0) {
LAB_0008fb64:
      iVar4 = func_0x00e899f0();
      if (cRam0141c6fc == '\0') {
        uVar3 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
        uVar3 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x392);
        *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
        cRam0141c6fc = '\x01';
      }
      *(undefined4 *)(iVar4 + 0x80) = 0xffffffff;
      UIPanelX::_ctor(iVar4);
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor();
      *(undefined4 *)(iVar4 + 0x40) = uVar3;
      puVar1 = PTR_DAT_0127d3a0;
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x3c) = uVar3;
      puVar2 = PTR_DAT_0127d3ac;
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor();
      *(undefined4 *)(iVar4 + 0x44) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
      UINumeric::_ctor();
      *(undefined4 *)(iVar4 + 0x48) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
      UINumeric::_ctor();
      *(undefined4 *)(iVar4 + 0x4c) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
      UIImage::_ctor(uVar3,0);
      *(undefined4 *)(iVar4 + 0x50) = uVar3;
      return;
    }
  }
  uVar3 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar5 = (code *)*puStack_28;
LAB_0008fb56:
  (*pcVar5)(uVar3,uStack_2c,param_1,0,param_4,param_5,puStack_28);
  return;
}



