// Interpolate.<NewCounter>c__IteratorB - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Interpolate__NewCounter_c__IteratorB___ctor (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewCounter>c__IteratorB::_ctor(void *__this,void *method)

{
  return;
}



// float Interpolate__NewCounter_c__IteratorB__System_Collections_Generic_IEnumerator_float__get_Current (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate.<NewCounter>c__IteratorB::
      System_Collections_Generic_IEnumerator<float>_get_Current(void *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// Il2CppObject* Interpolate__NewCounter_c__IteratorB__System_Collections_IEnumerator_get_Current (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dacc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__IteratorB::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uStack_14;
  
  if (cRam0141db7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c378;
  }
  else {
    uVar1 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar1;
    cRam0141db7c = '\x01';
  }
  uStack_14 = *(undefined4 *)((int)__this + 0x1c);
  pvVar2 = (void *)func_0x00e91990(uVar1,&uStack_14);
  return pvVar2;
}



// System_Collections_IEnumerator_o* Interpolate__NewCounter_c__IteratorB__System_Collections_IEnumerable_GetEnumerator (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18db1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__IteratorB::System_Collections_IEnumerable_GetEnumerator
                 (void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *__this_00;
  int iVar3;
  undefined8 uVar4;
  
  if (cRam0141db80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db80 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange
                    ((void *)0x0,(int *)((int)__this + 0x18),0,-2,(void *)0x0);
  if (iVar2 == -2) {
    return __this;
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e4);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 != (void *)0x0) {
    *(undefined4 *)((int)__this_00 + 8) = *(undefined4 *)((int)__this + 0x20);
    *(undefined4 *)((int)__this_00 + 0x10) = *(undefined4 *)((int)__this + 0x24);
    *(undefined4 *)((int)__this_00 + 0x14) = *(undefined4 *)((int)__this + 0x28);
    return __this_00;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  if (iVar3 == 1) {
    iVar3 = *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x14);
  }
  else {
    if (iVar3 != 0) {
      return (void *)0x0;
    }
    iVar3 = *(int *)(iVar2 + 8);
  }
  *(int *)(iVar2 + 0xc) = iVar3;
  if (*(int *)(iVar2 + 0x10) < iVar3) {
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
    return (void *)0x0;
  }
  uVar4 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(iVar2 + 0x1c) = (int)uVar4;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  return (void *)0x1;
}



// System_Collections_Generic_IEnumerator_float__o* Interpolate__NewCounter_c__IteratorB__System_Collections_Generic_IEnumerable_float__GetEnumerator (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18db20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate.<NewCounter>c__IteratorB::
       System_Collections_Generic_IEnumerable<float>_GetEnumerator(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *__this_00;
  int iVar3;
  undefined8 uVar4;
  
  if (cRam0141db80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db80 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange
                    ((void *)0x0,(int *)((int)__this + 0x18),0,-2,(void *)0x0);
  if (iVar2 == -2) {
    return __this;
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e4);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 != (void *)0x0) {
    *(undefined4 *)((int)__this_00 + 8) = *(undefined4 *)((int)__this + 0x20);
    *(undefined4 *)((int)__this_00 + 0x10) = *(undefined4 *)((int)__this + 0x24);
    *(undefined4 *)((int)__this_00 + 0x14) = *(undefined4 *)((int)__this + 0x28);
    return __this_00;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  if (iVar3 == 1) {
    iVar3 = *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x14);
  }
  else {
    if (iVar3 != 0) {
      return (void *)0x0;
    }
    iVar3 = *(int *)(iVar2 + 8);
  }
  *(int *)(iVar2 + 0xc) = iVar3;
  if (*(int *)(iVar2 + 0x10) < iVar3) {
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
    return (void *)0x0;
  }
  uVar4 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(iVar2 + 0x1c) = (int)uVar4;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  return (void *)0x1;
}



// bool Interpolate__NewCounter_c__IteratorB__MoveNext (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Interpolate.<NewCounter>c__IteratorB::MoveNext(void *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)((int)__this + 0x18);
  *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  if (iVar1 == 1) {
    iVar1 = *(int *)((int)__this + 0xc) + *(int *)((int)__this + 0x14);
  }
  else {
    if (iVar1 != 0) {
      return false;
    }
    iVar1 = *(int *)((int)__this + 8);
  }
  *(int *)((int)__this + 0xc) = iVar1;
  if (*(int *)((int)__this + 0x10) < iVar1) {
    *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
    return false;
  }
  uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  *(int *)((int)__this + 0x1c) = (int)uVar2;
  *(undefined4 *)((int)__this + 0x18) = 1;
  return true;
}



// void Interpolate__NewCounter_c__IteratorB__Dispose (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dbe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewCounter>c__IteratorB::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  return;
}



// void Interpolate__NewCounter_c__IteratorB__Reset (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dbec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewCounter>c__IteratorB::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141db84 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141db84 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  func_0x001893f8(__this_00);
  return;
}



