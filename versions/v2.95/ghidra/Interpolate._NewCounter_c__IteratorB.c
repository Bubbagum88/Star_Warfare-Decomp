// Interpolate.<NewCounter>c__IteratorB - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Interpolate__NewCounter_c__IteratorB___ctor (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dac0

void Interpolate.<NewCounter>c__IteratorB::_ctor(void)

{
  return;
}



// float Interpolate__NewCounter_c__IteratorB__System_Collections_Generic_IEnumerator_float__get_Current (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dac8

undefined4
Interpolate.<NewCounter>c__IteratorB::System_Collections_Generic_IEnumerator<float>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// Il2CppObject* Interpolate__NewCounter_c__IteratorB__System_Collections_IEnumerator_get_Current (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dacc

void Interpolate.<NewCounter>c__IteratorB::System_Collections_IEnumerator_get_Current(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  
  if (cRam0141db7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c378;
  }
  else {
    uVar1 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar1;
    cRam0141db7c = '\x01';
  }
  uStack_14 = *(undefined4 *)(param_1 + 0x1c);
  func_0x00e91990(uVar1,&uStack_14);
  return;
}



// System_Collections_IEnumerator_o* Interpolate__NewCounter_c__IteratorB__System_Collections_IEnumerable_GetEnumerator (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18db1c

int Interpolate.<NewCounter>c__IteratorB::System_Collections_IEnumerable_GetEnumerator(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (cRam0141db80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db80 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange(0,param_1 + 0x18,0,0xfffffffe,0);
  if (iVar2 == -2) {
    return param_1;
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e4);
  System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x28);
    return iVar2;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  if (iVar3 == 1) {
    iVar3 = *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x14);
  }
  else {
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar2 + 8);
  }
  *(int *)(iVar2 + 0xc) = iVar3;
  if (*(int *)(iVar2 + 0x10) < iVar3) {
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
    return 0;
  }
  uVar4 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(iVar2 + 0x1c) = (int)uVar4;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  return 1;
}



// System_Collections_Generic_IEnumerator_float__o* Interpolate__NewCounter_c__IteratorB__System_Collections_Generic_IEnumerable_float__GetEnumerator (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18db20

int Interpolate.<NewCounter>c__IteratorB::
    System_Collections_Generic_IEnumerable<float>_GetEnumerator(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (cRam0141db80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2cb);
    *(undefined4 *)PTR_DAT_0127e3e4 = uVar1;
    cRam0141db80 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange(0,param_1 + 0x18,0,0xfffffffe,0);
  if (iVar2 == -2) {
    return param_1;
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e4);
  System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x28);
    return iVar2;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
  if (iVar3 == 1) {
    iVar3 = *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x14);
  }
  else {
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar2 + 8);
  }
  *(int *)(iVar2 + 0xc) = iVar3;
  if (*(int *)(iVar2 + 0x10) < iVar3) {
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
    return 0;
  }
  uVar4 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  *(int *)(iVar2 + 0x1c) = (int)uVar4;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  return 1;
}



// bool Interpolate__NewCounter_c__IteratorB__MoveNext (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dba0

undefined4 Interpolate.<NewCounter>c__IteratorB::MoveNext(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14);
  }
  else {
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x10) < iVar1) {
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    return 0;
  }
  uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  *(int *)(param_1 + 0x1c) = (int)uVar2;
  *(undefined4 *)(param_1 + 0x18) = 1;
  return 1;
}



// void Interpolate__NewCounter_c__IteratorB__Dispose (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dbe4

void Interpolate.<NewCounter>c__IteratorB::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  return;
}



// void Interpolate__NewCounter_c__IteratorB__Reset (Interpolate__NewCounter_c__IteratorB_o* __this, const MethodInfo* method);
// RVA 0x18dbec

void Interpolate.<NewCounter>c__IteratorB::Reset(void)

{
  undefined4 uVar1;
  
  if (cRam0141db84 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141db84 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  func_0x001893f8(uVar1);
  return;
}



