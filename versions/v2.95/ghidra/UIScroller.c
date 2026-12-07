// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIScroller___ctor (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x8893c

void UIScroller::_ctor(int param_1)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  UIControl::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  uStack_18 = 0;
  uStack_1c = 0;
  UnityEngine.Vector2::_ctor(&uStack_1c,0,0,0);
  *(undefined4 *)(param_1 + 0x3c) = uStack_18;
  *(undefined4 *)(param_1 + 0x38) = uStack_1c;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x80) = 5;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  uStack_20 = 0;
  uStack_24 = 0;
  UnityEngine.Vector2::_ctor(&uStack_24,0x41f00000,0x41f00000,0);
  *(undefined4 *)(param_1 + 0x8c) = uStack_24;
  *(undefined4 *)(param_1 + 0x90) = uStack_20;
  return;
}



// void UIScroller__SetScroller (UIScroller_o* __this, int32_t dir, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x889b4

undefined4
UIScroller::SetScroller
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x70) = param_5;
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  *(undefined4 *)(param_1 + 0x54) = param_4;
  *(undefined4 *)(param_1 + 0x58) = 0;
  return param_5;
}



// bool UIScroller__get_QuickMoved (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x889d0

undefined1 UIScroller::get_QuickMoved(int param_1)

{
  return *(undefined1 *)(param_1 + 0x88);
}



// void UIScroller__set_QuickMoved (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x889d8

void UIScroller::set_QuickMoved(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x88) = param_2;
  return;
}



// bool UIScroller__get_NegativeDir (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x889e0

undefined1 UIScroller::get_NegativeDir(int param_1)

{
  return *(undefined1 *)(param_1 + 0x7c);
}



// void UIScroller__set_NegativeDir (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x889e8

void UIScroller::set_NegativeDir(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x7c) = param_2;
  return;
}



// int32_t UIScroller__get_DestIndex (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x889f0

undefined4 UIScroller::get_DestIndex(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



// void UIScroller__set_DestIndex (UIScroller_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x889f8

void UIScroller::set_DestIndex(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x94) = param_2;
  return;
}



// int32_t UIScroller__get_Dir (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a00

undefined4 UIScroller::get_Dir(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// float UIScroller__get_BeginOffsetPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a04

undefined4 UIScroller::get_BeginOffsetPos(int param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}



// void UIScroller__set_BeginOffsetPos (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88a08

void UIScroller::set_BeginOffsetPos(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}



// float UIScroller__get_DeltaTime (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a0c

undefined4 UIScroller::get_DeltaTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}



// void UIScroller__set_DeltaTime (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88a14

void UIScroller::set_DeltaTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  return;
}



// UnityEngine_Vector2_o UIScroller__get_Velocity (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a1c

void UIScroller::get_Velocity(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x60);
  *param_1 = *(undefined4 *)(param_2 + 0x5c);
  param_1[1] = uVar1;
  return;
}



// void UIScroller__set_Velocity (UIScroller_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x88a28

void UIScroller::set_Velocity(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined4 *)(param_1 + 0x60) = param_3;
  return;
}



// int32_t UIScroller__get_MinSpeed (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a34

undefined4 UIScroller::get_MinSpeed(int param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}



// void UIScroller__set_MinSpeed (UIScroller_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x88a3c

void UIScroller::set_MinSpeed(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



// UnityEngine_Vector2_o UIScroller__get_LastVelocity (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a44

void UIScroller::get_LastVelocity(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x90);
  *param_1 = *(undefined4 *)(param_2 + 0x8c);
  param_1[1] = uVar1;
  return;
}



// void UIScroller__set_LastVelocity (UIScroller_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x88a50

void UIScroller::set_LastVelocity(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  *(undefined4 *)(param_1 + 0x90) = param_3;
  return;
}



// bool UIScroller__get_Loop (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a5c

undefined1 UIScroller::get_Loop(int param_1)

{
  return *(undefined1 *)(param_1 + 0x74);
}



// void UIScroller__set_Loop (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x88a64

void UIScroller::set_Loop(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x74) = param_2;
  return;
}



// bool UIScroller__get_Moving (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a6c

undefined1 UIScroller::get_Moving(int param_1)

{
  return *(undefined1 *)(param_1 + 0x41);
}



// void UIScroller__set_Moving (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x88a74

void UIScroller::set_Moving(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x41) = param_2;
  return;
}



// float UIScroller__get_ScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a7c

void UIScroller::get_ScrollerPos(int param_1)

{
  UnityEngine.Mathf::Clamp
            (0,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x50),
             *(undefined4 *)(param_1 + 0x54),0);
  return;
}



// void UIScroller__set_ScrollerPos (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88a98

void UIScroller::set_ScrollerPos(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



// float UIScroller__get_Spacing (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a9c

undefined4 UIScroller::get_Spacing(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



// float UIScroller__get_MinX (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88aa0

undefined4 UIScroller::get_MinX(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



// void UIScroller__set_MinX (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88aa4

void UIScroller::set_MinX(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// float UIScroller__get_MinY (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88aa8

undefined4 UIScroller::get_MinY(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



// void UIScroller__set_MinY (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88aac

void UIScroller::set_MinY(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}



// float UIScroller__get_Diff (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88ab0

undefined4 UIScroller::get_Diff(int param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined4 in_s3;
  
  uVar1 = FloatVectorSub(CONCAT44(in_s3,*(undefined4 *)(param_1 + 0x54)),
                         CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x50)),2
                         ,0x20);
  return (int)uVar1;
}



// bool UIScroller__HandleInput (UIScroller_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x88ac4

undefined4 UIScroller::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  bool bVar9;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 extraout_s1_03;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined4 extraout_s3_00;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  longlong lVar16;
  int in_stack_00000010;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar4 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141c6cc == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141c6cc = '\x01';
    uVar3 = extraout_s1;
    uVar4 = extraout_s3;
  }
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_38,4,param_1);
    iVar7 = (*(code *)*uStack_34)(uStack_38,param_3,param_4);
    if (iVar7 == 1) {
      *(int *)(param_1 + 0x34) = param_2;
      *(undefined4 *)(param_1 + 0x38) = param_3;
      *(undefined4 *)(param_1 + 0x3c) = param_4;
      *(undefined1 *)(param_1 + 0x40) = 0;
      return 1;
    }
    return 0;
  }
  if (param_2 != *(int *)(param_1 + 0x34)) {
    return 0;
  }
  if (in_stack_00000010 == 3) {
    cVar1 = *(char *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x40) = 0;
    uStack_c0 = 0;
    uVar3 = UnityEngine.Mathf::Clamp
                      (0,*(undefined4 *)(param_1 + 100),*(uint *)(param_1 + 0x8c) ^ 0x80000000);
    uStack_c0 = 0;
    uVar4 = UnityEngine.Mathf::Clamp
                      (0,*(undefined4 *)(param_1 + 0x68),*(uint *)(param_1 + 0x90) ^ 0x80000000);
    uStack_6c = 0;
    uStack_70 = 0;
    UnityEngine.Vector2::_ctor(&uStack_70,uVar3,uVar4,0);
    *(undefined4 *)(param_1 + 0x5c) = uStack_70;
    *(undefined4 *)(param_1 + 0x60) = uStack_6c;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    UnityEngine.Vector2::get_zero(&uStack_78,0,0);
    *(undefined4 *)(param_1 + 100) = uStack_78;
    *(undefined4 *)(param_1 + 0x68) = uStack_74;
    puVar2 = PTR_DAT_0127ccd8;
    if (cVar1 != '\0') {
      uStack_b4 = 0;
      uStack_b8 = 0;
      UnityEngine.Vector2::_ctor(&uStack_b8,0,0,0);
      *(undefined4 *)(param_1 + 0x38) = uStack_b8;
      *(undefined4 *)(param_1 + 0x3c) = uStack_b4;
      return 1;
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      fVar13 = *(float *)(param_1 + 0x38);
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      fVar14 = **(float **)(iVar7 + 0x50);
      UIControl::get_Rect(&uStack_88,param_1,0);
      uStack_48 = uStack_88;
      uStack_44 = uStack_84;
      uStack_40 = uStack_80;
      uStack_3c = uStack_7c;
      uVar3 = UnityEngine.Rect::get_x(&uStack_48,0);
      uVar12 = CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x78));
      uVar15 = FloatVectorSub(CONCAT44(extraout_s1_02,fVar13 / fVar14),CONCAT44(uVar3,uVar3),2,0x20)
      ;
    }
    else {
      UIControl::get_Rect(&uStack_98,param_1,0);
      uStack_58 = uStack_98;
      uStack_54 = uStack_94;
      uStack_50 = uStack_90;
      uStack_4c = uStack_8c;
      uVar4 = UnityEngine.Rect::get_y(&uStack_58,0);
      UIControl::get_Rect(&uStack_a8,param_1,0);
      uStack_68 = uStack_a8;
      uStack_64 = uStack_a4;
      uStack_60 = uStack_a0;
      uStack_5c = uStack_9c;
      uVar5 = UnityEngine.Rect::get_height(&uStack_68,0);
      fVar13 = *(float *)(param_1 + 0x3c);
      uVar6 = UnityEngine.Screen::get_height(0,0);
      puVar2 = PTR_DAT_0127ccd8;
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      uVar3 = extraout_s1_00;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
        uVar3 = extraout_s1_01;
      }
      uVar12 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uVar15 = FloatVectorAdd(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2);
      uVar15 = FloatVectorSub(uVar15,CONCAT44(uVar3,fVar13 / ((float)uVar12 /
                                                             *(float *)(*(int *)(iVar7 + 0x50) + 0xc
                                                                       ))),2,0x20);
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(param_1 + 0x78));
    }
    uVar12 = FloatVectorSub(uVar15,uVar12,2,0x20);
    fVar13 = *(float *)(param_1 + 0x70);
    uStack_c0 = 0;
    uVar12 = FPToFixed(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar12 / fVar13),0,0,3,0x20)
    ;
    uVar12 = FixedToFP(uVar12,0,0,0,0x20);
    uVar3 = UnityEngine.Mathf::Clamp
                      (0,(int)uVar12,*(float *)(param_1 + 0x50) / fVar13,
                       *(float *)(param_1 + 0x54) / fVar13);
    lVar16 = CONCAT44(uVar3,uVar3);
    uVar10 = FPToFixed(lVar16,0,0,3,0x20);
    bVar9 = *(char *)(param_1 + 0x88) != '\0';
    uVar11 = uVar10;
    if (bVar9) {
      lVar16 = (uVar10 << 0x20) + (uVar10 & 0xffffffff);
      uVar11 = CONCAT44((int)(uVar10 >> 0x20),*(undefined4 *)(param_1 + 0x70));
    }
    uVar12 = FixedToFP(lVar16,0,0,0,0x20);
    uVar12 = FloatVectorMult(uVar12,uVar11,2,0x20);
    if (bVar9) {
      *(int *)(param_1 + 0x58) = (int)uVar12;
    }
    uStack_ac = 0;
    uStack_b0 = 0;
    UnityEngine.Vector2::_ctor((int)uVar12,&uStack_b0,0,0,0);
    *(undefined4 *)(param_1 + 0x38) = uStack_b0;
    *(undefined4 *)(param_1 + 0x3c) = uStack_ac;
    iVar7 = (int)uVar10;
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar12 = FixedToFP((uVar10 << 0x20) + (uVar10 & 0xffffffff),0,0,0,0x20);
      uStack_c0 = 0;
      puStack_bc = uStack_34;
      (*(code *)*uStack_34)(uStack_38,param_1,4,(int)uVar12);
      return 1;
    }
  }
  else {
    if (in_stack_00000010 != 1) {
      return 0;
    }
    uVar12 = CONCAT44(uVar3,*(undefined4 *)(param_1 + 0x38));
    uVar15 = CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x3c));
    if (*(char *)(param_1 + 0x7c) == '\0') {
      uVar15 = FloatVectorSub(CONCAT44(param_4,param_4),uVar15,2,0x20);
      uVar12 = FloatVectorSub(CONCAT44(param_3,param_3),uVar12,2,0x20);
    }
    else {
      uVar15 = FloatVectorSub(uVar15,CONCAT44(param_4,param_4),2,0x20);
      uVar12 = FloatVectorSub(uVar12,CONCAT44(param_3,param_3),2,0x20);
    }
    uVar4 = (undefined4)uVar15;
    uVar3 = (undefined4)uVar12;
    if (*(char *)(param_1 + 0x40) == '\0') {
      uVar12 = FloatVectorNeg(uVar12,2,2);
      uVar15 = FloatVectorNeg(uVar15,2,2);
      if (((float)uVar12 <= *(float *)(param_1 + 0x44)) &&
         ((float)uVar15 <= *(float *)(param_1 + 0x48))) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x38) = param_3;
      *(undefined4 *)(param_1 + 0x3c) = param_4;
      *(undefined1 *)(param_1 + 0x40) = 1;
      OnMove(param_1,uVar3,uVar4);
      return 1;
    }
    *(undefined4 *)(param_1 + 0x38) = param_3;
    *(undefined4 *)(param_1 + 0x3c) = param_4;
    OnMove(param_1,uVar3,uVar4);
    iVar7 = param_1;
    if (*(int *)(param_1 + 8) != 0) {
      uVar5 = func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
      puStack_bc = uStack_34;
      uStack_c0 = uVar4;
      (*(code *)*uStack_34)(uVar5,uStack_38,param_1,1,uVar3);
      return 1;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_c4 = 0x8cec3;
  uStack_d0 = 0;
  if (*(int *)(iVar8 + 0x4c) == 1) {
    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar8 + 0x58)),
                            CONCAT44(extraout_r2,extraout_r2),2);
    uVar3 = (undefined4)uVar12;
  }
  else {
    uVar3 = extraout_s0;
    if (*(int *)(iVar8 + 0x4c) != 0) goto LAB_0008cefa;
    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar8 + 0x58)),
                            CONCAT44(extraout_r1,extraout_r1),2);
    uVar3 = (undefined4)uVar12;
  }
  *(undefined4 *)(iVar8 + 0x58) = uVar3;
LAB_0008cefa:
  iStack_d4 = param_1;
  iStack_cc = iVar7;
  iStack_c8 = (int)register0x00000054 + -8;
  LoopScrollerPos(uVar3,iVar8);
  uStack_d8 = 0;
  uStack_dc = 0;
  UnityEngine.Vector2::_ctor(&uStack_dc,extraout_r1,extraout_r2,0);
  *(undefined4 *)(iVar8 + 100) = uStack_dc;
  *(undefined4 *)(iVar8 + 0x68) = uStack_d8;
  *(undefined1 *)(iVar8 + 0x6c) = 1;
  *(undefined1 *)(iVar8 + 0x41) = 1;
  return 1;
}



// void UIScroller__OnMove (UIScroller_o* __this, float dx, float dy, const MethodInfo* method);
// RVA 0x88ec4

void UIScroller::OnMove(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 in_d0;
  undefined4 uVar2;
  undefined8 uVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (*(int *)(param_1 + 0x4c) == 1) {
    uVar1 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x58)),CONCAT44(param_3,param_3)
                           ,2);
    uVar2 = (undefined4)uVar1;
  }
  else {
    if (*(int *)(param_1 + 0x4c) != 0) goto LAB_0008cefa;
    uVar1 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x58)),CONCAT44(param_2,param_2)
                           ,2);
    uVar2 = (undefined4)uVar1;
  }
  *(undefined4 *)(param_1 + 0x58) = uVar2;
LAB_0008cefa:
  LoopScrollerPos(param_1);
  uStack_18 = 0;
  uStack_1c = 0;
  UnityEngine.Vector2::_ctor(&uStack_1c,param_2,param_3,0);
  *(undefined4 *)(param_1 + 100) = uStack_1c;
  *(undefined4 *)(param_1 + 0x68) = uStack_18;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x41) = 1;
  return;
}



// void UIScroller__LoopScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88f28

float UIScroller::LoopScrollerPos(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  uint extraout_s0;
  ulonglong in_d0;
  float fVar3;
  undefined4 in_s3;
  undefined4 in_s5;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 0x74) != '\0') {
    fVar3 = *(float *)(param_1 + 0x58);
    fVar2 = *(float *)(param_1 + 0x54);
    if (fVar3 < *(float *)(param_1 + 0x50)) {
      uVar4 = FloatVectorSub(CONCAT44(in_s3,fVar3),CONCAT44(in_s5,*(float *)(param_1 + 0x50)),2,0x20
                            );
      uVar4 = FloatVectorAdd(CONCAT44((int)(in_d0 >> 0x20),fVar2),uVar4,2);
      *(float *)(param_1 + 0x58) = (float)uVar4;
      return (float)uVar4;
    }
    if (fVar3 <= fVar2) {
      return fVar2;
    }
    uVar1 = func_0x00e0bf50(fVar3,fVar2);
    in_d0 = (ulonglong)extraout_s0;
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return (float)in_d0;
}



// void UIScroller__Update (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88f78

void UIScroller::Update(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int *extraout_r2;
  int unaff_r6;
  undefined8 uVar5;
  longlong lVar6;
  uint extraout_s1;
  uint extraout_s1_00;
  uint uVar7;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141c6d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6d0 = '\x01';
  }
  if (*(char *)(param_1 + 0x41) == '\0') {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x80);
  fVar2 = (float)UnityEngine.Time::get_deltaTime(0,0);
  uVar10 = *(undefined4 *)(param_1 + 0x5c);
  uVar13 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar10);
  uVar9 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar1),0,0,0,0x20);
  fVar4 = *(float *)(param_1 + 0x84);
  if (*(float *)(param_1 + 0x84) == 0.0) {
    fVar4 = fVar2;
  }
  uVar8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar4);
  uVar5 = FloatVectorAbsolute(uVar13,4);
  fVar4 = (float)uVar9;
  if (fVar4 <= (float)uVar5) {
    uVar5 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)uVar5 >> 0x20),uRam0008d2a8),2,0x20);
    uVar1 = UnityEngine.Mathf::Sign(0,uVar10,0);
    uVar5 = FloatVectorMult(uVar5,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorAdd(uVar13,uVar5,2);
    uVar10 = (undefined4)uVar5;
    uVar1 = extraout_s3_01;
LAB_0008d03c:
    *(undefined4 *)(param_1 + 0x5c) = uVar10;
  }
  else {
    uVar1 = extraout_s3;
    if (*(char *)(param_1 + 0x6c) == '\0') {
      uVar1 = UnityEngine.Mathf::Sign(0,uVar10,0);
      uVar5 = FloatVectorMult(uVar9,CONCAT44(uVar1,uVar1),2,0x20);
      uVar10 = (undefined4)uVar5;
      uVar1 = extraout_s3_00;
      goto LAB_0008d03c;
    }
  }
  fVar2 = *(float *)(param_1 + 0x60);
  uVar5 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar2);
  lVar6 = FloatVectorAbsolute(uVar5,4);
  if (fVar4 <= (float)lVar6) {
    uVar13 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)lVar6 >> 0x20),uRam0008d2a8),2,0x20);
    uVar1 = UnityEngine.Mathf::Sign(0,fVar2,0);
    uVar12 = FloatVectorMult(uVar13,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorAdd(uVar5,uVar12,2);
    uVar7 = extraout_s1_00;
    uVar1 = extraout_s3_03;
LAB_0008d09c:
    lVar6 = (ulonglong)uVar7 << 0x20;
    *(int *)(param_1 + 0x60) = (int)uVar5;
  }
  else if ((*(char *)(param_1 + 0x6c) == '\0') && (fVar2 != 0.0)) {
    uVar1 = UnityEngine.Mathf::Sign(0,fVar2,0);
    uVar5 = FloatVectorMult(uVar9,CONCAT44(uVar1,uVar1),2,0x20);
    uVar7 = extraout_s1;
    uVar1 = extraout_s3_02;
    goto LAB_0008d09c;
  }
  uVar10 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar3 == 1) {
    uVar9 = FloatVectorMult(uVar8,uVar5,2,0x20);
    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uRam0008d2ac);
    uVar9 = FloatVectorMult(uVar9,uVar13,2,0x20);
    uVar9 = FloatVectorAdd(CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x58)),uVar9,2);
    *(int *)(param_1 + 0x58) = (int)uVar9;
    LoopScrollerPos((int)uVar9,param_1);
    fVar2 = (float)UnityEngine.Mathf::Clamp
                             (0,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x50),
                              *(undefined4 *)(param_1 + 0x54),0);
    *(float *)(param_1 + 0x58) = fVar2;
    if (*(char *)(param_1 + 0x6c) != '\0') {
      return;
    }
    uVar5 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x60)),4);
    if (fVar4 < (float)uVar5) {
      return;
    }
    uVar9 = CONCAT44(fVar2,fVar2);
    iVar3 = *(int *)(param_1 + 0x94);
    uVar12 = FloatVectorAdd(CONCAT44(extraout_s3_04,fVar2 / *(float *)(param_1 + 0x70)),
                            0x3f0000003f000000,2);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    if (iVar3 == -1) {
      iVar3 = (int)uVar12;
    }
    uVar11 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),*(float *)(param_1 + 0x70)),
                            uVar11,2,0x20);
    uVar12 = FloatVectorSub(uVar9,uVar5,2,0x20);
    uVar12 = FloatVectorAbsolute(uVar12,4);
    if (20.0 < (float)uVar12) goto LAB_0008d210;
    *(int *)(param_1 + 0x58) = (int)uVar5;
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0x41) = 0;
    if (*(int *)(param_1 + 8) != 0) goto LAB_0008d260;
    iVar3 = func_0x00e899f0();
    uVar10 = extraout_s1_02;
    uVar1 = extraout_s3_05;
  }
  if (iVar3 != 0) {
    return;
  }
  uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),uRam0008d2ac);
  uVar5 = FloatVectorMult(uVar8,CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x5c)),2,0x20);
  uVar5 = FloatVectorMult(uVar5,uVar13,2,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FixedToFP(uVar5,0,0,0,0x20);
  uVar5 = FloatVectorAdd(CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x58)),uVar5,2);
  *(int *)(param_1 + 0x58) = (int)uVar5;
  LoopScrollerPos((int)uVar5,param_1);
  fVar4 = (float)UnityEngine.Mathf::Clamp
                           (0,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x50),
                            *(undefined4 *)(param_1 + 0x54),0);
  *(float *)(param_1 + 0x58) = fVar4;
  if (*(char *)(param_1 + 0x6c) != '\0') {
    return;
  }
  uVar5 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x5c)),4);
  if ((float)uVar9 < (float)uVar5) {
    return;
  }
  uVar9 = CONCAT44(fVar4,fVar4);
  iVar3 = *(int *)(param_1 + 0x94);
  uVar12 = FloatVectorAdd(CONCAT44(extraout_s3_06,fVar4 / *(float *)(param_1 + 0x70)),
                          0x3f0000003f000000,2);
  uVar12 = FPToFixed(uVar12,0,0,3,0x20);
  if (iVar3 == -1) {
    iVar3 = (int)uVar12;
  }
  uVar11 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),*(float *)(param_1 + 0x70)),
                          uVar11,2,0x20);
  uVar12 = FloatVectorSub(uVar9,uVar5,2,0x20);
  uVar12 = FloatVectorAbsolute(uVar12,4);
  if ((float)uVar12 <= 20.0) {
    *(int *)(param_1 + 0x58) = (int)uVar5;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x41) = 0;
    if (*(int *)(param_1 + 8) == 0) {
      uVar9 = func_0x00e899f0();
      iVar3 = (int)uVar9;
      *extraout_r2 = param_1;
      extraout_r2[1] = 0x141c6d0;
      extraout_r2[2] = unaff_r6;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0,(int)((ulonglong)uVar9 >> 0x20),extraout_r2 + 3);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      uVar1 = func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(uVar1,0);
      *(undefined4 *)(iVar3 + 0x34) = uVar1;
      UIControl::_ctor(iVar3,0);
      UIControl::set_Visible(iVar3,0,0);
      *(undefined1 *)(iVar3 + 0x21) = 0;
      return;
    }
LAB_0008d260:
    func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_44)(uStack_48,param_1,3,(int)uVar11,0,puStack_44);
    return;
  }
LAB_0008d210:
  uVar5 = FloatVectorSub(uVar5,uVar9,2,0x20);
  uVar1 = UnityEngine.Mathf::Sign(0,(int)uVar5,0);
  uVar13 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar13,2,0x20);
  uVar13 = FloatVectorMult(uVar8,uVar13,2,0x20);
  uVar13 = FloatVectorMult(uVar13,0x4120000041200000,2,0x20);
  uVar9 = FloatVectorAdd(uVar9,uVar13,2);
  *(int *)(param_1 + 0x58) = (int)uVar9;
  return;
}



