// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier_Transform_ (Il2CppObject* __this, Interpolate_Function_o* ease, System_Collections_IList_o* nodes, Interpolate_ToVector3_T__o* toVector3, float maxStep, System_Collections_Generic_IEnumerable_float__o* steps, const MethodInfo_6D20B4* method);
// RVA 0x6d20b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: Interpolate::NewBezier<object>, Interpolate::NewBezier<Transform> */

void * Interpolate::NewBezier<Transform>
                 (void *__this,Interpolate_Function *ease,void *nodes,void *toVector3,float maxStep,
                 void *steps,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  int in_stack_00000008;
  
  uVar2 = **(undefined4 **)(in_stack_00000008 + 0x18);
  func_0x00b89484(uVar2);
  pvVar1 = (void *)func_0x00bcd2dc(uVar2);
  (*(code *)**(undefined4 **)(*(int *)(in_stack_00000008 + 0x18) + 4))(pvVar1);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
    pvRam00000008 = nodes;
    func_0x00bbf674();
    pvRam00000010 = method;
    func_0x00bbf674();
    pvRam0000001c = toVector3;
    func_0x00bbf674();
    pIRam00000020 = ease;
    func_0x00bbf674();
    pvRam00000024 = steps;
    func_0x00bbf674();
  }
  else {
    *(void **)((int)pvVar1 + 8) = nodes;
    *(void **)((int)pvVar1 + 0x10) = method;
    *(void **)((int)pvVar1 + 0x24) = steps;
    *(void **)((int)pvVar1 + 0x1c) = toVector3;
    *(Interpolate_Function **)((int)pvVar1 + 0x20) = ease;
  }
  *(undefined4 *)((int)pvVar1 + 0x38) = 0xfffffffe;
  return pvVar1;
}
