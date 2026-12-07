// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UnityEngine_Vector3_o Interpolate__Ease (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18df5c

void Interpolate::Ease(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                      undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_3 != 0) {
    uStack_2c = 0;
    uStack_30 = param_11;
    uVar1 = Interpolate.Function::Invoke(param_3,param_4,param_7,param_10);
    uStack_2c = 0;
    uStack_30 = param_11;
    uVar2 = Interpolate.Function::Invoke(extraout_s0,param_3,param_5,param_8,param_10);
    uStack_2c = 0;
    uStack_30 = param_11;
    uVar3 = Interpolate.Function::Invoke(extraout_s0_00,param_3,param_6,param_9,param_10);
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x191fe3;
  puStack_40 = param_1;
  iStack_3c = param_3;
  iStack_38 = (int)register0x00000054 + -8;
  if (cRam0141db8c == '\0') {
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    cRam0141db8c = '\x01';
  }
  iVar5 = *(int *)(iVar4 + 0x40);
  *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
  if ((iVar5 == 1) && (*(int *)(iVar4 + 0x30) != 0)) {
    func_0x00e97d9c(&uStack_48,0,*(undefined4 *)PTR_DAT_0127c314);
    (*(code *)*puStack_44)(uStack_48);
  }
  return;
}



// void Interpolate___ctor (Interpolate_o* __this, const MethodInfo* method);
// RVA 0x18e094

void Interpolate::_ctor(void)

{
  return;
}



// UnityEngine_Vector3_o Interpolate__Identity (Il2CppObject* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x18e09c

void Interpolate::Identity
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  return;
}



// UnityEngine_Vector3_o Interpolate__TransformDotPosition (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x18e0a8

undefined4 Interpolate::TransformDotPosition(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar3;
  int *piStack_10;
  int iStack_c;
  
  if (param_3 != 0) {
    uVar2 = UnityEngine.Transform::get_position(param_1,param_3,0);
    return uVar2;
  }
  func_0x00e899f0();
  iStack_c = 0x1920bd;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  if (cRam0141db94 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e3ec;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar2;
    cRam0141db94 = '\x01';
  }
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = System.Object::_ctor(iVar1,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x18) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x10) = 0xfffffffe;
    return extraout_s0;
  }
  func_0x00e899f0(uVar2);
  if (cRam0141db98 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e3e4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar2;
    cRam0141db98 = '\x01';
  }
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = System.Object::_ctor(iVar1,0);
  if (iVar1 == 0) {
    uVar3 = func_0x00e899f0(uVar2);
    uVar2 = NewTimer((int)uVar3,&piStack_10);
    uVar2 = NewEase(extraout_s0_01,uVar2,(int)((ulonglong)uVar3 >> 0x20),extraout_r2_00,
                    extraout_r3_00);
    return uVar2;
  }
  *(undefined4 *)(iVar1 + 8) = extraout_r1_00;
  *(undefined4 *)(iVar1 + 0x10) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x14) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x20) = extraout_r1_00;
  *(undefined4 *)(iVar1 + 0x24) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x28) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x18) = 0xfffffffe;
  return extraout_s0_00;
}



// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewTimer (Il2CppObject* __this, float duration, const MethodInfo* method);
// RVA 0x18e0bc

undefined4 Interpolate::NewTimer(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar3;
  undefined1 auStack_1c [8];
  
  if (cRam0141db94 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3ec;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db94 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = param_2;
    *(undefined4 *)(iVar2 + 0x18) = param_2;
    *(undefined4 *)(iVar2 + 0x10) = 0xfffffffe;
    return extraout_s0;
  }
  func_0x00e899f0(uVar1);
  if (cRam0141db98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3e4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db98 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    uVar3 = func_0x00e899f0(uVar1);
    uVar1 = NewTimer((int)uVar3,auStack_1c + 0x14);
    uVar1 = NewEase(extraout_s0_01,uVar1,(int)((ulonglong)uVar3 >> 0x20),extraout_r2_00,
                    extraout_r3_00);
    return uVar1;
  }
  *(undefined4 *)(iVar2 + 8) = extraout_r1;
  *(undefined4 *)(iVar2 + 0x10) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x14) = extraout_r3;
  *(undefined4 *)(iVar2 + 0x20) = extraout_r1;
  *(undefined4 *)(iVar2 + 0x24) = extraout_r2;
  *(undefined4 *)(iVar2 + 0x28) = extraout_r3;
  *(undefined4 *)(iVar2 + 0x18) = 0xfffffffe;
  return extraout_s0_00;
}



// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewCounter (Il2CppObject* __this, int32_t start, int32_t end, int32_t step, const MethodInfo* method);
// RVA 0x18e138

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Interpolate::NewCounter
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r7;
  undefined4 extraout_s0;
  undefined8 uVar3;
  
  if (cRam0141db98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3e4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db98 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    uVar3 = func_0x00e899f0(uVar1);
    uVar1 = NewTimer((int)uVar3,unaff_r7);
    NewEase(extraout_s0,uVar1,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3);
    return;
  }
  *(undefined4 *)(iVar2 + 8) = param_2;
  *(undefined4 *)(iVar2 + 0x10) = param_3;
  *(undefined4 *)(iVar2 + 0x14) = param_4;
  *(undefined4 *)(iVar2 + 0x20) = param_2;
  *(undefined4 *)(iVar2 + 0x24) = param_3;
  *(undefined4 *)(iVar2 + 0x28) = param_4;
  *(undefined4 *)(iVar2 + 0x18) = 0xfffffffe;
  return;
}



// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, float duration, const MethodInfo* method);
// RVA 0x18e1b8

void Interpolate::NewEase
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 extraout_s0;
  
  uVar1 = NewTimer(param_1,param_9);
  NewEase(extraout_s0,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1);
  return;
}



// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, float total, System_Collections_Generic_IEnumerable_float__o* driver, const MethodInfo* method);
// RVA 0x18e204

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
Interpolate::NewEase
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined8 uVar3;
  undefined8 unaff_d8;
  int iVar4;
  
  if (cRam0141db9c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3e8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2ce);
    *(undefined4 *)PTR_DAT_0127e3e8 = uVar1;
    cRam0141db9c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar1);
    iVar4 = (int)((ulonglong)unaff_d8 >> 0x20);
    iVar2 = iVar4 + 1;
    uVar1 = NewCounter(iVar4,0,iVar2,1);
    uVar3 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar1 = NewEase((int)uVar3,uVar1,extraout_r1,extraout_r2,extraout_r3);
    return uVar1;
  }
  *(undefined4 *)(iVar2 + 8) = param_6;
  *(undefined4 *)(iVar2 + 0xc) = param_7;
  *(undefined4 *)(iVar2 + 0x10) = param_8;
  *(undefined4 *)(iVar2 + 0x14) = param_3;
  *(undefined4 *)(iVar2 + 0x18) = param_4;
  *(undefined4 *)(iVar2 + 0x1c) = param_5;
  *(undefined4 *)(iVar2 + 0x2c) = param_10;
  *(undefined4 *)(iVar2 + 0x38) = param_2;
  *(undefined4 *)(iVar2 + 0x3c) = param_9;
  *(undefined4 *)(iVar2 + 0x68) = param_9;
  *(undefined4 *)(iVar2 + 0x48) = param_6;
  *(undefined4 *)(iVar2 + 0x4c) = param_7;
  *(undefined4 *)(iVar2 + 0x50) = param_8;
  *(undefined4 *)(iVar2 + 0x54) = param_3;
  *(undefined4 *)(iVar2 + 0x58) = param_4;
  *(undefined4 *)(iVar2 + 0x5c) = param_5;
  *(undefined4 *)(iVar2 + 0x60) = param_10;
  *(undefined4 *)(iVar2 + 100) = param_2;
  return extraout_s0;
}



// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, int32_t slices, const MethodInfo* method);
// RVA 0x18e2d8

void Interpolate::NewEase
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               int param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = param_9 + 1;
  uVar1 = NewCounter(param_9,0,iVar2,1);
  uVar3 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  NewEase((int)uVar3,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)uVar3,uVar1)
  ;
  return;
}



// Interpolate_Function_o* Interpolate__Ease (Il2CppObject* __this, int32_t type, const MethodInfo* method);
// RVA 0x18e330

int Interpolate::Ease(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (cRam0141dba0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2cf);
    *(undefined4 *)PTR_DAT_0127e214 = uVar1;
    uVar1 = func_0x00e8e864(0x18b);
    *(undefined4 *)PTR_DAT_0127e2a0 = uVar1;
    uVar1 = func_0x00e8e864(0x18c);
    *(undefined4 *)PTR_DAT_0127e270 = uVar1;
    uVar1 = func_0x00e8e864(0x18d);
    *(undefined4 *)PTR_DAT_0127e28c = uVar1;
    uVar1 = func_0x00e8e864(0x18e);
    *(undefined4 *)PTR_DAT_0127e260 = uVar1;
    uVar1 = func_0x00e8e864(399);
    *(undefined4 *)PTR_DAT_0127e24c = uVar1;
    uVar1 = func_0x00e8e864(400);
    *(undefined4 *)PTR_DAT_0127e284 = uVar1;
    uVar1 = func_0x00e8e864(0x191);
    *(undefined4 *)PTR_DAT_0127e258 = uVar1;
    uVar1 = func_0x00e8e864(0x192);
    *(undefined4 *)PTR_DAT_0127e274 = uVar1;
    uVar1 = func_0x00e8e864(0x193);
    *(undefined4 *)PTR_DAT_0127e290 = uVar1;
    uVar1 = func_0x00e8e864(0x194);
    *(undefined4 *)PTR_DAT_0127e264 = uVar1;
    uVar1 = func_0x00e8e864(0x195);
    *(undefined4 *)PTR_DAT_0127e278 = uVar1;
    uVar1 = func_0x00e8e864(0x196);
    *(undefined4 *)PTR_DAT_0127e294 = uVar1;
    uVar1 = func_0x00e8e864(0x197);
    *(undefined4 *)PTR_DAT_0127e268 = uVar1;
    uVar1 = func_0x00e8e864(0x198);
    *(undefined4 *)PTR_DAT_0127e27c = uVar1;
    uVar1 = func_0x00e8e864(0x199);
    *(undefined4 *)PTR_DAT_0127e298 = uVar1;
    uVar1 = func_0x00e8e864(0x19a);
    *(undefined4 *)PTR_DAT_0127e26c = uVar1;
    uVar1 = func_0x00e8e864(0x19b);
    *(undefined4 *)PTR_DAT_0127e250 = uVar1;
    uVar1 = func_0x00e8e864(0x19c);
    *(undefined4 *)PTR_DAT_0127e288 = uVar1;
    uVar1 = func_0x00e8e864(0x19d);
    *(undefined4 *)PTR_DAT_0127e25c = uVar1;
    uVar1 = func_0x00e8e864(0x19e);
    *(undefined4 *)PTR_DAT_0127e248 = uVar1;
    uVar1 = func_0x00e8e864(0x19f);
    *(undefined4 *)PTR_DAT_0127e280 = uVar1;
    uVar1 = func_0x00e8e864(0x1a0);
    *(undefined4 *)PTR_DAT_0127e254 = uVar1;
    cRam0141dba0 = '\x01';
  }
  switch(param_2) {
  case 0:
    ppuVar2 = &PTR_DAT_0127e2a0;
    break;
  case 1:
    ppuVar2 = &PTR_DAT_0127e270;
    break;
  case 2:
    ppuVar2 = &PTR_DAT_0127e28c;
    break;
  case 3:
    ppuVar2 = &PTR_DAT_0127e260;
    break;
  case 4:
    ppuVar2 = &PTR_DAT_0127e24c;
    break;
  case 5:
    ppuVar2 = &PTR_DAT_0127e284;
    break;
  case 6:
    ppuVar2 = &PTR_DAT_0127e258;
    break;
  case 7:
    ppuVar2 = &PTR_DAT_0127e274;
    break;
  case 8:
    ppuVar2 = &PTR_DAT_0127e290;
    break;
  case 9:
    ppuVar2 = &PTR_DAT_0127e264;
    break;
  case 10:
    ppuVar2 = &PTR_DAT_0127e278;
    break;
  case 0xb:
    ppuVar2 = &PTR_DAT_0127e294;
    break;
  case 0xc:
    ppuVar2 = &PTR_DAT_0127e268;
    break;
  case 0xd:
    ppuVar2 = &PTR_DAT_0127e27c;
    break;
  case 0xe:
    ppuVar2 = &PTR_DAT_0127e298;
    break;
  case 0xf:
    ppuVar2 = &PTR_DAT_0127e26c;
    break;
  case 0x10:
    ppuVar2 = &PTR_DAT_0127e250;
    break;
  case 0x11:
    ppuVar2 = &PTR_DAT_0127e288;
    break;
  case 0x12:
    ppuVar2 = &PTR_DAT_0127e25c;
    break;
  case 0x13:
    ppuVar2 = &PTR_DAT_0127e248;
    break;
  case 0x14:
    ppuVar2 = &PTR_DAT_0127e280;
    break;
  case 0x15:
    ppuVar2 = &PTR_DAT_0127e254;
    break;
  default:
    return 0;
  }
  puVar4 = *(undefined4 **)*ppuVar2;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e214);
  *(undefined4 *)(iVar3 + 8) = *puVar4;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 **)(iVar3 + 0x14) = puVar4;
  return iVar3;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Transform_array* nodes, float duration, const MethodInfo* method);
// RVA 0x18e690

void Interpolate::NewBezier
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (cRam0141dba4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d0);
    *(undefined4 *)PTR_DAT_0127e3dc = uVar1;
    uVar1 = func_0x00e8e864(0x1a1);
    *(undefined4 *)PTR_DAT_0127e2b4 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a2);
    *(undefined4 *)PTR_DAT_0127e3d4 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a3);
    *(undefined4 *)PTR_DAT_0127e2a4 = uVar1;
    cRam0141dba4 = '\x01';
  }
  uVar1 = NewTimer(cRam0141dba4,param_4);
  uVar3 = *(undefined4 *)PTR_DAT_0127e2b4;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
  uVar3 = Interpolate.ToVector3<Transform>::_ctor(uVar2,0,uVar3,*(undefined4 *)PTR_DAT_0127e3d4);
  NewBezier<Transform>(uVar3,0,param_2,param_3,uVar2,param_4,uVar1,*(undefined4 *)PTR_DAT_0127e2a4);
  return;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Transform_array* nodes, int32_t slices, const MethodInfo* method);
// RVA 0x18e790

void Interpolate::NewBezier(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (cRam0141dba8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d0);
    *(undefined4 *)PTR_DAT_0127e3dc = uVar1;
    uVar1 = func_0x00e8e864(0x1a1);
    *(undefined4 *)PTR_DAT_0127e2b4 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a2);
    *(undefined4 *)PTR_DAT_0127e3d4 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a3);
    *(undefined4 *)PTR_DAT_0127e2a4 = uVar1;
    cRam0141dba8 = '\x01';
  }
  param_4 = param_4 + 1;
  uVar1 = NewCounter(cRam0141dba8,0,param_4,1);
  uVar3 = *(undefined4 *)PTR_DAT_0127e2b4;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
  Interpolate.ToVector3<Transform>::_ctor(uVar2,0,uVar3,*(undefined4 *)PTR_DAT_0127e3d4);
  uVar4 = FixedToFP(CONCAT44(param_4,param_4),0,0,0,0x20);
  NewBezier<Transform>
            ((int)uVar4,0,param_2,param_3,uVar2,(int)uVar4,uVar1,*(undefined4 *)PTR_DAT_0127e2a4);
  return;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, float duration, const MethodInfo* method);
// RVA 0x18e894

void Interpolate::NewBezier
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (cRam0141dbac == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d1);
    *(undefined4 *)PTR_DAT_0127e3e0 = uVar1;
    uVar1 = func_0x00e8e864(0x1a4);
    *(undefined4 *)PTR_DAT_0127e29c = uVar1;
    uVar1 = func_0x00e8e864(0x800001a5);
    *(undefined4 *)PTR_DAT_0127e3d8 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a6);
    *(undefined4 *)PTR_DAT_0127e2a8 = uVar1;
    cRam0141dbac = '\x01';
  }
  uVar1 = NewTimer(cRam0141dbac,param_4);
  uVar3 = *(undefined4 *)PTR_DAT_0127e29c;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e0);
  uVar3 = Interpolate.ToVector3<Vector3>::_ctor(uVar2,0,uVar3,*(undefined4 *)PTR_DAT_0127e3d8);
  NewBezier<Vector3>(uVar3,0,param_2,param_3,uVar2,param_4,uVar1,*(undefined4 *)PTR_DAT_0127e2a8);
  return;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, int32_t slices, const MethodInfo* method);
// RVA 0x18e994

void Interpolate::NewBezier(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (cRam0141dbb0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d1);
    *(undefined4 *)PTR_DAT_0127e3e0 = uVar1;
    uVar1 = func_0x00e8e864(0x1a4);
    *(undefined4 *)PTR_DAT_0127e29c = uVar1;
    uVar1 = func_0x00e8e864(0x800001a5);
    *(undefined4 *)PTR_DAT_0127e3d8 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a6);
    *(undefined4 *)PTR_DAT_0127e2a8 = uVar1;
    cRam0141dbb0 = '\x01';
  }
  param_4 = param_4 + 1;
  uVar1 = NewCounter(cRam0141dbb0,0,param_4,1);
  uVar3 = *(undefined4 *)PTR_DAT_0127e29c;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e0);
  Interpolate.ToVector3<Vector3>::_ctor(uVar2,0,uVar3,*(undefined4 *)PTR_DAT_0127e3d8);
  uVar4 = FixedToFP(CONCAT44(param_4,param_4),0,0,0,0x20);
  NewBezier<Vector3>((int)uVar4,0,param_2,param_3,uVar2,(int)uVar4,uVar1,
                     *(undefined4 *)PTR_DAT_0127e2a8);
  return;
}



// UnityEngine_Vector3_o Interpolate__Bezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18ea98

void Interpolate::Bezier(undefined8 *param_1,undefined4 param_2,int param_3,int param_4,
                        undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 *puVar5;
  undefined8 *unaff_r6;
  undefined8 *unaff_r10;
  undefined4 *unaff_r11;
  longlong in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar6;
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
  uint extraout_s1_13;
  undefined4 uVar7;
  undefined8 unaff_d9;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uStack_44;
  
  iVar10 = (int)register0x00000054 + -8;
  puVar5 = param_1;
  puVar4 = unaff_r6;
  if (param_4 == 0) {
LAB_00192c88:
    func_0x00e899f0();
    uVar3 = 0x192c8d;
    if (cRam0141dbb4 == '\0') {
      uVar9 = func_0x00e8e7f8(0x2d0);
      *(undefined4 *)PTR_DAT_0127e3dc = uVar9;
      uVar9 = func_0x00e8e864(0x1a1);
      *(undefined4 *)PTR_DAT_0127e2b4 = uVar9;
      uVar9 = func_0x00e8e864(0x800001a2);
      *(undefined4 *)PTR_DAT_0127e3d4 = uVar9;
      uVar9 = func_0x00e8e864(0x800001a7);
      *(undefined4 *)PTR_DAT_0127e2ac = uVar9;
      cRam0141dbb4 = '\x01';
    }
    uVar7 = *(undefined4 *)PTR_DAT_0127e2b4;
    uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
    Interpolate.ToVector3<Transform>::_ctor(uVar9,0,uVar7,*(undefined4 *)PTR_DAT_0127e3d4);
    NewCatmullRom<Transform>
              (0,extraout_r1,uVar9,extraout_r2,extraout_r3,*(undefined4 *)PTR_DAT_0127e2ac,param_3,
               unaff_r10,unaff_r11,puVar5,param_4,puVar4,iVar10,uVar3);
    return;
  }
  iVar1 = *(int *)(param_4 + 0xc);
  uStack_44 = iVar1 + -1;
  if (0 < uStack_44) {
    do {
      puVar5 = (undefined8 *)0x0;
      puVar4 = unaff_r6;
      unaff_r11 = (undefined4 *)(param_4 + 0x24);
      do {
        unaff_r6 = puVar5;
        uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
        puVar2 = *(undefined8 **)(param_4 + 0xc);
        if (puVar2 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar2 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1;
        }
        if (puVar2 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar2 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1_00;
        }
        puVar5 = (undefined8 *)((int)unaff_r6 + 1);
        uVar9 = unaff_r11[-5];
        if (puVar2 <= puVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar2 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1_01;
        }
        uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar7 = unaff_r11[-2];
        if (puVar2 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_02;
        }
        unaff_r10 = unaff_r6;
        if (param_3 == 0) goto LAB_00192c88;
        uVar6 = FloatVectorSub(CONCAT44(uVar8,uVar7),CONCAT44(uVar3,unaff_r11[-5]),2,0x20);
        uVar3 = Interpolate.Function::Invoke((int)uVar6,param_3,uVar9,(int)uVar6,param_5,param_6,0);
        unaff_r11[-5] = uVar3;
        puVar4 = *(undefined8 **)(param_4 + 0xc);
        uVar3 = extraout_s1_03;
        if (puVar4 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar4 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1_04;
        }
        if (puVar4 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar4 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1_05;
        }
        uVar9 = unaff_r11[-4];
        if (puVar4 <= puVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar4 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1_06;
        }
        uVar7 = unaff_r11[-1];
        if (puVar4 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_07;
        }
        uVar6 = FloatVectorSub(CONCAT44(uVar8,uVar7),CONCAT44(uVar3,unaff_r11[-4]),2,0x20);
        uVar3 = Interpolate.Function::Invoke((int)uVar6,param_3,uVar9,(int)uVar6,param_5,param_6,0);
        unaff_r11[-4] = uVar3;
        puVar4 = *(undefined8 **)(param_4 + 0xc);
        uVar3 = extraout_s1_08;
        if (puVar4 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar4 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1_09;
        }
        if (puVar4 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar4 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1_10;
        }
        uVar9 = unaff_r11[-3];
        if (puVar4 <= puVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          puVar4 = *(undefined8 **)(param_4 + 0xc);
          uVar3 = extraout_s1_11;
        }
        unaff_d9 = CONCAT44(uVar8,*unaff_r11);
        if (puVar4 <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar3 = extraout_s1_12;
        }
        uVar6 = FloatVectorSub(unaff_d9,CONCAT44(uVar3,unaff_r11[-3]),2,0x20);
        uVar3 = Interpolate.Function::Invoke((int)uVar6,param_3,uVar9,(int)uVar6,param_5,param_6,0);
        in_d0 = (ulonglong)extraout_s1_13 << 0x20;
        unaff_r11[-3] = uVar3;
        unaff_r11 = unaff_r11 + 3;
        puVar4 = unaff_r6;
      } while ((int)puVar5 < uStack_44);
      uStack_44 = uStack_44 + -1;
    } while (0 < uStack_44);
    iVar1 = *(int *)(param_4 + 0xc);
  }
  if (iVar1 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar6 = *(undefined8 *)(param_4 + 0x10);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_4 + 0x18);
  *param_1 = uVar6;
  return;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom (Il2CppObject* __this, UnityEngine_Transform_array* nodes, int32_t slices, bool loop, const MethodInfo* method);
// RVA 0x18ec8c

void Interpolate::NewCatmullRom
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (cRam0141dbb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d0);
    *(undefined4 *)PTR_DAT_0127e3dc = uVar1;
    uVar1 = func_0x00e8e864(0x1a1);
    *(undefined4 *)PTR_DAT_0127e2b4 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a2);
    *(undefined4 *)PTR_DAT_0127e3d4 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a7);
    *(undefined4 *)PTR_DAT_0127e2ac = uVar1;
    cRam0141dbb4 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127e2b4;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
  Interpolate.ToVector3<Transform>::_ctor(uVar1,0,uVar2,*(undefined4 *)PTR_DAT_0127e3d4);
  NewCatmullRom<Transform>(0,param_2,uVar1,param_3,param_4,*(undefined4 *)PTR_DAT_0127e2ac);
  return;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom (Il2CppObject* __this, UnityEngine_Vector3_array* points, int32_t slices, bool loop, const MethodInfo* method);
// RVA 0x18ed70

void Interpolate::NewCatmullRom
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (cRam0141dbb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d1);
    *(undefined4 *)PTR_DAT_0127e3e0 = uVar1;
    uVar1 = func_0x00e8e864(0x1a4);
    *(undefined4 *)PTR_DAT_0127e29c = uVar1;
    uVar1 = func_0x00e8e864(0x800001a5);
    *(undefined4 *)PTR_DAT_0127e3d8 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a8);
    *(undefined4 *)PTR_DAT_0127e2b0 = uVar1;
    cRam0141dbb8 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127e29c;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e0);
  Interpolate.ToVector3<Vector3>::_ctor(uVar1,0,uVar2,*(undefined4 *)PTR_DAT_0127e3d8);
  NewCatmullRom<Vector3>(0,param_2,uVar1,param_3,param_4,*(undefined4 *)PTR_DAT_0127e2b0);
  return;
}



// UnityEngine_Vector3_o Interpolate__CatmullRom (Il2CppObject* __this, UnityEngine_Vector3_o previous, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, UnityEngine_Vector3_o next, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18ee54

void Interpolate::CatmullRom
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,float param_15,float param_16)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  
  uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_15 / param_16);
  uVar1 = FloatVectorMult(uVar4,uVar4,2,0x20);
  uVar3 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
  uVar2 = FloatVectorMult(uVar4,uVar1,2,0x20);
  uVar4 = FloatVectorMult(uVar2,0xbf000000bf000000,2,0x20);
  uVar4 = FloatVectorAdd(uVar1,uVar4,2);
  uVar4 = FloatVectorSub(uVar4,uVar3,2,0x20);
  UnityEngine.Vector3::op_Multiply((int)uVar4,&uStack_44,0,param_3,param_4,param_5,(int)uVar4,0);
  uVar4 = FloatVectorMult(uVar1,0xc0200000c0200000,2,0x20);
  uVar5 = FloatVectorMult(uVar2,0x3fc000003fc00000,2,0x20);
  uVar4 = FloatVectorAdd(uVar4,uVar5,2);
  uVar4 = FloatVectorAdd(uVar4,0x3f8000003f800000,2);
  UnityEngine.Vector3::op_Multiply((int)uVar4,&uStack_50,0,param_6,param_7,param_8,(int)uVar4,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_5c,0,uStack_44,uStack_40,uStack_3c,uStack_50,uStack_4c,uStack_48,0);
  uVar5 = FloatVectorAdd(uVar1,uVar1,2);
  uVar4 = FloatVectorMult(uVar2,0xbfc00000bfc00000,2,0x20);
  uVar4 = FloatVectorAdd(uVar5,uVar4,2);
  uVar4 = FloatVectorAdd(uVar3,uVar4,2);
  UnityEngine.Vector3::op_Multiply((int)uVar4,&uStack_68,0,param_9,param_10,param_11,(int)uVar4,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_74,0,uStack_5c,uStack_58,uStack_54,uStack_68,uStack_64,uStack_60,0);
  uVar4 = FloatVectorMult(uVar1,0x3f0000003f000000,2,0x20);
  uVar1 = FloatVectorMult(uVar2,0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorSub(uVar1,uVar4,2,0x20);
  UnityEngine.Vector3::op_Multiply((int)uVar4,&uStack_80,0,param_12,param_13,param_14,(int)uVar4,0);
  UnityEngine.Vector3::op_Addition
            (param_1,0,uStack_74,uStack_70,uStack_6c,uStack_80,uStack_7c,uStack_78,0);
  return;
}



// float Interpolate__Linear (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18efa8

undefined4
Interpolate::Linear(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                   float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  if (param_5 < param_4) {
    param_4 = param_5;
  }
  uVar1 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5),
                          CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(param_2,param_2),2);
  return (int)uVar1;
}



// float Interpolate__EaseInQuad (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18efd8

undefined4
Interpolate::EaseInQuad
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_4 <= param_5) {
    uVar2 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(param_3,param_3),2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseOutQuad (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f010

undefined4
Interpolate::EaseOutQuad
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_4 <= param_5) {
    uVar2 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(param_3,param_3),2,0x20);
  uVar2 = FloatVectorAdd(uVar2,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar2 = FloatVectorSub(CONCAT44(param_2,param_2),uVar2,2,0x20);
  return (int)uVar2;
}



// float Interpolate__EaseInOutQuad (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f050

undefined4
Interpolate::EaseInOutQuad
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 in_d1;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_4 <= param_5) {
    uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),param_5),0x3f0000003f000000,2,
                            0x20);
    fVar1 = param_4 / (float)uVar2;
    uVar2 = CONCAT44(param_4,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x3f0000003f000000,2,0x20);
      uVar3 = FloatVectorMult(uVar3,uVar2,2,0x20);
      uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
      goto LAB_001930c0;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar4 = FloatVectorAdd(uVar2,0xbf800000bf800000,2);
  uVar3 = FloatVectorAdd(uVar4,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(CONCAT44(param_3,param_3),0xbf000000bf000000,2,0x20);
  uVar3 = FloatVectorMult(uVar4,uVar3,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0xbf800000bf800000,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_001930c0:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseInCubic (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f0cc

undefined4
Interpolate::EaseInCubic
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_4 <= param_5) {
    uVar2 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseOutCubic (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f108

undefined4
Interpolate::EaseOutCubic
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_4 <= param_5) {
    uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5),
                           0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar2 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorAdd(uVar1,0x3f8000003f800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(param_2,param_2),2);
  return (int)uVar1;
}



// float Interpolate__EaseInOutCubic (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f154

undefined4
Interpolate::EaseInOutCubic
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 in_d1;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_4 <= param_5) {
    uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),param_5),0x3f0000003f000000,2,
                            0x20);
    fVar1 = param_4 / (float)uVar2;
    uVar2 = CONCAT44(param_4,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x3f0000003f000000,2,0x20);
      uVar3 = FloatVectorMult(uVar3,uVar2,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
      goto LAB_001931c8;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar3 = FloatVectorAdd(uVar2,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(CONCAT44(param_3,param_3),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar3,2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_001931c8:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseInQuart (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f1d4

undefined4
Interpolate::EaseInQuart
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_4 <= param_5) {
    uVar2 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseOutQuart (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f214

undefined4
Interpolate::EaseOutQuart
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_4 <= param_5) {
    uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5),
                           0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar2 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorAdd(uVar1,0xbf800000bf800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(param_2,param_2),uVar1,2,0x20);
  return (int)uVar1;
}



// float Interpolate__EaseInOutQuart (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f264

undefined4
Interpolate::EaseInOutQuart
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 in_d1;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_4 <= param_5) {
    uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),param_5),0x3f0000003f000000,2,
                            0x20);
    fVar1 = param_4 / (float)uVar2;
    uVar2 = CONCAT44(param_4,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x3f0000003f000000,2,0x20);
      uVar3 = FloatVectorMult(uVar3,uVar2,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
      goto LAB_001932dc;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar3 = FloatVectorAdd(uVar2,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(CONCAT44(param_3,param_3),0xbf000000bf000000,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar3,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_001932dc:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseInQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f2e8

undefined4
Interpolate::EaseInQuint
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_4 <= param_5) {
    uVar2 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseOutQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f32c

undefined4
Interpolate::EaseOutQuint
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_4 <= param_5) {
    uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5),
                           0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar2 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorAdd(uVar1,0x3f8000003f800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(param_2,param_2),2);
  return (int)uVar1;
}



// float Interpolate__EaseInOutQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f380

undefined4
Interpolate::EaseInOutQuint
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 in_d1;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_4 <= param_5) {
    uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),param_5),0x3f0000003f000000,2,
                            0x20);
    fVar1 = param_4 / (float)uVar2;
    uVar2 = CONCAT44(param_4,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x3f0000003f000000,2,0x20);
      uVar3 = FloatVectorMult(uVar3,uVar2,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar3 = FloatVectorMult(uVar2,uVar3,2,0x20);
      uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
      goto LAB_00193404;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar3 = FloatVectorAdd(uVar2,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(CONCAT44(param_3,param_3),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar3,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_00193404:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseInSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
Interpolate::EaseInSine
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  fVar1 = param_4;
  if (param_5 < param_4) {
    fVar1 = param_5;
  }
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5),
                          CONCAT44(fVar1,_UNK_00193460),2,0x20);
  uVar2 = _cosf((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(param_3,param_3),2,0x20);
  uVar3 = FloatVectorSub(CONCAT44(param_3,param_3),uVar3,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(param_2,param_2),2);
  return (int)uVar3;
}



// float Interpolate__EaseOutSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
Interpolate::EaseOutSine
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  fVar1 = param_4;
  if (param_5 < param_4) {
    fVar1 = param_5;
  }
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5),
                          CONCAT44(fVar1,_UNK_001934b0),2,0x20);
  uVar2 = _sinf((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(param_3,param_3),2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(param_2,param_2),2);
  return (int)uVar3;
}



// float Interpolate__EaseInOutSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f4b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
Interpolate::EaseInOutSine
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 in_s5;
  undefined8 uVar4;
  
  fVar1 = param_4;
  if (param_5 < param_4) {
    fVar1 = param_5;
  }
  uVar3 = FloatVectorMult(CONCAT44(fVar1,param_4),CONCAT44(in_s5,_UNK_00193510),2,0x20);
  uVar2 = _cosf((float)uVar3 / param_5);
  uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0xbf000000bf000000,2,0x20);
  uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xbf800000bf800000,2);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(param_2,param_2),2);
  return (int)uVar3;
}



// float Interpolate__EaseInExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f514

undefined4
Interpolate::EaseInExpo
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  
  if (param_5 < param_4) {
    param_4 = param_5;
  }
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5),
                         0xbf800000bf800000,2);
  uVar2 = FloatVectorMult(uVar2,0x4120000041200000,2,0x20);
  uVar1 = _exp2f((int)uVar2);
  uVar2 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(param_3,param_3),2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// float Interpolate__EaseOutExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f568

undefined4
Interpolate::EaseOutExpo
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  fVar1 = param_4;
  if (param_5 < param_4) {
    fVar1 = param_5;
  }
  uVar3 = FloatVectorMult(CONCAT44(fVar1,param_4),0xc1200000c1200000,2,0x20);
  uVar2 = _exp2f((float)uVar3 / param_5);
  uVar3 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(param_3,param_3),2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(param_2,param_2),2);
  return (int)uVar3;
}



// float Interpolate__EaseInOutExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f5bc

undefined4
Interpolate::EaseInOutExpo
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 in_d1;
  undefined8 uVar4;
  
  if (param_4 <= param_5) {
    uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),param_5),0x3f0000003f000000,2,
                            0x20);
    fVar2 = param_4 / (float)uVar3;
    uVar3 = FloatVectorAdd(CONCAT44(param_4,fVar2),0xbf800000bf800000,2);
    if (fVar2 < 1.0) {
      uVar3 = FloatVectorMult(uVar3,0x4120000041200000,2,0x20);
      uVar1 = _exp2f((int)uVar3);
      uVar4 = CONCAT44(uVar1,uVar1);
      uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x3f0000003f000000,2,0x20);
      goto LAB_0019364c;
    }
  }
  else {
    uVar3 = 0x3f8000003f800000;
  }
  uVar3 = FloatVectorMult(uVar3,0xc1200000c1200000,2,0x20);
  uVar1 = _exp2f((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorSub(0,CONCAT44(uVar1,uVar1),2,0x20);
LAB_0019364c:
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(param_2,param_2),2);
  return (int)uVar3;
}



// float Interpolate__EaseInCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f664

undefined4
Interpolate::EaseInCirc
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  if (param_4 <= param_5) {
    uVar1 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5);
  }
  else {
    uVar1 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar1 = FloatVectorSub(0x3f8000003f800000,uVar1,2,0x20);
  uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar1 >> 0x20),SQRT((float)uVar1)),
                         0xbf800000bf800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(param_2,param_2),uVar1,2,0x20);
  return (int)uVar1;
}



// float Interpolate__EaseOutCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f6b0

undefined4
Interpolate::EaseOutCirc
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  if (param_4 <= param_5) {
    uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_4 / param_5),
                           0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar1 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar1 = FloatVectorSub(0x3f8000003f800000,uVar1,2,0x20);
  uVar1 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),SQRT((float)uVar1)),
                          CONCAT44(param_3,param_3),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(param_2,param_2),2);
  return (int)uVar1;
}



// float Interpolate__EaseInOutCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f6fc

undefined4
Interpolate::EaseInOutCirc
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 in_d1;
  undefined8 uVar4;
  
  if (param_4 <= param_5) {
    uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)in_d1 >> 0x20),param_5),0x3f0000003f000000,2,
                            0x20);
    fVar1 = param_4 / (float)uVar2;
    uVar2 = CONCAT44(param_4,fVar1);
    if (fVar1 < 1.0) {
      uVar2 = FloatVectorMult(uVar2,uVar2,2,0x20);
      uVar3 = FloatVectorSub(0x3f8000003f800000,uVar2,2,0x20);
      uVar2 = 0xbf000000bf000000;
      uVar4 = 0xbf800000bf800000;
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),SQRT((float)uVar3));
      goto LAB_0019376c;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar4 = 0x3f8000003f800000;
  uVar2 = FloatVectorAdd(uVar2,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(uVar2,uVar2,2,0x20);
  uVar3 = FloatVectorSub(0x3f8000003f800000,uVar2,2,0x20);
  uVar2 = 0x3f0000003f000000;
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),SQRT((float)uVar3));
LAB_0019376c:
  uVar2 = FloatVectorMult(CONCAT44(param_3,param_3),uVar2,2,0x20);
  uVar4 = FloatVectorAdd(uVar3,uVar4,2);
  uVar2 = FloatVectorMult(uVar2,uVar4,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(param_2,param_2),2);
  return (int)uVar2;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_object_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_6815F1* method);
// RVA 0x6815f0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Shared by: Interpolate::NewBezier<object>, Interpolate::NewBezier<Transform> */

undefined4
Interpolate::NewBezier<Transform>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  
  uVar2 = **(undefined4 **)(param_7 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_7 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_3;
    *(undefined4 *)(iVar1 + 0x10) = param_6;
    *(undefined4 *)(iVar1 + 0x20) = param_4;
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    *(undefined4 *)(iVar1 + 0x28) = param_5;
    *(undefined4 *)(iVar1 + 0x4c) = param_5;
    *(undefined4 *)(iVar1 + 0x3c) = param_3;
    *(undefined4 *)(iVar1 + 0x40) = param_6;
    *(undefined4 *)(iVar1 + 0x44) = param_4;
    *(undefined4 *)(iVar1 + 0x48) = param_2;
    *(undefined4 *)(iVar1 + 0x2c) = 0xfffffffe;
    return param_5;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r4 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r4 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x10) = unaff_r10;
    *(undefined4 *)(iVar1 + 0x20) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x24) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x28) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x4c) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x3c) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x40) = unaff_r10;
    *(undefined4 *)(iVar1 + 0x44) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x2c) = 0xfffffffe;
    return unaff_r8;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(param_7 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_7 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r1_00;
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2_00;
    *(char *)(iVar1 + 0x18) = (char)param_4;
    *(undefined4 *)(iVar1 + 0x2c) = extraout_r3_00;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1_00;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r2_00;
    *(char *)(iVar1 + 0x50) = (char)param_4;
    *(undefined4 *)(iVar1 + 0x54) = extraout_r3_00;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return extraout_s0;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r4 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r4 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r1_01;
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2_01;
    *(char *)(iVar1 + 0x18) = (char)extraout_r3;
    *(undefined4 *)(iVar1 + 0x2c) = extraout_r3_01;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1_01;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r2_01;
    *(char *)(iVar1 + 0x50) = (char)extraout_r3;
    *(undefined4 *)(iVar1 + 0x54) = extraout_r3_01;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return extraout_s0_00;
  }
  func_0x00e899f0(uVar2);
  if (*extraout_r1_02 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_02 + 0xc);
  }
  uVar2 = (**(code **)**(undefined4 **)(extraout_r3_02 + 0x18))
                    (0,extraout_r1_02,uVar2,extraout_r2_02);
  return uVar2;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_Transform_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_6815F1* method);
// RVA 0x6815f0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Shared by: Interpolate::NewBezier<object>, Interpolate::NewBezier<Transform> */

undefined4
Interpolate::NewBezier<Transform>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  
  uVar2 = **(undefined4 **)(param_7 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_7 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_3;
    *(undefined4 *)(iVar1 + 0x10) = param_6;
    *(undefined4 *)(iVar1 + 0x20) = param_4;
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    *(undefined4 *)(iVar1 + 0x28) = param_5;
    *(undefined4 *)(iVar1 + 0x4c) = param_5;
    *(undefined4 *)(iVar1 + 0x3c) = param_3;
    *(undefined4 *)(iVar1 + 0x40) = param_6;
    *(undefined4 *)(iVar1 + 0x44) = param_4;
    *(undefined4 *)(iVar1 + 0x48) = param_2;
    *(undefined4 *)(iVar1 + 0x2c) = 0xfffffffe;
    return param_5;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r4 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r4 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x10) = unaff_r10;
    *(undefined4 *)(iVar1 + 0x20) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x24) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x28) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x4c) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x3c) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x40) = unaff_r10;
    *(undefined4 *)(iVar1 + 0x44) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x2c) = 0xfffffffe;
    return unaff_r8;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(param_7 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_7 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r1_00;
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2_00;
    *(char *)(iVar1 + 0x18) = (char)param_4;
    *(undefined4 *)(iVar1 + 0x2c) = extraout_r3_00;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1_00;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r2_00;
    *(char *)(iVar1 + 0x50) = (char)param_4;
    *(undefined4 *)(iVar1 + 0x54) = extraout_r3_00;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return extraout_s0;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r4 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r4 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r1_01;
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2_01;
    *(char *)(iVar1 + 0x18) = (char)extraout_r3;
    *(undefined4 *)(iVar1 + 0x2c) = extraout_r3_01;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1_01;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r2_01;
    *(char *)(iVar1 + 0x50) = (char)extraout_r3;
    *(undefined4 *)(iVar1 + 0x54) = extraout_r3_01;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return extraout_s0_00;
  }
  func_0x00e899f0(uVar2);
  if (*extraout_r1_02 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_02 + 0xc);
  }
  uVar2 = (**(code **)**(undefined4 **)(extraout_r3_02 + 0x18))
                    (0,extraout_r1_02,uVar2,extraout_r2_02);
  return uVar2;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_Vector3_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_68166D* method);
// RVA 0x68166c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
Interpolate::NewBezier<Vector3>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 uVar2;
  undefined1 unaff_r8;
  int unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  
  uVar2 = **(undefined4 **)(param_7 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_7 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_3;
    *(undefined4 *)(iVar1 + 0x10) = param_6;
    *(undefined4 *)(iVar1 + 0x20) = param_4;
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    *(undefined4 *)(iVar1 + 0x28) = param_5;
    *(undefined4 *)(iVar1 + 0x4c) = param_5;
    *(undefined4 *)(iVar1 + 0x3c) = param_3;
    *(undefined4 *)(iVar1 + 0x40) = param_6;
    *(undefined4 *)(iVar1 + 0x44) = param_4;
    *(undefined4 *)(iVar1 + 0x48) = param_2;
    *(undefined4 *)(iVar1 + 0x2c) = 0xfffffffe;
    return param_5;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r10 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r10 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r1;
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
    *(undefined1 *)(iVar1 + 0x18) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x2c) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
    *(undefined1 *)(iVar1 + 0x50) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x54) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return extraout_s0;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(param_7 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_7 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r1_00;
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2_00;
    *(char *)(iVar1 + 0x18) = (char)param_4;
    *(undefined4 *)(iVar1 + 0x2c) = extraout_r3_00;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1_00;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r2_00;
    *(char *)(iVar1 + 0x50) = (char)param_4;
    *(undefined4 *)(iVar1 + 0x54) = extraout_r3_00;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return extraout_s0_00;
  }
  func_0x00e899f0(uVar2);
  if (*extraout_r1_01 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_01 + 0xc);
  }
  uVar2 = (**(code **)**(undefined4 **)(extraout_r3_01 + 0x18))
                    (0,extraout_r1_01,uVar2,extraout_r2_01);
  return uVar2;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom_object_ (Il2CppObject* __this, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, int32_t slices, bool loop, const MethodInfo_6816E9* method);
// RVA 0x6816e8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Shared by: Interpolate::NewCatmullRom<object>, Interpolate::NewCatmullRom<Transform> */

void Interpolate::NewCatmullRom<Transform>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,int param_6)

{
  int iVar1;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 uVar2;
  undefined1 unaff_r8;
  int unaff_r10;
  
  uVar2 = **(undefined4 **)(param_6 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_6 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    *(undefined1 *)(iVar1 + 0x18) = param_5;
    *(undefined4 *)(iVar1 + 0x2c) = param_4;
    *(undefined4 *)(iVar1 + 0x48) = param_2;
    *(undefined4 *)(iVar1 + 0x4c) = param_3;
    *(undefined1 *)(iVar1 + 0x50) = param_5;
    *(undefined4 *)(iVar1 + 0x54) = param_4;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r10 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r10 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r1;
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
    *(undefined1 *)(iVar1 + 0x18) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x2c) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
    *(undefined1 *)(iVar1 + 0x50) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x54) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return;
  }
  func_0x00e899f0(uVar2);
  if (*extraout_r1_00 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_00 + 0xc);
  }
  (**(code **)**(undefined4 **)(extraout_r3_00 + 0x18))(0,extraout_r1_00,uVar2,extraout_r2_00);
  return;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom_Transform_ (Il2CppObject* __this, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, int32_t slices, bool loop, const MethodInfo_6816E9* method);
// RVA 0x6816e8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Shared by: Interpolate::NewCatmullRom<object>, Interpolate::NewCatmullRom<Transform> */

void Interpolate::NewCatmullRom<Transform>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,int param_6)

{
  int iVar1;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 uVar2;
  undefined1 unaff_r8;
  int unaff_r10;
  
  uVar2 = **(undefined4 **)(param_6 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_6 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    *(undefined1 *)(iVar1 + 0x18) = param_5;
    *(undefined4 *)(iVar1 + 0x2c) = param_4;
    *(undefined4 *)(iVar1 + 0x48) = param_2;
    *(undefined4 *)(iVar1 + 0x4c) = param_3;
    *(undefined1 *)(iVar1 + 0x50) = param_5;
    *(undefined4 *)(iVar1 + 0x54) = param_4;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r10 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r10 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = extraout_r1;
    *(undefined4 *)(iVar1 + 0xc) = extraout_r2;
    *(undefined1 *)(iVar1 + 0x18) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x2c) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x48) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
    *(undefined1 *)(iVar1 + 0x50) = unaff_r8;
    *(undefined4 *)(iVar1 + 0x54) = extraout_r3;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return;
  }
  func_0x00e899f0(uVar2);
  if (*extraout_r1_00 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_00 + 0xc);
  }
  (**(code **)**(undefined4 **)(extraout_r3_00 + 0x18))(0,extraout_r1_00,uVar2,extraout_r2_00);
  return;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom_Vector3_ (Il2CppObject* __this, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, int32_t slices, bool loop, const MethodInfo_681751* method);
// RVA 0x681750

void Interpolate::NewCatmullRom<Vector3>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,int param_6)

{
  int iVar1;
  int *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined4 uVar2;
  
  uVar2 = **(undefined4 **)(param_6 + 0x18);
  func_0x00e87108(uVar2);
  iVar1 = func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(param_6 + 0x18) + 4))(iVar1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    *(undefined1 *)(iVar1 + 0x18) = param_5;
    *(undefined4 *)(iVar1 + 0x2c) = param_4;
    *(undefined4 *)(iVar1 + 0x48) = param_2;
    *(undefined4 *)(iVar1 + 0x4c) = param_3;
    *(undefined1 *)(iVar1 + 0x50) = param_5;
    *(undefined4 *)(iVar1 + 0x54) = param_4;
    *(undefined4 *)(iVar1 + 0x38) = 0xfffffffe;
    return;
  }
  func_0x00e899f0(uVar2);
  if (*extraout_r1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1 + 0xc);
  }
  (**(code **)**(undefined4 **)(extraout_r3 + 0x18))(0,extraout_r1,uVar2,extraout_r2);
  return;
}



