// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderAvatar___ctor (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x892d8

void UISliderAvatar::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c6d4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x473);
    *(undefined4 *)PTR_DAT_0127d334 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000279);
    *(undefined4 *)PTR_DAT_0127d2f4 = uVar1;
    cRam0141c6d4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d334);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d2f4);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x40) = uVar1;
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



// void UISliderAvatar__Create (UISliderAvatar_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x89384

void UISliderAvatar::Create(int param_1)

{
  *(int *)(param_1 + 0x38) = param_1;
  *(undefined1 *)(param_1 + 0x54) = 1;
  UIControl::set_Visible(param_1,1,0);
  *(undefined1 *)(param_1 + 0x21) = 1;
  return;
}



// void UISliderAvatar__SetState (UISliderAvatar_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x893ac

void UISliderAvatar::SetState(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x54) = param_2;
  return;
}



// void UISliderAvatar__SetInfos (UISliderAvatar_o* __this, UnityEngine_Vector2_o pos, float iconWidth, float iconHeight, const MethodInfo* method);
// RVA 0x893b4

undefined4
UISliderAvatar::SetInfos
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x68) = param_5;
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined4 *)(param_1 + 0x60) = param_3;
  *(undefined4 *)(param_1 + 100) = param_4;
  return param_5;
}



// void UISliderAvatar__SetPositon (UISliderAvatar_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x893cc

void UISliderAvatar::SetPositon(void)

{
  return;
}



// void UISliderAvatar__SetClipRect (UISliderAvatar_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x893d0

void UISliderAvatar::SetClipRect(int param_1)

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
  *(undefined4 *)(param_1 + 0x44) = uStack_20;
  *(undefined4 *)(param_1 + 0x48) = uStack_1c;
  *(undefined4 *)(param_1 + 0x4c) = uStack_18;
  *(undefined4 *)(param_1 + 0x50) = uStack_14;
  return;
}



// void UISliderAvatar__SetScroller (UISliderAvatar_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x89408

int UISliderAvatar::SetScroller
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 in_d16;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x74) = 1;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    *(undefined4 *)(iVar1 + 0x54) = param_3;
    *(undefined4 *)(iVar1 + 0x70) = param_4;
    UIControl::set_Rect(param_4,iVar1,param_5,param_6,param_7);
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = param_1;
      return iVar1;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x40);
  uVar3 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1,uVar3),2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar4;
    *(undefined4 *)(iVar1 + 0x58) = extraout_r1;
    return iVar1;
  }
  func_0x00e899f0();
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_00;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
    uVar3 = extraout_s1_01;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_02;
  }
  uVar4 = FloatVectorMult(CONCAT44(uVar3,6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                          CONCAT44(extraout_r1_00,extraout_r1_00),2,0x20);
  return (int)uVar4;
}



// void UISliderAvatar__SetSelection (UISliderAvatar_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x89480

int UISliderAvatar::SetSelection(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined4 extraout_s1_01;
  undefined8 in_d16;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(param_2,param_2);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(iVar1 + 0x70));
  }
  uVar3 = FixedToFP(in_d16,0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,in_d0,2,0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x58) = (int)uVar3;
    *(undefined4 *)(param_1 + 0x58) = param_2;
    return param_1;
  }
  func_0x00e899f0();
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar2 = extraout_s1;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
    uVar2 = extraout_s1_00;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar2 = extraout_s1_01;
  }
  uVar3 = FloatVectorMult(CONCAT44(uVar2,6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                          CONCAT44(extraout_r1,extraout_r1),2,0x20);
  return (int)uVar3;
}



// float UISliderAvatar__ToMeterX (UISliderAvatar_o* __this, float val, const MethodInfo* method);
// RVA 0x894ac

undefined4 UISliderAvatar::ToMeterX(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar3;
  undefined8 uVar2;
  
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141c6d8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6d8 = '\x01';
    uVar3 = extraout_s1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar3 = extraout_s1_00;
  }
  uVar2 = FloatVectorMult(CONCAT44(uVar3,6.0 / *(float *)(*(int *)(iVar1 + 0x50) + 8)),
                          CONCAT44(param_2,param_2),2,0x20);
  return (int)uVar2;
}



// UnityEngine_Vector2_o UISliderAvatar__ToMeterScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x89530

void UISliderAvatar::ToMeterScreen
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  float fVar3;
  undefined4 in_s5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float fVar4;
  undefined4 in_s7;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = (undefined4)((ulonglong)in_d1 >> 0x20);
  if (cRam0141c6dc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6dc = '\x01';
    in_s5 = extraout_s5;
    in_s7 = extraout_s7;
    uVar2 = extraout_s3;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    in_s5 = extraout_s5_00;
    in_s7 = extraout_s7_00;
    uVar2 = extraout_s3_00;
  }
  fVar3 = *(float *)(*(int *)(iVar1 + 0x50) + 8);
  fVar4 = *(float *)(*(int *)(iVar1 + 0x50) + 0xc);
  uVar6 = FloatVectorMult(CONCAT44(in_s5,fVar3),0xbf000000bf000000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_s7,fVar4),0xbe800000be800000,2,0x20);
  uVar6 = FloatVectorAdd(CONCAT44(param_3,param_3),uVar6,2);
  uVar5 = FloatVectorAdd(CONCAT44(param_4,param_4),uVar5,2);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,6.0 / fVar3),uVar6,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(0x40c00000,4.0 / fVar4),uVar5,2,0x20);
  UnityEngine.Vector2::_ctor(&uStack_20,(int)uVar6,(int)uVar5,0);
  *param_1 = uStack_20;
  param_1[1] = uStack_1c;
  return;
}



// UnityEngine_Vector2_o UISliderAvatar__ToPixelScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x89604

void UISliderAvatar::ToPixelScreen
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141c6e0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c6e0 = '\x01';
    uVar2 = extraout_s1;
    uVar3 = extraout_s3;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar2 = extraout_s1_00;
    uVar3 = extraout_s3_00;
  }
  uVar4 = FloatVectorMult(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 0xc)),
                          0x3e8000003e800000,2,0x20);
  uVar6 = FloatVectorAdd(CONCAT44(param_4,param_4),0x3f8000003f800000,2);
  uVar5 = FloatVectorAdd(CONCAT44(param_3,param_3),0x4040000040400000,2);
  uVar6 = FloatVectorMult(uVar6,uVar4,2,0x20);
  uVar4 = FloatVectorMult(uVar5,CONCAT44(uVar2,*(float *)(*(int *)(iVar1 + 0x50) + 8) / 6.0),2,0x20)
  ;
  UnityEngine.Vector2::_ctor(&uStack_20,(int)uVar4,(int)uVar6,0);
  *param_1 = uStack_20;
  param_1[1] = uStack_1c;
  return;
}



// void UISliderAvatar__Add (UISliderAvatar_o* __this, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x896d0

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 UISliderAvatar::Add(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined8 uVar6;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int ***pppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int ***pppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  iVar4 = param_1;
  if (param_2 != 0) {
    iVar4 = *(int *)(param_2 + 0x40);
  }
  if (param_2 != 0 && iVar4 != 0) {
    UIControl::SetParent(iVar4,param_1,0);
    if ((*(int *)(param_2 + 0x3c) != 0) &&
       (UIControl::SetParent(*(int *)(param_2 + 0x3c),param_1,0), *(int *)(param_1 + 0x3c) != 0)) {
      func_0x00e97d5c(&iStack_18,0x16);
      uVar5 = (*(code *)*puStack_14)(iStack_18,param_2);
      return uVar5;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)uVar6;
  uStack_1c = 0x8d717;
  iVar4 = iVar3;
  if (extraout_r2_01 != 0) {
    iVar4 = *(int *)(extraout_r2_01 + 0x40);
  }
  iStack_2c = param_2;
  iStack_28 = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (extraout_r2_01 != 0 && iVar4 != 0) {
    UIControl::SetParent(iVar4,iVar3,0);
    if ((*(int *)(extraout_r2_01 + 0x3c) != 0) &&
       (UIControl::SetParent(*(int *)(extraout_r2_01 + 0x3c),iVar3,0), *(int *)(iVar3 + 0x3c) != 0))
    {
      func_0x00e97d5c(&uStack_34,0x1d);
      uVar5 = (*(code *)*puStack_30)(uStack_34,(int)((ulonglong)uVar6 >> 0x20),extraout_r2_01);
      return uVar5;
    }
  }
  iVar4 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  uStack_38 = 0x8d763;
  puStack_ac = auStack_110;
  iStack_b8 = iRam000887fc + 0x885e4;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam00088800 | 1) + 0x885fc;
  pppiStack_b4 = &ppiStack_3c;
  ppiStack_3c = &piStack_20;
  func_0x00e0bfbc(auStack_d4);
  if (cVar2 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    cRam0141c690 = '\x01';
  }
  uStack_d0 = 0xffffffff;
  UIControl::Draw(iVar4,0);
  uStack_d0 = 0xffffffff;
  iVar3 = UIControl::get_Visible(iVar4,0);
  if (iVar3 == 1) {
    if (*(int *)(iVar4 + 0x34) == 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e899f0();
      uStack_d0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_d0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_1a8 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_114 = 0x887fb;
      pppiStack_184 = (int ***)&pppiStack_118;
      puStack_17c = (undefined1 *)&puStack_1e0;
      iStack_188 = iRam00088aac + 0x8883e;
      puStack_18c = PTR____gxx_personality_sj0_0127c070;
      iStack_180 = (uRam00088ab0 | 1) + 0x88850;
      pppiStack_118 = &ppiStack_3c;
      func_0x00e0bfbc(auStack_1a4);
      if (cVar2 == '\0') {
        uStack_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar5;
        uStack_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStack_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar5;
        uStack_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar5;
        uStack_1a0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar5;
        cRam0141c65c = '\x01';
      }
      uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1c8 = 0;
      uStack_1a0 = 0xffffffff;
      UIPanelX::Destory(iStack_1a8);
      if (*(int *)(iStack_1a8 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_1a8 + 0x50) != 0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,7);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
        }
        if (*(int *)(iStack_1a8 + 0x54) != 0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,7);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
        }
        uVar5 = func_0x00e0bfa4(auStack_1a4);
        return uVar5;
      }
      uStack_1a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1c8,*(int *)(iStack_1a8 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1dc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_1a0 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1c8,*puStack_1dc);
        if (iVar4 != 1) break;
        uStack_1a0 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1c8,*puStack_1e0);
        if (iVar4 != 0) {
          uStack_1a0 = 1;
          func_0x00e97d5c(&uStack_1b8,7);
          uStack_1a0 = 2;
          (*(code *)*puStack_1b4)(uStack_1b8);
        }
      }
      uStack_1d8 = uStack_1c8;
      uStack_1d4 = uStack_1c4;
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1a0 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_1a0 = 0xffffffff;
        func_0x00e899f0();
        uStack_1a0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_1a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_1a0 = 0xffffffff;
        (*(code *)*puStack_1ac)(uStack_1b0);
        if (*(int *)(iStack_1a8 + 0x4c) != 0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,0x17);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
          goto LAB_00088a24;
        }
      }
      uStack_1a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_1a0 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x2b);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_dc)(uStack_e0);
    if (iStack_d8 == 0) {
      uStack_d0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_100 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_d0 = 9;
      func_0x00e97d9c(&uStack_e8,1,*puStack_fc,iStack_d8);
      uStack_d0 = 10;
      iVar4 = (*(code *)*puStack_e4)(uStack_e8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_f8,0,*puStack_fc,iStack_d8);
      uStack_d0 = 2;
      uVar5 = (*(code *)*puStack_f4)(uStack_f8);
      uStack_d0 = 3;
      iVar4 = func_0x0008a690(uVar5,*puStack_100);
      if (iVar4 == 0) {
        uStack_d0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_d0 = 5;
      iStack_104 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_d0 = 6;
        func_0x00e97d5c(&uStack_f0,5,iStack_104);
        uStack_d0 = 7;
        (*(code *)*puStack_ec)(uStack_f0);
      }
    }
    uStack_d0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)puVar1);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
    }
  }
  uVar5 = func_0x00e0bfa4(auStack_d4);
  return uVar5;
}



// void UISliderAvatar__Insert (UISliderAvatar_o* __this, int32_t id, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x89718

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 UISliderAvatar::Insert(int param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  int iStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  iVar4 = param_1;
  if (param_3 != 0) {
    iVar4 = *(int *)(param_3 + 0x40);
  }
  if (param_3 != 0 && iVar4 != 0) {
    UIControl::SetParent(iVar4,param_1,0);
    if ((*(int *)(param_3 + 0x3c) != 0) &&
       (UIControl::SetParent(*(int *)(param_3 + 0x3c),param_1,0), *(int *)(param_1 + 0x3c) != 0)) {
      func_0x00e97d5c(&iStack_1c,0x1d);
      uVar5 = (*(code *)*puStack_18)(iStack_1c,param_2,param_3);
      return uVar5;
    }
  }
  iVar4 = func_0x00e899f0();
  cVar2 = cRam0141c690;
  uStack_20 = 0x8d763;
  puStack_8c = auStack_f0;
  iStack_98 = iRam000887fc + 0x885e4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam00088800 | 1) + 0x885fc;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    cRam0141c690 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  UIControl::Draw(iVar4,0);
  uStack_b0 = 0xffffffff;
  iVar3 = UIControl::get_Visible(iVar4,0);
  if (iVar3 == 1) {
    if (*(int *)(iVar4 + 0x34) == 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_b0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_188 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_f4 = 0x887fb;
      pppiStack_164 = &ppiStack_f8;
      puStack_15c = (undefined1 *)&puStack_1c0;
      iStack_168 = iRam00088aac + 0x8883e;
      puStack_16c = PTR____gxx_personality_sj0_0127c070;
      iStack_160 = (uRam00088ab0 | 1) + 0x88850;
      ppiStack_f8 = &piStack_24;
      func_0x00e0bfbc(auStack_184);
      if (cVar2 == '\0') {
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar5;
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar5;
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar5;
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar5;
        cRam0141c65c = '\x01';
      }
      uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1a8 = 0;
      uStack_180 = 0xffffffff;
      UIPanelX::Destory(iStack_188);
      if (*(int *)(iStack_188 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_188 + 0x50) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        if (*(int *)(iStack_188 + 0x54) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        uVar5 = func_0x00e0bfa4(auStack_184);
        return uVar5;
      }
      uStack_180 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1a8,*(int *)(iStack_188 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_180 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a8,*puStack_1bc);
        if (iVar4 != 1) break;
        uStack_180 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1a8,*puStack_1c0);
        if (iVar4 != 0) {
          uStack_180 = 1;
          func_0x00e97d5c(&uStack_198,7);
          uStack_180 = 2;
          (*(code *)*puStack_194)(uStack_198);
        }
      }
      uStack_1b8 = uStack_1a8;
      uStack_1b4 = uStack_1a4;
      uStack_1b0 = uStack_1a0;
      uStack_1ac = uStack_19c;
      uStack_180 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_180 = 0xffffffff;
        func_0x00e899f0();
        uStack_180 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_180 = 0xffffffff;
        func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_180 = 0xffffffff;
        (*(code *)*puStack_18c)(uStack_190);
        if (*(int *)(iStack_188 + 0x4c) != 0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,0x17);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
          goto LAB_00088a24;
        }
      }
      uStack_180 = 0xffffffff;
      func_0x00e899f0();
      uStack_180 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iStack_b8 == 0) {
      uStack_b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_b0 = 9;
      func_0x00e97d9c(&uStack_c8,1,*puStack_dc,iStack_b8);
      uStack_b0 = 10;
      iVar4 = (*(code *)*puStack_c4)(uStack_c8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar5 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      iVar4 = func_0x0008a690(uVar5,*puStack_e0);
      if (iVar4 == 0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_b0 = 5;
      iStack_e4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_b0 = 6;
        func_0x00e97d5c(&uStack_d0,5,iStack_e4);
        uStack_b0 = 7;
        (*(code *)*puStack_cc)(uStack_d0);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
  }
  uVar5 = func_0x00e0bfa4(auStack_b4);
  return uVar5;
}



// void UISliderAvatar__Draw (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x89764

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 UISliderAvatar::Draw(int param_1)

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



// void UISliderAvatar__Destory (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x89768

/* WARNING: Removing unreachable block (ram,0x0008de10) */
/* WARNING: Removing unreachable block (ram,0x0008de18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UISliderAvatar::Destory(int param_1)

{
  char cVar1;
  uint *puVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  uint *puVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar14;
  uint extraout_r1_03;
  undefined4 extraout_r2;
  uint uVar15;
  undefined4 extraout_r3;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar21;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  uint extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  uint extraout_s0_25;
  uint extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  uint extraout_s0_31;
  uint extraout_s0_32;
  uint extraout_s0_33;
  ulonglong uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  longlong lVar23;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  longlong lVar24;
  uint extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 uVar25;
  undefined8 unaff_d8;
  longlong unaff_d9;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined4 uVar28;
  longlong unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 uStack_6ec;
  undefined4 *puStack_6e8;
  undefined4 uStack_6dc;
  undefined1 ***pppuStack_6d8;
  undefined4 uStack_6d4;
  uint *puStack_6d0;
  uint *puStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 *puStack_6bc;
  undefined4 uStack_6b8;
  undefined4 *puStack_6b4;
  undefined4 *puStack_6b0;
  uint uStack_6ac;
  uint uStack_6a8;
  uint *puStack_6a4;
  uint uStack_6a0;
  uint *puStack_69c;
  undefined1 **ppuStack_698;
  undefined4 uStack_694;
  uint *puStack_690;
  uint *puStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  uint uStack_5a8;
  int iStack_5a0;
  undefined4 *puStack_59c;
  undefined4 *puStack_598;
  undefined4 *puStack_594;
  undefined4 uStack_590;
  undefined4 *puStack_58c;
  undefined4 *puStack_588;
  undefined4 *puStack_584;
  undefined4 *puStack_580;
  undefined4 *puStack_57c;
  undefined4 *puStack_578;
  uint *puStack_574;
  uint uStack_570;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined1 auStack_558 [4];
  undefined4 uStack_554;
  undefined1 auStack_54c [4];
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  uint *puStack_530;
  undefined4 auStack_52c [2];
  undefined4 uStack_524;
  undefined4 uStack_520;
  uint uStack_51c;
  uint uStack_518;
  uint *puStack_514;
  uint *puStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  uint *puStack_500;
  undefined4 uStack_4fc;
  uint uStack_4f8;
  uint *puStack_4f4;
  uint *puStack_4f0;
  undefined4 uStack_4ec;
  uint uStack_4e8;
  uint *puStack_4e4;
  uint *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  uint *puStack_4d0;
  uint uStack_4cc;
  uint uStack_4c8;
  uint *puStack_4c4;
  uint *puStack_4c0;
  undefined4 uStack_4bc;
  uint uStack_4b8;
  uint *puStack_4b4;
  uint *puStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  uint *puStack_4a4;
  uint *puStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  uint *puStack_490;
  undefined4 uStack_48c;
  uint uStack_488;
  uint *puStack_484;
  uint *puStack_480;
  undefined4 uStack_47c;
  uint uStack_478;
  uint *puStack_474;
  uint *puStack_470;
  longlong lStack_46c;
  undefined8 uStack_464;
  undefined4 auStack_45c [2];
  undefined4 uStack_454;
  undefined4 uStack_450;
  uint uStack_44c;
  uint uStack_448;
  uint *puStack_444;
  uint *puStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  uint *puStack_430;
  undefined4 uStack_42c;
  uint uStack_428;
  uint *puStack_424;
  uint *puStack_420;
  undefined4 uStack_41c;
  uint uStack_418;
  uint *puStack_414;
  uint *puStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  uint *puStack_400;
  uint uStack_3fc;
  uint uStack_3f8;
  uint *puStack_3f4;
  uint *puStack_3f0;
  undefined4 uStack_3ec;
  uint uStack_3e8;
  uint *puStack_3e4;
  uint *puStack_3e0;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  uint *puStack_3d4;
  uint *puStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  uint *puStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  uint *puStack_3b4;
  uint *puStack_3b0;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  uint *puStack_3a4;
  uint *puStack_3a0;
  undefined4 uStack_39c;
  uint uStack_398;
  uint *puStack_394;
  uint *puStack_390;
  undefined1 auStack_38c [4];
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 auStack_380 [2];
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 auStack_370 [3];
  float afStack_364 [3];
  undefined1 auStack_358 [4];
  float fStack_354;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  longlong lStack_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  longlong lStack_330;
  undefined8 uStack_328;
  undefined4 uStack_320;
  uint uStack_31c;
  uint *puStack_318;
  uint *puStack_314;
  uint *apuStack_310 [3];
  uint uStack_304;
  uint uStack_300;
  uint *puStack_2fc;
  uint *puStack_2f8;
  undefined4 uStack_2f4;
  uint uStack_2f0;
  uint *puStack_2ec;
  uint *puStack_2e8;
  undefined4 uStack_2e4;
  uint uStack_2e0;
  uint *puStack_2dc;
  uint *puStack_2d8;
  uint uStack_2d4;
  uint uStack_2d0;
  uint *puStack_2cc;
  uint *puStack_2c8;
  undefined4 uStack_2c4;
  uint uStack_2c0;
  uint *puStack_2bc;
  uint *puStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  uint *puStack_2ac;
  uint *puStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  uint *puStack_29c;
  uint *puStack_298;
  undefined4 uStack_294;
  uint uStack_290;
  uint *puStack_28c;
  uint *puStack_288;
  longlong lStack_284;
  undefined8 uStack_27c;
  uint uStack_274;
  uint uStack_270;
  uint *puStack_26c;
  uint *puStack_268;
  undefined4 uStack_264;
  uint uStack_260;
  uint *puStack_25c;
  uint *puStack_258;
  undefined4 uStack_254;
  uint uStack_250;
  uint *puStack_24c;
  uint *puStack_248;
  uint uStack_244;
  uint uStack_240;
  uint *puStack_23c;
  uint *puStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  uint *puStack_22c;
  uint *puStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  uint *puStack_21c;
  uint *puStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  uint *puStack_20c;
  uint *puStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  uint *puStack_1fc;
  uint *puStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  undefined4 uStack_1e4;
  uint uStack_1e0;
  uint *puStack_1dc;
  uint *puStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  uint *puStack_1cc;
  uint *puStack_1c8;
  longlong lStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  float fStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  char *pcStack_194;
  undefined4 uStack_190;
  uint *puStack_18c;
  float fStack_188;
  float fStack_184;
  byte bStack_180;
  byte bStack_17c;
  int iStack_178;
  uint uStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint *puStack_160;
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
  
  cVar1 = cRam0141c6e4;
  puStack_6c = (undefined1 *)&puStack_d0;
  iStack_78 = iRam0008d9cc + 0x8d7a2;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0008d9d0 | 1) + 0x8d7b4;
  iStack_98 = param_1;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x39a);
    *(undefined4 *)PTR_DAT_0127d1cc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001da);
    *(undefined4 *)PTR_DAT_0127d2a0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001db);
    *(undefined4 *)PTR_DAT_0127d180 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x800001dc);
    *(undefined4 *)PTR_DAT_0127d134 = uVar4;
    cRam0141c6e4 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory(iStack_98);
  if (*(int *)(iStack_98 + 0x3c) == 0) {
LAB_0008d982:
    uVar4 = func_0x00e0bfa4(auStack_94);
    return uVar4;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b8,*(int *)(iStack_98 + 0x3c),*(undefined4 *)PTR_DAT_0127d2a0);
  puStack_cc = (undefined4 *)PTR_DAT_0127d134;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d180;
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
  puVar20 = (undefined4 *)0x0;
  puVar19 = (uint *)0xffffffff;
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1cc);
  if (iVar5 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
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
      goto LAB_0008d982;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iStack_1ac = func_0x00e0bfa0();
  uStack_d4 = 0x8d9cd;
  puStack_13c = (undefined1 *)&puStack_690;
  uVar17 = (uint)bRam0141c6e8;
  iStack_148 = _DAT_0008e8fc + 0x8da18;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (_DAT_0008e900 | 1) + 0x8da34;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  uVar21 = func_0x00e0bfbc(auStack_164);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x474);
    *(undefined4 *)PTR_DAT_0127d1e4 = uVar4;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027a);
    *(undefined4 *)PTR_DAT_0127d2b8 = uVar4;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027b);
    *(undefined4 *)PTR_DAT_0127d198 = uVar4;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000027c);
    *(undefined4 *)PTR_DAT_0127d14c = uVar4;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x4ad);
    *(undefined4 *)PTR_DAT_0127d410 = uVar4;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x4f7);
    *(undefined4 *)PTR_DAT_0127d414 = uVar4;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x4ac);
    *(undefined4 *)PTR_DAT_0127d40c = uVar4;
    puStack_160 = (uint *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar4;
    bRam0141c6e8 = 1;
    uVar21 = extraout_s0;
  }
  uStack_300 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_2fc = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_2f8 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_1c4 = (ulonglong)uStack_300 << 0x20;
  uStack_1bc = CONCAT44(puStack_2f8,puStack_2fc);
  uStack_1d4 = 0;
  uStack_1e4 = 0;
  uStack_1f4 = 0;
  uStack_204 = 0;
  uStack_214 = 0;
  uStack_224 = 0;
  uStack_234 = 0;
  uStack_244 = 0;
  uStack_254 = 0;
  uStack_264 = 0;
  uStack_274 = 0;
  lStack_284 = (ulonglong)uStack_300 << 0x20;
  uStack_27c = CONCAT44(puStack_2f8,puStack_2fc);
  uStack_294 = 0;
  uStack_2a4 = 0;
  uStack_2b4 = 0;
  uStack_2c4 = 0;
  uStack_2d4 = 0;
  uStack_2e4 = 0;
  uStack_2f4 = 0;
  uStack_304 = 0;
  iVar5 = *(int *)(iStack_1ac + 0x40);
  puVar16 = (uint *)0x141c6e8;
  uStack_2f0 = uStack_300;
  puStack_2ec = puStack_2fc;
  puStack_2e8 = puStack_2f8;
  uStack_2e0 = uStack_300;
  puStack_2dc = puStack_2fc;
  puStack_2d8 = puStack_2f8;
  uStack_2d0 = uStack_300;
  puStack_2cc = puStack_2fc;
  puStack_2c8 = puStack_2f8;
  uStack_2c0 = uStack_300;
  puStack_2bc = puStack_2fc;
  puStack_2b8 = puStack_2f8;
  uStack_2b0 = uStack_300;
  puStack_2ac = puStack_2fc;
  puStack_2a8 = puStack_2f8;
  uStack_2a0 = uStack_300;
  puStack_29c = puStack_2fc;
  puStack_298 = puStack_2f8;
  uStack_290 = uStack_300;
  puStack_28c = puStack_2fc;
  puStack_288 = puStack_2f8;
  uStack_270 = uStack_300;
  puStack_26c = puStack_2fc;
  puStack_268 = puStack_2f8;
  uStack_260 = uStack_300;
  puStack_25c = puStack_2fc;
  puStack_258 = puStack_2f8;
  uStack_250 = uStack_300;
  puStack_24c = puStack_2fc;
  puStack_248 = puStack_2f8;
  uStack_240 = uStack_300;
  puStack_23c = puStack_2fc;
  puStack_238 = puStack_2f8;
  uStack_230 = uStack_300;
  puStack_22c = puStack_2fc;
  puStack_228 = puStack_2f8;
  uStack_220 = uStack_300;
  puStack_21c = puStack_2fc;
  puStack_218 = puStack_2f8;
  uStack_210 = uStack_300;
  puStack_20c = puStack_2fc;
  puStack_208 = puStack_2f8;
  uStack_200 = uStack_300;
  puStack_1fc = puStack_2fc;
  puStack_1f8 = puStack_2f8;
  uStack_1f0 = uStack_300;
  puStack_1ec = puStack_2fc;
  puStack_1e8 = puStack_2f8;
  uStack_1e0 = uStack_300;
  puStack_1dc = puStack_2fc;
  puStack_1d8 = puStack_2f8;
  uStack_1d0 = uStack_300;
  puStack_1cc = puStack_2fc;
  puStack_1c8 = puStack_2f8;
  if (iVar5 != 0) {
    puVar16 = (uint *)0xffffffff;
    puStack_160 = (uint *)0xffffffff;
    puStack_690 = (uint *)0x0;
    uVar21 = UnityEngine.Mathf::Clamp
                       (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                        *(undefined4 *)(iVar5 + 0x54));
    if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f07a;
    fStack_1a8 = *(float *)(iStack_1ac + 0x5c);
    uStack_1a4 = *(undefined4 *)(iStack_1ac + 0x60);
    if (*(int *)(iStack_1ac + 0x3c) != 0) {
      puStack_160 = (uint *)0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x14);
      puStack_160 = (uint *)0xffffffff;
      iStack_1a0 = (*(code *)*puStack_1b0)(uStack_1b4);
      if (iStack_1a0 < 1) {
        puVar19 = (uint *)0x1;
        unaff_r10 = 1;
        pcVar9 = (char *)(iStack_1ac + 0x54);
      }
      else {
        iStack_19c = iStack_1ac + 0x44;
        uVar29 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),_UNK_0008de00);
        puVar19 = (uint *)0x1;
        unaff_r10 = 1;
        iVar5 = 0;
        uVar22 = FixedToFP(CONCAT44(iStack_1a0,iStack_1a0),0,0,0,0x20);
        uVar15 = 0;
        uStack_198 = (undefined4)uVar22;
        pcStack_194 = (char *)(iStack_1ac + 0x54);
        puStack_578 = (undefined4 *)PTR_DAT_0127d410;
        puStack_57c = (undefined4 *)PTR_DAT_0127d414;
        puStack_58c = (undefined4 *)PTR_DAT_0127d2b8;
        puStack_584 = (undefined4 *)PTR_DAT_0127d14c;
        puStack_588 = (undefined4 *)PTR_DAT_0127d198;
        puStack_594 = (undefined4 *)PTR_DAT_0127c8a4;
        puStack_598 = (undefined4 *)PTR_DAT_0127d1e4;
        puStack_59c = (undefined4 *)PTR_DAT_0127c314;
        puStack_580 = (undefined4 *)PTR_DAT_0127d40c;
        uStack_590 = 0;
        do {
          uVar4 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
          uVar21 = (uint)uVar22;
          puVar20 = &uStack_1b4;
          uVar17 = 0xffffffff;
          bStack_17c = (byte)unaff_r10 & 1;
          bStack_180 = (byte)puVar19 & 1;
          iStack_178 = iVar5;
          uStack_174 = uVar15;
          if (*(int *)(iStack_1ac + 0x3c) == 0) goto LAB_0008f06e;
          puStack_160 = (uint *)0xffffffff;
          func_0x00e97d5c(puVar20,0x1f);
          puStack_160 = (uint *)0xffffffff;
          iStack_170 = (*(code *)*puStack_1b0)(uStack_1b4,iStack_178);
          iVar5 = 0;
          if (iStack_170 != 0) {
            iVar5 = *(int *)(iStack_170 + 0x40);
            iStack_168 = *(int *)(iStack_170 + 0x3c);
            iStack_16c = iVar5;
          }
          uVar21 = extraout_s0_05;
          if (iStack_170 == 0 || iVar5 == 0) goto LAB_0008f06e;
          puStack_160 = (uint *)0xffffffff;
          uVar6 = UI3DFrame::GetModel(iStack_16c,0);
          puStack_160 = (uint *)0xffffffff;
          iVar5 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
          puVar19 = (uint *)(uint)bStack_180;
          unaff_r10 = (uint)bStack_17c;
          uVar15 = uStack_174;
          uVar21 = extraout_s0_06;
          if (iVar5 != 0) goto LAB_0008e8d8;
          iVar5 = *(int *)(iStack_1ac + 0x40);
          if (iVar5 == 0) goto LAB_0008f06e;
          uVar25 = *(undefined4 *)(iVar5 + 0x70);
          puStack_160 = (uint *)0xffffffff;
          puStack_690 = (uint *)0x0;
          uVar6 = UnityEngine.Mathf::Clamp
                            (0,*(undefined4 *)(iVar5 + 0x58),*(undefined4 *)(iVar5 + 0x50),
                             *(undefined4 *)(iVar5 + 0x54));
          uVar26 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar32 = CONCAT44(uVar26,*(undefined4 *)(iStack_1ac + 100));
          uVar30 = FixedToFP(CONCAT44(iStack_178,iStack_178),0,0,0,0x20);
          puStack_160 = (uint *)0xffffffff;
          uVar31 = FloatVectorMult(uVar30,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar25),2,0x20
                                  );
          uVar30 = FloatVectorMult(uVar32,0xbf000000bf000000,2,0x20);
          uVar31 = FloatVectorAdd(CONCAT44(extraout_s1_16,fStack_1a8),uVar31,2);
          uVar27 = FloatVectorSub(uVar31,CONCAT44(uVar6,uVar6),2,0x20);
          fVar7 = (float)UnityEngine.Rect::get_x(iStack_19c,0);
          uVar31 = FloatVectorAdd(uVar27,uVar30,2);
          uVar30 = FloatVectorAdd(uVar32,uVar31,2);
          puVar16 = &uStack_290;
          if (fVar7 <= (float)uVar30) {
            uVar25 = *(undefined4 *)(iStack_1ac + 100);
            puStack_160 = (uint *)0xffffffff;
            uVar6 = UnityEngine.Rect::get_x(iStack_19c,0);
            uVar21 = extraout_s0_08;
            if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f06e;
            uVar32 = FloatVectorMult(CONCAT44(extraout_s3_04,uStack_198),
                                     CONCAT44(extraout_s1_18,
                                              *(undefined4 *)(*(int *)(iStack_1ac + 0x40) + 0x70)),2
                                     ,0x20);
            uVar30 = FloatVectorAdd(uVar31,CONCAT44(uVar26,uVar25),2);
            uVar32 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar32,2);
            if ((float)uVar32 < (float)uVar30) {
              uVar6 = *(undefined4 *)(iStack_1ac + 100);
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_x(iStack_19c,0);
              uVar21 = extraout_s0_09;
              if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f06e;
              uVar27 = CONCAT44(uVar4,uVar4);
              uVar30 = FloatVectorMult(CONCAT44(extraout_s3_05,uStack_198),
                                       CONCAT44(extraout_s1_19,
                                                *(undefined4 *)(*(int *)(iStack_1ac + 0x40) + 0x70))
                                       ,2,0x20);
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_x(iStack_19c,0);
              uVar32 = FloatVectorAdd(uVar27,uVar30,2);
              uVar31 = FloatVectorAdd(uVar31,CONCAT44(uVar26,uVar6),2);
              uVar30 = CONCAT44(extraout_s1_20,*(undefined4 *)(iStack_1ac + 100));
              uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
              uVar32 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar30,2,0x20);
              uVar31 = FloatVectorAdd(uVar32,uVar31,2);
              uVar4 = 0xbf000000;
            }
          }
          else {
            puStack_160 = (uint *)0xffffffff;
            uVar6 = UnityEngine.Rect::get_x(iStack_19c,0);
            uVar21 = extraout_s0_07;
            if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f06e;
            uVar25 = *(undefined4 *)(*(int *)(iStack_1ac + 0x40) + 0x70);
            uVar27 = CONCAT44(uVar6,uVar6);
            puStack_160 = (uint *)0xffffffff;
            uVar6 = UnityEngine.Rect::get_x(iStack_19c,0);
            uVar31 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar31,2,0x20);
            uVar30 = CONCAT44(extraout_s1_17,uStack_198);
            uVar32 = FloatVectorMult(uVar30,CONCAT44(uVar26,uVar25),2,0x20);
            uVar32 = FloatVectorAdd(uVar27,uVar32,2);
            uVar31 = FloatVectorSub(uVar32,uVar31,2,0x20);
          }
          fVar7 = (float)((ulonglong)uVar27 >> 0x20);
          uStack_190 = (undefined4)uVar31;
          puStack_160 = (uint *)0xffffffff;
          UnityEngine.Vector3::get_zero((int)uVar30,apuStack_310,0,0);
          puStack_18c = apuStack_310[0];
          puStack_160 = (uint *)0xffffffff;
          iVar5 = UI3DFrame::GetModel(iStack_16c,0);
          puVar16 = &uStack_290;
          uVar21 = extraout_s0_10;
          if (iVar5 == 0) goto LAB_0008f06e;
          puStack_160 = (uint *)0xffffffff;
          UnityEngine.GameObject::SetActiveRecursively(iVar5,1,0);
          puVar16 = (uint *)(uint)*(byte *)(iStack_170 + 0x54);
          if (puVar16 == (uint *)0x0) {
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UI3DFrame::GetModel(iStack_16c,0);
            uVar21 = extraout_s0_17;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
            uVar21 = extraout_s0_18;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.Transform::FindChild(iVar5,*puStack_578,0);
            uVar21 = extraout_s0_19;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
            uVar21 = extraout_s0_20;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar5,0,0);
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UI3DFrame::GetModel(iStack_16c,0);
            uVar21 = extraout_s0_21;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
            uVar21 = extraout_s0_22;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.Transform::FindChild(iVar5,*puStack_57c,0);
            uVar21 = extraout_s0_23;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
            uVar21 = extraout_s0_24;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar5,0,0);
            lVar24 = CONCAT44(extraout_s1_21,_UNK_0008e908);
            lVar23 = lVar24;
          }
          else {
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UI3DFrame::GetModel(iStack_16c,0);
            uVar21 = extraout_s0_11;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
            uVar21 = extraout_s0_12;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.Transform::FindChild(iVar5,*puStack_580,0);
            uVar21 = extraout_s0_13;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
            uVar21 = extraout_s0_14;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar5,0,0);
            if (puVar16 == (uint *)0xf) {
              puVar16 = (uint *)(uint)*(byte *)(iStack_170 + 0x55);
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UI3DFrame::GetModel(iStack_16c,0);
              uVar21 = extraout_s0_15;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
              uVar21 = extraout_s0_16;
              if (iVar5 == 0) goto LAB_0008f06e;
              if (puVar16 == (uint *)0x0) goto LAB_0008ed28;
              puVar14 = puStack_578;
            }
            else {
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UI3DFrame::GetModel(iStack_16c,0);
              uVar21 = extraout_s0_25;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
              uVar21 = extraout_s0_26;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UnityEngine.Transform::FindChild(iVar5,*puStack_578,0);
              uVar21 = extraout_s0_27;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
              uVar21 = extraout_s0_28;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(iVar5,0,0);
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UI3DFrame::GetModel(iStack_16c,0);
              uVar21 = extraout_s0_29;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
              uVar21 = extraout_s0_30;
              if (iVar5 == 0) goto LAB_0008f06e;
LAB_0008ed28:
              puVar14 = puStack_57c;
            }
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.Transform::FindChild(iVar5,*puVar14,0);
            uVar21 = extraout_s0_31;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
            uVar21 = extraout_s0_32;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar5,0,0);
            lVar24 = (ulonglong)extraout_s1_22 << 0x20;
            lVar23 = 0x3f8000003f800000;
          }
          if (*pcStack_194 == '\x01') {
LAB_0008ed8e:
            puStack_160 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_320,iStack_170,0);
            uStack_1e4 = uStack_320;
            uStack_1e0 = uStack_31c;
            puStack_1dc = puStack_318;
            puStack_1d8 = puStack_314;
            puStack_160 = (uint *)0xffffffff;
            uVar6 = UnityEngine.Rect::get_x(&uStack_1e4,0);
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_23,*(undefined4 *)(iStack_1ac + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar30 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar30,2);
            uVar30 = FloatVectorSub(CONCAT44(extraout_s1_23,fStack_1a8),uVar30,2,0x20);
          }
          else {
            uVar6 = (undefined4)((ulonglong)lVar24 >> 0x20);
            uVar30 = FloatVectorMult(CONCAT44(uVar6,*(undefined4 *)(iStack_1ac + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar30 = FloatVectorAdd(CONCAT44(uVar6,uStack_190),uVar30,2);
            uVar30 = FloatVectorSub(CONCAT44(uVar6,fStack_1a8),uVar30,2,0x20);
            if (*pcStack_194 == '\x02') goto LAB_0008ed8e;
          }
          uVar30 = FloatVectorAbsolute(uVar30,4);
          puVar16 = &uStack_290;
          fStack_188 = (float)uVar30;
          puStack_160 = (uint *)0xffffffff;
          fVar8 = (float)UnityEngine.Rect::get_width(fStack_188,iStack_19c,0);
          unaff_r11 = uStack_174;
          uVar30 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_24,fStack_188 / fVar8),2,
                                  0x20);
          unaff_d8 = uVar29;
          if (0.0 < (float)uVar30) {
            unaff_d8 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),(float)uVar30);
          }
          if ((float)unaff_d8 <= 0.0) {
            lVar23 = 0;
            unaff_d9 = lVar23;
            unaff_d13 = lVar23;
          }
          else {
            uVar30 = FloatVectorMin(unaff_d8,0x3f8000003f800000,2,0x20);
            fStack_184 = (float)uVar30;
            fVar8 = (float)uVar29;
            if (fStack_184 <= fVar8) {
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UI3DFrame::GetModel(iStack_16c,0);
              uVar21 = extraout_s0_00;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(iVar5,0,0);
              unaff_r11 = uStack_174;
              uVar6 = extraout_s1;
            }
            else {
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UI3DFrame::GetSubModel(fStack_184,iStack_16c,0);
              uVar21 = extraout_s0_33;
              if (iVar5 == 0) goto LAB_0008f06e;
              puVar16 = (uint *)&lStack_330;
              uVar29 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_188);
              puVar19 = &uStack_290;
              uVar30 = CONCAT44(fVar7,fStack_188);
              puStack_160 = (uint *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator(puVar16,iVar5,*puStack_58c);
              uVar29 = FloatVectorAdd(uVar29,0x3f8000003f800000,2);
              uVar30 = FloatVectorMult(uVar30,uVar30,2,0x20);
              uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1_25,uRam0008f09c),2,0x20);
              uVar30 = FloatVectorAdd(uVar30,CONCAT44(extraout_s1_25,uRam0008f09c),2);
              lStack_1c4 = lStack_330;
              uStack_1bc = uStack_328;
              unaff_d8 = FloatVectorMult(lVar23,CONCAT44((int)((ulonglong)uVar29 >> 0x20),
                                                         (float)uVar29 / (float)uVar30),2,0x20);
              while( true ) {
                puStack_160 = (uint *)0xd;
                iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&lStack_1c4,*puStack_584);
                if (iVar5 != 1) break;
                puStack_160 = (uint *)0xe;
                uVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&lStack_1c4,*puStack_588);
                if (uVar21 == 0) {
                  puStack_160 = (uint *)0x1;
                  func_0x00e899f0();
                  uVar21 = extraout_r1_03;
                }
                puStack_160 = (uint *)0x2;
                uStack_570 = uVar21;
                uVar6 = UnityEngine.GameObject::get_renderer(uVar21,0);
                puStack_160 = (uint *)0x3;
                iVar5 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
                if (iVar5 != 0) {
                  puStack_160 = (uint *)0x4;
                  iVar5 = UnityEngine.GameObject::get_renderer(uStack_570,0);
                  if (iVar5 == 0) {
                    puStack_160 = (uint *)0x5;
                    iVar5 = func_0x00e899f0();
                  }
                  puStack_160 = (uint *)0x6;
                  uStack_5a8 = UnityEngine.Renderer::get_materials(iVar5,0);
                  if (uStack_5a8 == 0) {
                    puStack_160 = (uint *)0xc;
                    uVar22 = func_0x00e899f0();
                  }
                  else {
                    iStack_5a0 = uStack_5a8 + 0x10;
                    uVar22 = (ulonglong)uStack_5a8;
                  }
                  while( true ) {
                    uVar17 = (uint)(uVar22 >> 0x20);
                    uVar21 = *(uint *)((int)uVar22 + 0xc);
                    if ((int)uVar21 <= (int)uVar17) break;
                    uStack_570 = uVar17;
                    if (uVar21 <= uVar17) {
                      puStack_160 = (uint *)0x7;
                      func_0x00e89b48();
                      puStack_160 = (uint *)0x8;
                      func_0x00e89944();
                    }
                    uVar6 = (undefined4)unaff_d8;
                    puStack_574 = *(uint **)(iStack_5a0 + uStack_570 * 4);
                    puStack_160 = (uint *)0x9;
                    puStack_690 = (uint *)0x3f800000;
                    puStack_68c = (uint *)0x0;
                    UnityEngine.Color::_ctor(&uStack_1d4,uVar6,uVar6,uVar6);
                    puVar16 = puStack_574;
                    if (puStack_574 == (uint *)0x0) {
                      puStack_160 = (uint *)0xa;
                      func_0x00e899f0();
                    }
                    puVar19 = puStack_1c8;
                    puStack_160 = (uint *)0xb;
                    puStack_690 = puStack_1cc;
                    puStack_68c = puStack_1c8;
                    uStack_688 = 0;
                    UnityEngine.Material::SetColor(puVar16,*puStack_594,uStack_1d4,uStack_1d0);
                    uVar22 = CONCAT44(uStack_570 + 1,uStack_5a8);
                  }
                }
              }
              puVar20 = &uStack_1b4;
              unaff_r11 = 0x460;
              uVar17 = 0xffffffff;
              lStack_340 = lStack_1c4;
              uStack_338 = (undefined4)uStack_1bc;
              uStack_334 = uStack_1bc._4_4_;
              puStack_160 = (uint *)0xffffffff;
              iVar5 = func_0x00e91990(*puStack_598);
              uVar21 = extraout_s0_01;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              func_0x00e97d9c(puVar20,0,*puStack_59c);
              puStack_160 = (uint *)0xffffffff;
              (*(code *)*puStack_1b0)(uStack_1b4);
              unaff_r11 = 0;
              uVar6 = extraout_s1_00;
            }
            puVar20 = &uStack_1b4;
            uVar17 = 0xffffffff;
            uVar25 = 0x41c80000;
            if (fStack_188 <= 25.0) {
              puStack_160 = (uint *)0xffffffff;
              iVar5 = UI3DFrame::GetModel(iStack_16c,0);
              uVar21 = extraout_s0_02;
              if (iVar5 == 0) goto LAB_0008f06e;
              puStack_160 = (uint *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(iVar5,0,0);
              uVar6 = extraout_s1_01;
              uVar25 = extraout_s3;
            }
            iVar5 = iStack_170;
            uStack_348 = 0;
            uStack_34c = 0;
            uStack_344 = 0;
            puStack_160 = (uint *)0xffffffff;
            uVar29 = FloatVectorMult(CONCAT44(uVar25,fStack_184),
                                     CONCAT44(uVar6,*(undefined4 *)(iStack_170 + 0x44)),2,0x20);
            puStack_690 = (uint *)0x0;
            uVar6 = (undefined4)uVar29;
            UnityEngine.Vector3::_ctor(&uStack_34c,uVar6,uVar6,uVar6);
            puStack_160 = (uint *)0xffffffff;
            puStack_690 = (uint *)0x0;
            UI3DFrame::SetScale(iStack_16c,uStack_34c,uStack_348,uStack_344);
            uVar25 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
            uVar6 = *(undefined4 *)(iVar5 + 0x44);
            puStack_160 = (uint *)0xffffffff;
            UI3DFrame::get_CenterOffset(auStack_358,iStack_16c,0);
            fVar3 = fStack_354;
            puVar19 = &uStack_290;
            uVar26 = (undefined4)((ulonglong)lVar23 >> 0x20);
            uVar32 = CONCAT44(uVar26,fStack_184);
            uVar28 = *(undefined4 *)(iVar5 + 0x44);
            puStack_160 = (uint *)0xffffffff;
            UI3DFrame::get_CenterOffset(afStack_364,iStack_16c,0);
            fVar7 = afStack_364[0];
            uVar31 = CONCAT44(0xbf000000,afStack_364[0]);
            uVar29 = CONCAT44(uVar4,fStack_184);
            puStack_160 = (uint *)0xffffffff;
            UI3DFrame::get_CenterOffset(auStack_370,iStack_16c,0);
            uVar29 = FloatVectorMult(uVar29,CONCAT44(0x3f800000,uVar28),2,0x20);
            uVar30 = CONCAT44(extraout_s1_02,_UNK_0008de04);
            uVar29 = FloatVectorAdd(uVar29,uVar30,2);
            uVar31 = FloatVectorMult(uVar29,uVar31,2,0x20);
            uVar21 = (uint)((ulonglong)uVar29 >> 0x20);
            lVar23 = CONCAT44(uVar21,-((float)uVar29 * fVar7));
            uVar29 = CONCAT44(0xbf000000,fVar8);
            uVar31 = FloatVectorAbsolute(uVar31,4);
            uVar32 = FloatVectorMult(uVar32,CONCAT44(uVar25,uVar6),2,0x20);
            if ((double)(float)uVar31 < _UNK_0008de08) {
              lVar23 = (ulonglong)uVar21 << 0x20;
            }
            uVar31 = FloatVectorAdd(uVar32,uVar30,2);
            unaff_d8 = CONCAT44(uVar25,fStack_184);
            uVar30 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar31 >> 0x20),auStack_370[0]),
                                     uVar30,2,0x20);
            unaff_d13 = FloatVectorAdd(lVar23,uVar30,2);
            unaff_d9 = CONCAT44(uVar26,-((float)uVar31 * fVar3));
            fVar7 = fVar8;
          }
          uVar21 = (uint)lVar23;
          fVar8 = 1.0;
          puVar20 = &uStack_1b4;
          uVar17 = 0xffffffff;
          cVar1 = *pcStack_194;
          puVar13 = (uint *)(uint)bStack_180;
          unaff_r10 = (uint)bStack_17c;
          puVar16 = puStack_18c;
          switch(cVar1) {
          case '\0':
            if (*(int *)(iStack_1ac + 0x40) == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            func_0x00e97d5c(puVar20,6);
            puStack_160 = (uint *)0xffffffff;
            (*(code *)*puStack_1b0)(uStack_1b4);
            puVar16 = &uStack_290;
            puVar19 = (uint *)0x0;
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_03,*(undefined4 *)(iStack_1ac + 100)),
                                     0x3f0000003f000000,2,0x20);
            uStack_374 = 0;
            uStack_378 = 0;
            puStack_160 = (uint *)0xffffffff;
            uVar30 = FloatVectorAdd(CONCAT44(extraout_s1_03,uStack_190),uVar30,2);
            UnityEngine.Vector2::_ctor(&uStack_378,(int)uVar30,0,0);
            puStack_160 = (uint *)0xffffffff;
            ToMeterScreen(auStack_380,extraout_r1,uStack_378,uStack_374);
            uVar30 = CONCAT44(0x3f800000,auStack_380[0]);
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UI3DFrame::GetModel(iStack_16c,0);
            uVar21 = extraout_s0_03;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UnityEngine.GameObject::get_transform(iVar5,0);
            uVar21 = extraout_s0_04;
            if (iVar5 == 0) goto LAB_0008f06e;
            puStack_160 = (uint *)0xffffffff;
            UnityEngine.Transform::get_position(auStack_38c,iVar5,0);
            uVar30 = FloatVectorAdd(unaff_d13,uVar30,2);
            uVar30 = FloatVectorAdd(uVar30,CONCAT44(extraout_s1_04,
                                                    *(undefined4 *)(iStack_170 + 0x48)),2);
            puStack_160 = (uint *)0xffffffff;
            puStack_690 = (uint *)0x0;
            puVar16 = (uint *)uVar30;
            UI3DFrame::SetPosition(iStack_16c,puVar16,uStack_388,uStack_384);
            puVar13 = (uint *)(uint)bStack_180;
            unaff_r10 = (uint)bStack_17c;
            fVar7 = 1.0;
            break;
          case '\x01':
            puStack_160 = (uint *)0xffffffff;
            ToMeterX(cVar1,0x41f00000);
            iVar5 = iStack_1ac;
            uVar4 = *(undefined4 *)(iStack_1ac + 100);
            uVar30 = CONCAT44(0xbf000000,uStack_190);
            puStack_160 = (uint *)0xffffffff;
            UIControl::get_Rect(&lStack_46c,iStack_170,0);
            uVar31 = FloatVectorMult(CONCAT44(0x3f800000,uVar4),0x3f0000003f000000,2,0x20);
            lStack_284 = lStack_46c;
            uStack_27c = uStack_464;
            uVar31 = FloatVectorAdd(uVar30,uVar31,2);
            puStack_160 = (uint *)0xffffffff;
            uVar4 = UnityEngine.Rect::get_x(&lStack_284,0);
            iVar18 = iStack_170;
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar5 + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar30,2);
            if ((float)uVar30 <= (float)uVar31) {
              puStack_160 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_4ac,iStack_170,0);
              uStack_2b4 = uStack_4ac;
              uStack_2b0 = uStack_4a8;
              puStack_2ac = puStack_4a4;
              puStack_2a8 = puStack_4a0;
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_x(&uStack_2b4,0);
              iVar5 = iStack_170;
              puVar19 = &uStack_304;
              puVar20 = (undefined4 *)(uint)bStack_180;
              uVar30 = FloatVectorMult(CONCAT44(extraout_s1_07,*(undefined4 *)(iStack_1ac + 100)),
                                       0x3f0000003f000000,2,0x20);
              uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar30,2);
              if ((float)uVar30 < (float)uVar31) {
                puStack_160 = (uint *)0xffffffff;
                puVar20 = (undefined4 *)0x0;
                UIControl::get_Rect(&uStack_4bc,iStack_170,0);
                uStack_2c4 = uStack_4bc;
                uStack_2c0 = uStack_4b8;
                puStack_2bc = puStack_4b4;
                puStack_2b8 = puStack_4b0;
                puStack_160 = (uint *)0xffffffff;
                uVar4 = UnityEngine.Rect::get_x(&uStack_2c4,0);
                puVar19 = &uStack_4cc;
                puStack_160 = (uint *)0xffffffff;
                UIControl::get_Rect(puVar19,iVar5,0);
                uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x41f0000041f00000,2);
                uStack_2d4 = uStack_4cc;
                uStack_2d0 = uStack_4c8;
                puStack_2cc = puStack_4c4;
                puStack_2c8 = puStack_4c0;
                puStack_160 = (uint *)0xffffffff;
                uVar4 = UnityEngine.Rect::get_y(&uStack_2d4,0);
                uStack_4d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_4d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puStack_4d0 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                puStack_690 = *(uint **)(iStack_1ac + 0x68);
                uStack_4dc = 0;
                puStack_160 = (uint *)0xffffffff;
                puStack_68c = (uint *)0x0;
                UnityEngine.Rect::_ctor
                          (puStack_690,&uStack_4dc,(int)uVar30,uVar4,
                           *(undefined4 *)(iStack_1ac + 100));
                puStack_160 = (uint *)0xffffffff;
                puStack_690 = puStack_4d0;
                puStack_68c = (uint *)0x0;
                UIControl::set_Rect(iVar5,uStack_4dc,uStack_4d8,uStack_4d4);
              }
            }
            else {
              puStack_160 = (uint *)0xffffffff;
              puVar20 = (undefined4 *)0x0;
              UIControl::get_Rect(&uStack_47c,iStack_170,0);
              uStack_294 = uStack_47c;
              uStack_290 = uStack_478;
              puStack_28c = puStack_474;
              puStack_288 = puStack_470;
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_x(&uStack_294,0);
              puStack_160 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_48c,iVar18,0);
              uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc1f00000c1f00000,2);
              uStack_2a4 = uStack_48c;
              uStack_2a0 = uStack_488;
              puStack_29c = puStack_484;
              puStack_298 = puStack_480;
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_y(&uStack_2a4,0);
              uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puStack_490 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puStack_690 = *(uint **)(iStack_1ac + 0x68);
              uStack_49c = 0;
              puStack_160 = (uint *)0xffffffff;
              puStack_68c = (uint *)0x0;
              UnityEngine.Rect::_ctor
                        (puStack_690,&uStack_49c,(int)uVar30,uVar4,*(undefined4 *)(iStack_1ac + 100)
                        );
              puStack_160 = (uint *)0xffffffff;
              puStack_690 = puStack_490;
              puStack_68c = (uint *)0x0;
              UIControl::set_Rect(iVar18,uStack_49c,uStack_498,uStack_494);
              puVar19 = &uStack_304;
            }
            puStack_160 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_4ec,iStack_170,0);
            uStack_2e4 = uStack_4ec;
            uStack_2e0 = uStack_4e8;
            puStack_2dc = puStack_4e4;
            puStack_2d8 = puStack_4e0;
            puStack_160 = (uint *)0xffffffff;
            uVar4 = UnityEngine.Rect::get_x(&uStack_2e4,0);
            iVar5 = iStack_170;
            uVar32 = FloatVectorMult(CONCAT44(extraout_s1_08,*(undefined4 *)(iStack_1ac + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar32,2);
            uVar30 = FloatVectorSub(uVar30,uVar31,2,0x20);
            uVar30 = FloatVectorAbsolute(uVar30,4);
            if ((float)uVar30 <= 30.0) {
              puStack_160 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_4fc,iStack_170,0);
              uVar30 = FloatVectorSub(uVar31,uVar32,2,0x20);
              uStack_2f4 = uStack_4fc;
              uStack_2f0 = uStack_4f8;
              puStack_2ec = puStack_4f4;
              puStack_2e8 = puStack_4f0;
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_y(&uStack_2f4,0);
              uStack_508 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_504 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puStack_500 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puVar19 = (uint *)0x0;
              puStack_690 = *(uint **)(iStack_1ac + 0x68);
              uStack_50c = 0;
              puStack_160 = (uint *)0xffffffff;
              puStack_68c = (uint *)0x0;
              UnityEngine.Rect::_ctor
                        (puStack_690,&uStack_50c,(int)uVar30,uVar4,*(undefined4 *)(iStack_1ac + 100)
                        );
              puStack_160 = (uint *)0xffffffff;
              puStack_690 = puStack_500;
              puStack_68c = (uint *)0x0;
              UIControl::set_Rect(iVar5,uStack_50c,uStack_508,uStack_504);
              if (*(char *)(iStack_170 + 0x56) == '\0') {
                *(undefined1 *)(iStack_170 + 0x56) = 1;
                *(int *)(iStack_1ac + 0x6c) = *(int *)(iStack_1ac + 0x6c) + 1;
              }
            }
            puStack_160 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_51c,iStack_170,0);
            uStack_304 = uStack_51c;
            uStack_300 = uStack_518;
            puStack_2fc = puStack_514;
            puStack_2f8 = puStack_510;
            puStack_160 = (uint *)0xffffffff;
            uVar4 = UnityEngine.Rect::get_x(&uStack_304,0);
            uStack_520 = 0;
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(iStack_1ac + 100)),
                                     0x3f0000003f000000,2,0x20);
            uStack_524 = 0;
            puStack_160 = (uint *)0xffffffff;
            uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar30,2);
            UnityEngine.Vector2::_ctor(&uStack_524,(int)uVar30,0,0);
            puStack_160 = (uint *)0xffffffff;
            ToMeterScreen(auStack_52c,extraout_r1_00,uStack_524,uStack_520);
            uVar30 = FloatVectorAdd(unaff_d13,
                                    CONCAT44(extraout_s3_00,*(undefined4 *)(iStack_170 + 0x48)),2);
            unaff_r10 = (uint)bStack_17c;
            uVar30 = FloatVectorAdd(CONCAT44(extraout_s1_10,auStack_52c[0]),uVar30,2);
            puVar16 = (uint *)uVar30;
            puVar13 = (uint *)((uint)puVar20 | (uint)(5 < *(int *)(iStack_1ac + 0x6c)));
            goto code_r0x0008e78c;
          case '\x02':
            puStack_160 = (uint *)0xffffffff;
            ToMeterX(cVar1,0x41f00000);
            puStack_160 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_39c,iStack_170,0);
            uStack_1f4 = uStack_39c;
            uStack_1f0 = uStack_398;
            puStack_1ec = puStack_394;
            puStack_1e8 = puStack_390;
            puStack_160 = (uint *)0xffffffff;
            uVar4 = UnityEngine.Rect::get_x(&uStack_1f4,0);
            iVar5 = iStack_170;
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_06,*(undefined4 *)(iStack_1ac + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar30,2);
            if ((float)uVar30 <= fStack_1a8) {
              puStack_160 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_3dc,iStack_170,0);
              uStack_224 = uStack_3dc;
              uStack_220 = uStack_3d8;
              puStack_21c = puStack_3d4;
              puStack_218 = puStack_3d0;
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_x(&uStack_224,0);
              iVar5 = iStack_170;
              puVar19 = &uStack_274;
              uVar30 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(iStack_1ac + 100)),
                                       0x3f0000003f000000,2,0x20);
              puVar20 = (undefined4 *)(uint)bStack_17c;
              uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar30,2);
              fVar8 = fVar7;
              if ((float)uVar30 < fStack_1a8) {
                puStack_160 = (uint *)0xffffffff;
                puVar20 = (undefined4 *)0x0;
                UIControl::get_Rect(&uStack_3ec,iStack_170,0);
                uStack_234 = uStack_3ec;
                uStack_230 = uStack_3e8;
                puStack_22c = puStack_3e4;
                puStack_228 = puStack_3e0;
                puStack_160 = (uint *)0xffffffff;
                uVar4 = UnityEngine.Rect::get_x(&uStack_234,0);
                puVar19 = &uStack_3fc;
                puStack_160 = (uint *)0xffffffff;
                UIControl::get_Rect(puVar19,iVar5,0);
                uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0x41f0000041f00000,2);
                uStack_244 = uStack_3fc;
                uStack_240 = uStack_3f8;
                puStack_23c = puStack_3f4;
                puStack_238 = puStack_3f0;
                puStack_160 = (uint *)0xffffffff;
                uVar4 = UnityEngine.Rect::get_y(&uStack_244,0);
                uStack_408 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_404 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puStack_400 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                puStack_690 = *(uint **)(iStack_1ac + 0x68);
                uStack_40c = 0;
                puStack_160 = (uint *)0xffffffff;
                puStack_68c = (uint *)0x0;
                UnityEngine.Rect::_ctor
                          (puStack_690,&uStack_40c,(int)uVar30,uVar4,
                           *(undefined4 *)(iStack_1ac + 100));
                puStack_160 = (uint *)0xffffffff;
                puStack_690 = puStack_400;
                puStack_68c = (uint *)0x0;
                UIControl::set_Rect(iVar5,uStack_40c,uStack_408,uStack_404);
                fVar8 = 1.0;
              }
            }
            else {
              puStack_160 = (uint *)0xffffffff;
              puVar20 = (undefined4 *)0x0;
              UIControl::get_Rect(&uStack_3ac,iStack_170,0);
              uStack_204 = uStack_3ac;
              uStack_200 = uStack_3a8;
              puStack_1fc = puStack_3a4;
              puStack_1f8 = puStack_3a0;
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_x(&uStack_204,0);
              puStack_160 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_3bc,iVar5,0);
              uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),0xc1f00000c1f00000,2);
              uStack_214 = uStack_3bc;
              uStack_210 = uStack_3b8;
              puStack_20c = puStack_3b4;
              puStack_208 = puStack_3b0;
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_y(&uStack_214,0);
              uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puStack_3c0 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puStack_690 = *(uint **)(iStack_1ac + 0x68);
              uStack_3cc = 0;
              puStack_160 = (uint *)0xffffffff;
              puStack_68c = (uint *)0x0;
              UnityEngine.Rect::_ctor
                        (puStack_690,&uStack_3cc,(int)uVar30,uVar4,*(undefined4 *)(iStack_1ac + 100)
                        );
              puStack_160 = (uint *)0xffffffff;
              puStack_690 = puStack_3c0;
              puStack_68c = (uint *)0x0;
              UIControl::set_Rect(iVar5,uStack_3cc,uStack_3c8,uStack_3c4);
              puVar19 = &uStack_274;
              fVar8 = 1.0;
            }
            puStack_160 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_41c,iStack_170,0);
            uStack_254 = uStack_41c;
            uStack_250 = uStack_418;
            puStack_24c = puStack_414;
            puStack_248 = puStack_410;
            puStack_160 = (uint *)0xffffffff;
            uVar4 = UnityEngine.Rect::get_x(&uStack_254,0);
            iVar5 = iStack_170;
            uVar31 = FloatVectorMult(CONCAT44(extraout_s1_12,*(undefined4 *)(iStack_1ac + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar31,2);
            uVar30 = FloatVectorSub(uVar30,CONCAT44(extraout_s1_12,fStack_1a8),2,0x20);
            uVar30 = FloatVectorAbsolute(uVar30,4);
            if ((float)uVar30 <= 30.0) {
              puStack_160 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_42c,iStack_170,0);
              uStack_264 = uStack_42c;
              uStack_260 = uStack_428;
              puStack_25c = puStack_424;
              puStack_258 = puStack_420;
              puStack_160 = (uint *)0xffffffff;
              uVar4 = UnityEngine.Rect::get_y(&uStack_264,0);
              uStack_438 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puStack_430 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puVar19 = (uint *)0x0;
              puStack_690 = *(uint **)(iStack_1ac + 0x68);
              uStack_43c = 0;
              puStack_160 = (uint *)0xffffffff;
              uVar30 = FloatVectorSub(CONCAT44(extraout_s3_01,fStack_1a8),uVar31,2,0x20);
              puStack_68c = (uint *)0x0;
              UnityEngine.Rect::_ctor
                        (puStack_690,&uStack_43c,(int)uVar30,uVar4,*(undefined4 *)(iStack_1ac + 100)
                        );
              puStack_160 = (uint *)0xffffffff;
              puStack_690 = puStack_430;
              puStack_68c = (uint *)0x0;
              UIControl::set_Rect(iVar5,uStack_43c,uStack_438,uStack_434);
              if (*(char *)(iStack_170 + 0x56) == '\0') {
                *(undefined1 *)(iStack_170 + 0x56) = 1;
                *(int *)(iStack_1ac + 0x6c) = *(int *)(iStack_1ac + 0x6c) + 1;
              }
            }
            puStack_160 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_44c,iStack_170,0);
            uStack_274 = uStack_44c;
            uStack_270 = uStack_448;
            puStack_26c = puStack_444;
            puStack_268 = puStack_440;
            puStack_160 = (uint *)0xffffffff;
            uVar4 = UnityEngine.Rect::get_x(&uStack_274,0);
            uStack_450 = 0;
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_13,*(undefined4 *)(iStack_1ac + 100)),
                                     0x3f0000003f000000,2,0x20);
            uStack_454 = 0;
            puStack_160 = (uint *)0xffffffff;
            uVar30 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar30,2);
            UnityEngine.Vector2::_ctor(&uStack_454,(int)uVar30,0,0);
            puStack_160 = (uint *)0xffffffff;
            ToMeterScreen(auStack_45c,extraout_r1_01,uStack_454,uStack_450);
            uVar30 = FloatVectorAdd(unaff_d13,
                                    CONCAT44(extraout_s3_02,*(undefined4 *)(iStack_170 + 0x48)),2);
            puVar13 = (uint *)(uint)bStack_180;
            uVar30 = FloatVectorAdd(CONCAT44(extraout_s1_14,auStack_45c[0]),uVar30,2);
            puVar16 = (uint *)uVar30;
            unaff_r10 = (uint)puVar20 | (uint)(5 < *(int *)(iStack_1ac + 0x6c));
code_r0x0008e78c:
            fVar7 = fVar8;
            break;
          case '\x03':
            puVar16 = (uint *)0xffffffff;
            puStack_160 = (uint *)0xffffffff;
            iVar5 = UI3DFrame::GetModel(iStack_16c,0);
            if (iVar5 == 0) goto LAB_0008f07a;
            puStack_160 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar5,0,0);
            goto LAB_0008f02c;
          }
          uVar17 = 0xffffffff;
          puStack_160 = (uint *)0xffffffff;
          puStack_574 = puVar13;
          uStack_570 = unaff_r11;
          uVar21 = UIControl::get_Rect(&uStack_53c,iStack_170,0);
          if (iStack_168 == 0) goto LAB_0008f06e;
          unaff_r11 = 0;
          puStack_160 = (uint *)0xffffffff;
          puStack_690 = puStack_530;
          puStack_68c = (uint *)0x0;
          UIImage::set_Rect(iStack_168,uStack_53c,uStack_538,uStack_534);
          uStack_540 = 0;
          uStack_544 = 0;
          puStack_160 = (uint *)0xffffffff;
          UnityEngine.Vector2::_ctor(&uStack_544,fStack_1a8,uStack_1a4,0);
          puStack_160 = (uint *)0xffffffff;
          ToMeterScreen(auStack_54c,extraout_r1_02,uStack_544,uStack_540);
          uVar30 = CONCAT44(fVar7,uStack_548);
          puStack_160 = (uint *)0xffffffff;
          UI3DFrame::get_CenterOffset(auStack_558,iStack_16c,0);
          uVar31 = FloatVectorAdd(unaff_d9,uVar30,2);
          uVar30 = FloatVectorSub(0x3f8000003f800000,unaff_d8,2,0x20);
          uVar32 = FloatVectorMult(CONCAT44(extraout_s1_15,uStack_554),
                                   CONCAT44(extraout_s3_03,_UNK_0008e904),2,0x20);
          uStack_560 = 0;
          uVar32 = FloatVectorAdd(uVar31,uVar32,2);
          uStack_564 = 0;
          uStack_55c = 0;
          puStack_160 = (uint *)0xffffffff;
          uVar31 = FloatVectorAdd(uVar30,0x40a0000040a00000,2);
          puStack_690 = (uint *)0x0;
          uVar30 = FloatVectorAdd(CONCAT44(extraout_s1_15,*(undefined4 *)(iStack_170 + 0x4c)),uVar32
                                  ,2);
          UnityEngine.Vector3::_ctor(&uStack_564,puVar16,(int)uVar30,(int)uVar31);
          puStack_160 = (uint *)0xffffffff;
          puStack_690 = (uint *)0x0;
          UI3DFrame::SetPosition(iStack_16c,uStack_564,uStack_560,uStack_55c);
          iVar5 = iStack_1ac;
          puStack_690 = *(uint **)(iStack_1ac + 0x50);
          puStack_160 = (uint *)0xffffffff;
          puStack_68c = (uint *)0x0;
          UIControl::SetClip(iStack_16c,*(undefined4 *)(iStack_1ac + 0x44),
                             *(undefined4 *)(iStack_1ac + 0x48),*(undefined4 *)(iStack_1ac + 0x4c));
          puVar16 = *(uint **)(iVar5 + 0x50);
          puStack_160 = (uint *)0xffffffff;
          puStack_68c = (uint *)0x0;
          puStack_690 = puVar16;
          uVar21 = UIControlVisible::SetClip
                             (iStack_168,*(undefined4 *)(iStack_1ac + 0x44),
                              *(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c));
          uVar15 = uStack_570;
          puVar19 = puStack_574;
LAB_0008e8d8:
          uVar22 = (ulonglong)uVar21;
          iVar5 = iStack_178 + 1;
          pcVar9 = pcStack_194;
        } while (iVar5 < iStack_1a0);
      }
      if (*pcVar9 == '\x02') {
        if (unaff_r10 != 1) goto LAB_0008f02c;
        *(undefined4 *)(iStack_1ac + 0x6c) = 0;
        uVar12 = 3;
      }
      else {
        if (*pcVar9 != '\x01' || puVar19 != (uint *)0x1) goto LAB_0008f02c;
        uVar12 = 0;
        *(undefined4 *)(iStack_1ac + 0x6c) = 0;
      }
      *(undefined1 *)(iStack_1ac + 0x54) = uVar12;
LAB_0008f02c:
      uVar4 = func_0x00e0bfa4(auStack_164);
      return uVar4;
    }
  }
LAB_0008f06e:
  puStack_160 = (uint *)0xffffffff;
  func_0x00e899f0(uVar21);
LAB_0008f07a:
  puStack_160 = puVar16;
  func_0x00e899f0();
  puStack_160 = (uint *)0xffffffff;
  func_0x00e0bfa0();
  puStack_160 = (uint *)0xffffffff;
  uVar29 = func_0x00085808();
  uVar4 = uStack_688;
  puVar2 = puStack_68c;
  puVar13 = puStack_690;
  uVar6 = (undefined4)((ulonglong)uVar29 >> 0x20);
  uStack_694 = 0x8f09b;
  pppuStack_6d8 = &ppuStack_698;
  if (*(char *)((int)uVar29 + 0x54) == '\0') {
    puStack_6b0 = puVar20;
    uStack_6ac = unaff_r10;
    uStack_6a8 = unaff_r11;
    puStack_6a4 = puVar16;
    uStack_6a0 = uVar17;
    puStack_69c = puVar19;
    ppuStack_698 = &puStack_d8;
    if (*(int *)((int)uVar29 + 0x40) == 0) {
      iVar5 = func_0x00e899f0();
      uStack_6d4 = 0x8f103;
      uStack_6dc = uVar6;
      if (*(int *)(iVar5 + 0x3c) != 0) {
        iVar18 = 0;
        do {
          func_0x00e97d5c(&uStack_6ec,0x14);
          iVar10 = (*(code *)*puStack_6e8)(uStack_6ec);
          if (*(int *)(iVar5 + 0x3c) == 0) break;
          if (iVar10 <= iVar18) goto LAB_0008f1c4;
          func_0x00e97d5c(&uStack_6ec,0x1f);
          iVar11 = (*(code *)*puStack_6e8)(uStack_6ec,iVar18);
          iVar10 = 0;
          if (iVar11 != 0) {
            iVar10 = *(int *)(iVar11 + 0x40);
          }
          if (iVar11 == 0 || iVar10 == 0) break;
          uVar4 = UI3DFrame::GetModel(iVar10,0);
          iVar10 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
          if (iVar10 != 0) {
            if (*(int *)(iVar5 + 0x3c) == 0) break;
            func_0x00e97d5c(&uStack_6ec,0x1f);
            iVar11 = (*(code *)*puStack_6e8)(uStack_6ec,iVar18);
            iVar10 = 0;
            if (iVar11 != 0) {
              iVar10 = *(int *)(iVar11 + 0x40);
            }
            if (((iVar11 == 0 || iVar10 == 0) ||
                (iVar10 = UI3DFrame::GetModel(iVar10,0), iVar10 == 0)) ||
               (UnityEngine.GameObject::SetActive(iVar10,0,0), *(int *)(iVar5 + 0x3c) == 0)) break;
            func_0x00e97d5c(&uStack_6ec,0x1f);
            iVar11 = (*(code *)*puStack_6e8)(uStack_6ec,iVar18);
            iVar10 = 0;
            if (iVar11 != 0) {
              iVar10 = *(int *)(iVar11 + 0x40);
            }
            if (iVar11 == 0 || iVar10 == 0) break;
            UI3DFrame::ClearModels(iVar10,0);
          }
          iVar18 = iVar18 + 1;
        } while (*(int *)(iVar5 + 0x3c) != 0);
      }
      func_0x00e899f0();
LAB_0008f1c4:
      func_0x00e97d5c(&uStack_6ec,0x17);
      uVar4 = (*(code *)*puStack_6e8)(uStack_6ec);
      return uVar4;
    }
    func_0x00e97d5c(&uStack_6b8,8);
    puStack_6d0 = puVar13;
    puStack_6cc = puVar2;
    uStack_6c8 = uVar4;
    uStack_6c4 = uStack_684;
    uStack_6c0 = uStack_680;
    puStack_6bc = puStack_6b4;
    (*(code *)*puStack_6b4)(uStack_6b8,uVar6,extraout_r2,extraout_r3);
  }
  return 0;
}



// void UISliderAvatar__Update (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x899d8

/* WARNING: Removing unreachable block (ram,0x0008de10) */
/* WARNING: Removing unreachable block (ram,0x0008de18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UISliderAvatar::Update(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  uint *puVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  undefined1 uVar13;
  uint *puVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar15;
  uint extraout_r1_03;
  undefined4 extraout_r2;
  uint uVar16;
  undefined4 extraout_r3;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  uint *unaff_r6;
  undefined4 *unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar20;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  uint extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  uint extraout_s0_24;
  uint extraout_s0_25;
  uint extraout_s0_26;
  uint extraout_s0_27;
  uint extraout_s0_28;
  uint extraout_s0_29;
  uint extraout_s0_30;
  uint extraout_s0_31;
  uint extraout_s0_32;
  uint extraout_s0_33;
  ulonglong uVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  longlong lVar22;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  longlong lVar23;
  uint extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 uVar24;
  undefined8 unaff_d8;
  longlong unaff_d9;
  undefined4 uVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  longlong unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_60c;
  undefined1 **ppuStack_608;
  undefined4 uStack_604;
  uint *puStack_600;
  uint *puStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 *puStack_5ec;
  undefined4 uStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 *puStack_5e0;
  uint uStack_5dc;
  uint uStack_5d8;
  uint *puStack_5d4;
  uint uStack_5d0;
  uint *puStack_5cc;
  undefined1 *puStack_5c8;
  undefined4 uStack_5c4;
  uint *puStack_5c0;
  uint *puStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  uint uStack_4d8;
  int iStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 *puStack_4ac;
  undefined4 *puStack_4a8;
  uint *puStack_4a4;
  uint uStack_4a0;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined1 auStack_488 [4];
  undefined4 uStack_484;
  undefined1 auStack_47c [4];
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  uint *puStack_460;
  undefined4 auStack_45c [2];
  undefined4 uStack_454;
  undefined4 uStack_450;
  uint uStack_44c;
  uint uStack_448;
  uint *puStack_444;
  uint *puStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  uint *puStack_430;
  undefined4 uStack_42c;
  uint uStack_428;
  uint *puStack_424;
  uint *puStack_420;
  undefined4 uStack_41c;
  uint uStack_418;
  uint *puStack_414;
  uint *puStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  uint *puStack_400;
  uint uStack_3fc;
  uint uStack_3f8;
  uint *puStack_3f4;
  uint *puStack_3f0;
  undefined4 uStack_3ec;
  uint uStack_3e8;
  uint *puStack_3e4;
  uint *puStack_3e0;
  undefined4 uStack_3dc;
  uint uStack_3d8;
  uint *puStack_3d4;
  uint *puStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  uint *puStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  uint *puStack_3b4;
  uint *puStack_3b0;
  undefined4 uStack_3ac;
  uint uStack_3a8;
  uint *puStack_3a4;
  uint *puStack_3a0;
  longlong lStack_39c;
  undefined8 uStack_394;
  undefined4 auStack_38c [2];
  undefined4 uStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  uint uStack_378;
  uint *puStack_374;
  uint *puStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  uint *puStack_360;
  undefined4 uStack_35c;
  uint uStack_358;
  uint *puStack_354;
  uint *puStack_350;
  undefined4 uStack_34c;
  uint uStack_348;
  uint *puStack_344;
  uint *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  uint *puStack_330;
  uint uStack_32c;
  uint uStack_328;
  uint *puStack_324;
  uint *puStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  uint *puStack_314;
  uint *puStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  uint *puStack_304;
  uint *puStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  uint *puStack_2f0;
  undefined4 uStack_2ec;
  uint uStack_2e8;
  uint *puStack_2e4;
  uint *puStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  uint *puStack_2d4;
  uint *puStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  uint *puStack_2c4;
  uint *puStack_2c0;
  undefined1 auStack_2bc [4];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 auStack_2b0 [2];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 auStack_2a0 [3];
  float afStack_294 [3];
  undefined1 auStack_288 [4];
  float fStack_284;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  longlong lStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  longlong lStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  uint uStack_24c;
  uint *puStack_248;
  uint *puStack_244;
  uint *apuStack_240 [3];
  uint uStack_234;
  uint uStack_230;
  uint *puStack_22c;
  uint *puStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  uint *puStack_21c;
  uint *puStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  uint *puStack_20c;
  uint *puStack_208;
  uint uStack_204;
  uint uStack_200;
  uint *puStack_1fc;
  uint *puStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  undefined4 uStack_1e4;
  uint uStack_1e0;
  uint *puStack_1dc;
  uint *puStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  uint *puStack_1cc;
  uint *puStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  uint *puStack_1bc;
  uint *puStack_1b8;
  longlong lStack_1b4;
  undefined8 uStack_1ac;
  uint uStack_1a4;
  uint uStack_1a0;
  uint *puStack_19c;
  uint *puStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  uint *puStack_18c;
  uint *puStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  uint *puStack_17c;
  uint *puStack_178;
  uint uStack_174;
  uint uStack_170;
  uint *puStack_16c;
  uint *puStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  uint *puStack_15c;
  uint *puStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  uint *puStack_14c;
  uint *puStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  uint *puStack_13c;
  uint *puStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  uint *puStack_12c;
  uint *puStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  uint *puStack_11c;
  uint *puStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  uint *puStack_10c;
  uint *puStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  uint *puStack_fc;
  uint *puStack_f8;
  longlong lStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  char *pcStack_c4;
  undefined4 uStack_c0;
  uint *puStack_bc;
  float fStack_b8;
  float fStack_b4;
  byte bStack_b0;
  byte bStack_ac;
  int iStack_a8;
  uint uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_5c0;
  uVar18 = (uint)bRam0141c6e8;
  iStack_78 = _DAT_0008e8fc + 0x8da18;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0008e900 | 1) + 0x8da34;
  iStack_dc = param_1;
  puStack_74 = puVar1;
  uVar20 = func_0x00e0bfbc(auStack_94);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x474);
    *(undefined4 *)PTR_DAT_0127d1e4 = uVar5;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027a);
    *(undefined4 *)PTR_DAT_0127d2b8 = uVar5;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027b);
    *(undefined4 *)PTR_DAT_0127d198 = uVar5;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000027c);
    *(undefined4 *)PTR_DAT_0127d14c = uVar5;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4ad);
    *(undefined4 *)PTR_DAT_0127d410 = uVar5;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4f7);
    *(undefined4 *)PTR_DAT_0127d414 = uVar5;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x4ac);
    *(undefined4 *)PTR_DAT_0127d40c = uVar5;
    puStack_90 = (uint *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar5;
    bRam0141c6e8 = 1;
    uVar20 = extraout_s0;
  }
  uStack_230 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_22c = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_228 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_f4 = (ulonglong)uStack_230 << 0x20;
  uStack_ec = CONCAT44(puStack_228,puStack_22c);
  uStack_104 = 0;
  uStack_114 = 0;
  uStack_124 = 0;
  uStack_134 = 0;
  uStack_144 = 0;
  uStack_154 = 0;
  uStack_164 = 0;
  uStack_174 = 0;
  uStack_184 = 0;
  uStack_194 = 0;
  uStack_1a4 = 0;
  lStack_1b4 = (ulonglong)uStack_230 << 0x20;
  uStack_1ac = CONCAT44(puStack_228,puStack_22c);
  uStack_1c4 = 0;
  uStack_1d4 = 0;
  uStack_1e4 = 0;
  uStack_1f4 = 0;
  uStack_204 = 0;
  uStack_214 = 0;
  uStack_224 = 0;
  uStack_234 = 0;
  iVar6 = *(int *)(iStack_dc + 0x40);
  puVar17 = (uint *)0x141c6e8;
  uStack_220 = uStack_230;
  puStack_21c = puStack_22c;
  puStack_218 = puStack_228;
  uStack_210 = uStack_230;
  puStack_20c = puStack_22c;
  puStack_208 = puStack_228;
  uStack_200 = uStack_230;
  puStack_1fc = puStack_22c;
  puStack_1f8 = puStack_228;
  uStack_1f0 = uStack_230;
  puStack_1ec = puStack_22c;
  puStack_1e8 = puStack_228;
  uStack_1e0 = uStack_230;
  puStack_1dc = puStack_22c;
  puStack_1d8 = puStack_228;
  uStack_1d0 = uStack_230;
  puStack_1cc = puStack_22c;
  puStack_1c8 = puStack_228;
  uStack_1c0 = uStack_230;
  puStack_1bc = puStack_22c;
  puStack_1b8 = puStack_228;
  uStack_1a0 = uStack_230;
  puStack_19c = puStack_22c;
  puStack_198 = puStack_228;
  uStack_190 = uStack_230;
  puStack_18c = puStack_22c;
  puStack_188 = puStack_228;
  uStack_180 = uStack_230;
  puStack_17c = puStack_22c;
  puStack_178 = puStack_228;
  uStack_170 = uStack_230;
  puStack_16c = puStack_22c;
  puStack_168 = puStack_228;
  uStack_160 = uStack_230;
  puStack_15c = puStack_22c;
  puStack_158 = puStack_228;
  uStack_150 = uStack_230;
  puStack_14c = puStack_22c;
  puStack_148 = puStack_228;
  uStack_140 = uStack_230;
  puStack_13c = puStack_22c;
  puStack_138 = puStack_228;
  uStack_130 = uStack_230;
  puStack_12c = puStack_22c;
  puStack_128 = puStack_228;
  uStack_120 = uStack_230;
  puStack_11c = puStack_22c;
  puStack_118 = puStack_228;
  uStack_110 = uStack_230;
  puStack_10c = puStack_22c;
  puStack_108 = puStack_228;
  uStack_100 = uStack_230;
  puStack_fc = puStack_22c;
  puStack_f8 = puStack_228;
  if (iVar6 != 0) {
    puVar17 = (uint *)0xffffffff;
    puStack_90 = (uint *)0xffffffff;
    puStack_5c0 = (uint *)0x0;
    uVar20 = UnityEngine.Mathf::Clamp
                       (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                        *(undefined4 *)(iVar6 + 0x54));
    if (*(int *)(iStack_dc + 0x40) == 0) goto LAB_0008f07a;
    fStack_d8 = *(float *)(iStack_dc + 0x5c);
    uStack_d4 = *(undefined4 *)(iStack_dc + 0x60);
    if (*(int *)(iStack_dc + 0x3c) != 0) {
      puStack_90 = (uint *)0xffffffff;
      func_0x00e97d5c(&uStack_e4,0x14);
      puStack_90 = (uint *)0xffffffff;
      iStack_d0 = (*(code *)*puStack_e0)(uStack_e4);
      if (iStack_d0 < 1) {
        unaff_r6 = (uint *)0x1;
        unaff_r10 = 1;
        pcVar10 = (char *)(iStack_dc + 0x54);
      }
      else {
        iStack_cc = iStack_dc + 0x44;
        uVar28 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),_UNK_0008de00);
        unaff_r6 = (uint *)0x1;
        unaff_r10 = 1;
        iVar6 = 0;
        uVar21 = FixedToFP(CONCAT44(iStack_d0,iStack_d0),0,0,0,0x20);
        uVar16 = 0;
        uStack_c8 = (undefined4)uVar21;
        pcStack_c4 = (char *)(iStack_dc + 0x54);
        puStack_4a8 = (undefined4 *)PTR_DAT_0127d410;
        puStack_4ac = (undefined4 *)PTR_DAT_0127d414;
        puStack_4bc = (undefined4 *)PTR_DAT_0127d2b8;
        puStack_4b4 = (undefined4 *)PTR_DAT_0127d14c;
        puStack_4b8 = (undefined4 *)PTR_DAT_0127d198;
        puStack_4c4 = (undefined4 *)PTR_DAT_0127c8a4;
        puStack_4c8 = (undefined4 *)PTR_DAT_0127d1e4;
        puStack_4cc = (undefined4 *)PTR_DAT_0127c314;
        puStack_4b0 = (undefined4 *)PTR_DAT_0127d40c;
        uStack_4c0 = 0;
        do {
          uVar5 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
          uVar20 = (uint)uVar21;
          unaff_r8 = &uStack_e4;
          uVar18 = 0xffffffff;
          bStack_ac = (byte)unaff_r10 & 1;
          bStack_b0 = (byte)unaff_r6 & 1;
          iStack_a8 = iVar6;
          uStack_a4 = uVar16;
          if (*(int *)(iStack_dc + 0x3c) == 0) goto LAB_0008f06e;
          puStack_90 = (uint *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          puStack_90 = (uint *)0xffffffff;
          iStack_a0 = (*(code *)*puStack_e0)(uStack_e4,iStack_a8);
          iVar6 = 0;
          if (iStack_a0 != 0) {
            iVar6 = *(int *)(iStack_a0 + 0x40);
            iStack_98 = *(int *)(iStack_a0 + 0x3c);
            iStack_9c = iVar6;
          }
          uVar20 = extraout_s0_05;
          if (iStack_a0 == 0 || iVar6 == 0) goto LAB_0008f06e;
          puStack_90 = (uint *)0xffffffff;
          uVar7 = UI3DFrame::GetModel(iStack_9c,0);
          puStack_90 = (uint *)0xffffffff;
          iVar6 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
          unaff_r6 = (uint *)(uint)bStack_b0;
          unaff_r10 = (uint)bStack_ac;
          uVar16 = uStack_a4;
          uVar20 = extraout_s0_06;
          if (iVar6 != 0) goto LAB_0008e8d8;
          iVar6 = *(int *)(iStack_dc + 0x40);
          if (iVar6 == 0) goto LAB_0008f06e;
          uVar24 = *(undefined4 *)(iVar6 + 0x70);
          puStack_90 = (uint *)0xffffffff;
          puStack_5c0 = (uint *)0x0;
          uVar7 = UnityEngine.Mathf::Clamp
                            (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                             *(undefined4 *)(iVar6 + 0x54));
          uVar25 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          uVar31 = CONCAT44(uVar25,*(undefined4 *)(iStack_dc + 100));
          uVar29 = FixedToFP(CONCAT44(iStack_a8,iStack_a8),0,0,0,0x20);
          puStack_90 = (uint *)0xffffffff;
          uVar30 = FloatVectorMult(uVar29,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar24),2,0x20
                                  );
          uVar29 = FloatVectorMult(uVar31,0xbf000000bf000000,2,0x20);
          uVar30 = FloatVectorAdd(CONCAT44(extraout_s1_16,fStack_d8),uVar30,2);
          uVar26 = FloatVectorSub(uVar30,CONCAT44(uVar7,uVar7),2,0x20);
          fVar8 = (float)UnityEngine.Rect::get_x(iStack_cc,0);
          uVar30 = FloatVectorAdd(uVar26,uVar29,2);
          uVar29 = FloatVectorAdd(uVar31,uVar30,2);
          puVar17 = &uStack_1c0;
          if (fVar8 <= (float)uVar29) {
            uVar24 = *(undefined4 *)(iStack_dc + 100);
            puStack_90 = (uint *)0xffffffff;
            uVar7 = UnityEngine.Rect::get_x(iStack_cc,0);
            uVar20 = extraout_s0_08;
            if (*(int *)(iStack_dc + 0x40) == 0) goto LAB_0008f06e;
            uVar31 = FloatVectorMult(CONCAT44(extraout_s3_04,uStack_c8),
                                     CONCAT44(extraout_s1_18,
                                              *(undefined4 *)(*(int *)(iStack_dc + 0x40) + 0x70)),2,
                                     0x20);
            uVar29 = FloatVectorAdd(uVar30,CONCAT44(uVar25,uVar24),2);
            uVar31 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar31,2);
            if ((float)uVar31 < (float)uVar29) {
              uVar7 = *(undefined4 *)(iStack_dc + 100);
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_x(iStack_cc,0);
              uVar20 = extraout_s0_09;
              if (*(int *)(iStack_dc + 0x40) == 0) goto LAB_0008f06e;
              uVar26 = CONCAT44(uVar5,uVar5);
              uVar29 = FloatVectorMult(CONCAT44(extraout_s3_05,uStack_c8),
                                       CONCAT44(extraout_s1_19,
                                                *(undefined4 *)(*(int *)(iStack_dc + 0x40) + 0x70)),
                                       2,0x20);
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_x(iStack_cc,0);
              uVar31 = FloatVectorAdd(uVar26,uVar29,2);
              uVar30 = FloatVectorAdd(uVar30,CONCAT44(uVar25,uVar7),2);
              uVar29 = CONCAT44(extraout_s1_20,*(undefined4 *)(iStack_dc + 100));
              uVar30 = FloatVectorSub(uVar30,uVar31,2,0x20);
              uVar31 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar29,2,0x20);
              uVar30 = FloatVectorAdd(uVar31,uVar30,2);
              uVar5 = 0xbf000000;
            }
          }
          else {
            puStack_90 = (uint *)0xffffffff;
            uVar7 = UnityEngine.Rect::get_x(iStack_cc,0);
            uVar20 = extraout_s0_07;
            if (*(int *)(iStack_dc + 0x40) == 0) goto LAB_0008f06e;
            uVar24 = *(undefined4 *)(*(int *)(iStack_dc + 0x40) + 0x70);
            uVar26 = CONCAT44(uVar7,uVar7);
            puStack_90 = (uint *)0xffffffff;
            uVar7 = UnityEngine.Rect::get_x(iStack_cc,0);
            uVar30 = FloatVectorSub(CONCAT44(uVar7,uVar7),uVar30,2,0x20);
            uVar29 = CONCAT44(extraout_s1_17,uStack_c8);
            uVar31 = FloatVectorMult(uVar29,CONCAT44(uVar25,uVar24),2,0x20);
            uVar31 = FloatVectorAdd(uVar26,uVar31,2);
            uVar30 = FloatVectorSub(uVar31,uVar30,2,0x20);
          }
          fVar8 = (float)((ulonglong)uVar26 >> 0x20);
          uStack_c0 = (undefined4)uVar30;
          puStack_90 = (uint *)0xffffffff;
          UnityEngine.Vector3::get_zero((int)uVar29,apuStack_240,0,0);
          puStack_bc = apuStack_240[0];
          puStack_90 = (uint *)0xffffffff;
          iVar6 = UI3DFrame::GetModel(iStack_9c,0);
          puVar17 = &uStack_1c0;
          uVar20 = extraout_s0_10;
          if (iVar6 == 0) goto LAB_0008f06e;
          puStack_90 = (uint *)0xffffffff;
          UnityEngine.GameObject::SetActiveRecursively(iVar6,1,0);
          puVar17 = (uint *)(uint)*(byte *)(iStack_a0 + 0x54);
          if (puVar17 == (uint *)0x0) {
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UI3DFrame::GetModel(iStack_9c,0);
            uVar20 = extraout_s0_17;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
            uVar20 = extraout_s0_18;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.Transform::FindChild(iVar6,*puStack_4a8,0);
            uVar20 = extraout_s0_19;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
            uVar20 = extraout_s0_20;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar6,0,0);
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UI3DFrame::GetModel(iStack_9c,0);
            uVar20 = extraout_s0_21;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
            uVar20 = extraout_s0_22;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.Transform::FindChild(iVar6,*puStack_4ac,0);
            uVar20 = extraout_s0_23;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
            uVar20 = extraout_s0_24;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar6,0,0);
            lVar23 = CONCAT44(extraout_s1_21,_UNK_0008e908);
            lVar22 = lVar23;
          }
          else {
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UI3DFrame::GetModel(iStack_9c,0);
            uVar20 = extraout_s0_11;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
            uVar20 = extraout_s0_12;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.Transform::FindChild(iVar6,*puStack_4b0,0);
            uVar20 = extraout_s0_13;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
            uVar20 = extraout_s0_14;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar6,0,0);
            if (puVar17 == (uint *)0xf) {
              puVar17 = (uint *)(uint)*(byte *)(iStack_a0 + 0x55);
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UI3DFrame::GetModel(iStack_9c,0);
              uVar20 = extraout_s0_15;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
              uVar20 = extraout_s0_16;
              if (iVar6 == 0) goto LAB_0008f06e;
              if (puVar17 == (uint *)0x0) goto LAB_0008ed28;
              puVar15 = puStack_4a8;
            }
            else {
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UI3DFrame::GetModel(iStack_9c,0);
              uVar20 = extraout_s0_25;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
              uVar20 = extraout_s0_26;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UnityEngine.Transform::FindChild(iVar6,*puStack_4a8,0);
              uVar20 = extraout_s0_27;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
              uVar20 = extraout_s0_28;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(iVar6,0,0);
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UI3DFrame::GetModel(iStack_9c,0);
              uVar20 = extraout_s0_29;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
              uVar20 = extraout_s0_30;
              if (iVar6 == 0) goto LAB_0008f06e;
LAB_0008ed28:
              puVar15 = puStack_4ac;
            }
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.Transform::FindChild(iVar6,*puVar15,0);
            uVar20 = extraout_s0_31;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.Component::get_gameObject(iVar6,0);
            uVar20 = extraout_s0_32;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar6,0,0);
            lVar23 = (ulonglong)extraout_s1_22 << 0x20;
            lVar22 = 0x3f8000003f800000;
          }
          if (*pcStack_c4 == '\x01') {
LAB_0008ed8e:
            puStack_90 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_250,iStack_a0,0);
            uStack_114 = uStack_250;
            uStack_110 = uStack_24c;
            puStack_10c = puStack_248;
            puStack_108 = puStack_244;
            puStack_90 = (uint *)0xffffffff;
            uVar7 = UnityEngine.Rect::get_x(&uStack_114,0);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_23,*(undefined4 *)(iStack_dc + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar29 = FloatVectorAdd(CONCAT44(uVar7,uVar7),uVar29,2);
            uVar29 = FloatVectorSub(CONCAT44(extraout_s1_23,fStack_d8),uVar29,2,0x20);
          }
          else {
            uVar7 = (undefined4)((ulonglong)lVar23 >> 0x20);
            uVar29 = FloatVectorMult(CONCAT44(uVar7,*(undefined4 *)(iStack_dc + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar29 = FloatVectorAdd(CONCAT44(uVar7,uStack_c0),uVar29,2);
            uVar29 = FloatVectorSub(CONCAT44(uVar7,fStack_d8),uVar29,2,0x20);
            if (*pcStack_c4 == '\x02') goto LAB_0008ed8e;
          }
          uVar29 = FloatVectorAbsolute(uVar29,4);
          puVar17 = &uStack_1c0;
          fStack_b8 = (float)uVar29;
          puStack_90 = (uint *)0xffffffff;
          fVar9 = (float)UnityEngine.Rect::get_width(fStack_b8,iStack_cc,0);
          unaff_r11 = uStack_a4;
          uVar29 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_24,fStack_b8 / fVar9),2,
                                  0x20);
          unaff_d8 = uVar28;
          if (0.0 < (float)uVar29) {
            unaff_d8 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),(float)uVar29);
          }
          if ((float)unaff_d8 <= 0.0) {
            lVar22 = 0;
            unaff_d9 = lVar22;
            unaff_d13 = lVar22;
          }
          else {
            uVar29 = FloatVectorMin(unaff_d8,0x3f8000003f800000,2,0x20);
            fStack_b4 = (float)uVar29;
            fVar9 = (float)uVar28;
            if (fStack_b4 <= fVar9) {
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UI3DFrame::GetModel(iStack_9c,0);
              uVar20 = extraout_s0_00;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(iVar6,0,0);
              unaff_r11 = uStack_a4;
              uVar7 = extraout_s1;
            }
            else {
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UI3DFrame::GetSubModel(fStack_b4,iStack_9c,0);
              uVar20 = extraout_s0_33;
              if (iVar6 == 0) goto LAB_0008f06e;
              puVar17 = (uint *)&lStack_260;
              uVar28 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_b8);
              unaff_r6 = &uStack_1c0;
              uVar29 = CONCAT44(fVar8,fStack_b8);
              puStack_90 = (uint *)0xffffffff;
              System.Collections.Generic.List<Cookie>::GetEnumerator(puVar17,iVar6,*puStack_4bc);
              uVar28 = FloatVectorAdd(uVar28,0x3f8000003f800000,2);
              uVar29 = FloatVectorMult(uVar29,uVar29,2,0x20);
              uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s1_25,uRam0008f09c),2,0x20);
              uVar29 = FloatVectorAdd(uVar29,CONCAT44(extraout_s1_25,uRam0008f09c),2);
              lStack_f4 = lStack_260;
              uStack_ec = uStack_258;
              unaff_d8 = FloatVectorMult(lVar22,CONCAT44((int)((ulonglong)uVar28 >> 0x20),
                                                         (float)uVar28 / (float)uVar29),2,0x20);
              while( true ) {
                puStack_90 = (uint *)0xd;
                iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&lStack_f4,*puStack_4b4);
                if (iVar6 != 1) break;
                puStack_90 = (uint *)0xe;
                uVar20 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&lStack_f4,*puStack_4b8);
                if (uVar20 == 0) {
                  puStack_90 = (uint *)0x1;
                  func_0x00e899f0();
                  uVar20 = extraout_r1_03;
                }
                puStack_90 = (uint *)0x2;
                uStack_4a0 = uVar20;
                uVar7 = UnityEngine.GameObject::get_renderer(uVar20,0);
                puStack_90 = (uint *)0x3;
                iVar6 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
                if (iVar6 != 0) {
                  puStack_90 = (uint *)0x4;
                  iVar6 = UnityEngine.GameObject::get_renderer(uStack_4a0,0);
                  if (iVar6 == 0) {
                    puStack_90 = (uint *)0x5;
                    iVar6 = func_0x00e899f0();
                  }
                  puStack_90 = (uint *)0x6;
                  uStack_4d8 = UnityEngine.Renderer::get_materials(iVar6,0);
                  if (uStack_4d8 == 0) {
                    puStack_90 = (uint *)0xc;
                    uVar21 = func_0x00e899f0();
                  }
                  else {
                    iStack_4d0 = uStack_4d8 + 0x10;
                    uVar21 = (ulonglong)uStack_4d8;
                  }
                  while( true ) {
                    uVar18 = (uint)(uVar21 >> 0x20);
                    uVar20 = *(uint *)((int)uVar21 + 0xc);
                    if ((int)uVar20 <= (int)uVar18) break;
                    uStack_4a0 = uVar18;
                    if (uVar20 <= uVar18) {
                      puStack_90 = (uint *)0x7;
                      func_0x00e89b48();
                      puStack_90 = (uint *)0x8;
                      func_0x00e89944();
                    }
                    uVar7 = (undefined4)unaff_d8;
                    puStack_4a4 = *(uint **)(iStack_4d0 + uStack_4a0 * 4);
                    puStack_90 = (uint *)0x9;
                    puStack_5c0 = (uint *)0x3f800000;
                    puStack_5bc = (uint *)0x0;
                    UnityEngine.Color::_ctor(&uStack_104,uVar7,uVar7,uVar7);
                    puVar17 = puStack_4a4;
                    if (puStack_4a4 == (uint *)0x0) {
                      puStack_90 = (uint *)0xa;
                      func_0x00e899f0();
                    }
                    unaff_r6 = puStack_f8;
                    puStack_90 = (uint *)0xb;
                    puStack_5c0 = puStack_fc;
                    puStack_5bc = puStack_f8;
                    uStack_5b8 = 0;
                    UnityEngine.Material::SetColor(puVar17,*puStack_4c4,uStack_104,uStack_100);
                    uVar21 = CONCAT44(uStack_4a0 + 1,uStack_4d8);
                  }
                }
              }
              unaff_r8 = &uStack_e4;
              unaff_r11 = 0x460;
              uVar18 = 0xffffffff;
              lStack_270 = lStack_f4;
              uStack_268 = (undefined4)uStack_ec;
              uStack_264 = uStack_ec._4_4_;
              puStack_90 = (uint *)0xffffffff;
              iVar6 = func_0x00e91990(*puStack_4c8);
              uVar20 = extraout_s0_01;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              func_0x00e97d9c(unaff_r8,0,*puStack_4cc);
              puStack_90 = (uint *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              unaff_r11 = 0;
              uVar7 = extraout_s1_00;
            }
            unaff_r8 = &uStack_e4;
            uVar18 = 0xffffffff;
            uVar24 = 0x41c80000;
            if (fStack_b8 <= 25.0) {
              puStack_90 = (uint *)0xffffffff;
              iVar6 = UI3DFrame::GetModel(iStack_9c,0);
              uVar20 = extraout_s0_02;
              if (iVar6 == 0) goto LAB_0008f06e;
              puStack_90 = (uint *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(iVar6,0,0);
              uVar7 = extraout_s1_01;
              uVar24 = extraout_s3;
            }
            iVar6 = iStack_a0;
            uStack_278 = 0;
            uStack_27c = 0;
            uStack_274 = 0;
            puStack_90 = (uint *)0xffffffff;
            uVar28 = FloatVectorMult(CONCAT44(uVar24,fStack_b4),
                                     CONCAT44(uVar7,*(undefined4 *)(iStack_a0 + 0x44)),2,0x20);
            puStack_5c0 = (uint *)0x0;
            uVar7 = (undefined4)uVar28;
            UnityEngine.Vector3::_ctor(&uStack_27c,uVar7,uVar7,uVar7);
            puStack_90 = (uint *)0xffffffff;
            puStack_5c0 = (uint *)0x0;
            UI3DFrame::SetScale(iStack_9c,uStack_27c,uStack_278,uStack_274);
            uVar24 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
            uVar7 = *(undefined4 *)(iVar6 + 0x44);
            puStack_90 = (uint *)0xffffffff;
            UI3DFrame::get_CenterOffset(auStack_288,iStack_9c,0);
            fVar4 = fStack_284;
            unaff_r6 = &uStack_1c0;
            uVar25 = (undefined4)((ulonglong)lVar22 >> 0x20);
            uVar31 = CONCAT44(uVar25,fStack_b4);
            uVar27 = *(undefined4 *)(iVar6 + 0x44);
            puStack_90 = (uint *)0xffffffff;
            UI3DFrame::get_CenterOffset(afStack_294,iStack_9c,0);
            fVar8 = afStack_294[0];
            uVar30 = CONCAT44(0xbf000000,afStack_294[0]);
            uVar28 = CONCAT44(uVar5,fStack_b4);
            puStack_90 = (uint *)0xffffffff;
            UI3DFrame::get_CenterOffset(auStack_2a0,iStack_9c,0);
            uVar28 = FloatVectorMult(uVar28,CONCAT44(0x3f800000,uVar27),2,0x20);
            uVar29 = CONCAT44(extraout_s1_02,_UNK_0008de04);
            uVar28 = FloatVectorAdd(uVar28,uVar29,2);
            uVar30 = FloatVectorMult(uVar28,uVar30,2,0x20);
            uVar20 = (uint)((ulonglong)uVar28 >> 0x20);
            lVar22 = CONCAT44(uVar20,-((float)uVar28 * fVar8));
            uVar28 = CONCAT44(0xbf000000,fVar9);
            uVar30 = FloatVectorAbsolute(uVar30,4);
            uVar31 = FloatVectorMult(uVar31,CONCAT44(uVar24,uVar7),2,0x20);
            if ((double)(float)uVar30 < _UNK_0008de08) {
              lVar22 = (ulonglong)uVar20 << 0x20;
            }
            uVar30 = FloatVectorAdd(uVar31,uVar29,2);
            unaff_d8 = CONCAT44(uVar24,fStack_b4);
            uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar30 >> 0x20),auStack_2a0[0]),
                                     uVar29,2,0x20);
            unaff_d13 = FloatVectorAdd(lVar22,uVar29,2);
            unaff_d9 = CONCAT44(uVar25,-((float)uVar30 * fVar4));
            fVar8 = fVar9;
          }
          uVar20 = (uint)lVar22;
          fVar9 = 1.0;
          unaff_r8 = &uStack_e4;
          uVar18 = 0xffffffff;
          cVar2 = *pcStack_c4;
          puVar14 = (uint *)(uint)bStack_b0;
          unaff_r10 = (uint)bStack_ac;
          puVar17 = puStack_bc;
          switch(cVar2) {
          case '\0':
            if (*(int *)(iStack_dc + 0x40) == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            func_0x00e97d5c(unaff_r8,6);
            puStack_90 = (uint *)0xffffffff;
            (*(code *)*puStack_e0)(uStack_e4);
            puVar17 = &uStack_1c0;
            unaff_r6 = (uint *)0x0;
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_03,*(undefined4 *)(iStack_dc + 100)),
                                     0x3f0000003f000000,2,0x20);
            uStack_2a4 = 0;
            uStack_2a8 = 0;
            puStack_90 = (uint *)0xffffffff;
            uVar29 = FloatVectorAdd(CONCAT44(extraout_s1_03,uStack_c0),uVar29,2);
            UnityEngine.Vector2::_ctor(&uStack_2a8,(int)uVar29,0,0);
            puStack_90 = (uint *)0xffffffff;
            ToMeterScreen(auStack_2b0,extraout_r1,uStack_2a8,uStack_2a4);
            uVar29 = CONCAT44(0x3f800000,auStack_2b0[0]);
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UI3DFrame::GetModel(iStack_9c,0);
            uVar20 = extraout_s0_03;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UnityEngine.GameObject::get_transform(iVar6,0);
            uVar20 = extraout_s0_04;
            if (iVar6 == 0) goto LAB_0008f06e;
            puStack_90 = (uint *)0xffffffff;
            UnityEngine.Transform::get_position(auStack_2bc,iVar6,0);
            uVar29 = FloatVectorAdd(unaff_d13,uVar29,2);
            uVar29 = FloatVectorAdd(uVar29,CONCAT44(extraout_s1_04,*(undefined4 *)(iStack_a0 + 0x48)
                                                   ),2);
            puStack_90 = (uint *)0xffffffff;
            puStack_5c0 = (uint *)0x0;
            puVar17 = (uint *)uVar29;
            UI3DFrame::SetPosition(iStack_9c,puVar17,uStack_2b8,uStack_2b4);
            puVar14 = (uint *)(uint)bStack_b0;
            unaff_r10 = (uint)bStack_ac;
            fVar8 = 1.0;
            break;
          case '\x01':
            puStack_90 = (uint *)0xffffffff;
            ToMeterX(cVar2,0x41f00000);
            iVar6 = iStack_dc;
            uVar5 = *(undefined4 *)(iStack_dc + 100);
            uVar29 = CONCAT44(0xbf000000,uStack_c0);
            puStack_90 = (uint *)0xffffffff;
            UIControl::get_Rect(&lStack_39c,iStack_a0,0);
            uVar30 = FloatVectorMult(CONCAT44(0x3f800000,uVar5),0x3f0000003f000000,2,0x20);
            lStack_1b4 = lStack_39c;
            uStack_1ac = uStack_394;
            uVar30 = FloatVectorAdd(uVar29,uVar30,2);
            puStack_90 = (uint *)0xffffffff;
            uVar5 = UnityEngine.Rect::get_x(&lStack_1b4,0);
            iVar19 = iStack_a0;
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_05,*(undefined4 *)(iVar6 + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar29,2);
            if ((float)uVar29 <= (float)uVar30) {
              puStack_90 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_3dc,iStack_a0,0);
              uStack_1e4 = uStack_3dc;
              uStack_1e0 = uStack_3d8;
              puStack_1dc = puStack_3d4;
              puStack_1d8 = puStack_3d0;
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_x(&uStack_1e4,0);
              iVar6 = iStack_a0;
              unaff_r6 = &uStack_234;
              unaff_r8 = (undefined4 *)(uint)bStack_b0;
              uVar29 = FloatVectorMult(CONCAT44(extraout_s1_07,*(undefined4 *)(iStack_dc + 100)),
                                       0x3f0000003f000000,2,0x20);
              uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar29,2);
              if ((float)uVar29 < (float)uVar30) {
                puStack_90 = (uint *)0xffffffff;
                unaff_r8 = (undefined4 *)0x0;
                UIControl::get_Rect(&uStack_3ec,iStack_a0,0);
                uStack_1f4 = uStack_3ec;
                uStack_1f0 = uStack_3e8;
                puStack_1ec = puStack_3e4;
                puStack_1e8 = puStack_3e0;
                puStack_90 = (uint *)0xffffffff;
                uVar5 = UnityEngine.Rect::get_x(&uStack_1f4,0);
                unaff_r6 = &uStack_3fc;
                puStack_90 = (uint *)0xffffffff;
                UIControl::get_Rect(unaff_r6,iVar6,0);
                uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x41f0000041f00000,2);
                uStack_204 = uStack_3fc;
                uStack_200 = uStack_3f8;
                puStack_1fc = puStack_3f4;
                puStack_1f8 = puStack_3f0;
                puStack_90 = (uint *)0xffffffff;
                uVar5 = UnityEngine.Rect::get_y(&uStack_204,0);
                uStack_408 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_404 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puStack_400 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                puStack_5c0 = *(uint **)(iStack_dc + 0x68);
                uStack_40c = 0;
                puStack_90 = (uint *)0xffffffff;
                puStack_5bc = (uint *)0x0;
                UnityEngine.Rect::_ctor
                          (puStack_5c0,&uStack_40c,(int)uVar29,uVar5,
                           *(undefined4 *)(iStack_dc + 100));
                puStack_90 = (uint *)0xffffffff;
                puStack_5c0 = puStack_400;
                puStack_5bc = (uint *)0x0;
                UIControl::set_Rect(iVar6,uStack_40c,uStack_408,uStack_404);
              }
            }
            else {
              puStack_90 = (uint *)0xffffffff;
              unaff_r8 = (undefined4 *)0x0;
              UIControl::get_Rect(&uStack_3ac,iStack_a0,0);
              uStack_1c4 = uStack_3ac;
              uStack_1c0 = uStack_3a8;
              puStack_1bc = puStack_3a4;
              puStack_1b8 = puStack_3a0;
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_x(&uStack_1c4,0);
              puStack_90 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_3bc,iVar19,0);
              uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0xc1f00000c1f00000,2);
              uStack_1d4 = uStack_3bc;
              uStack_1d0 = uStack_3b8;
              puStack_1cc = puStack_3b4;
              puStack_1c8 = puStack_3b0;
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_y(&uStack_1d4,0);
              uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puStack_3c0 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puStack_5c0 = *(uint **)(iStack_dc + 0x68);
              uStack_3cc = 0;
              puStack_90 = (uint *)0xffffffff;
              puStack_5bc = (uint *)0x0;
              UnityEngine.Rect::_ctor
                        (puStack_5c0,&uStack_3cc,(int)uVar29,uVar5,*(undefined4 *)(iStack_dc + 100))
              ;
              puStack_90 = (uint *)0xffffffff;
              puStack_5c0 = puStack_3c0;
              puStack_5bc = (uint *)0x0;
              UIControl::set_Rect(iVar19,uStack_3cc,uStack_3c8,uStack_3c4);
              unaff_r6 = &uStack_234;
            }
            puStack_90 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_41c,iStack_a0,0);
            uStack_214 = uStack_41c;
            uStack_210 = uStack_418;
            puStack_20c = puStack_414;
            puStack_208 = puStack_410;
            puStack_90 = (uint *)0xffffffff;
            uVar5 = UnityEngine.Rect::get_x(&uStack_214,0);
            iVar6 = iStack_a0;
            uVar31 = FloatVectorMult(CONCAT44(extraout_s1_08,*(undefined4 *)(iStack_dc + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar31,2);
            uVar29 = FloatVectorSub(uVar29,uVar30,2,0x20);
            uVar29 = FloatVectorAbsolute(uVar29,4);
            if ((float)uVar29 <= 30.0) {
              puStack_90 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_42c,iStack_a0,0);
              uVar29 = FloatVectorSub(uVar30,uVar31,2,0x20);
              uStack_224 = uStack_42c;
              uStack_220 = uStack_428;
              puStack_21c = puStack_424;
              puStack_218 = puStack_420;
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_y(&uStack_224,0);
              uStack_438 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puStack_430 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              unaff_r6 = (uint *)0x0;
              puStack_5c0 = *(uint **)(iStack_dc + 0x68);
              uStack_43c = 0;
              puStack_90 = (uint *)0xffffffff;
              puStack_5bc = (uint *)0x0;
              UnityEngine.Rect::_ctor
                        (puStack_5c0,&uStack_43c,(int)uVar29,uVar5,*(undefined4 *)(iStack_dc + 100))
              ;
              puStack_90 = (uint *)0xffffffff;
              puStack_5c0 = puStack_430;
              puStack_5bc = (uint *)0x0;
              UIControl::set_Rect(iVar6,uStack_43c,uStack_438,uStack_434);
              if (*(char *)(iStack_a0 + 0x56) == '\0') {
                *(undefined1 *)(iStack_a0 + 0x56) = 1;
                *(int *)(iStack_dc + 0x6c) = *(int *)(iStack_dc + 0x6c) + 1;
              }
            }
            puStack_90 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_44c,iStack_a0,0);
            uStack_234 = uStack_44c;
            uStack_230 = uStack_448;
            puStack_22c = puStack_444;
            puStack_228 = puStack_440;
            puStack_90 = (uint *)0xffffffff;
            uVar5 = UnityEngine.Rect::get_x(&uStack_234,0);
            uStack_450 = 0;
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_09,*(undefined4 *)(iStack_dc + 100)),
                                     0x3f0000003f000000,2,0x20);
            uStack_454 = 0;
            puStack_90 = (uint *)0xffffffff;
            uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar29,2);
            UnityEngine.Vector2::_ctor(&uStack_454,(int)uVar29,0,0);
            puStack_90 = (uint *)0xffffffff;
            ToMeterScreen(auStack_45c,extraout_r1_00,uStack_454,uStack_450);
            uVar29 = FloatVectorAdd(unaff_d13,
                                    CONCAT44(extraout_s3_00,*(undefined4 *)(iStack_a0 + 0x48)),2);
            unaff_r10 = (uint)bStack_ac;
            uVar29 = FloatVectorAdd(CONCAT44(extraout_s1_10,auStack_45c[0]),uVar29,2);
            puVar17 = (uint *)uVar29;
            puVar14 = (uint *)((uint)unaff_r8 | (uint)(5 < *(int *)(iStack_dc + 0x6c)));
            goto code_r0x0008e78c;
          case '\x02':
            puStack_90 = (uint *)0xffffffff;
            ToMeterX(cVar2,0x41f00000);
            puStack_90 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_2cc,iStack_a0,0);
            uStack_124 = uStack_2cc;
            uStack_120 = uStack_2c8;
            puStack_11c = puStack_2c4;
            puStack_118 = puStack_2c0;
            puStack_90 = (uint *)0xffffffff;
            uVar5 = UnityEngine.Rect::get_x(&uStack_124,0);
            iVar6 = iStack_a0;
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_06,*(undefined4 *)(iStack_dc + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar29,2);
            if ((float)uVar29 <= fStack_d8) {
              puStack_90 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_30c,iStack_a0,0);
              uStack_154 = uStack_30c;
              uStack_150 = uStack_308;
              puStack_14c = puStack_304;
              puStack_148 = puStack_300;
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_x(&uStack_154,0);
              iVar6 = iStack_a0;
              unaff_r6 = &uStack_1a4;
              uVar29 = FloatVectorMult(CONCAT44(extraout_s1_11,*(undefined4 *)(iStack_dc + 100)),
                                       0x3f0000003f000000,2,0x20);
              unaff_r8 = (undefined4 *)(uint)bStack_ac;
              uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar29,2);
              fVar9 = fVar8;
              if ((float)uVar29 < fStack_d8) {
                puStack_90 = (uint *)0xffffffff;
                unaff_r8 = (undefined4 *)0x0;
                UIControl::get_Rect(&uStack_31c,iStack_a0,0);
                uStack_164 = uStack_31c;
                uStack_160 = uStack_318;
                puStack_15c = puStack_314;
                puStack_158 = puStack_310;
                puStack_90 = (uint *)0xffffffff;
                uVar5 = UnityEngine.Rect::get_x(&uStack_164,0);
                unaff_r6 = &uStack_32c;
                puStack_90 = (uint *)0xffffffff;
                UIControl::get_Rect(unaff_r6,iVar6,0);
                uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x41f0000041f00000,2);
                uStack_174 = uStack_32c;
                uStack_170 = uStack_328;
                puStack_16c = puStack_324;
                puStack_168 = puStack_320;
                puStack_90 = (uint *)0xffffffff;
                uVar5 = UnityEngine.Rect::get_y(&uStack_174,0);
                uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puStack_330 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                puStack_5c0 = *(uint **)(iStack_dc + 0x68);
                uStack_33c = 0;
                puStack_90 = (uint *)0xffffffff;
                puStack_5bc = (uint *)0x0;
                UnityEngine.Rect::_ctor
                          (puStack_5c0,&uStack_33c,(int)uVar29,uVar5,
                           *(undefined4 *)(iStack_dc + 100));
                puStack_90 = (uint *)0xffffffff;
                puStack_5c0 = puStack_330;
                puStack_5bc = (uint *)0x0;
                UIControl::set_Rect(iVar6,uStack_33c,uStack_338,uStack_334);
                fVar9 = 1.0;
              }
            }
            else {
              puStack_90 = (uint *)0xffffffff;
              unaff_r8 = (undefined4 *)0x0;
              UIControl::get_Rect(&uStack_2dc,iStack_a0,0);
              uStack_134 = uStack_2dc;
              uStack_130 = uStack_2d8;
              puStack_12c = puStack_2d4;
              puStack_128 = puStack_2d0;
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_x(&uStack_134,0);
              puStack_90 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_2ec,iVar6,0);
              uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0xc1f00000c1f00000,2);
              uStack_144 = uStack_2ec;
              uStack_140 = uStack_2e8;
              puStack_13c = puStack_2e4;
              puStack_138 = puStack_2e0;
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_y(&uStack_144,0);
              uStack_2f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puStack_2f0 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              puStack_5c0 = *(uint **)(iStack_dc + 0x68);
              uStack_2fc = 0;
              puStack_90 = (uint *)0xffffffff;
              puStack_5bc = (uint *)0x0;
              UnityEngine.Rect::_ctor
                        (puStack_5c0,&uStack_2fc,(int)uVar29,uVar5,*(undefined4 *)(iStack_dc + 100))
              ;
              puStack_90 = (uint *)0xffffffff;
              puStack_5c0 = puStack_2f0;
              puStack_5bc = (uint *)0x0;
              UIControl::set_Rect(iVar6,uStack_2fc,uStack_2f8,uStack_2f4);
              unaff_r6 = &uStack_1a4;
              fVar9 = 1.0;
            }
            puStack_90 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_34c,iStack_a0,0);
            uStack_184 = uStack_34c;
            uStack_180 = uStack_348;
            puStack_17c = puStack_344;
            puStack_178 = puStack_340;
            puStack_90 = (uint *)0xffffffff;
            uVar5 = UnityEngine.Rect::get_x(&uStack_184,0);
            iVar6 = iStack_a0;
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_12,*(undefined4 *)(iStack_dc + 100)),
                                     0x3f0000003f000000,2,0x20);
            uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar30,2);
            uVar29 = FloatVectorSub(uVar29,CONCAT44(extraout_s1_12,fStack_d8),2,0x20);
            uVar29 = FloatVectorAbsolute(uVar29,4);
            if ((float)uVar29 <= 30.0) {
              puStack_90 = (uint *)0xffffffff;
              UIControl::get_Rect(&uStack_35c,iStack_a0,0);
              uStack_194 = uStack_35c;
              uStack_190 = uStack_358;
              puStack_18c = puStack_354;
              puStack_188 = puStack_350;
              puStack_90 = (uint *)0xffffffff;
              uVar5 = UnityEngine.Rect::get_y(&uStack_194,0);
              uStack_368 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_364 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              puStack_360 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              unaff_r6 = (uint *)0x0;
              puStack_5c0 = *(uint **)(iStack_dc + 0x68);
              uStack_36c = 0;
              puStack_90 = (uint *)0xffffffff;
              uVar29 = FloatVectorSub(CONCAT44(extraout_s3_01,fStack_d8),uVar30,2,0x20);
              puStack_5bc = (uint *)0x0;
              UnityEngine.Rect::_ctor
                        (puStack_5c0,&uStack_36c,(int)uVar29,uVar5,*(undefined4 *)(iStack_dc + 100))
              ;
              puStack_90 = (uint *)0xffffffff;
              puStack_5c0 = puStack_360;
              puStack_5bc = (uint *)0x0;
              UIControl::set_Rect(iVar6,uStack_36c,uStack_368,uStack_364);
              if (*(char *)(iStack_a0 + 0x56) == '\0') {
                *(undefined1 *)(iStack_a0 + 0x56) = 1;
                *(int *)(iStack_dc + 0x6c) = *(int *)(iStack_dc + 0x6c) + 1;
              }
            }
            puStack_90 = (uint *)0xffffffff;
            UIControl::get_Rect(&uStack_37c,iStack_a0,0);
            uStack_1a4 = uStack_37c;
            uStack_1a0 = uStack_378;
            puStack_19c = puStack_374;
            puStack_198 = puStack_370;
            puStack_90 = (uint *)0xffffffff;
            uVar5 = UnityEngine.Rect::get_x(&uStack_1a4,0);
            uStack_380 = 0;
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_13,*(undefined4 *)(iStack_dc + 100)),
                                     0x3f0000003f000000,2,0x20);
            uStack_384 = 0;
            puStack_90 = (uint *)0xffffffff;
            uVar29 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar29,2);
            UnityEngine.Vector2::_ctor(&uStack_384,(int)uVar29,0,0);
            puStack_90 = (uint *)0xffffffff;
            ToMeterScreen(auStack_38c,extraout_r1_01,uStack_384,uStack_380);
            uVar29 = FloatVectorAdd(unaff_d13,
                                    CONCAT44(extraout_s3_02,*(undefined4 *)(iStack_a0 + 0x48)),2);
            puVar14 = (uint *)(uint)bStack_b0;
            uVar29 = FloatVectorAdd(CONCAT44(extraout_s1_14,auStack_38c[0]),uVar29,2);
            puVar17 = (uint *)uVar29;
            unaff_r10 = (uint)unaff_r8 | (uint)(5 < *(int *)(iStack_dc + 0x6c));
code_r0x0008e78c:
            fVar8 = fVar9;
            break;
          case '\x03':
            puVar17 = (uint *)0xffffffff;
            puStack_90 = (uint *)0xffffffff;
            iVar6 = UI3DFrame::GetModel(iStack_9c,0);
            if (iVar6 == 0) goto LAB_0008f07a;
            puStack_90 = (uint *)0xffffffff;
            UnityEngine.GameObject::SetActiveRecursively(iVar6,0,0);
            goto LAB_0008f02c;
          }
          uVar18 = 0xffffffff;
          puStack_90 = (uint *)0xffffffff;
          puStack_4a4 = puVar14;
          uStack_4a0 = unaff_r11;
          uVar20 = UIControl::get_Rect(&uStack_46c,iStack_a0,0);
          if (iStack_98 == 0) goto LAB_0008f06e;
          unaff_r11 = 0;
          puStack_90 = (uint *)0xffffffff;
          puStack_5c0 = puStack_460;
          puStack_5bc = (uint *)0x0;
          UIImage::set_Rect(iStack_98,uStack_46c,uStack_468,uStack_464);
          uStack_470 = 0;
          uStack_474 = 0;
          puStack_90 = (uint *)0xffffffff;
          UnityEngine.Vector2::_ctor(&uStack_474,fStack_d8,uStack_d4,0);
          puStack_90 = (uint *)0xffffffff;
          ToMeterScreen(auStack_47c,extraout_r1_02,uStack_474,uStack_470);
          uVar29 = CONCAT44(fVar8,uStack_478);
          puStack_90 = (uint *)0xffffffff;
          UI3DFrame::get_CenterOffset(auStack_488,iStack_9c,0);
          uVar30 = FloatVectorAdd(unaff_d9,uVar29,2);
          uVar29 = FloatVectorSub(0x3f8000003f800000,unaff_d8,2,0x20);
          uVar31 = FloatVectorMult(CONCAT44(extraout_s1_15,uStack_484),
                                   CONCAT44(extraout_s3_03,_UNK_0008e904),2,0x20);
          uStack_490 = 0;
          uVar31 = FloatVectorAdd(uVar30,uVar31,2);
          uStack_494 = 0;
          uStack_48c = 0;
          puStack_90 = (uint *)0xffffffff;
          uVar30 = FloatVectorAdd(uVar29,0x40a0000040a00000,2);
          puStack_5c0 = (uint *)0x0;
          uVar29 = FloatVectorAdd(CONCAT44(extraout_s1_15,*(undefined4 *)(iStack_a0 + 0x4c)),uVar31,
                                  2);
          UnityEngine.Vector3::_ctor(&uStack_494,puVar17,(int)uVar29,(int)uVar30);
          puStack_90 = (uint *)0xffffffff;
          puStack_5c0 = (uint *)0x0;
          UI3DFrame::SetPosition(iStack_9c,uStack_494,uStack_490,uStack_48c);
          iVar6 = iStack_dc;
          puStack_5c0 = *(uint **)(iStack_dc + 0x50);
          puStack_90 = (uint *)0xffffffff;
          puStack_5bc = (uint *)0x0;
          UIControl::SetClip(iStack_9c,*(undefined4 *)(iStack_dc + 0x44),
                             *(undefined4 *)(iStack_dc + 0x48),*(undefined4 *)(iStack_dc + 0x4c));
          puVar17 = *(uint **)(iVar6 + 0x50);
          puStack_90 = (uint *)0xffffffff;
          puStack_5bc = (uint *)0x0;
          puStack_5c0 = puVar17;
          uVar20 = UIControlVisible::SetClip
                             (iStack_98,*(undefined4 *)(iStack_dc + 0x44),
                              *(undefined4 *)(iVar6 + 0x48),*(undefined4 *)(iVar6 + 0x4c));
          uVar16 = uStack_4a0;
          unaff_r6 = puStack_4a4;
LAB_0008e8d8:
          uVar21 = (ulonglong)uVar20;
          iVar6 = iStack_a8 + 1;
          pcVar10 = pcStack_c4;
        } while (iVar6 < iStack_d0);
      }
      if (*pcVar10 == '\x02') {
        if (unaff_r10 != 1) goto LAB_0008f02c;
        *(undefined4 *)(iStack_dc + 0x6c) = 0;
        uVar13 = 3;
      }
      else {
        if (*pcVar10 != '\x01' || unaff_r6 != (uint *)0x1) goto LAB_0008f02c;
        uVar13 = 0;
        *(undefined4 *)(iStack_dc + 0x6c) = 0;
      }
      *(undefined1 *)(iStack_dc + 0x54) = uVar13;
LAB_0008f02c:
      uVar5 = func_0x00e0bfa4(auStack_94);
      return uVar5;
    }
  }
LAB_0008f06e:
  puStack_90 = (uint *)0xffffffff;
  func_0x00e899f0(uVar20);
LAB_0008f07a:
  puStack_90 = puVar17;
  func_0x00e899f0();
  puStack_90 = (uint *)0xffffffff;
  func_0x00e0bfa0();
  puStack_90 = (uint *)0xffffffff;
  uVar28 = func_0x00085808();
  uVar5 = uStack_5b8;
  puVar3 = puStack_5bc;
  puVar14 = puStack_5c0;
  uVar7 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uStack_5c4 = 0x8f09b;
  ppuStack_608 = &puStack_5c8;
  if (*(char *)((int)uVar28 + 0x54) == '\0') {
    puStack_5e0 = unaff_r8;
    uStack_5dc = unaff_r10;
    uStack_5d8 = unaff_r11;
    puStack_5d4 = puVar17;
    uStack_5d0 = uVar18;
    puStack_5cc = unaff_r6;
    puStack_5c8 = puVar1;
    if (*(int *)((int)uVar28 + 0x40) == 0) {
      iVar6 = func_0x00e899f0();
      uStack_604 = 0x8f103;
      uStack_60c = uVar7;
      if (*(int *)(iVar6 + 0x3c) != 0) {
        iVar19 = 0;
        do {
          func_0x00e97d5c(&uStack_61c,0x14);
          iVar11 = (*(code *)*puStack_618)(uStack_61c);
          if (*(int *)(iVar6 + 0x3c) == 0) break;
          if (iVar11 <= iVar19) goto LAB_0008f1c4;
          func_0x00e97d5c(&uStack_61c,0x1f);
          iVar12 = (*(code *)*puStack_618)(uStack_61c,iVar19);
          iVar11 = 0;
          if (iVar12 != 0) {
            iVar11 = *(int *)(iVar12 + 0x40);
          }
          if (iVar12 == 0 || iVar11 == 0) break;
          uVar5 = UI3DFrame::GetModel(iVar11,0);
          iVar11 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
          if (iVar11 != 0) {
            if (*(int *)(iVar6 + 0x3c) == 0) break;
            func_0x00e97d5c(&uStack_61c,0x1f);
            iVar12 = (*(code *)*puStack_618)(uStack_61c,iVar19);
            iVar11 = 0;
            if (iVar12 != 0) {
              iVar11 = *(int *)(iVar12 + 0x40);
            }
            if (((iVar12 == 0 || iVar11 == 0) ||
                (iVar11 = UI3DFrame::GetModel(iVar11,0), iVar11 == 0)) ||
               (UnityEngine.GameObject::SetActive(iVar11,0,0), *(int *)(iVar6 + 0x3c) == 0)) break;
            func_0x00e97d5c(&uStack_61c,0x1f);
            iVar12 = (*(code *)*puStack_618)(uStack_61c,iVar19);
            iVar11 = 0;
            if (iVar12 != 0) {
              iVar11 = *(int *)(iVar12 + 0x40);
            }
            if (iVar12 == 0 || iVar11 == 0) break;
            UI3DFrame::ClearModels(iVar11,0);
          }
          iVar19 = iVar19 + 1;
        } while (*(int *)(iVar6 + 0x3c) != 0);
      }
      func_0x00e899f0();
LAB_0008f1c4:
      func_0x00e97d5c(&uStack_61c,0x17);
      uVar5 = (*(code *)*puStack_618)(uStack_61c);
      return uVar5;
    }
    func_0x00e97d5c(&uStack_5e8,8);
    puStack_600 = puVar14;
    puStack_5fc = puVar3;
    uStack_5f8 = uVar5;
    uStack_5f4 = uStack_5b4;
    uStack_5f0 = uStack_5b0;
    puStack_5ec = puStack_5e4;
    (*(code *)*puStack_5e4)(uStack_5e8,uVar7,extraout_r2,extraout_r3);
  }
  return 0;
}



// bool UISliderAvatar__HandleInput (UISliderAvatar_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8b0a0

undefined4
UISliderAvatar::HandleInput
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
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
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1 + 0x54) == '\0') {
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar1 = func_0x00e899f0();
      uStack_44 = 0x8f103;
      uStack_54 = param_4;
      uStack_50 = param_3;
      uStack_4c = param_2;
      iStack_48 = (int)register0x00000054 + -8;
      if (*(int *)(iVar1 + 0x3c) != 0) {
        iVar5 = 0;
        do {
          func_0x00e97d5c(&uStack_5c,0x14);
          iVar2 = (*(code *)*puStack_58)(uStack_5c);
          if (*(int *)(iVar1 + 0x3c) == 0) break;
          if (iVar2 <= iVar5) goto LAB_0008f1c4;
          func_0x00e97d5c(&uStack_5c,0x1f);
          iVar3 = (*(code *)*puStack_58)(uStack_5c,iVar5);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar3 + 0x40);
          }
          if (iVar3 == 0 || iVar2 == 0) break;
          uVar4 = UI3DFrame::GetModel(iVar2,0);
          iVar2 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
          if (iVar2 != 0) {
            if (*(int *)(iVar1 + 0x3c) == 0) break;
            func_0x00e97d5c(&uStack_5c,0x1f);
            iVar3 = (*(code *)*puStack_58)(uStack_5c,iVar5);
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = *(int *)(iVar3 + 0x40);
            }
            if (((iVar3 == 0 || iVar2 == 0) || (iVar2 = UI3DFrame::GetModel(iVar2,0), iVar2 == 0))
               || (UnityEngine.GameObject::SetActive(iVar2,0,0), *(int *)(iVar1 + 0x3c) == 0))
            break;
            func_0x00e97d5c(&uStack_5c,0x1f);
            iVar3 = (*(code *)*puStack_58)(uStack_5c,iVar5);
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = *(int *)(iVar3 + 0x40);
            }
            if (iVar3 == 0 || iVar2 == 0) break;
            UI3DFrame::ClearModels(iVar2,0);
          }
          iVar5 = iVar5 + 1;
        } while (*(int *)(iVar1 + 0x3c) != 0);
      }
      func_0x00e899f0();
LAB_0008f1c4:
      func_0x00e97d5c(&uStack_5c,0x17);
      uVar4 = (*(code *)*puStack_58)(uStack_5c);
      return uVar4;
    }
    func_0x00e97d5c(&uStack_28,8);
    uStack_40 = param_5;
    uStack_3c = param_6;
    uStack_38 = param_7;
    uStack_34 = param_8;
    uStack_30 = param_9;
    puStack_2c = uStack_24;
    (*(code *)*uStack_24)(uStack_28,param_2,param_3,param_4);
  }
  return 0;
}



// void UISliderAvatar__Clear (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x8b104

void UISliderAvatar::Clear(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_1c,0x14);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (*(int *)(param_1 + 0x3c) == 0) break;
      if (iVar1 <= iVar4) goto LAB_0008f1c4;
      func_0x00e97d5c(&uStack_1c,0x1f);
      iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar4);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x40);
      }
      if (iVar2 == 0 || iVar1 == 0) break;
      uVar3 = UI3DFrame::GetModel(iVar1,0);
      iVar1 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x3c) == 0) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar4);
        iVar1 = 0;
        if (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 0x40);
        }
        if (((iVar2 == 0 || iVar1 == 0) || (iVar1 = UI3DFrame::GetModel(iVar1,0), iVar1 == 0)) ||
           (UnityEngine.GameObject::SetActive(iVar1,0,0), *(int *)(param_1 + 0x3c) == 0)) break;
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar2 = (*(code *)*puStack_18)(uStack_1c,iVar4);
        iVar1 = 0;
        if (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 0x40);
        }
        if (iVar2 == 0 || iVar1 == 0) break;
        UI3DFrame::ClearModels(iVar1,0);
      }
      iVar4 = iVar4 + 1;
    } while (*(int *)(param_1 + 0x3c) != 0);
  }
  func_0x00e899f0();
LAB_0008f1c4:
  func_0x00e97d5c(&uStack_1c,0x17);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}



// void UISliderAvatar__ClearWithoutDestroyObj (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x8b1d8

void UISliderAvatar::ClearWithoutDestroyObj(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  int extraout_r2_00;
  undefined1 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 in_stack_ffffffb8;
  undefined1 in_stack_ffffffbc;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_10,0x17);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  if (cRam0141c6ec == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6ec = '\x01';
  }
  if (iVar4 == *(int *)(iVar2 + 0x40)) {
    if (extraout_r2_00 != 3) {
      return;
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_40,0x14);
      uVar1 = (*(code *)*puStack_3c)(uStack_40);
      iVar4 = *(int *)(iVar2 + 0x3c);
      if (iVar4 != 0) {
        uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        iVar3 = *(int *)(iVar2 + 8);
        uVar1 = func_0x00e0bf50(extraout_r3_00,(int)uVar7);
        func_0x00e97d5c(&uStack_40,0x1f,iVar4);
        uVar7 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        iVar4 = (*(code *)*puStack_3c)(uStack_40,(int)uVar7);
        if ((iVar4 != 0) && (uVar1 = UIControl::get_Id(iVar4,0), iVar3 != 0)) {
          func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
          uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
          uVar1 = 2;
          pcVar5 = (code *)*puStack_3c;
          uVar6 = (undefined4)uVar7;
          goto LAB_0008f33a;
        }
      }
    }
  }
  else if (iVar4 != 0) {
    iVar3 = *(int *)(iVar2 + 8);
    uVar1 = UIControl::get_Id(iVar4,0);
    if (iVar3 != 0) {
      func_0x00e97d9c(&uStack_40,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
      uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar1 = 1;
      pcVar5 = (code *)*puStack_3c;
      uVar6 = (undefined4)uVar7;
LAB_0008f33a:
      (*pcVar5)(uVar6,uStack_40,iVar2,uVar1,uVar6,uStack_10,puStack_3c);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  System.Object::_ctor(iVar2,0);
  *(undefined1 *)(iVar2 + 8) = extraout_r1;
  *(undefined1 *)(iVar2 + 9) = extraout_r2;
  *(undefined1 *)(iVar2 + 10) = extraout_r3;
  *(undefined1 *)(iVar2 + 0xb) = in_stack_ffffffb8;
  *(undefined1 *)(iVar2 + 0xc) = in_stack_ffffffbc;
  *(undefined1 *)(iVar2 + 0xd) = (undefined1)uStack_40;
  return;
}



// void UISliderAvatar__HandleEvent (UISliderAvatar_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8b1fc

void UISliderAvatar::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  undefined1 extraout_r3;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 in_stack_ffffffc8;
  undefined1 in_stack_ffffffcc;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141c6ec == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6ec = '\x01';
  }
  if (param_2 == *(int *)(param_1 + 0x40)) {
    if (param_3 != 3) {
      return;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_30,0x14);
      uVar1 = (*(code *)*puStack_2c)(uStack_30);
      iVar2 = *(int *)(param_1 + 0x3c);
      if (iVar2 != 0) {
        uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        iVar4 = *(int *)(param_1 + 8);
        uVar1 = func_0x00e0bf50(param_4,(int)uVar6);
        func_0x00e97d5c(&uStack_30,0x1f,iVar2);
        uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        iVar2 = (*(code *)*puStack_2c)(uStack_30,(int)uVar6);
        if ((iVar2 != 0) && (uVar1 = UIControl::get_Id(iVar2,0), iVar4 != 0)) {
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
          uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
          uVar1 = 2;
          pcVar3 = (code *)*puStack_2c;
          uVar5 = (undefined4)uVar6;
          goto LAB_0008f33a;
        }
      }
    }
  }
  else if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    uVar1 = UIControl::get_Id(param_2,0);
    if (iVar2 != 0) {
      func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394,iVar2);
      uVar6 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar1 = 1;
      pcVar3 = (code *)*puStack_2c;
      uVar5 = (undefined4)uVar6;
LAB_0008f33a:
      (*pcVar3)(uVar5,uStack_30,param_1,uVar1,uVar5,param_5,puStack_2c);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  System.Object::_ctor(iVar2,0);
  *(undefined1 *)(iVar2 + 8) = extraout_r1;
  *(undefined1 *)(iVar2 + 9) = extraout_r2;
  *(undefined1 *)(iVar2 + 10) = extraout_r3;
  *(undefined1 *)(iVar2 + 0xb) = in_stack_ffffffc8;
  *(undefined1 *)(iVar2 + 0xc) = in_stack_ffffffcc;
  *(undefined1 *)(iVar2 + 0xd) = (undefined1)uStack_30;
  return;
}



