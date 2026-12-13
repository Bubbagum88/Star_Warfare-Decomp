// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
