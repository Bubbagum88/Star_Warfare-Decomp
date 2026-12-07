// UIAnimations - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIAnimations___ctor (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeaa48

void UIAnimations::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141cd30 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141cd30 = '\x01';
  }
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = 0;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined1 *)(param_1 + 0x21) = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  UnityEngine.Vector2::_ctor(&uStack_1c,0,0,0);
  *(undefined4 *)(param_1 + 0x24) = uStack_1c;
  *(undefined4 *)(param_1 + 0x28) = uStack_18;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  UnityEngine.Vector2::_ctor(&uStack_24,0,0,0);
  *(undefined4 *)(param_1 + 0x34) = uStack_20;
  *(undefined4 *)(param_1 + 0x30) = uStack_24;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  *(undefined4 *)(param_1 + 0x53) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x74) = 0;
  return;
}



// bool UIAnimations__IsRuning (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb7f8

bool UIAnimations::IsRuning(int param_1)

{
  if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x3c) == 0)) {
    return *(int *)(param_1 + 0x5c) != 0;
  }
  return true;
}



// void UIAnimations__Update (UIAnimations_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xeb810

void UIAnimations::Update(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined8 in_d0;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  undefined4 in_s5;
  undefined4 extraout_s5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (*(int *)(param_1 + 0x10) == 1) {
    uVar3 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x14)),CONCAT44(param_2,param_2)
                           ,2);
    *(float *)(param_1 + 0x14) = (float)uVar3;
    fVar1 = *(float *)(param_1 + 0x2c);
    if (fVar1 < (float)uVar3) {
      *(float *)(param_1 + 0x14) = fVar1;
      *(undefined4 *)(param_1 + 0x10) = 2;
    }
    UnityEngine.Vector2::op_Multiply
              (&uStack_24,0,fVar1 / fVar1,*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34),0);
    UnityEngine.Vector2::op_Addition
              (&uStack_2c,0,uStack_24,uStack_20,*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x28),0);
    *(undefined4 *)(param_1 + 0x18) = uStack_2c;
    *(undefined4 *)(param_1 + 0x1c) = uStack_28;
    in_s5 = extraout_s5;
    uVar2 = extraout_s1;
  }
  if (*(int *)(param_1 + 0x3c) == 1) {
    uVar3 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x40)),CONCAT44(param_2,param_2)
                           ,2);
    *(float *)(param_1 + 0x40) = (float)uVar3;
    fVar1 = *(float *)(param_1 + 0x50);
    if (fVar1 < (float)uVar3) {
      *(float *)(param_1 + 0x40) = fVar1;
      *(undefined4 *)(param_1 + 0x3c) = 2;
    }
    uVar3 = FloatVectorMult(CONCAT44(in_s5,*(undefined4 *)(param_1 + 0x54)),
                            CONCAT44(uVar2,fVar1 / fVar1),2,0x20);
    uVar3 = FloatVectorAdd(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x4c)),uVar3,2);
    *(int *)(param_1 + 0x44) = (int)uVar3;
  }
  return;
}



// bool UIAnimations__IsTranslating (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb8e8

bool UIAnimations::IsTranslating(int param_1)

{
  return *(int *)(param_1 + 0x10) != 0;
}



// UnityEngine_Vector2_o UIAnimations__GetTranslate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb8f4

void UIAnimations::GetTranslate(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  if (uVar1 < 2) goto LAB_000ef99c;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      *(undefined4 *)(param_2 + 0x10) = 3;
    }
    goto LAB_000ef99c;
  }
  if (*(char *)(param_2 + 0x39) == '\0') {
    if (*(char *)(param_2 + 0x38) == '\0') {
      uVar2 = 0;
LAB_000ef996:
      *(undefined4 *)(param_2 + 0x10) = uVar2;
    }
    else if (*(char *)(param_2 + 0x3a) == '\0') {
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x28);
    }
    else {
      UnityEngine.Vector2::op_UnaryNegation
                (&uStack_24,0,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),0);
      *(undefined4 *)(param_2 + 0x30) = uStack_24;
      *(undefined4 *)(param_2 + 0x34) = uStack_20;
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x18);
      if (*(char *)(param_2 + 0x20) == '\0') {
        uVar2 = 1;
        *(undefined1 *)(param_2 + 0x20) = 1;
        goto LAB_000ef996;
      }
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = 1;
    if (*(char *)(param_2 + 0x3a) != '\0') {
      UnityEngine.Vector2::op_UnaryNegation
                (&uStack_1c,0,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),0);
      *(undefined4 *)(param_2 + 0x30) = uStack_1c;
      *(undefined4 *)(param_2 + 0x34) = uStack_18;
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x18);
    }
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
LAB_000ef99c:
  uVar2 = *(undefined4 *)(param_2 + 0x1c);
  *param_1 = *(undefined4 *)(param_2 + 0x18);
  param_1[1] = uVar2;
  return;
}



// bool UIAnimations__IsRotating (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb9a8

bool UIAnimations::IsRotating(int param_1)

{
  return *(int *)(param_1 + 0x3c) != 0;
}



// float UIAnimations__GetRotate (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xeb9b4

undefined4 UIAnimations::GetRotate(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (uVar1 < 2) goto LAB_000efa30;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      *(undefined4 *)(param_1 + 0x3c) = 3;
    }
    goto LAB_000efa30;
  }
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (*(char *)(param_1 + 0x59) == '\0') {
    if (*(char *)(param_1 + 0x58) == '\0') {
LAB_000efa16:
      uVar2 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x5a) == '\0') {
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x4c);
        goto LAB_000efa2c;
      }
      uVar3 = FloatVectorNeg(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x54)),2,2);
      *(int *)(param_1 + 0x54) = (int)uVar3;
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x44);
      if (*(char *)(param_1 + 0x48) != '\0') goto LAB_000efa16;
      uVar2 = 1;
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = 1;
    if (*(char *)(param_1 + 0x5a) != '\0') {
      uVar3 = FloatVectorNeg(CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x54)),2,2);
      *(int *)(param_1 + 0x54) = (int)uVar3;
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x44);
    }
  }
LAB_000efa2c:
  *(undefined4 *)(param_1 + 0x40) = 0;
LAB_000efa30:
  return *(undefined4 *)(param_1 + 0x44);
}



// void UIAnimations__Reset (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xec128

void UIAnimations::Reset(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  uStack_14 = 0;
  uStack_18 = 0;
  UnityEngine.Vector2::_ctor(&uStack_18,0,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_14;
  *(undefined4 *)(param_1 + 0x18) = uStack_18;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x45) = 0;
  *(undefined4 *)(param_1 + 0x41) = 0;
  *(undefined4 *)(param_1 + 100) = 0x3f800000;
  return;
}



// void UIAnimations__Start (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xec170

void UIAnimations::Start(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  if (*(char *)(param_1 + 0x49) != '\0') {
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  return;
}



// void UIAnimations__Stop (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0xec18c

void UIAnimations::Stop(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



