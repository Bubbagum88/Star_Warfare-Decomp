// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
