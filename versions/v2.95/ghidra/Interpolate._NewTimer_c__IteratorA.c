// Interpolate.<NewTimer>c__IteratorA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Interpolate__NewTimer_c__IteratorA___ctor (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d90c

void Interpolate.<NewTimer>c__IteratorA::_ctor(void)

{
  return;
}



// float Interpolate__NewTimer_c__IteratorA__System_Collections_Generic_IEnumerator_float__get_Current (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d914

undefined4
Interpolate.<NewTimer>c__IteratorA::System_Collections_Generic_IEnumerator<float>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// Il2CppObject* Interpolate__NewTimer_c__IteratorA__System_Collections_IEnumerator_get_Current (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d918

void Interpolate.<NewTimer>c__IteratorA::System_Collections_IEnumerator_get_Current(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  
  if (cRam0141db70 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c378;
  }
  else {
    uVar1 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar1;
    cRam0141db70 = '\x01';
  }
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  func_0x00e91990(uVar1,&uStack_14);
  return;
}



// System_Collections_IEnumerator_o* Interpolate__NewTimer_c__IteratorA__System_Collections_IEnumerable_GetEnumerator (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d968

int Interpolate.<NewTimer>c__IteratorA::System_Collections_IEnumerable_GetEnumerator(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d8;
  
  if (cRam0141db74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db74 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange(0,param_1 + 0x10,0,0xfffffffe,0);
  if (iVar2 == -2) {
    return param_1;
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3ec);
  System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0x18);
    return iVar2;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x10);
  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  if (iVar3 == 0) {
    fVar4 = 0.0;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  else if (iVar3 == 1) {
    uVar6 = *(undefined4 *)(iVar2 + 8);
    uVar1 = UnityEngine.Time::get_deltaTime(0,0);
    uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),CONCAT44(uVar1,uVar1),
                           2);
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
      return 0;
    }
    fVar4 = *(float *)(iVar2 + 8);
  }
  if (*(float *)(iVar2 + 0xc) <= fVar4) {
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    return 0;
  }
  uVar1 = 1;
  *(float *)(iVar2 + 0x14) = fVar4;
LAB_00191a54:
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return 1;
}



// System_Collections_Generic_IEnumerator_float__o* Interpolate__NewTimer_c__IteratorA__System_Collections_Generic_IEnumerable_float__GetEnumerator (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d96c

int Interpolate.<NewTimer>c__IteratorA::System_Collections_Generic_IEnumerable<float>_GetEnumerator
              (int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 unaff_d8;
  
  if (cRam0141db74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ca);
    *(undefined4 *)PTR_DAT_0127e3ec = uVar1;
    cRam0141db74 = '\x01';
  }
  iVar2 = System.Threading.Interlocked::CompareExchange(0,param_1 + 0x10,0,0xfffffffe,0);
  if (iVar2 == -2) {
    return param_1;
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3ec);
  System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0x18);
    return iVar2;
  }
  iVar2 = func_0x00e899f0();
  iVar3 = *(int *)(iVar2 + 0x10);
  *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  if (iVar3 == 0) {
    fVar4 = 0.0;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  else if (iVar3 == 1) {
    uVar6 = *(undefined4 *)(iVar2 + 8);
    uVar1 = UnityEngine.Time::get_deltaTime(0,0);
    uVar5 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),CONCAT44(uVar1,uVar1),
                           2);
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
      return 0;
    }
    fVar4 = *(float *)(iVar2 + 8);
  }
  if (*(float *)(iVar2 + 0xc) <= fVar4) {
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
    return 0;
  }
  uVar1 = 1;
  *(float *)(iVar2 + 0x14) = fVar4;
LAB_00191a54:
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  return 1;
}



// bool Interpolate__NewTimer_c__IteratorA__MoveNext (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18d9e4

undefined4 Interpolate.<NewTimer>c__IteratorA::MoveNext(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 unaff_d8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  if (iVar2 == 0) {
    fVar3 = 0.0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else if (iVar2 == 1) {
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar1 = UnityEngine.Time::get_deltaTime(0,0);
    uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),CONCAT44(uVar1,uVar1),
                           2);
    fVar3 = (float)uVar4;
    *(float *)(param_1 + 8) = fVar3;
    if (*(float *)(param_1 + 0xc) <= fVar3) {
      *(float *)(param_1 + 0x14) = fVar3;
      uVar1 = 2;
      goto LAB_00191a54;
    }
  }
  else {
    if (iVar2 != 2) {
      return 0;
    }
    fVar3 = *(float *)(param_1 + 8);
  }
  if (*(float *)(param_1 + 0xc) <= fVar3) {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    return 0;
  }
  uVar1 = 1;
  *(float *)(param_1 + 0x14) = fVar3;
LAB_00191a54:
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return 1;
}



// void Interpolate__NewTimer_c__IteratorA__Dispose (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18da68

void Interpolate.<NewTimer>c__IteratorA::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return;
}



// void Interpolate__NewTimer_c__IteratorA__Reset (Interpolate__NewTimer_c__IteratorA_o* __this, const MethodInfo* method);
// RVA 0x18da70

void Interpolate.<NewTimer>c__IteratorA::Reset(void)

{
  undefined4 uVar1;
  
  if (cRam0141db78 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141db78 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  func_0x001893f8(uVar1);
  return;
}



