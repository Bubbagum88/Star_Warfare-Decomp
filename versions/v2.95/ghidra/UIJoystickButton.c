// UIJoystickButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIJoystickButton___ctor (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfa95c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::_ctor(UIJoystickButton *__this,void *method)

{
  void *method_00;
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_18;
  float fStack_14;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  __this->m_FingerId = -1;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_18);
  (__this->m_Center).x = fStack_18;
  (__this->m_Center).y = fStack_14;
  __this->m_Direction = 0.0;
  __this->m_Distance = 0.0;
  __this->m_MinDistance = -1.0;
  __this->m_MaxDistance = -1.0;
  return;
}



// UnityEngine_Rect_o UIJoystickButton__get_Rect (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfa9a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIJoystickButton::get_Rect(UIJoystickButton *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x10);
  uVar2 = *(undefined8 *)((int)method + 0x18);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void UIJoystickButton__set_Rect (UIJoystickButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfa9b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Rect(UIJoystickButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_00;
  float in_r2;
  float in_r3;
  float fVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 uVar2;
  float in_stack_00000000;
  void *apvStack_2c [4];
  
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  apvStack_2c[0] = method;
  fVar1 = UnityEngine.Rect::get_x(value,apvStack_2c);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = fVar1;
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UnityEngine.Rect::get_width(__this_00,apvStack_2c);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar2,2);
  (__this->m_Center).x = (float)uVar2;
  __this_01.m_Width = (float)(int)extraout_d1_00;
  __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
  __this_01.m_XMin = (float)(int)uVar2;
  __this_01.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  fVar1 = UnityEngine.Rect::get_y(__this_01,apvStack_2c);
  __this_02.m_YMin = (float)extraout_s1_00;
  __this_02.m_XMin = fVar1;
  __this_02.m_Width = (float)(int)extraout_d1_01;
  __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
  UnityEngine.Rect::get_height(__this_02,apvStack_2c);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar2,2);
  (__this->m_Center).y = (float)uVar2;
  UpdatePosition(__this,method_00);
  return;
}



// void UIJoystickButton__UpdatePosition (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfaa3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::UpdatePosition(UIJoystickButton *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *method_00;
  float fVar3;
  UnityEngine_Vector2 in_d0;
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 extraout_d0;
  undefined4 extraout_s1;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 position_00;
  UnityEngine_Vector2 position_01;
  UnityEngine_Vector2 extraout_d0_00;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvStack_24;
  undefined4 uStack_20;
  
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  uVar5 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->m_Distance);
  if (__this->m_Distance == 0.0) {
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)__this,0,in_d0,(void *)(__this->m_Center).x);
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)__this,1,position,(void *)(__this->m_Center).x);
    method_00 = (void *)(__this->m_Center).x;
    UVar4 = extraout_d0;
  }
  else {
    fVar3 = __this->m_Direction;
    uVar1 = _cosf(fVar3);
    uVar2 = _sinf(fVar3);
    uVar6 = FloatVectorMult(uVar5,CONCAT44(uVar2,uVar2),2,0x20);
    uVar7 = FloatVectorMult(uVar5,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorAdd(CONCAT44(extraout_s3,(__this->m_Center).y),uVar6,2);
    UVar4 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_s1,(__this->m_Center).x),uVar7,2);
    UnityEngine.Vector2::_ctor(UVar4,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&pvStack_24);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position_00,pvStack_24);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position_01,pvStack_24);
    method_00 = pvStack_24;
    UVar4 = extraout_d0_00;
  }
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,UVar4,method_00);
  return;
}



// float UIJoystickButton__get_Direction (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfaae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIJoystickButton::get_Direction(UIJoystickButton *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIJoystickButton__set_Direction (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfaaec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Direction(UIJoystickButton *__this,float value,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *method_00;
  float fVar3;
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 extraout_d0;
  undefined4 extraout_s1;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 position_00;
  UnityEngine_Vector2 position_01;
  UnityEngine_Vector2 extraout_d0_00;
  float in_s1;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvStack_24;
  undefined4 uStack_20;
  
  UVar4.y = in_s1;
  UVar4.x = value;
  __this->m_Direction = (float)method;
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  uVar5 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->m_Distance);
  if (__this->m_Distance == 0.0) {
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)__this,0,UVar4,(void *)(__this->m_Center).x);
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)__this,1,position,(void *)(__this->m_Center).x);
    method_00 = (void *)(__this->m_Center).x;
    UVar4 = extraout_d0;
  }
  else {
    fVar3 = __this->m_Direction;
    uVar1 = _cosf(fVar3);
    uVar2 = _sinf(fVar3);
    uVar6 = FloatVectorMult(uVar5,CONCAT44(uVar2,uVar2),2,0x20);
    uVar7 = FloatVectorMult(uVar5,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorAdd(CONCAT44(extraout_s3,(__this->m_Center).y),uVar6,2);
    UVar4 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_s1,(__this->m_Center).x),uVar7,2);
    UnityEngine.Vector2::_ctor(UVar4,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&pvStack_24);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position_00,pvStack_24);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position_01,pvStack_24);
    method_00 = pvStack_24;
    UVar4 = extraout_d0_00;
  }
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,UVar4,method_00);
  return;
}



// float UIJoystickButton__get_Distance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfaaf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIJoystickButton::get_Distance(UIJoystickButton *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIJoystickButton__set_Distance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfaaf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_Distance(UIJoystickButton *__this,float value,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *method_00;
  float fVar3;
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 extraout_d0;
  undefined4 extraout_s1;
  UnityEngine_Vector2 UVar4;
  UnityEngine_Vector2 position_00;
  UnityEngine_Vector2 position_01;
  UnityEngine_Vector2 extraout_d0_00;
  float in_s1;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvStack_24;
  undefined4 uStack_20;
  
  UVar4.y = in_s1;
  UVar4.x = value;
  __this->m_Distance = (float)method;
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  uVar5 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->m_Distance);
  if (__this->m_Distance == 0.0) {
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)__this,0,UVar4,(void *)(__this->m_Center).x);
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)__this,1,position,(void *)(__this->m_Center).x);
    method_00 = (void *)(__this->m_Center).x;
    UVar4 = extraout_d0;
  }
  else {
    fVar3 = __this->m_Direction;
    uVar1 = _cosf(fVar3);
    uVar2 = _sinf(fVar3);
    uVar6 = FloatVectorMult(uVar5,CONCAT44(uVar2,uVar2),2,0x20);
    uVar7 = FloatVectorMult(uVar5,CONCAT44(uVar1,uVar1),2,0x20);
    uVar5 = FloatVectorAdd(CONCAT44(extraout_s3,(__this->m_Center).y),uVar6,2);
    UVar4 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_s1,(__this->m_Center).x),uVar7,2);
    UnityEngine.Vector2::_ctor(UVar4,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&pvStack_24);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position_00,pvStack_24);
    UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position_01,pvStack_24);
    method_00 = pvStack_24;
    UVar4 = extraout_d0_00;
  }
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,UVar4,method_00);
  return;
}



// float UIJoystickButton__get_MinDistance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfab00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIJoystickButton::get_MinDistance(UIJoystickButton *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIJoystickButton__set_MinDistance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfab04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_MinDistance(UIJoystickButton *__this,float value,void *method)

{
  __this->m_MinDistance = (float)method;
  return;
}



// float UIJoystickButton__get_MaxDistance (UIJoystickButton_o* __this, const MethodInfo* method);
// RVA 0xfab08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIJoystickButton::get_MaxDistance(UIJoystickButton *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIJoystickButton__set_MaxDistance (UIJoystickButton_o* __this, float value, const MethodInfo* method);
// RVA 0xfab0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIJoystickButton::set_MaxDistance(UIJoystickButton *__this,float value,void *method)

{
  __this->m_MaxDistance = (float)method;
  return;
}



// bool UIJoystickButton__HandleInput (UIJoystickButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfab10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIJoystickButton::HandleInput(UIJoystickButton *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  int iVar2;
  UIControlVisible *__this_00;
  undefined *method_00;
  void *method_01;
  uint uVar3;
  void *method_02;
  float fVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  uVar6 = (undefined4)((ulonglong)in_d1 >> 0x20);
  uVar1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  iVar2 = touch.phase;
  method_00 = (undefined *)touch.fingerId;
  if (cRam0141ce30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    method_00 = PTR_DAT_0127d394;
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce30 = '\x01';
    uVar1 = extraout_s1;
    uVar6 = extraout_s3;
  }
  if (iVar2 == 0) {
    func_0x00e97d5c(&uStack_30,4,__this);
    iVar2 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar2 != 1) {
      return false;
    }
    __this->m_State = 1;
    __this->m_FingerId = touch.fingerId;
    if (__this->m_Parent == (void *)0x0) goto LAB_000fecf4;
    uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    pcVar5 = (code *)*puStack_2c;
    uVar1 = 0;
  }
  else {
    if (touch.fingerId != __this->m_FingerId) {
      return false;
    }
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return true;
      }
      uVar11 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),
                              CONCAT44(uVar1,(__this->m_Center).x),2,0x20);
      uVar8 = FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),
                             CONCAT44(uVar6,(__this->m_Center).y),2,0x20);
      uVar10 = FloatVectorMult(uVar11,uVar11,2,0x20);
      uVar9 = FloatVectorMult(uVar8,uVar8,2,0x20);
      uVar9 = FloatVectorAdd(uVar10,uVar9,2);
      fVar4 = SQRT((float)uVar9);
      __this->m_Distance = fVar4;
      fVar7 = __this->m_MinDistance;
      if ((0.0 <= fVar7) && (fVar4 < fVar7)) {
        __this->m_Distance = fVar7;
        fVar4 = fVar7;
      }
      fVar7 = __this->m_MaxDistance;
      if ((0.0 <= fVar7) && (fVar7 < fVar4)) {
        __this->m_Distance = fVar7;
      }
      uVar6 = _atan2f((float)uVar8,(int)uVar11);
      uVar1 = extraout_s2;
      if ((float)uVar8 < 0.0) {
        uVar1 = 0x40c90fdb;
      }
      uVar11 = FloatVectorAdd(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s3_00,uVar1),2);
      __this->m_Direction = (float)uVar11;
      UpdatePosition(__this,method_01);
      if (__this->m_Parent == (void *)0x0) goto LAB_000fecf4;
      fVar4 = __this->m_Direction;
      fVar7 = __this->m_Distance;
      uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar1 = 1;
      pcVar5 = (code *)*puStack_2c;
      goto LAB_000fece0;
    }
    __this->m_State = 0;
    __this->m_FingerId = -1;
    __this->m_Distance = 0.0;
    UpdatePosition(__this,method_00);
    if (__this->m_Parent == (void *)0x0) {
LAB_000fecf4:
      uVar11 = func_0x00e899f0();
      uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
      __this_00 = (UIControlVisible *)uVar11;
      __this_00[1].monitor = (void *)0xffffffff;
      UIControl::_ctor((UIControl *)__this_00,(void *)(uVar3 >> (uVar3 & 0xff)));
      __this_00->m_SpriteSet = (void *)0x0;
      UIControlVisible::CreateSprite(__this_00,2,method_02);
      __this_00[1].klass = (void *)0x0;
      return (bool)extraout_r0;
    }
    uVar6 = func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar1 = 2;
    pcVar5 = (code *)*puStack_2c;
  }
  fVar7 = 0.0;
  fVar4 = 0.0;
LAB_000fece0:
  (*pcVar5)(uVar6,uStack_30,__this,uVar1,fVar4,fVar7,puStack_2c);
  return true;
}



