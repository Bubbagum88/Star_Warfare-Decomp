// UIScroller - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIScroller___ctor (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x8893c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::_ctor(UIScroller *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 __this_01;
  float x;
  float x_00;
  float y;
  float y_00;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  __this->m_FingerId = -1;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_1c);
  (__this->m_TouchPosition).y = fStack_18;
  (__this->m_TouchPosition).x = fStack_1c;
  __this->m_Move = false;
  __this->m_FingerOn = true;
  __this->m_Loop = false;
  __this->m_Moving = false;
  __this->m_NegativeDir = true;
  __this->m_MinSpeed = 5;
  __this->m_deltaTime = 0.0;
  __this->m_beginOffsetPos = 0.0;
  __this->m_bQuickMoved = false;
  __this->m_destIndex = -1;
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&fStack_24);
  (__this->m_lastVelocity).x = fStack_24;
  (__this->m_lastVelocity).y = fStack_20;
  return;
}



// void UIScroller__SetScroller (UIScroller_o* __this, int32_t dir, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x889b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::SetScroller
               (UIScroller *__this,int dir,float min,float max,float spacing,void *method)

{
  float in_r3;
  float in_stack_00000000;
  
  __this->m_Spacing = in_stack_00000000;
  __this->m_Dir = dir;
  __this->m_minPos = (float)method;
  __this->m_maxPos = in_r3;
  __this->m_ScrollerPos = 0.0;
  return;
}



// bool UIScroller__get_QuickMoved (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x889d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_QuickMoved(UIScroller *__this,void *method)

{
  return __this->m_bQuickMoved;
}



// void UIScroller__set_QuickMoved (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x889d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_QuickMoved(UIScroller *__this,bool value,void *method)

{
  __this->m_bQuickMoved = value;
  return;
}



// bool UIScroller__get_NegativeDir (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x889e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_NegativeDir(UIScroller *__this,void *method)

{
  return __this->m_NegativeDir;
}



// void UIScroller__set_NegativeDir (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x889e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_NegativeDir(UIScroller *__this,bool value,void *method)

{
  __this->m_NegativeDir = value;
  return;
}



// int32_t UIScroller__get_DestIndex (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x889f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScroller::get_DestIndex(UIScroller *__this,void *method)

{
  return __this->m_destIndex;
}



// void UIScroller__set_DestIndex (UIScroller_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x889f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_DestIndex(UIScroller *__this,int value,void *method)

{
  __this->m_destIndex = value;
  return;
}



// int32_t UIScroller__get_Dir (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScroller::get_Dir(UIScroller *__this,void *method)

{
  return __this->m_Dir;
}



// float UIScroller__get_BeginOffsetPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_BeginOffsetPos(UIScroller *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIScroller__set_BeginOffsetPos (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88a08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_BeginOffsetPos(UIScroller *__this,float value,void *method)

{
  __this->m_beginOffsetPos = (float)method;
  return;
}



// float UIScroller__get_DeltaTime (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_DeltaTime(UIScroller *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIScroller__set_DeltaTime (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88a14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_DeltaTime(UIScroller *__this,float value,void *method)

{
  __this->m_deltaTime = (float)method;
  return;
}



// UnityEngine_Vector2_o UIScroller__get_Velocity (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIScroller::get_Velocity(UIScroller *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x60);
  __this->klass = *(void **)((int)method + 0x5c);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UIScroller__set_Velocity (UIScroller_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x88a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_Velocity(UIScroller *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_Velocity).x = (float)method;
  (__this->m_Velocity).y = in_r2;
  return;
}



// int32_t UIScroller__get_MinSpeed (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScroller::get_MinSpeed(UIScroller *__this,void *method)

{
  return __this->m_MinSpeed;
}



// void UIScroller__set_MinSpeed (UIScroller_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x88a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_MinSpeed(UIScroller *__this,int value,void *method)

{
  __this->m_MinSpeed = value;
  return;
}



// UnityEngine_Vector2_o UIScroller__get_LastVelocity (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIScroller::get_LastVelocity(UIScroller *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x90);
  __this->klass = *(void **)((int)method + 0x8c);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UIScroller__set_LastVelocity (UIScroller_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x88a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_LastVelocity(UIScroller *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_lastVelocity).x = (float)method;
  (__this->m_lastVelocity).y = in_r2;
  return;
}



// bool UIScroller__get_Loop (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_Loop(UIScroller *__this,void *method)

{
  return __this->m_Loop;
}



// void UIScroller__set_Loop (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x88a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_Loop(UIScroller *__this,bool value,void *method)

{
  __this->m_Loop = value;
  return;
}



// bool UIScroller__get_Moving (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_Moving(UIScroller *__this,void *method)

{
  return __this->m_Moving;
}



// void UIScroller__set_Moving (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x88a74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_Moving(UIScroller *__this,bool value,void *method)

{
  __this->m_Moving = value;
  return;
}



// float UIScroller__get_ScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_ScrollerPos(UIScroller *__this,void *method)

{
  float in_s0;
  float fVar1;
  float in_s1;
  float in_s2;
  
  fVar1 = UnityEngine.Mathf::Clamp((void *)0x0,in_s0,in_s1,in_s2,(void *)__this->m_ScrollerPos);
  return fVar1;
}



// void UIScroller__set_ScrollerPos (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88a98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_ScrollerPos(UIScroller *__this,float value,void *method)

{
  __this->m_ScrollerPos = (float)method;
  return;
}



// float UIScroller__get_Spacing (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88a9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_Spacing(UIScroller *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float UIScroller__get_MinX (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_MinX(UIScroller *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIScroller__set_MinX (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_MinX(UIScroller *__this,float value,void *method)

{
  __this->m_MinX = (float)method;
  return;
}



// float UIScroller__get_MinY (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_MinY(UIScroller *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIScroller__set_MinY (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x88aac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_MinY(UIScroller *__this,float value,void *method)

{
  __this->m_MinY = (float)method;
  return;
}



// float UIScroller__get_Diff (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_Diff(UIScroller *__this,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined4 in_s3;
  
  uVar1 = FloatVectorSub(CONCAT44(in_s3,__this->m_maxPos),
                         CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->m_minPos),2,0x20);
  return (float)uVar1;
}



// bool UIScroller__HandleInput (UIScroller_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x88ac4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::HandleInput(UIScroller *__this,UITouchInner touch,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar3;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *__this_00;
  void *method_00;
  undefined4 extraout_r2;
  UIScroller *pUVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar8;
  undefined1 in_q0 [16];
  float fVar7;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined8 extraout_d1;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  float fVar27;
  undefined8 uVar28;
  longlong lVar29;
  float fStack_dc;
  float fStack_d8;
  UIScroller *pUStack_d4;
  undefined4 uStack_d0;
  UIScroller *pUStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined1 auStack_88 [32];
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar3 = touch.phase;
  if (cRam0141c6cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141c6cc = '\x01';
  }
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_60 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_54 = pvStack_64;
  pvStack_50 = pvStack_60;
  fStack_4c = fStack_5c;
  pvStack_44 = pvStack_64;
  pvStack_40 = pvStack_60;
  fStack_3c = fStack_5c;
  if (iVar3 == 0) {
    func_0x00e97d5c(&uStack_38,4,__this);
    iVar3 = (*(code *)*uStack_34)(uStack_38);
    if (iVar3 == 1) {
      __this->m_FingerId = touch.fingerId;
      (__this->m_TouchPosition).x = touch.position.x;
      (__this->m_TouchPosition).y = touch.position.y;
      __this->m_Move = false;
      return true;
    }
    return false;
  }
  if (touch.fingerId != __this->m_FingerId) {
    return false;
  }
  if (iVar3 == 3) {
    bVar6 = __this->m_Move;
    __this->m_FingerId = -1;
    __this->m_Move = false;
    uStack_c0 = 0;
    fVar7 = UnityEngine.Mathf::Clamp
                      ((void *)0x0,in_q0._0_4_,in_q0._4_4_,in_q0._8_4_,
                       (void *)(__this->m_LastMove).x);
    uStack_c0 = 0;
    auVar9._0_4_ = UnityEngine.Mathf::Clamp
                             ((void *)0x0,fVar7,extraout_var_00._0_4_,extraout_var_00._4_4_,
                              (void *)(__this->m_LastMove).y);
    auVar9._4_12_ = extraout_var_01;
    auStack_88._28_4_ = 0.0;
    auStack_88._24_4_ = 0.0;
    UnityEngine.Vector2::_ctor
              (auVar9._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,auStack_88 + 0x18);
    (__this->m_Velocity).x = (float)auStack_88._24_4_;
    (__this->m_Velocity).y = (float)auStack_88._28_4_;
    __this->m_FingerOn = false;
    UVar8 = UnityEngine.Vector2::get_zero(auStack_88 + 0x10,(void *)0x0);
    (__this->m_LastMove).x = (float)auStack_88._16_4_;
    (__this->m_LastMove).y = (float)auStack_88._20_4_;
    puVar1 = PTR_DAT_0127ccd8;
    if (bVar6 != false) {
      fStack_b4 = 0.0;
      fStack_b8 = 0.0;
      UnityEngine.Vector2::_ctor
                (UVar8,(float)extraout_d1,(float)((ulonglong)extraout_d1 >> 0x20),&fStack_b8);
      (__this->m_TouchPosition).x = fStack_b8;
      (__this->m_TouchPosition).y = fStack_b4;
      return true;
    }
    if (__this->m_Dir == 0) {
      fVar7 = (__this->m_TouchPosition).x;
      iVar3 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      fVar27 = **(float **)(iVar3 + 0x50);
      UVar12 = UIControl::get_Rect((UIControl *)auStack_88,__this);
      pvStack_48 = (void *)auStack_88._0_4_;
      pvStack_44 = (void *)auStack_88._4_4_;
      pvStack_40 = (void *)auStack_88._8_4_;
      fStack_3c = (float)auStack_88._12_4_;
      UnityEngine.Rect::get_x(UVar12,&pvStack_48);
      auVar17._0_4_ = fVar7 / fVar27;
      auVar17._4_12_ = extraout_var_04;
      auVar16._12_4_ = extraout_var_04._8_4_;
      auVar16._0_8_ = auVar17._0_8_;
      auVar16._8_4_ = __this->m_beginOffsetPos;
      uVar28 = FloatVectorSub(auVar16._0_8_,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
    }
    else {
      UVar12 = UIControl::get_Rect((UIControl *)(auStack_a8 + 0x10),__this);
      pvStack_58 = (void *)auStack_a8._16_4_;
      pvStack_54 = pvStack_94;
      pvStack_50 = pvStack_90;
      fStack_4c = fStack_8c;
      UnityEngine.Rect::get_y(UVar12,&pvStack_58);
      UVar12 = UIControl::get_Rect((UIControl *)auStack_a8,__this);
      pvStack_68 = (void *)auStack_a8._0_4_;
      pvStack_64 = (void *)auStack_a8._4_4_;
      pvStack_60 = (void *)auStack_a8._8_4_;
      fStack_5c = (float)auStack_a8._12_4_;
      UnityEngine.Rect::get_height(UVar12,&pvStack_68);
      auVar13._12_4_ = 0;
      auVar13._0_12_ = extraout_var_02;
      auVar13 = auVar13 << 0x20;
      fVar7 = (__this->m_TouchPosition).y;
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127ccd8;
      lVar29 = auVar13._0_8_;
      iVar4 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        lVar29 = extraout_var_03._0_8_ << 0x20;
        iVar4 = *(int *)puVar1;
      }
      auVar14._8_8_ = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      auVar14._0_8_ = lVar29;
      auVar15._4_12_ = auVar14._4_12_;
      uVar28 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                              CONCAT44(extraout_r0_00,extraout_r0_00),2);
      auVar15._0_4_ = fVar7 / ((float)auVar14._8_8_ / *(float *)(*(int *)(iVar4 + 0x50) + 0xc));
      auVar16._0_8_ = auVar15._0_8_;
      uVar28 = FloatVectorSub(uVar28,auVar16._0_8_,2,0x20);
      auVar16._12_4_ = (undefined4)((ulonglong)auVar14._8_8_ >> 0x20);
      auVar16._8_4_ = __this->m_beginOffsetPos;
    }
    auVar18._8_8_ = auVar16._8_8_;
    auVar18._0_8_ = FloatVectorSub(uVar28,auVar18._8_8_,2,0x20);
    uStack_c0 = 0;
    auVar19._4_12_ = auVar18._4_12_;
    auVar19._0_4_ = (float)auVar18._0_8_ / __this->m_Spacing;
    uVar28 = FPToFixed(auVar19._0_8_,0,0,3,0x20);
    uVar28 = FixedToFP(uVar28,0,0,0,0x20);
    UnityEngine.Mathf::Clamp
              ((void *)0x0,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),auVar16._8_4_,
               (void *)(float)uVar28);
    lVar29 = CONCAT44(extraout_r0_02,extraout_r0_02);
    auVar20._8_8_ = extraout_var_05._4_8_;
    auVar20._0_8_ = FPToFixed(lVar29,0,0,3,0x20);
    bVar6 = __this->m_bQuickMoved != false;
    auVar21 = auVar20;
    if (bVar6) {
      lVar29 = (auVar20._0_8_ << 0x20) + (auVar20._0_8_ & 0xffffffff);
      auVar21._4_12_ = auVar20._4_12_;
      auVar21._0_4_ = __this->m_Spacing;
    }
    uVar28 = FixedToFP(lVar29,0,0,0,0x20);
    UVar8 = (UnityEngine_Vector2)FloatVectorMult(uVar28,auVar21._0_8_,2,0x20);
    if (bVar6) {
      __this->m_ScrollerPos = UVar8.x;
    }
    fStack_ac = 0.0;
    fStack_b0 = 0.0;
    UnityEngine.Vector2::_ctor(UVar8,auVar21._8_4_,auVar21._12_4_,&fStack_b0);
    (__this->m_TouchPosition).x = fStack_b0;
    (__this->m_TouchPosition).y = fStack_ac;
    pUVar5 = (UIScroller *)auVar20._0_8_;
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar28 = FixedToFP((auVar20._0_8_ << 0x20) + (auVar20._0_8_ & 0xffffffff),0,0,0,0x20);
      uStack_c0 = 0;
      puStack_bc = uStack_34;
      (*(code *)*uStack_34)(uStack_38,__this,4,(int)uVar28);
      return true;
    }
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    auVar10._4_12_ = in_q0._4_12_;
    auVar10._0_4_ = (__this->m_TouchPosition).x;
    auVar11._12_4_ = in_q0._12_4_;
    auVar11._0_8_ = auVar10._0_8_;
    auVar11._8_4_ = (__this->m_TouchPosition).y;
    if (__this->m_NegativeDir == false) {
      uVar26 = FloatVectorSub(CONCAT44(touch.position.y,touch.position.y),auVar11._8_8_,2,0x20);
      uVar28 = FloatVectorSub(CONCAT44(touch.position.x,touch.position.x),auVar11._0_8_,2,0x20);
    }
    else {
      uVar26 = FloatVectorSub(auVar11._8_8_,CONCAT44(touch.position.y,touch.position.y),2,0x20);
      uVar28 = FloatVectorSub(auVar11._0_8_,CONCAT44(touch.position.x,touch.position.x),2,0x20);
    }
    fVar7 = (float)uVar28;
    fVar27 = (float)((ulonglong)uVar28 >> 0x20);
    if (__this->m_Move == false) {
      uVar28 = FloatVectorNeg(uVar28,2,2);
      uVar26 = FloatVectorNeg(uVar26,2,2);
      if (((float)uVar28 <= __this->m_MinX) && ((float)uVar26 <= __this->m_MinY)) {
        return true;
      }
      (__this->m_TouchPosition).x = touch.position.x;
      (__this->m_TouchPosition).y = touch.position.y;
      __this->m_Move = true;
      OnMove(__this,fVar7,fVar27,(void *)fVar7);
      return true;
    }
    (__this->m_TouchPosition).x = touch.position.x;
    (__this->m_TouchPosition).y = touch.position.y;
    OnMove(__this,fVar7,fVar27,(void *)fVar7);
    pUVar5 = __this;
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
      puStack_bc = uStack_34;
      uStack_c0 = (undefined4)uVar26;
      (*(code *)*uStack_34)(uStack_38,__this,1,fVar7);
      return true;
    }
  }
  __this_00 = (UIScroller *)func_0x00e899f0();
  auVar22._4_12_ = extraout_var_06;
  auVar22._0_4_ = extraout_s0_00;
  uStack_c4 = 0x8cec3;
  uStack_d0 = 0;
  auVar24._8_8_ = extraout_var_06._4_8_;
  if (__this_00->m_Dir == 1) {
    auVar23._0_4_ = __this_00->m_ScrollerPos;
    auVar23._4_12_ = extraout_var_06;
    uVar28 = FloatVectorAdd(auVar23._0_8_,CONCAT44(extraout_r2,extraout_r2),2);
  }
  else {
    if (__this_00->m_Dir != 0) goto LAB_0008cefa;
    auVar25._0_4_ = __this_00->m_ScrollerPos;
    auVar25._4_12_ = extraout_var_06;
    uVar28 = FloatVectorAdd(auVar25._0_8_,CONCAT44(method_00,method_00),2);
  }
  auVar24._0_8_ = uVar28;
  __this_00->m_ScrollerPos = (float)uVar28;
  auVar22 = auVar24;
LAB_0008cefa:
  pUStack_d4 = __this;
  pUStack_cc = pUVar5;
  puStack_c8 = auStack_88 + 0x80;
  LoopScrollerPos(__this_00,method_00);
  fStack_d8 = 0.0;
  fStack_dc = 0.0;
  UnityEngine.Vector2::_ctor(auVar22._0_8_,auVar22._8_4_,auVar22._12_4_,&fStack_dc);
  (__this_00->m_LastMove).x = fStack_dc;
  (__this_00->m_LastMove).y = fStack_d8;
  __this_00->m_FingerOn = true;
  __this_00->m_Moving = true;
  return true;
}



// void UIScroller__OnMove (UIScroller_o* __this, float dx, float dy, const MethodInfo* method);
// RVA 0x88ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::OnMove(UIScroller *__this,float dx,float dy,void *method)

{
  undefined4 in_r2;
  float fVar1;
  undefined8 uVar2;
  UnityEngine_Vector2 __this_00;
  float x;
  float y;
  float fStack_1c;
  float fStack_18;
  
  if (__this->m_Dir == 1) {
    uVar2 = FloatVectorAdd(CONCAT44(dy,__this->m_ScrollerPos),CONCAT44(in_r2,in_r2),2);
    fVar1 = (float)uVar2;
  }
  else {
    if (__this->m_Dir != 0) goto LAB_0008cefa;
    uVar2 = FloatVectorAdd(CONCAT44(dy,__this->m_ScrollerPos),CONCAT44(method,method),2);
    fVar1 = (float)uVar2;
  }
  __this->m_ScrollerPos = fVar1;
LAB_0008cefa:
  LoopScrollerPos(__this,method);
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_1c);
  (__this->m_LastMove).x = fStack_1c;
  (__this->m_LastMove).y = fStack_18;
  __this->m_FingerOn = true;
  __this->m_Moving = true;
  return;
}



// void UIScroller__LoopScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::LoopScrollerPos(UIScroller *__this,void *method)

{
  float fVar1;
  undefined8 in_d0;
  float fVar2;
  undefined4 in_s3;
  undefined4 in_s5;
  undefined8 uVar3;
  
  if (__this->m_Loop != false) {
    fVar2 = __this->m_ScrollerPos;
    fVar1 = __this->m_maxPos;
    if (fVar2 < __this->m_minPos) {
      uVar3 = FloatVectorSub(CONCAT44(in_s3,fVar2),CONCAT44(in_s5,__this->m_minPos),2,0x20);
      uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),fVar1),uVar3,2);
      __this->m_ScrollerPos = (float)uVar3;
      return;
    }
    if (fVar2 <= fVar1) {
      return;
    }
    fVar1 = (float)func_0x00e0bf50(fVar2,fVar1);
    __this->m_ScrollerPos = fVar1;
  }
  return;
}



// void UIScroller__Update (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x88f78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::Update(UIScroller *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  UIControl *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  undefined4 *extraout_r2;
  undefined4 unaff_r6;
  float fVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint extraout_s1;
  uint extraout_s1_00;
  uint uVar5;
  undefined4 uVar6;
  undefined8 extraout_d0;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_03;
  float max;
  float max_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float fVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  int iVar9;
  undefined8 unaff_d9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141c6d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6d0 = '\x01';
  }
  if (__this->m_Moving == false) {
    return;
  }
  iVar9 = __this->m_MinSpeed;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar7 = __this->m_deltaTime;
  pvVar11 = (void *)(__this->m_Velocity).x;
  uVar14 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar11);
  uVar10 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),iVar9),0,0,0,0x20);
  if (fVar7 == 0.0) {
    fVar7 = extraout_r0;
  }
  uVar8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar7);
  uVar3 = FloatVectorAbsolute(uVar14,4);
  fVar7 = (float)uVar10;
  if (fVar7 <= (float)uVar3) {
    uVar3 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)uVar3 >> 0x20),0xc2700000),2,0x20);
    UnityEngine.Mathf::Sign((void *)0x0,-60.0,pvVar11);
    uVar3 = FloatVectorMult(uVar3,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
    uVar3 = FloatVectorAdd(uVar14,uVar3,2);
    fVar2 = (float)uVar3;
    method_00 = extraout_r1_01;
    uVar1 = extraout_s3_01;
LAB_0008d03c:
    (__this->m_Velocity).x = fVar2;
  }
  else {
    method_00 = extraout_r1;
    uVar1 = extraout_s3;
    if (__this->m_FingerOn == false) {
      UnityEngine.Mathf::Sign((void *)0x0,(float)uVar3,pvVar11);
      uVar3 = FloatVectorMult(uVar10,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      fVar2 = (float)uVar3;
      method_00 = extraout_r1_00;
      uVar1 = extraout_s3_00;
      goto LAB_0008d03c;
    }
  }
  pvVar11 = (void *)(__this->m_Velocity).y;
  uVar3 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvVar11);
  lVar4 = FloatVectorAbsolute(uVar3,4);
  if (fVar7 <= (float)lVar4) {
    uVar14 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)lVar4 >> 0x20),0xc2700000),2,0x20);
    UnityEngine.Mathf::Sign((void *)0x0,-60.0,pvVar11);
    uVar13 = FloatVectorMult(uVar14,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
    uVar3 = FloatVectorAdd(uVar3,uVar13,2);
    method_00 = extraout_r1_03;
    uVar5 = extraout_s1_00;
    uVar1 = extraout_s3_03;
LAB_0008d09c:
    lVar4 = (ulonglong)uVar5 << 0x20;
    (__this->m_Velocity).y = (float)uVar3;
  }
  else if ((__this->m_FingerOn == false) && ((float)pvVar11 != 0.0)) {
    UnityEngine.Mathf::Sign((void *)0x0,(float)lVar4,pvVar11);
    uVar3 = FloatVectorMult(uVar10,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
    method_00 = extraout_r1_02;
    uVar5 = extraout_s1;
    uVar1 = extraout_s3_02;
    goto LAB_0008d09c;
  }
  uVar6 = (undefined4)((ulonglong)lVar4 >> 0x20);
  uVar13 = CONCAT44(method_00,__this->m_Dir);
  if (__this->m_Dir == 1) {
    uVar10 = FloatVectorMult(uVar8,uVar3,2,0x20);
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x42c80000);
    uVar10 = FloatVectorMult(uVar10,uVar14,2,0x20);
    uVar10 = FloatVectorAdd(CONCAT44(uVar6,__this->m_ScrollerPos),uVar10,2);
    __this->m_ScrollerPos = (float)uVar10;
    LoopScrollerPos(__this,method_00);
    uVar1 = 0;
    UnityEngine.Mathf::Clamp
              ((void *)0x0,(float)extraout_d0,(float)((ulonglong)extraout_d0 >> 0x20),max,
               (void *)__this->m_ScrollerPos);
    __this->m_ScrollerPos = extraout_r0_04;
    if (__this->m_FingerOn != false) {
      return;
    }
    uVar3 = FloatVectorAbsolute(CONCAT44(extraout_s1_01,(__this->m_Velocity).y),4);
    if (fVar7 < (float)uVar3) {
      return;
    }
    uVar10 = CONCAT44(extraout_r0_04,extraout_r0_04);
    iVar9 = __this->m_destIndex;
    uVar13 = FloatVectorAdd(CONCAT44(extraout_s3_04,extraout_r0_04 / __this->m_Spacing),
                            0x3f0000003f000000,2);
    uVar13 = FPToFixed(uVar13,0,0,3,0x20);
    if (iVar9 == -1) {
      iVar9 = (int)uVar13;
    }
    uVar12 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),__this->m_Spacing),uVar12,2,
                            0x20);
    uVar13 = FloatVectorSub(uVar10,uVar3,2,0x20);
    uVar13 = FloatVectorAbsolute(uVar13,4);
    if (20.0 < (float)uVar13) goto LAB_0008d210;
    __this->m_ScrollerPos = (float)uVar3;
    __this->m_destIndex = -1;
    (__this->m_Velocity).y = 0.0;
    __this->m_Moving = false;
    pvVar11 = __this->m_Parent;
    if (pvVar11 != (void *)0x0) goto LAB_0008d260;
    uVar13 = func_0x00e899f0();
    uVar1 = extraout_s3_05;
    uVar6 = extraout_s1_02;
  }
  if ((int)uVar13 != 0) {
    return;
  }
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x42c80000);
  uVar3 = FloatVectorMult(uVar8,CONCAT44(uVar1,(__this->m_Velocity).x),2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar14,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FixedToFP(uVar3,0,0,0,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(uVar6,__this->m_ScrollerPos),uVar3,2);
  __this->m_ScrollerPos = (float)uVar3;
  LoopScrollerPos(__this,(void *)((ulonglong)uVar13 >> 0x20));
  uVar1 = 0;
  UnityEngine.Mathf::Clamp
            ((void *)0x0,(float)extraout_d0_00,(float)((ulonglong)extraout_d0_00 >> 0x20),max_00,
             (void *)__this->m_ScrollerPos);
  __this->m_ScrollerPos = extraout_r0_05;
  if (__this->m_FingerOn != false) {
    return;
  }
  uVar3 = FloatVectorAbsolute(CONCAT44(extraout_s1_03,(__this->m_Velocity).x),4);
  if ((float)uVar10 < (float)uVar3) {
    return;
  }
  uVar10 = CONCAT44(extraout_r0_05,extraout_r0_05);
  iVar9 = __this->m_destIndex;
  uVar13 = FloatVectorAdd(CONCAT44(extraout_s3_06,extraout_r0_05 / __this->m_Spacing),
                          0x3f0000003f000000,2);
  uVar13 = FPToFixed(uVar13,0,0,3,0x20);
  if (iVar9 == -1) {
    iVar9 = (int)uVar13;
  }
  uVar12 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),__this->m_Spacing),uVar12,2,0x20)
  ;
  uVar13 = FloatVectorSub(uVar10,uVar3,2,0x20);
  uVar13 = FloatVectorAbsolute(uVar13,4);
  if ((float)uVar13 <= 20.0) {
    __this->m_ScrollerPos = (float)uVar3;
    (__this->m_Velocity).x = 0.0;
    __this->m_destIndex = -1;
    __this->m_Moving = false;
    pvVar11 = __this->m_Parent;
    if (pvVar11 == (void *)0x0) {
      uVar10 = func_0x00e899f0();
      __this_01 = (UIControl *)uVar10;
      *extraout_r2 = __this;
      extraout_r2[1] = 0x141c6d0;
      extraout_r2[2] = unaff_r6;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0,(int)((ulonglong)uVar10 >> 0x20),extraout_r2 + 3);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
LAB_0008d260:
    func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394,pvVar11,uVar1);
    (*(code *)*puStack_44)(uStack_48,__this,3,(int)uVar12,0,puStack_44);
    return;
  }
LAB_0008d210:
  uVar3 = FloatVectorSub(uVar3,uVar10,2,0x20);
  UnityEngine.Mathf::Sign((void *)0x0,(float)uVar3,(void *)(float)uVar3);
  uVar14 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar8,uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar14,0x4120000041200000,2,0x20);
  uVar10 = FloatVectorAdd(uVar10,uVar14,2);
  __this->m_ScrollerPos = (float)uVar10;
  return;
}



