// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UnityEngine_Vector3_o Interpolate__Ease (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18df5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::Ease(void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 distance,float elapsedTime,float duration,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *in_r3;
  float fVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float b;
  float b_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar7;
  float c;
  float c_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  float d_00;
  void *in_stack_00000000;
  void *in_stack_00000004;
  float in_stack_00000014;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  if (method != (void *)0x0) {
    uStack_2c = 0;
    fVar6 = Interpolate.Function::Invoke(method,in_stack_00000014,start.y,start.z,distance.x,in_r3);
    uStack_2c = 0;
    fVar6 = Interpolate.Function::Invoke(method,fVar6,b,c,d,in_stack_00000000);
    uStack_2c = 0;
    fVar6 = Interpolate.Function::Invoke(method,fVar6,b_00,c_00,d_00,in_stack_00000004);
    *(undefined4 *)__this = extraout_r0;
    *(undefined4 *)((int)__this + 4) = extraout_r0_00;
    *(undefined4 *)((int)__this + 8) = extraout_r0_01;
    UVar1.y = (float)extraout_s1;
    UVar1.x = fVar6;
    UVar1.z = extraout_s2;
    return UVar1;
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x191fe3;
  uVar4 = extraout_s0;
  uVar7 = extraout_s1_00;
  fVar6 = extraout_s2_00;
  pvStack_40 = __this;
  pvStack_3c = method;
  iStack_38 = (int)register0x00000054 + -8;
  if (cRam0141db8c == '\0') {
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141db8c = '\x01';
    uVar4 = extraout_s0_00;
    uVar7 = extraout_s1_01;
    fVar6 = extraout_s2_01;
  }
  iVar5 = *(int *)(iVar3 + 0x40);
  *(undefined4 *)(iVar3 + 0x40) = 0xffffffff;
  if ((iVar5 == 1) && (*(int *)(iVar3 + 0x30) != 0)) {
    func_0x00e97d9c(&uStack_48,0,*(undefined4 *)PTR_DAT_0127c314);
    (*(code *)*puStack_44)(uStack_48);
    uVar4 = extraout_s0_01;
    uVar7 = extraout_s1_02;
    fVar6 = extraout_s2_02;
  }
  UVar2.y = (float)uVar7;
  UVar2.x = (float)uVar4;
  UVar2.z = fVar6;
  return UVar2;
}



// void Interpolate___ctor (Interpolate_o* __this, const MethodInfo* method);
// RVA 0x18e094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate::_ctor(Interpolate *__this,void *method)

{
  return;
}



// UnityEngine_Vector3_o Interpolate__Identity (Il2CppObject* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x18e09c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Interpolate::Identity(void *__this,UnityEngine_Vector3 v,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 in_stack_00000000;
  
  *(undefined4 *)__this = in_r2;
  *(undefined4 *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  return v;
}



// UnityEngine_Vector3_o Interpolate__TransformDotPosition (Il2CppObject* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x18e0a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::TransformDotPosition(void *__this,UnityEngine_Transform *t,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  Interpolate_Function *ease;
  undefined4 extraout_r2;
  void *driver;
  undefined4 extraout_r3;
  void *method_00;
  float extraout_s0;
  float extraout_s0_00;
  float duration;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 start;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end;
  int *piStack_10;
  int iStack_c;
  
  if (method != (void *)0x0) {
    UVar3 = UnityEngine.Transform::get_position(__this,method);
    return UVar3;
  }
  func_0x00e899f0();
  iStack_c = 0x1920bd;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  if (cRam0141db94 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3ec;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db94 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  UVar3.y = (float)(int)extraout_var;
  UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  UVar3.x = extraout_s0;
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(undefined4 *)((int)pvVar2 + 0xc) = extraout_r1;
    *(undefined4 *)((int)pvVar2 + 0x18) = extraout_r1;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0xfffffffe;
    return UVar3;
  }
  func_0x00e899f0();
  if (cRam0141db98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3e4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db98 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  UVar4.y = (float)(int)extraout_var_00;
  UVar4.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  UVar4.x = extraout_s0_00;
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    start.y = (float)(int)extraout_var_01;
    start.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    start.x = duration;
    pvVar2 = NewTimer(pvVar2,duration,&piStack_10);
    end.y = (float)extraout_s4;
    end.x = (float)extraout_s3;
    end.z = extraout_s5;
    NewEase(pvVar2,ease,start,end,total,driver,method_00);
    return start;
  }
  *(undefined4 *)((int)pvVar2 + 8) = extraout_r1_00;
  *(undefined4 *)((int)pvVar2 + 0x10) = extraout_r2;
  *(undefined4 *)((int)pvVar2 + 0x14) = extraout_r3;
  *(undefined4 *)((int)pvVar2 + 0x20) = extraout_r1_00;
  *(undefined4 *)((int)pvVar2 + 0x24) = extraout_r2;
  *(undefined4 *)((int)pvVar2 + 0x28) = extraout_r3;
  *(undefined4 *)((int)pvVar2 + 0x18) = 0xfffffffe;
  return UVar4;
}



// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewTimer (Il2CppObject* __this, float duration, const MethodInfo* method);
// RVA 0x18e0bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewTimer(void *__this,float duration,void *method)

{
  UnityEngine_Vector3 start;
  undefined4 uVar1;
  void *pvVar2;
  undefined4 extraout_r1;
  Interpolate_Function *ease;
  undefined4 extraout_r2;
  void *driver;
  undefined4 extraout_r3;
  void *method_00;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float duration_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end;
  undefined1 auStack_1c [8];
  
  if (cRam0141db94 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3ec;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db94 = '\x01';
    duration = extraout_s0;
  }
  pvVar2 = (void *)func_0x00e919f4(duration,uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(void **)((int)pvVar2 + 0xc) = method;
    *(void **)((int)pvVar2 + 0x18) = method;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0xfffffffe;
    return pvVar2;
  }
  func_0x00e899f0(extraout_s0_00,extraout_s1);
  if (cRam0141db98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3e4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db98 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    pvVar2 = NewTimer(pvVar2,duration_00,auStack_1c + 0x14);
    end.y = (float)extraout_s4;
    end.x = (float)extraout_s3;
    end.z = extraout_s5;
    start.y = (float)extraout_s1_00;
    start.x = (float)extraout_s0_01;
    start.z = extraout_s2;
    pvVar2 = NewEase(pvVar2,ease,start,end,total,driver,method_00);
    return pvVar2;
  }
  *(undefined4 *)((int)pvVar2 + 8) = extraout_r1;
  *(undefined4 *)((int)pvVar2 + 0x10) = extraout_r2;
  *(undefined4 *)((int)pvVar2 + 0x14) = extraout_r3;
  *(undefined4 *)((int)pvVar2 + 0x20) = extraout_r1;
  *(undefined4 *)((int)pvVar2 + 0x24) = extraout_r2;
  *(undefined4 *)((int)pvVar2 + 0x28) = extraout_r3;
  *(undefined4 *)((int)pvVar2 + 0x18) = 0xfffffffe;
  return pvVar2;
}



// System_Collections_Generic_IEnumerable_float__o* Interpolate__NewCounter (Il2CppObject* __this, int32_t start, int32_t end, int32_t step, const MethodInfo* method);
// RVA 0x18e138

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCounter(void *__this,int start,int end,int step,void *method)

{
  UnityEngine_Vector3 start_00;
  undefined4 uVar1;
  void *pvVar2;
  Interpolate_Function *ease;
  void *driver;
  void *method_00;
  void *unaff_r7;
  float duration;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end_00;
  
  if (cRam0141db98 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e3e4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db98 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    pvVar2 = NewTimer(pvVar2,duration,unaff_r7);
    end_00.y = (float)extraout_s4;
    end_00.x = (float)extraout_s3;
    end_00.z = extraout_s5;
    start_00.y = (float)extraout_s1;
    start_00.x = (float)extraout_s0;
    start_00.z = extraout_s2;
    pvVar2 = NewEase(pvVar2,ease,start_00,end_00,total,driver,method_00);
    return pvVar2;
  }
  *(int *)((int)pvVar2 + 8) = start;
  *(int *)((int)pvVar2 + 0x10) = end;
  *(int *)((int)pvVar2 + 0x14) = step;
  *(int *)((int)pvVar2 + 0x20) = start;
  *(int *)((int)pvVar2 + 0x24) = end;
  *(int *)((int)pvVar2 + 0x28) = step;
  *(undefined4 *)((int)pvVar2 + 0x18) = 0xfffffffe;
  return pvVar2;
}



// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, float duration, const MethodInfo* method);
// RVA 0x18e1b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewEase
                 (void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 end,float duration,void *method)

{
  UnityEngine_Vector3 start_00;
  void *pvVar1;
  void *in_r3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end_00;
  void *in_stack_00000010;
  
  pvVar1 = NewTimer(__this,start.x,in_stack_00000010);
  end_00.y = (float)extraout_s4;
  end_00.x = (float)extraout_s3;
  end_00.z = extraout_s5;
  start_00.y = (float)extraout_s1;
  start_00.x = (float)extraout_s0;
  start_00.z = extraout_s2;
  pvVar1 = NewEase(pvVar1,ease,start_00,end_00,total,method,in_r3);
  return pvVar1;
}



// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, float total, System_Collections_Generic_IEnumerable_float__o* driver, const MethodInfo* method);
// RVA 0x18e204

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewEase
                 (void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 end,float total,void *driver,void *method)

{
  UnityEngine_Vector3 start_00;
  undefined8 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  Interpolate_Function *ease_00;
  void *driver_00;
  void *method_00;
  int end_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total_00;
  undefined8 unaff_d8;
  UnityEngine_Vector3 end_01;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  void *in_stack_ffffff98;
  
  if (cRam0141db9c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e3e8;
  }
  else {
    uVar2 = func_0x00e8e7f8(start.x,start.y,start.z,end.x,end.y,end.z,0x2ce);
    *(undefined4 *)PTR_DAT_0127e3e8 = uVar2;
    cRam0141db9c = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(uVar2);
  System.Object::_ctor(pvVar3,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00e899f0(extraout_s0,extraout_s1);
    pvVar3 = (void *)((ulonglong)unaff_d8 >> 0x20);
    end_00 = (int)pvVar3 + 1;
    pvVar3 = NewCounter(pvVar3,0,end_00,1,in_stack_ffffff98);
    uVar1 = FixedToFP(CONCAT44(end_00,end_00),0,0,0,0x20);
    end_01.y = (float)extraout_s4;
    end_01.x = (float)extraout_s3;
    end_01.z = extraout_s5;
    start_00.z = extraout_s2;
    start_00.x = (float)(int)uVar1;
    start_00.y = (float)(int)((ulonglong)uVar1 >> 0x20);
    pvVar3 = NewEase(pvVar3,ease_00,start_00,end_01,total_00,driver_00,method_00);
    return pvVar3;
  }
  *(undefined4 *)((int)pvVar3 + 8) = in_stack_00000004;
  *(undefined4 *)((int)pvVar3 + 0xc) = in_stack_00000008;
  *(undefined4 *)((int)pvVar3 + 0x10) = in_stack_0000000c;
  *(void **)((int)pvVar3 + 0x14) = driver;
  *(void **)((int)pvVar3 + 0x18) = method;
  *(undefined4 *)((int)pvVar3 + 0x1c) = in_stack_00000000;
  *(undefined4 *)((int)pvVar3 + 0x2c) = in_stack_00000014;
  *(Interpolate_Function **)((int)pvVar3 + 0x38) = ease;
  *(undefined4 *)((int)pvVar3 + 0x3c) = in_stack_00000010;
  *(undefined4 *)((int)pvVar3 + 0x68) = in_stack_00000010;
  *(undefined4 *)((int)pvVar3 + 0x48) = in_stack_00000004;
  *(undefined4 *)((int)pvVar3 + 0x4c) = in_stack_00000008;
  *(undefined4 *)((int)pvVar3 + 0x50) = in_stack_0000000c;
  *(void **)((int)pvVar3 + 0x54) = driver;
  *(void **)((int)pvVar3 + 0x58) = method;
  *(undefined4 *)((int)pvVar3 + 0x5c) = in_stack_00000000;
  *(undefined4 *)((int)pvVar3 + 0x60) = in_stack_00000014;
  *(Interpolate_Function **)((int)pvVar3 + 100) = ease;
  return pvVar3;
}



// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, int32_t slices, const MethodInfo* method);
// RVA 0x18e2d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewEase
                 (void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 end,int slices,void *method)

{
  UnityEngine_Vector3 start_00;
  undefined8 uVar1;
  void *pvVar2;
  int end_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float total;
  UnityEngine_Vector3 end_01;
  void *in_stack_00000010;
  void *in_stack_ffffffcc;
  
  end_00 = (int)in_stack_00000010 + 1;
  pvVar2 = NewCounter(in_stack_00000010,0,end_00,1,in_stack_ffffffcc);
  uVar1 = FixedToFP(CONCAT44(end_00,end_00),0,0,0,0x20);
  end_01.y = (float)extraout_s4;
  end_01.x = (float)extraout_s3;
  end_01.z = extraout_s5;
  start_00.z = extraout_s2;
  start_00.x = (float)(int)uVar1;
  start_00.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  pvVar2 = NewEase(pvVar2,ease,start_00,end_01,total,(void *)slices,method);
  return pvVar2;
}



// Interpolate_Function_o* Interpolate__Ease (Il2CppObject* __this, int32_t type, const MethodInfo* method);
// RVA 0x18e330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Interpolate_Function * Interpolate::Ease(void *__this,int type,void *method)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  Interpolate_Function *pIVar3;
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
  switch(type) {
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
    return (Interpolate_Function *)0x0;
  }
  puVar4 = *(undefined4 **)*ppuVar2;
  pIVar3 = (Interpolate_Function *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e214);
  pIVar3->method_ptr = (void *)*puVar4;
  pIVar3->m_target = (void *)0x0;
  pIVar3->method = puVar4;
  return pIVar3;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Transform_array* nodes, float duration, const MethodInfo* method);
// RVA 0x18e690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *nodes,float duration,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__this_00;
  void *method_00;
  float extraout_s0;
  float maxStep;
  
  pvVar1 = (void *)(uint)bRam0141dba4;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x2d0);
    *(undefined4 *)PTR_DAT_0127e3dc = uVar2;
    uVar2 = func_0x00e8e864(0x1a1);
    *(undefined4 *)PTR_DAT_0127e2b4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001a2);
    *(undefined4 *)PTR_DAT_0127e3d4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001a3);
    *(undefined4 *)PTR_DAT_0127e2a4 = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141dba4 = 1;
    duration = extraout_s0;
  }
  pvVar1 = NewTimer(pvVar1,duration,method);
  method_00 = *(void **)PTR_DAT_0127e2b4;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
  Interpolate.ToVector3<Transform>::_ctor
            (__this_00,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d4);
  pvVar1 = NewBezier<Transform>((void *)0x0,ease,nodes,__this_00,maxStep,method,pvVar1);
  return pvVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Transform_array* nodes, int32_t slices, const MethodInfo* method);
// RVA 0x18e790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *nodes,int slices,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__this_00;
  void *method_00;
  int end;
  undefined8 uVar3;
  void *in_stack_ffffffd4;
  
  pvVar1 = (void *)(uint)bRam0141dba8;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x2d0);
    *(undefined4 *)PTR_DAT_0127e3dc = uVar2;
    uVar2 = func_0x00e8e864(0x1a1);
    *(undefined4 *)PTR_DAT_0127e2b4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001a2);
    *(undefined4 *)PTR_DAT_0127e3d4 = uVar2;
    uVar2 = func_0x00e8e864(0x800001a3);
    *(undefined4 *)PTR_DAT_0127e2a4 = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141dba8 = 1;
  }
  end = slices + 1;
  pvVar1 = NewCounter(pvVar1,0,end,1,in_stack_ffffffd4);
  method_00 = *(void **)PTR_DAT_0127e2b4;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
  Interpolate.ToVector3<Transform>::_ctor
            (__this_00,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d4);
  uVar3 = FixedToFP(CONCAT44(end,end),0,0,0,0x20);
  pvVar1 = NewBezier<Transform>
                     ((void *)0x0,ease,nodes,__this_00,(float)uVar3,(void *)(float)uVar3,pvVar1);
  return pvVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, float duration, const MethodInfo* method);
// RVA 0x18e894

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *points,float duration,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__this_00;
  void *method_00;
  float extraout_s0;
  float maxStep;
  
  pvVar1 = (void *)(uint)bRam0141dbac;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x2d1);
    *(undefined4 *)PTR_DAT_0127e3e0 = uVar2;
    uVar2 = func_0x00e8e864(0x1a4);
    *(undefined4 *)PTR_DAT_0127e29c = uVar2;
    uVar2 = func_0x00e8e864(0x800001a5);
    *(undefined4 *)PTR_DAT_0127e3d8 = uVar2;
    uVar2 = func_0x00e8e864(0x800001a6);
    *(undefined4 *)PTR_DAT_0127e2a8 = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141dbac = 1;
    duration = extraout_s0;
  }
  pvVar1 = NewTimer(pvVar1,duration,method);
  method_00 = *(void **)PTR_DAT_0127e29c;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e0);
  Interpolate.ToVector3<Vector3>::_ctor(__this_00,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d8);
  pvVar1 = NewBezier<Vector3>((void *)0x0,ease,points,__this_00,maxStep,method,pvVar1);
  return pvVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, int32_t slices, const MethodInfo* method);
// RVA 0x18e994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *points,int slices,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__this_00;
  void *method_00;
  int end;
  undefined8 uVar3;
  void *in_stack_ffffffd4;
  
  pvVar1 = (void *)(uint)bRam0141dbb0;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x2d1);
    *(undefined4 *)PTR_DAT_0127e3e0 = uVar2;
    uVar2 = func_0x00e8e864(0x1a4);
    *(undefined4 *)PTR_DAT_0127e29c = uVar2;
    uVar2 = func_0x00e8e864(0x800001a5);
    *(undefined4 *)PTR_DAT_0127e3d8 = uVar2;
    uVar2 = func_0x00e8e864(0x800001a6);
    *(undefined4 *)PTR_DAT_0127e2a8 = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141dbb0 = 1;
  }
  end = slices + 1;
  pvVar1 = NewCounter(pvVar1,0,end,1,in_stack_ffffffd4);
  method_00 = *(void **)PTR_DAT_0127e29c;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e0);
  Interpolate.ToVector3<Vector3>::_ctor(__this_00,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d8);
  uVar3 = FixedToFP(CONCAT44(end,end),0,0,0,0x20);
  pvVar1 = NewBezier<Vector3>((void *)0x0,ease,points,__this_00,(float)uVar3,(void *)(float)uVar3,
                              pvVar1);
  return pvVar1;
}



// UnityEngine_Vector3_o Interpolate__Bezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18ea98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::Bezier(void *__this,Interpolate_Function *ease,void *points,float elapsedTime,
                   float duration,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *nodes;
  int slices;
  bool loop;
  uint uVar5;
  uint uVar6;
  void *method_00;
  undefined4 *puVar7;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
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
  float extraout_s1_13;
  float extraout_s1_14;
  undefined4 extraout_s1_15;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float fVar8;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float fVar9;
  float extraout_s3_13;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined4 uVar12;
  void *pvVar13;
  undefined8 uVar14;
  int iStack_44;
  
  if (method == (void *)0x0) {
LAB_00192c88:
    func_0x00e899f0();
    if (cRam0141dbb4 == '\0') {
      uVar10 = func_0x00e8e7f8(0x2d0);
      *(undefined4 *)PTR_DAT_0127e3dc = uVar10;
      uVar10 = func_0x00e8e864(0x1a1);
      *(undefined4 *)PTR_DAT_0127e2b4 = uVar10;
      uVar10 = func_0x00e8e864(0x800001a2);
      *(undefined4 *)PTR_DAT_0127e3d4 = uVar10;
      uVar10 = func_0x00e8e864(0x800001a7);
      *(undefined4 *)PTR_DAT_0127e2ac = uVar10;
      cRam0141dbb4 = '\x01';
    }
    method_00 = *(void **)PTR_DAT_0127e2b4;
    pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
    Interpolate.ToVector3<Transform>::_ctor
              (pvVar13,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d4);
    NewCatmullRom<Transform>((void *)0x0,nodes,pvVar13,slices,loop,*(void **)PTR_DAT_0127e2ac);
    UVar2.y = (float)extraout_s1_15;
    UVar2.x = (float)extraout_s0_00;
    UVar2.z = extraout_s2_15;
    return UVar2;
  }
  iVar3 = *(int *)((int)method + 0xc);
  iStack_44 = iVar3 + -1;
  if (0 < iStack_44) {
    do {
      uVar5 = 0;
      puVar7 = (undefined4 *)((int)method + 0x24);
      do {
        uVar4 = *(uint *)((int)method + 0xc);
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          duration = extraout_s1;
          in_s2 = extraout_s2;
          in_s3 = extraout_s3;
        }
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          duration = extraout_s1_00;
          in_s2 = extraout_s2_00;
          in_s3 = extraout_s3_00;
        }
        uVar6 = uVar5 + 1;
        pvVar13 = (void *)puVar7[-5];
        if (uVar4 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          duration = extraout_s1_01;
          in_s2 = extraout_s2_01;
          in_s3 = extraout_s3_01;
        }
        uVar12 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        uVar10 = puVar7[-2];
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          duration = extraout_s1_02;
          in_s2 = extraout_s2_02;
          in_s3 = extraout_s3_02;
        }
        if (points == (void *)0x0) goto LAB_00192c88;
        uVar14 = FloatVectorSub(CONCAT44(uVar12,uVar10),CONCAT44(duration,puVar7[-5]),2,0x20);
        Interpolate.Function::Invoke
                  (points,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),in_s2,in_s3,pvVar13);
        puVar7[-5] = extraout_r0;
        uVar4 = *(uint *)((int)method + 0xc);
        uVar10 = extraout_s1_03;
        fVar8 = extraout_s2_03;
        fVar9 = extraout_s3_03;
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_04;
          fVar8 = extraout_s2_04;
          fVar9 = extraout_s3_04;
        }
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_05;
          fVar8 = extraout_s2_05;
          fVar9 = extraout_s3_05;
        }
        pvVar13 = (void *)puVar7[-4];
        if (uVar4 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_06;
          fVar8 = extraout_s2_06;
          fVar9 = extraout_s3_06;
        }
        uVar11 = puVar7[-1];
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = extraout_s1_07;
          fVar8 = extraout_s2_07;
          fVar9 = extraout_s3_07;
        }
        uVar14 = FloatVectorSub(CONCAT44(uVar12,uVar11),CONCAT44(uVar10,puVar7[-4]),2,0x20);
        Interpolate.Function::Invoke
                  (points,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar8,fVar9,pvVar13);
        puVar7[-4] = extraout_r0_00;
        uVar4 = *(uint *)((int)method + 0xc);
        uVar10 = extraout_s1_08;
        fVar8 = extraout_s2_08;
        fVar9 = extraout_s3_08;
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_09;
          fVar8 = extraout_s2_09;
          fVar9 = extraout_s3_09;
        }
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_10;
          fVar8 = extraout_s2_10;
          fVar9 = extraout_s3_10;
        }
        pvVar13 = (void *)puVar7[-3];
        if (uVar4 <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(uint *)((int)method + 0xc);
          uVar10 = extraout_s1_11;
          fVar8 = extraout_s2_11;
          fVar9 = extraout_s3_11;
        }
        unaff_d9 = CONCAT44(uVar12,*puVar7);
        if (uVar4 <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = extraout_s1_12;
          fVar8 = extraout_s2_12;
          fVar9 = extraout_s3_12;
        }
        uVar14 = FloatVectorSub(unaff_d9,CONCAT44(uVar10,puVar7[-3]),2,0x20);
        elapsedTime = Interpolate.Function::Invoke
                                (points,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar8,fVar9
                                 ,pvVar13);
        puVar7[-3] = extraout_r0_01;
        puVar7 = puVar7 + 3;
        uVar5 = uVar6;
        duration = extraout_s1_13;
        in_s2 = extraout_s2_13;
        in_s3 = extraout_s3_13;
      } while ((int)uVar6 < iStack_44);
      iStack_44 = iStack_44 + -1;
    } while (0 < iStack_44);
    iVar3 = *(int *)((int)method + 0xc);
  }
  if (iVar3 == 0) {
    func_0x00e89b48();
    func_0x00e89944();
    elapsedTime = extraout_s0;
    duration = extraout_s1_14;
    in_s2 = extraout_s2_14;
  }
  uVar14 = *(undefined8 *)((int)method + 0x10);
  *(undefined4 *)((int)__this + 8) = *(undefined4 *)((int)method + 0x18);
  *(undefined8 *)__this = uVar14;
  UVar1.y = duration;
  UVar1.x = elapsedTime;
  UVar1.z = in_s2;
  return UVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom (Il2CppObject* __this, UnityEngine_Transform_array* nodes, int32_t slices, bool loop, const MethodInfo* method);
// RVA 0x18ec8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCatmullRom(void *__this,void *nodes,int slices,bool loop,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  void *method_00;
  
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
  method_00 = *(void **)PTR_DAT_0127e2b4;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
  Interpolate.ToVector3<Transform>::_ctor(pvVar2,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d4);
  pvVar2 = NewCatmullRom<Transform>((void *)0x0,nodes,pvVar2,slices,loop,*(void **)PTR_DAT_0127e2ac)
  ;
  return pvVar2;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom (Il2CppObject* __this, UnityEngine_Vector3_array* points, int32_t slices, bool loop, const MethodInfo* method);
// RVA 0x18ed70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCatmullRom(void *__this,void *points,int slices,bool loop,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  void *method_00;
  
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
  method_00 = *(void **)PTR_DAT_0127e29c;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e0);
  Interpolate.ToVector3<Vector3>::_ctor(pvVar2,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d8);
  pvVar2 = NewCatmullRom<Vector3>((void *)0x0,points,pvVar2,slices,loop,*(void **)PTR_DAT_0127e2b0);
  return pvVar2;
}



// UnityEngine_Vector3_o Interpolate__CatmullRom (Il2CppObject* __this, UnityEngine_Vector3_o previous, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, UnityEngine_Vector3_o next, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18ee54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::CatmullRom
          (void *__this,UnityEngine_Vector3 previous,UnityEngine_Vector3 start,
          UnityEngine_Vector3 end,UnityEngine_Vector3 next,float elapsedTime,float duration,
          void *method)

{
  undefined1 auVar1 [12];
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  float in_stack_00000028;
  float in_stack_0000002c;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  
  auVar1._4_8_ = previous._4_8_;
  auVar1._0_4_ = in_stack_00000028 / in_stack_0000002c;
  uVar4 = auVar1._0_8_;
  uVar3 = FloatVectorMult(uVar4,uVar4,2,0x20);
  uVar5 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar4,uVar3,2,0x20);
  uVar6 = FloatVectorMult(uVar4,0xbf000000bf000000,2,0x20);
  uVar6 = FloatVectorAdd(uVar3,uVar6,2);
  UVar2.z = previous.z;
  UVar2._0_8_ = FloatVectorSub(uVar6,uVar5,2,0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_44,UVar2,start.x,(void *)0x0);
  uVar6 = FloatVectorMult(uVar3,0xc0200000c0200000,2,0x20);
  uVar7 = FloatVectorMult(uVar4,0x3fc000003fc00000,2,0x20);
  uVar6 = FloatVectorAdd(uVar6,uVar7,2);
  a.z = UVar2.z;
  a._0_8_ = FloatVectorAdd(uVar6,0x3f8000003f800000,2);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_50,a,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_5c,UVar2,b,(void *)0x0);
  uVar7 = FloatVectorAdd(uVar3,uVar3,2);
  uVar6 = FloatVectorMult(uVar4,0xbfc00000bfc00000,2,0x20);
  uVar6 = FloatVectorAdd(uVar7,uVar6,2);
  a_00.z = UVar2.z;
  a_00._0_8_ = FloatVectorAdd(uVar5,uVar6,2);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_68,a_00,d_00,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_74,UVar2,b_00,(void *)0x0);
  uVar3 = FloatVectorMult(uVar3,0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar4,0x3f0000003f000000,2,0x20);
  a_01.z = UVar2.z;
  a_01._0_8_ = FloatVectorSub(uVar4,uVar3,2,0x20);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_80,a_01,d_01,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_01;
  b_01.z = extraout_s5_01;
  UVar2 = UnityEngine.Vector3::op_Addition(__this,UVar2,b_01,(void *)0x0);
  return UVar2;
}



// float Interpolate__Linear (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18efa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::Linear(void *__this,float start,float distance,float elapsedTime,float duration,
                         void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  float in_stack_00000000;
  
  if (in_stack_00000000 < in_r3) {
    in_r3 = in_stack_00000000;
  }
  uVar1 = FloatVectorMult(CONCAT44(distance,in_r3 / in_stack_00000000),CONCAT44(in_r2,in_r2),2,0x20)
  ;
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(method,method),2);
  return (float)uVar1;
}



// float Interpolate__EaseInQuad (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18efd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInQuad
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = CONCAT44(distance,in_r3 / in_stack_00000000);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(in_r2,in_r2),2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseOutQuad (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutQuad
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = CONCAT44(distance,in_r3 / in_stack_00000000);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(in_r2,in_r2),2,0x20);
  uVar2 = FloatVectorAdd(uVar2,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar2 = FloatVectorSub(CONCAT44(method,method),uVar2,2,0x20);
  return (float)uVar2;
}



// float Interpolate__EaseInOutQuad (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutQuad
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = FloatVectorMult(CONCAT44(duration,in_stack_00000000),0x3f0000003f000000,2,0x20);
    fVar1 = in_r3 / (float)uVar2;
    uVar2 = CONCAT44(in_r3,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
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
  uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2,0x20);
  uVar3 = FloatVectorMult(uVar4,uVar3,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0xbf800000bf800000,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_001930c0:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseInCubic (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f0cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInCubic
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = CONCAT44(distance,in_r3 / in_stack_00000000);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseOutCubic (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutCubic
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar1 = FloatVectorAdd(CONCAT44(distance,in_r3 / in_stack_00000000),0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar2 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorAdd(uVar1,0x3f8000003f800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(method,method),2);
  return (float)uVar1;
}



// float Interpolate__EaseInOutCubic (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutCubic
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = FloatVectorMult(CONCAT44(duration,in_stack_00000000),0x3f0000003f000000,2,0x20);
    fVar1 = in_r3 / (float)uVar2;
    uVar2 = CONCAT44(in_r3,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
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
  uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar3,2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_001931c8:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseInQuart (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f1d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInQuart
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = CONCAT44(distance,in_r3 / in_stack_00000000);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseOutQuart (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutQuart
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar1 = FloatVectorAdd(CONCAT44(distance,in_r3 / in_stack_00000000),0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar2 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorAdd(uVar1,0xbf800000bf800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(method,method),uVar1,2,0x20);
  return (float)uVar1;
}



// float Interpolate__EaseInOutQuart (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutQuart
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = FloatVectorMult(CONCAT44(duration,in_stack_00000000),0x3f0000003f000000,2,0x20);
    fVar1 = in_r3 / (float)uVar2;
    uVar2 = CONCAT44(in_r3,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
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
  uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar3,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0xc0000000c0000000,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_001932dc:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseInQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f2e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInQuint
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = CONCAT44(distance,in_r3 / in_stack_00000000);
  }
  else {
    uVar2 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar2,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar1 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar2,uVar1,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseOutQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f32c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutQuint
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar1 = FloatVectorAdd(CONCAT44(distance,in_r3 / in_stack_00000000),0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar2 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar2 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorMult(uVar1,uVar2,2,0x20);
  uVar1 = FloatVectorAdd(uVar1,0x3f8000003f800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(method,method),2);
  return (float)uVar1;
}



// float Interpolate__EaseInOutQuint (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutQuint
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = FloatVectorMult(CONCAT44(duration,in_stack_00000000),0x3f0000003f000000,2,0x20);
    fVar1 = in_r3 / (float)uVar2;
    uVar2 = CONCAT44(in_r3,fVar1);
    if (fVar1 < 1.0) {
      uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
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
  uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar3,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar4 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,0,2);
  uVar2 = FloatVectorMult(uVar2,uVar3,2,0x20);
LAB_00193404:
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseInSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInSine
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar3;
  float in_stack_00000000;
  
  fVar1 = in_r3;
  if (in_stack_00000000 < in_r3) {
    fVar1 = in_stack_00000000;
  }
  uVar3 = FloatVectorMult(CONCAT44(distance,in_r3 / in_stack_00000000),CONCAT44(fVar1,0x3fc90fdb),2,
                          0x20);
  uVar2 = _cosf((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(in_r2,in_r2),2,0x20);
  uVar3 = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar3,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}



// float Interpolate__EaseOutSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutSine
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar3;
  float in_stack_00000000;
  
  fVar1 = in_r3;
  if (in_stack_00000000 < in_r3) {
    fVar1 = in_stack_00000000;
  }
  uVar3 = FloatVectorMult(CONCAT44(distance,in_r3 / in_stack_00000000),CONCAT44(fVar1,0x3fc90fdb),2,
                          0x20);
  uVar2 = _sinf((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(in_r2,in_r2),2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}



// float Interpolate__EaseInOutSine (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f4b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutSine
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar3;
  undefined4 in_s5;
  undefined8 uVar4;
  float in_stack_00000000;
  
  fVar1 = in_r3;
  if (in_stack_00000000 < in_r3) {
    fVar1 = in_stack_00000000;
  }
  uVar3 = FloatVectorMult(CONCAT44(fVar1,in_r3),CONCAT44(in_s5,0x40490fdb),2,0x20);
  uVar2 = _cosf((float)uVar3 / in_stack_00000000);
  uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2,0x20);
  uVar4 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0xbf800000bf800000,2);
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}



// float Interpolate__EaseInExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInExpo
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 uVar1;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar2;
  float in_stack_00000000;
  
  if (in_stack_00000000 < in_r3) {
    in_r3 = in_stack_00000000;
  }
  uVar2 = FloatVectorAdd(CONCAT44(distance,in_r3 / in_stack_00000000),0xbf800000bf800000,2);
  uVar2 = FloatVectorMult(uVar2,0x4120000041200000,2,0x20);
  uVar1 = _exp2f((int)uVar2);
  uVar2 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(in_r2,in_r2),2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// float Interpolate__EaseOutExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutExpo
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar3;
  float in_stack_00000000;
  
  fVar1 = in_r3;
  if (in_stack_00000000 < in_r3) {
    fVar1 = in_stack_00000000;
  }
  uVar3 = FloatVectorMult(CONCAT44(fVar1,in_r3),0xc1200000c1200000,2,0x20);
  uVar2 = _exp2f((float)uVar3 / in_stack_00000000);
  uVar3 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(in_r2,in_r2),2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}



// float Interpolate__EaseInOutExpo (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f5bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutExpo
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 uVar1;
  undefined4 in_r2;
  float in_r3;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar3 = FloatVectorMult(CONCAT44(duration,in_stack_00000000),0x3f0000003f000000,2,0x20);
    fVar2 = in_r3 / (float)uVar3;
    uVar3 = FloatVectorAdd(CONCAT44(in_r3,fVar2),0xbf800000bf800000,2);
    if (fVar2 < 1.0) {
      uVar3 = FloatVectorMult(uVar3,0x4120000041200000,2,0x20);
      uVar1 = _exp2f((int)uVar3);
      uVar4 = CONCAT44(uVar1,uVar1);
      uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
      goto LAB_0019364c;
    }
  }
  else {
    uVar3 = 0x3f8000003f800000;
  }
  uVar3 = FloatVectorMult(uVar3,0xc1200000c1200000,2,0x20);
  uVar1 = _exp2f((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorSub(0,CONCAT44(uVar1,uVar1),2,0x20);
LAB_0019364c:
  uVar3 = FloatVectorMult(uVar3,uVar4,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44(method,method),2);
  return (float)uVar3;
}



// float Interpolate__EaseInCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f664

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInCirc
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar1 = CONCAT44(distance,in_r3 / in_stack_00000000);
  }
  else {
    uVar1 = 0x3f8000003f800000;
  }
  uVar1 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar1 = FloatVectorSub(0x3f8000003f800000,uVar1,2,0x20);
  uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar1 >> 0x20),SQRT((float)uVar1)),
                         0xbf800000bf800000,2);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(method,method),uVar1,2,0x20);
  return (float)uVar1;
}



// float Interpolate__EaseOutCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutCirc
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar1 = FloatVectorAdd(CONCAT44(distance,in_r3 / in_stack_00000000),0xbf800000bf800000,2);
  }
  else {
    uVar1 = 0;
  }
  uVar1 = FloatVectorMult(uVar1,uVar1,2,0x20);
  uVar1 = FloatVectorSub(0x3f8000003f800000,uVar1,2,0x20);
  uVar1 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),SQRT((float)uVar1)),
                          CONCAT44(in_r2,in_r2),2,0x20);
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(method,method),2);
  return (float)uVar1;
}



// float Interpolate__EaseInOutCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18f6fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseInOutCirc
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined4 in_r2;
  float in_r3;
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float in_stack_00000000;
  
  if (in_r3 <= in_stack_00000000) {
    uVar2 = FloatVectorMult(CONCAT44(duration,in_stack_00000000),0x3f0000003f000000,2,0x20);
    fVar1 = in_r3 / (float)uVar2;
    uVar2 = CONCAT44(in_r3,fVar1);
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
  uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),uVar2,2,0x20);
  uVar4 = FloatVectorAdd(uVar3,uVar4,2);
  uVar2 = FloatVectorMult(uVar2,uVar4,2,0x20);
  uVar2 = FloatVectorAdd(uVar2,CONCAT44(method,method),2);
  return (float)uVar2;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_object_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_6815F1* method);
// RVA 0x6815f0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: Interpolate::NewBezier<object>, Interpolate::NewBezier<Transform> */

void * Interpolate::NewBezier<Transform>
                 (void *__this,Interpolate_Function *ease,void *nodes,void *toVector3,float maxStep,
                 void *steps,void *method)

{
  void *pvVar1;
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
  int in_stack_00000008;
  
  uVar2 = **(undefined4 **)(in_stack_00000008 + 0x18);
  func_0x00e87108(maxStep,uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(in_stack_00000008 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0x10) = method;
    *(void **)((int)pvVar1 + 0x20) = toVector3;
    *(Interpolate_Function **)((int)pvVar1 + 0x24) = ease;
    *(void **)((int)pvVar1 + 0x28) = steps;
    *(void **)((int)pvVar1 + 0x4c) = steps;
    *(void **)((int)pvVar1 + 0x3c) = nodes;
    *(void **)((int)pvVar1 + 0x40) = method;
    *(void **)((int)pvVar1 + 0x44) = toVector3;
    *(Interpolate_Function **)((int)pvVar1 + 0x48) = ease;
    *(undefined4 *)((int)pvVar1 + 0x2c) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r4 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r4 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r2;
    *(undefined4 *)((int)pvVar1 + 0x10) = unaff_r10;
    *(undefined4 *)((int)pvVar1 + 0x20) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x24) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0x28) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x4c) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x3c) = extraout_r2;
    *(undefined4 *)((int)pvVar1 + 0x40) = unaff_r10;
    *(undefined4 *)((int)pvVar1 + 0x44) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0x2c) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(in_stack_00000008 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(in_stack_00000008 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1_00;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2_00;
    *(char *)((int)pvVar1 + 0x18) = (char)toVector3;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3_00;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1_00;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2_00;
    *(char *)((int)pvVar1 + 0x50) = (char)toVector3;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3_00;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  uVar2 = **(undefined4 **)(unaff_r4 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(unaff_r4 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1_01;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2_01;
    *(char *)((int)pvVar1 + 0x18) = (char)extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3_01;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1_01;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2_01;
    *(char *)((int)pvVar1 + 0x50) = (char)extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3_01;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  if (*extraout_r1_02 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_02 + 0xc);
  }
  pvVar1 = (void *)(**(code **)**(undefined4 **)(extraout_r3_02 + 0x18))
                             (0,extraout_r1_02,uVar2,extraout_r2_02);
  return pvVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_Transform_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_6815F1* method);
// RVA 0x6815f0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: Interpolate::NewBezier<object>, Interpolate::NewBezier<Transform> */

void * Interpolate::NewBezier<Transform>
                 (void *__this,Interpolate_Function *ease,void *nodes,void *toVector3,float maxStep,
                 void *steps,void *method)

{
  void *pvVar1;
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
  int in_stack_00000008;
  
  uVar2 = **(undefined4 **)(in_stack_00000008 + 0x18);
  func_0x00e87108(maxStep,uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(in_stack_00000008 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0x10) = method;
    *(void **)((int)pvVar1 + 0x20) = toVector3;
    *(Interpolate_Function **)((int)pvVar1 + 0x24) = ease;
    *(void **)((int)pvVar1 + 0x28) = steps;
    *(void **)((int)pvVar1 + 0x4c) = steps;
    *(void **)((int)pvVar1 + 0x3c) = nodes;
    *(void **)((int)pvVar1 + 0x40) = method;
    *(void **)((int)pvVar1 + 0x44) = toVector3;
    *(Interpolate_Function **)((int)pvVar1 + 0x48) = ease;
    *(undefined4 *)((int)pvVar1 + 0x2c) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r4 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(unaff_r4 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r2;
    *(undefined4 *)((int)pvVar1 + 0x10) = unaff_r10;
    *(undefined4 *)((int)pvVar1 + 0x20) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x24) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0x28) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x4c) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x3c) = extraout_r2;
    *(undefined4 *)((int)pvVar1 + 0x40) = unaff_r10;
    *(undefined4 *)((int)pvVar1 + 0x44) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0x2c) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(in_stack_00000008 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(in_stack_00000008 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1_00;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2_00;
    *(char *)((int)pvVar1 + 0x18) = (char)toVector3;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3_00;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1_00;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2_00;
    *(char *)((int)pvVar1 + 0x50) = (char)toVector3;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3_00;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  uVar2 = **(undefined4 **)(unaff_r4 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(unaff_r4 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1_01;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2_01;
    *(char *)((int)pvVar1 + 0x18) = (char)extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3_01;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1_01;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2_01;
    *(char *)((int)pvVar1 + 0x50) = (char)extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3_01;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  if (*extraout_r1_02 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_02 + 0xc);
  }
  pvVar1 = (void *)(**(code **)**(undefined4 **)(extraout_r3_02 + 0x18))
                             (0,extraout_r1_02,uVar2,extraout_r2_02);
  return pvVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_Vector3_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_68166D* method);
// RVA 0x68166c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier<Vector3>
                 (void *__this,Interpolate_Function *ease,void *nodes,void *toVector3,float maxStep,
                 void *steps,void *method)

{
  void *pvVar1;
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
  int in_stack_00000008;
  
  uVar2 = **(undefined4 **)(in_stack_00000008 + 0x18);
  func_0x00e87108(maxStep,uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  uVar2 = (*(code *)**(undefined4 **)(*(int *)(in_stack_00000008 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0x10) = method;
    *(void **)((int)pvVar1 + 0x20) = toVector3;
    *(Interpolate_Function **)((int)pvVar1 + 0x24) = ease;
    *(void **)((int)pvVar1 + 0x28) = steps;
    *(void **)((int)pvVar1 + 0x4c) = steps;
    *(void **)((int)pvVar1 + 0x3c) = nodes;
    *(void **)((int)pvVar1 + 0x40) = method;
    *(void **)((int)pvVar1 + 0x44) = toVector3;
    *(Interpolate_Function **)((int)pvVar1 + 0x48) = ease;
    *(undefined4 *)((int)pvVar1 + 0x2c) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0(uVar2);
  uVar2 = **(undefined4 **)(unaff_r10 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(unaff_r10 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2;
    *(undefined1 *)((int)pvVar1 + 0x18) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2;
    *(undefined1 *)((int)pvVar1 + 0x50) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  uVar2 = **(undefined4 **)(in_stack_00000008 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(in_stack_00000008 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1_00;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2_00;
    *(char *)((int)pvVar1 + 0x18) = (char)toVector3;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3_00;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1_00;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2_00;
    *(char *)((int)pvVar1 + 0x50) = (char)toVector3;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3_00;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  if (*extraout_r1_01 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_01 + 0xc);
  }
  pvVar1 = (void *)(**(code **)**(undefined4 **)(extraout_r3_01 + 0x18))
                             (0,extraout_r1_01,uVar2,extraout_r2_01);
  return pvVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom_object_ (Il2CppObject* __this, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, int32_t slices, bool loop, const MethodInfo_6816E9* method);
// RVA 0x6816e8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: Interpolate::NewCatmullRom<object>, Interpolate::NewCatmullRom<Transform> */

void * Interpolate::NewCatmullRom<Transform>
                 (void *__this,void *nodes,void *toVector3,int slices,bool loop,void *method)

{
  void *pvVar1;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 uVar2;
  undefined1 unaff_r8;
  int unaff_r10;
  
  uVar2 = **(undefined4 **)((int)method + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0xc) = toVector3;
    *(bool *)((int)pvVar1 + 0x18) = loop;
    *(int *)((int)pvVar1 + 0x2c) = slices;
    *(void **)((int)pvVar1 + 0x48) = nodes;
    *(void **)((int)pvVar1 + 0x4c) = toVector3;
    *(bool *)((int)pvVar1 + 0x50) = loop;
    *(int *)((int)pvVar1 + 0x54) = slices;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  uVar2 = **(undefined4 **)(unaff_r10 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(unaff_r10 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2;
    *(undefined1 *)((int)pvVar1 + 0x18) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2;
    *(undefined1 *)((int)pvVar1 + 0x50) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  if (*extraout_r1_00 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_00 + 0xc);
  }
  pvVar1 = (void *)(**(code **)**(undefined4 **)(extraout_r3_00 + 0x18))
                             (0,extraout_r1_00,uVar2,extraout_r2_00);
  return pvVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom_Transform_ (Il2CppObject* __this, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, int32_t slices, bool loop, const MethodInfo_6816E9* method);
// RVA 0x6816e8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: Interpolate::NewCatmullRom<object>, Interpolate::NewCatmullRom<Transform> */

void * Interpolate::NewCatmullRom<Transform>
                 (void *__this,void *nodes,void *toVector3,int slices,bool loop,void *method)

{
  void *pvVar1;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 uVar2;
  undefined1 unaff_r8;
  int unaff_r10;
  
  uVar2 = **(undefined4 **)((int)method + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0xc) = toVector3;
    *(bool *)((int)pvVar1 + 0x18) = loop;
    *(int *)((int)pvVar1 + 0x2c) = slices;
    *(void **)((int)pvVar1 + 0x48) = nodes;
    *(void **)((int)pvVar1 + 0x4c) = toVector3;
    *(bool *)((int)pvVar1 + 0x50) = loop;
    *(int *)((int)pvVar1 + 0x54) = slices;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  uVar2 = **(undefined4 **)(unaff_r10 + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(unaff_r10 + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2;
    *(undefined1 *)((int)pvVar1 + 0x18) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x2c) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x48) = extraout_r1;
    *(undefined4 *)((int)pvVar1 + 0x4c) = extraout_r2;
    *(undefined1 *)((int)pvVar1 + 0x50) = unaff_r8;
    *(undefined4 *)((int)pvVar1 + 0x54) = extraout_r3;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  if (*extraout_r1_00 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1_00 + 0xc);
  }
  pvVar1 = (void *)(**(code **)**(undefined4 **)(extraout_r3_00 + 0x18))
                             (0,extraout_r1_00,uVar2,extraout_r2_00);
  return pvVar1;
}



// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom_Vector3_ (Il2CppObject* __this, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, int32_t slices, bool loop, const MethodInfo_681751* method);
// RVA 0x681750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCatmullRom<Vector3>
                 (void *__this,void *nodes,void *toVector3,int slices,bool loop,void *method)

{
  void *pvVar1;
  int *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined4 uVar2;
  
  uVar2 = **(undefined4 **)((int)method + 0x18);
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  (*(code *)**(undefined4 **)(*(int *)((int)method + 0x18) + 4))(pvVar1);
  if (pvVar1 != (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0xc) = toVector3;
    *(bool *)((int)pvVar1 + 0x18) = loop;
    *(int *)((int)pvVar1 + 0x2c) = slices;
    *(void **)((int)pvVar1 + 0x48) = nodes;
    *(void **)((int)pvVar1 + 0x4c) = toVector3;
    *(bool *)((int)pvVar1 + 0x50) = loop;
    *(int *)((int)pvVar1 + 0x54) = slices;
    *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
    return pvVar1;
  }
  func_0x00e899f0();
  if (*extraout_r1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*extraout_r1 + 0xc);
  }
  pvVar1 = (void *)(**(code **)**(undefined4 **)(extraout_r3 + 0x18))
                             (0,extraout_r1,uVar2,extraout_r2);
  return pvVar1;
}



