// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAnimations___ctor (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeaa48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::_ctor(UIAnimations *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 __this_02;
  float x;
  float x_00;
  float y;
  float y_00;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141cd30 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141cd30 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this->animation_id = 0;
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->control_data = __this_00;
  __this->translate_have = false;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  UnityEngine.Vector2::_ctor(__this_01,x,y,&fStack_1c);
  (__this->translate_start).x = fStack_1c;
  (__this->translate_start).y = fStack_18;
  __this->translate_time = 0.0;
  fStack_20 = 0.0;
  fStack_24 = 0.0;
  UnityEngine.Vector2::_ctor(__this_02,x_00,y_00,&fStack_24);
  (__this->translate_offset).y = fStack_20;
  (__this->translate_offset).x = fStack_24;
  __this->translate_restore = false;
  __this->translate_loop = false;
  __this->translate_reverse = false;
  __this->rotate_have = false;
  __this->alpha_have = false;
  __this->alpha_time = 0.0;
  __this->rotate_time = 0.0;
  __this->rotate_start = 0.0;
  *(undefined4 *)((int)&__this->rotate_angle + 3) = 0;
  *(undefined4 *)((int)&__this->rotate_time + 3) = 0;
  __this->alpha_factor = 1.0;
  __this->alpha_restore = false;
  __this->alpha_loop = false;
  return;
}



// bool UIAnimations__IsRuning (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb7f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsRuning(UIAnimations *__this,void *method)

{
  if ((__this->translate_state == 0) && (__this->rotate_state == 0)) {
    return __this->alpha_state != 0;
  }
  return true;
}



// void UIAnimations__Update (UIAnimations_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xeb810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Update(UIAnimations *__this,float delta_time,void *method)

{
  float fVar1;
  float in_s1;
  UnityEngine_Vector2 UVar2;
  undefined8 uVar3;
  UnityEngine_Vector2 b;
  undefined4 in_s5;
  undefined4 extraout_s5;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  if (__this->translate_state == 1) {
    uVar3 = FloatVectorAdd(CONCAT44(in_s1,__this->translate_duringtime),CONCAT44(method,method),2);
    __this->translate_duringtime = (float)uVar3;
    fVar1 = __this->translate_time;
    if (fVar1 < (float)uVar3) {
      __this->translate_duringtime = fVar1;
      __this->translate_state = 2;
    }
    UVar2.y = fVar1;
    UVar2.x = in_s1;
    UVar2 = UnityEngine.Vector2::op_Multiply(auStack_24,fVar1 / fVar1,UVar2,(void *)0x0);
    UVar2 = UnityEngine.Vector2::op_Addition(&fStack_2c,UVar2,b,(void *)0x0);
    in_s1 = UVar2.y;
    (__this->translate_current).x = fStack_2c;
    (__this->translate_current).y = fStack_28;
    in_s5 = extraout_s5;
  }
  if (__this->rotate_state == 1) {
    uVar3 = FloatVectorAdd(CONCAT44(in_s1,__this->rotate_duringtime),CONCAT44(method,method),2);
    __this->rotate_duringtime = (float)uVar3;
    fVar1 = __this->rotate_time;
    if (fVar1 < (float)uVar3) {
      __this->rotate_duringtime = fVar1;
      __this->rotate_state = 2;
    }
    uVar3 = FloatVectorMult(CONCAT44(in_s5,__this->rotate_angle),CONCAT44(in_s1,fVar1 / fVar1),2,
                            0x20);
    uVar3 = FloatVectorAdd(CONCAT44(in_s1,__this->rotate_start),uVar3,2);
    __this->rotate_current = (float)uVar3;
  }
  return;
}



// bool UIAnimations__IsTranslating (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsTranslating(UIAnimations *__this,void *method)

{
  return __this->translate_state != 0;
}



// UnityEngine_Vector2_o UIAnimations__GetTranslate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb8f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIAnimations::GetTranslate(UIAnimations *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  UnityEngine_Vector2 in_d0;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = *(uint *)((int)method + 0x10);
  if (uVar1 < 2) goto LAB_000ef99c;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      *(undefined4 *)((int)method + 0x10) = 3;
    }
    goto LAB_000ef99c;
  }
  if (*(char *)((int)method + 0x39) == '\0') {
    if (*(char *)((int)method + 0x38) == '\0') {
      uVar2 = 0;
LAB_000ef996:
      *(undefined4 *)((int)method + 0x10) = uVar2;
    }
    else if (*(char *)((int)method + 0x3a) == '\0') {
      *(undefined4 *)((int)method + 0x10) = 0;
      *(undefined4 *)((int)method + 0x18) = *(undefined4 *)((int)method + 0x24);
      *(undefined4 *)((int)method + 0x1c) = *(undefined4 *)((int)method + 0x28);
    }
    else {
      in_d0 = UnityEngine.Vector2::op_UnaryNegation(&uStack_24,in_d0,(void *)0x0);
      *(undefined4 *)((int)method + 0x30) = uStack_24;
      *(undefined4 *)((int)method + 0x34) = uStack_20;
      *(undefined4 *)((int)method + 0x28) = *(undefined4 *)((int)method + 0x1c);
      *(undefined4 *)((int)method + 0x24) = *(undefined4 *)((int)method + 0x18);
      if (*(char *)((int)method + 0x20) == '\0') {
        uVar2 = 1;
        *(undefined1 *)((int)method + 0x20) = 1;
        goto LAB_000ef996;
      }
      *(undefined4 *)((int)method + 0x10) = 0;
    }
  }
  else {
    *(undefined4 *)((int)method + 0x10) = 1;
    if (*(char *)((int)method + 0x3a) != '\0') {
      in_d0 = UnityEngine.Vector2::op_UnaryNegation(&uStack_1c,in_d0,(void *)0x0);
      *(undefined4 *)((int)method + 0x30) = uStack_1c;
      *(undefined4 *)((int)method + 0x34) = uStack_18;
      *(undefined4 *)((int)method + 0x28) = *(undefined4 *)((int)method + 0x1c);
      *(undefined4 *)((int)method + 0x24) = *(undefined4 *)((int)method + 0x18);
    }
  }
  *(undefined4 *)((int)method + 0x14) = 0;
LAB_000ef99c:
  pvVar3 = *(void **)((int)method + 0x1c);
  __this->klass = *(void **)((int)method + 0x18);
  __this->monitor = pvVar3;
  return in_d0;
}



// bool UIAnimations__IsRotating (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb9a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimations::IsRotating(UIAnimations *__this,void *method)

{
  return __this->rotate_state != 0;
}



// float UIAnimations__GetRotate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb9b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIAnimations::GetRotate(UIAnimations *__this,void *method)

{
  uint uVar1;
  int iVar2;
  undefined8 in_d0;
  undefined4 uVar3;
  
  uVar1 = __this->rotate_state;
  if (uVar1 < 2) goto LAB_000efa30;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      __this->rotate_state = 3;
    }
    goto LAB_000efa30;
  }
  uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (__this->rotate_loop == false) {
    if (__this->rotate_restore == false) {
LAB_000efa16:
      iVar2 = 0;
    }
    else {
      if (__this->rotate_reverse == false) {
        __this->rotate_state = 0;
        __this->rotate_current = __this->rotate_start;
        goto LAB_000efa2c;
      }
      in_d0 = FloatVectorNeg(CONCAT44(uVar3,__this->rotate_angle),2,2);
      __this->rotate_angle = (float)in_d0;
      __this->rotate_start = __this->rotate_current;
      if (__this->rotate_exchange != false) goto LAB_000efa16;
      iVar2 = 1;
      __this->rotate_exchange = true;
    }
    __this->rotate_state = iVar2;
  }
  else {
    __this->rotate_state = 1;
    if (__this->rotate_reverse != false) {
      in_d0 = FloatVectorNeg(CONCAT44(uVar3,__this->rotate_angle),2,2);
      __this->rotate_angle = (float)in_d0;
      __this->rotate_start = __this->rotate_current;
    }
  }
LAB_000efa2c:
  __this->rotate_duringtime = 0.0;
LAB_000efa30:
  return (float)in_d0;
}



// void UIAnimations__Reset (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xec128

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Reset(UIAnimations *__this,void *method)

{
  UnityEngine_Vector2 in_d0;
  float in_s2;
  float in_s3;
  float fStack_18;
  float fStack_14;
  
  __this->translate_state = 0;
  __this->translate_duringtime = 0.0;
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  UnityEngine.Vector2::_ctor(in_d0,in_s2,in_s3,&fStack_18);
  (__this->translate_current).y = fStack_14;
  (__this->translate_current).x = fStack_18;
  __this->translate_exchange = false;
  __this->alpha_state = 0;
  __this->alpha_duringtime = 0.0;
  __this->rotate_duringtime = 0.0;
  __this->rotate_state = 0;
  *(undefined4 *)((int)&__this->rotate_current + 1) = 0;
  *(undefined4 *)((int)&__this->rotate_duringtime + 1) = 0;
  __this->alpha_deltafactor = 1.0;
  return;
}



// void UIAnimations__Start (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xec170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Start(UIAnimations *__this,void *method)

{
  if (__this->translate_have != false) {
    __this->translate_state = 1;
  }
  if (__this->rotate_have != false) {
    __this->rotate_state = 1;
  }
  return;
}



// void UIAnimations__Stop (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xec18c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Stop(UIAnimations *__this,void *method)

{
  __this->translate_state = 0;
  return;
}



