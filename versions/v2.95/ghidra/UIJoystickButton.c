// UIJoystickButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIJoystickButton___ctor (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfa95c

void UIJoystickButton::_ctor(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIControl::_ctor();
  *(undefined4 *)(param_1 + 0x34) = 0;
  UIControlVisible::CreateSprite(param_1,3);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  uStack_14 = 0;
  uStack_18 = 0;
  UnityEngine.Vector2::_ctor(&uStack_18,0,0,0);
  *(undefined4 *)(param_1 + 0x4c) = uStack_18;
  *(undefined4 *)(param_1 + 0x50) = uStack_14;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x60) = 0xbf800000;
  return;
}



// UnityEngine_Rect_o UIJoystickButton__get_Rect (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfa9a8

void UIJoystickButton::get_Rect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// void UIJoystickButton__set_Rect (UIJoystickButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfa9b4

void UIJoystickButton::set_Rect
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_5;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  uStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  uVar1 = UnityEngine.Rect::get_x(&uStack_2c,0);
  uVar2 = UnityEngine.Rect::get_width(&uStack_2c,0);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  *(int *)(param_1 + 0x4c) = (int)uVar3;
  uVar1 = UnityEngine.Rect::get_y((int)uVar3,&uStack_2c,0);
  uVar2 = UnityEngine.Rect::get_height(&uStack_2c,0);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(uVar1,uVar1),uVar3,2);
  *(int *)(param_1 + 0x50) = (int)uVar3;
  UpdatePosition((int)uVar3,param_1);
  return;
}



// void UIJoystickButton__UpdatePosition (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfaa3c

void UIJoystickButton::UpdatePosition(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = 0;
  uStack_24 = 0;
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(float *)(param_1 + 0x58));
  if (*(float *)(param_1 + 0x58) == 0.0) {
    UIControlVisible::SetSpritePosition
              (param_1,0,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
    UIControlVisible::SetSpritePosition
              (param_1,1,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    uVar2 = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x54);
    uVar1 = _cosf(uVar2);
    uVar2 = _sinf(uVar2);
    uVar3 = FloatVectorMult(uVar4,CONCAT44(uVar2,uVar2),2,0x20);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar1,uVar1),2,0x20);
    uVar3 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x50)),uVar3,2);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x4c)),uVar4,2);
    UnityEngine.Vector2::_ctor(&uStack_24,(int)uVar4,(int)uVar3,0);
    UIControlVisible::SetSpritePosition(param_1,0,uStack_24,uStack_20);
    UIControlVisible::SetSpritePosition(param_1,1,uStack_24,uStack_20);
    uVar1 = uStack_24;
    uVar2 = uStack_20;
  }
  UIControlVisible::SetSpritePosition(param_1,2,uVar1,uVar2);
  return;
}



// float UIJoystickButton__get_Direction (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfaae8

undefined4 UIJoystickButton::get_Direction(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// void UIJoystickButton__set_Direction (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfaaec

void UIJoystickButton::set_Direction(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  *(undefined4 *)(param_1 + 0x54) = param_2;
  uStack_20 = 0;
  uStack_24 = 0;
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(float *)(param_1 + 0x58));
  if (*(float *)(param_1 + 0x58) == 0.0) {
    UIControlVisible::SetSpritePosition
              (param_1,0,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
    UIControlVisible::SetSpritePosition
              (param_1,1,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    uVar2 = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x54);
    uVar1 = _cosf(uVar2);
    uVar2 = _sinf(uVar2);
    uVar3 = FloatVectorMult(uVar4,CONCAT44(uVar2,uVar2),2,0x20);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar1,uVar1),2,0x20);
    uVar3 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x50)),uVar3,2);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x4c)),uVar4,2);
    UnityEngine.Vector2::_ctor(&uStack_24,(int)uVar4,(int)uVar3,0);
    UIControlVisible::SetSpritePosition(param_1,0,uStack_24,uStack_20);
    UIControlVisible::SetSpritePosition(param_1,1,uStack_24,uStack_20);
    uVar1 = uStack_24;
    uVar2 = uStack_20;
  }
  UIControlVisible::SetSpritePosition(param_1,2,uVar1,uVar2);
  return;
}



// float UIJoystickButton__get_Distance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfaaf4

undefined4 UIJoystickButton::get_Distance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}



// void UIJoystickButton__set_Distance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfaaf8

void UIJoystickButton::set_Distance(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  *(undefined4 *)(param_1 + 0x58) = param_2;
  uStack_20 = 0;
  uStack_24 = 0;
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(float *)(param_1 + 0x58));
  if (*(float *)(param_1 + 0x58) == 0.0) {
    UIControlVisible::SetSpritePosition
              (param_1,0,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
    UIControlVisible::SetSpritePosition
              (param_1,1,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    uVar2 = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x54);
    uVar1 = _cosf(uVar2);
    uVar2 = _sinf(uVar2);
    uVar3 = FloatVectorMult(uVar4,CONCAT44(uVar2,uVar2),2,0x20);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(uVar1,uVar1),2,0x20);
    uVar3 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x50)),uVar3,2);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x4c)),uVar4,2);
    UnityEngine.Vector2::_ctor(&uStack_24,(int)uVar4,(int)uVar3,0);
    UIControlVisible::SetSpritePosition(param_1,0,uStack_24,uStack_20);
    UIControlVisible::SetSpritePosition(param_1,1,uStack_24,uStack_20);
    uVar1 = uStack_24;
    uVar2 = uStack_20;
  }
  UIControlVisible::SetSpritePosition(param_1,2,uVar1,uVar2);
  return;
}



// float UIJoystickButton__get_MinDistance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfab00

undefined4 UIJoystickButton::get_MinDistance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}



// void UIJoystickButton__set_MinDistance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfab04

void UIJoystickButton::set_MinDistance(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}



// float UIJoystickButton__get_MaxDistance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfab08

undefined4 UIJoystickButton::get_MaxDistance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



// void UIJoystickButton__set_MaxDistance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfab0c

void UIJoystickButton::set_MaxDistance(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}



// bool UIJoystickButton__HandleInput (UIJoystickButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfab10

undefined4
UIJoystickButton::HandleInput(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int in_stack_00000010;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uVar6 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141ce30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce30 = '\x01';
    uVar1 = extraout_s1;
    uVar6 = extraout_s3;
  }
  if (in_stack_00000010 == 0) {
    func_0x00e97d5c(&uStack_30,4,param_1);
    iVar2 = (*(code *)*puStack_2c)(uStack_30,param_3,param_4);
    if (iVar2 != 1) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(int *)(param_1 + 0x48) = param_2;
    if (*(int *)(param_1 + 8) == 0) goto LAB_000fecf4;
    uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    pcVar5 = (code *)*puStack_2c;
    uVar1 = 0;
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x48)) {
      return 0;
    }
    if (in_stack_00000010 != 3) {
      if (in_stack_00000010 != 1) {
        return 1;
      }
      uVar13 = FloatVectorSub(CONCAT44(param_3,param_3),
                              CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x4c)),2,0x20);
      uVar10 = FloatVectorSub(CONCAT44(param_4,param_4),
                              CONCAT44(uVar6,*(undefined4 *)(param_1 + 0x50)),2,0x20);
      uVar12 = FloatVectorMult(uVar13,uVar13,2,0x20);
      uVar11 = FloatVectorMult(uVar10,uVar10,2,0x20);
      uVar11 = FloatVectorAdd(uVar12,uVar11,2);
      fVar7 = SQRT((float)uVar11);
      *(float *)(param_1 + 0x58) = fVar7;
      fVar8 = *(float *)(param_1 + 0x5c);
      if ((0.0 <= fVar8) && (fVar7 < fVar8)) {
        *(float *)(param_1 + 0x58) = fVar8;
        fVar7 = fVar8;
      }
      fVar8 = *(float *)(param_1 + 0x60);
      if ((0.0 <= fVar8) && (fVar8 < fVar7)) {
        *(float *)(param_1 + 0x58) = fVar8;
      }
      uVar6 = _atan2f((float)uVar10,(int)uVar13);
      uVar1 = extraout_s2;
      if ((float)uVar10 < 0.0) {
        uVar1 = uRam000fecf8;
      }
      uVar13 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_00,uVar1),2);
      *(int *)(param_1 + 0x54) = (int)uVar13;
      UpdatePosition((int)uVar13,param_1);
      if (*(int *)(param_1 + 8) == 0) goto LAB_000fecf4;
      uVar4 = *(undefined4 *)(param_1 + 0x54);
      uVar9 = *(undefined4 *)(param_1 + 0x58);
      uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar1 = 1;
      pcVar5 = (code *)*puStack_2c;
      goto LAB_000fece0;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x58) = 0;
    UpdatePosition(param_1);
    if (*(int *)(param_1 + 8) == 0) {
LAB_000fecf4:
      uVar13 = func_0x00e899f0();
      uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
      iVar2 = (int)uVar13;
      *(undefined4 *)(iVar2 + 0x3c) = 0xffffffff;
      UIControl::_ctor(iVar2,uVar3 >> (uVar3 & 0xff));
      *(undefined4 *)(iVar2 + 0x34) = 0;
      uVar1 = UIControlVisible::CreateSprite(iVar2,2);
      *(undefined4 *)(iVar2 + 0x38) = 0;
      return uVar1;
    }
    uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar1 = 2;
    pcVar5 = (code *)*puStack_2c;
  }
  uVar9 = 0;
  uVar4 = 0;
LAB_000fece0:
  (*pcVar5)(uVar6,uStack_30,param_1,uVar1,uVar4,uVar9,puStack_2c);
  return 1;
}



