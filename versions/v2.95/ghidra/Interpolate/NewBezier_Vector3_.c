// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
