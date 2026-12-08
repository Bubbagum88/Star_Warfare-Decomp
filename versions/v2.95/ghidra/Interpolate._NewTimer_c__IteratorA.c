// Interpolate.<NewTimer>c__IteratorA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Interpolate__NewTimer_c__IteratorA___ctor (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d90c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewTimer>c__IteratorA::_ctor(void *__this,void *method)

{
  return;
}



// float Interpolate__NewTimer_c__IteratorA__System_Collections_Generic_IEnumerator_float__get_Current (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate.<NewTimer>c__IteratorA::System_Collections_Generic_IEnumerator<float>_get_Current
                (void *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// Il2CppObject* Interpolate__NewTimer_c__IteratorA__System_Collections_IEnumerator_get_Current (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewTimer>c__IteratorA::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uStack_14;
  
  if (cRam0141db70 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c378;
  }
  else {
    uVar1 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar1;
    cRam0141db70 = '\x01';
  }
  uStack_14 = *(undefined4 *)((int)__this + 0x14);
  pvVar2 = (void *)func_0x00e91990(uVar1,&uStack_14);
  return pvVar2;
}



// System_Collections_IEnumerator_o* Interpolate__NewTimer_c__IteratorA__System_Collections_IEnumerable_GetEnumerator (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewTimer>c__IteratorA::System_Collections_IEnumerable_GetEnumerator
                 (void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *__this_00;
  undefined4 extraout_r0;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 unaff_d8;
  
  if (cRam0141db74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db74 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange
                    ((void *)0x0,(int *)((int)__this + 0x10),0,-2,(void *)0x0);
  if (iVar2 == -2) {
    return __this;
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3ec);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 != (void *)0x0) {
    *(undefined4 *)((int)__this_00 + 0xc) = *(undefined4 *)((int)__this + 0x18);
    return __this_00;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x10);
  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  if (iVar3 == 0) {
    fVar4 = 0.0;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  else if (iVar3 == 1) {
    uVar1 = *(undefined4 *)(iVar2 + 8);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1),
                           CONCAT44(extraout_r0,extraout_r0),2);
    fVar4 = (float)uVar5;
    *(float *)(iVar2 + 8) = fVar4;
    if (*(float *)(iVar2 + 0xc) <= fVar4) {
      *(float *)(iVar2 + 0x14) = fVar4;
      uVar1 = 2;
      goto LAB_00191a54;
    }
  }
  else {
    if (iVar3 != 2) {
      return (void *)0x0;
    }
    fVar4 = *(float *)(iVar2 + 8);
  }
  if (*(float *)(iVar2 + 0xc) <= fVar4) {
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    return (void *)0x0;
  }
  uVar1 = 1;
  *(float *)(iVar2 + 0x14) = fVar4;
LAB_00191a54:
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return (void *)0x1;
}



// System_Collections_Generic_IEnumerator_float__o* Interpolate__NewTimer_c__IteratorA__System_Collections_Generic_IEnumerable_float__GetEnumerator (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d96c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewTimer>c__IteratorA::
       System_Collections_Generic_IEnumerable<float>_GetEnumerator(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *__this_00;
  undefined4 extraout_r0;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 unaff_d8;
  
  if (cRam0141db74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db74 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange
                    ((void *)0x0,(int *)((int)__this + 0x10),0,-2,(void *)0x0);
  if (iVar2 == -2) {
    return __this;
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3ec);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 != (void *)0x0) {
    *(undefined4 *)((int)__this_00 + 0xc) = *(undefined4 *)((int)__this + 0x18);
    return __this_00;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x10);
  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  if (iVar3 == 0) {
    fVar4 = 0.0;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  else if (iVar3 == 1) {
    uVar1 = *(undefined4 *)(iVar2 + 8);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1),
                           CONCAT44(extraout_r0,extraout_r0),2);
    fVar4 = (float)uVar5;
    *(float *)(iVar2 + 8) = fVar4;
    if (*(float *)(iVar2 + 0xc) <= fVar4) {
      *(float *)(iVar2 + 0x14) = fVar4;
      uVar1 = 2;
      goto LAB_00191a54;
    }
  }
  else {
    if (iVar3 != 2) {
      return (void *)0x0;
    }
    fVar4 = *(float *)(iVar2 + 8);
  }
  if (*(float *)(iVar2 + 0xc) <= fVar4) {
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    return (void *)0x0;
  }
  uVar1 = 1;
  *(float *)(iVar2 + 0x14) = fVar4;
LAB_00191a54:
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return (void *)0x1;
}



// bool Interpolate__NewTimer_c__IteratorA__MoveNext (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d9e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Interpolate.<NewTimer>c__IteratorA::MoveNext(void *__this,void *method)

{
  undefined4 extraout_r0;
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 unaff_d8;
  
  iVar1 = *(int *)((int)__this + 0x10);
  *(undefined4 *)((int)__this + 0x10) = 0xffffffff;
  if (iVar1 == 0) {
    fVar2 = 0.0;
    *(undefined4 *)((int)__this + 8) = 0;
  }
  else if (iVar1 == 1) {
    uVar4 = *(undefined4 *)((int)__this + 8);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                           CONCAT44(extraout_r0,extraout_r0),2);
    fVar2 = (float)uVar3;
    *(float *)((int)__this + 8) = fVar2;
    if (*(float *)((int)__this + 0xc) <= fVar2) {
      *(float *)((int)__this + 0x14) = fVar2;
      uVar4 = 2;
      goto LAB_00191a54;
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    fVar2 = *(float *)((int)__this + 8);
  }
  if (*(float *)((int)__this + 0xc) <= fVar2) {
    *(undefined4 *)((int)__this + 0x10) = 0xffffffff;
    return false;
  }
  uVar4 = 1;
  *(float *)((int)__this + 0x14) = fVar2;
LAB_00191a54:
  *(undefined4 *)((int)__this + 0x10) = uVar4;
  return true;
}



// void Interpolate__NewTimer_c__IteratorA__Dispose (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18da68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewTimer>c__IteratorA::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x10) = 0xffffffff;
  return;
}



// void Interpolate__NewTimer_c__IteratorA__Reset (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18da70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewTimer>c__IteratorA::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141db78 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141db78 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  func_0x001893f8(__this_00);
  return;
}



