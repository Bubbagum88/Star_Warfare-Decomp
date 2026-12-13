// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, float total, System_Collections_Generic_IEnumerable_float__o* driver, const MethodInfo* method);
// RVA 0x1f3344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewEase
                 (void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 end,float total,void *driver,void *method)

{
  void *__this_00;
  float fVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  fVar1 = start.x;
  if (cRam00e7250a == '\0') {
    fVar1 = (float)func_0x00b9583c(0x16ac);
    cRam00e7250a = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(fVar1,_DAT_00e655c0);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)__this_00 + 8) = in_stack_00000004;
  *(undefined4 *)((int)__this_00 + 0xc) = in_stack_00000008;
  *(undefined4 *)((int)__this_00 + 0x10) = in_stack_0000000c;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(void **)((int)__this_00 + 0x14) = driver;
  *(void **)((int)__this_00 + 0x18) = method;
  *(undefined4 *)((int)__this_00 + 0x1c) = in_stack_00000000;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    uRam0000002c = in_stack_00000014;
    func_0x00bbf674();
    pIRam00000038 = ease;
    func_0x00bbf674();
  }
  else {
    *(undefined4 *)((int)__this_00 + 0x2c) = in_stack_00000014;
    *(Interpolate_Function **)((int)__this_00 + 0x38) = ease;
  }
  *(undefined4 *)((int)__this_00 + 0x3c) = in_stack_00000010;
  return __this_00;
}
