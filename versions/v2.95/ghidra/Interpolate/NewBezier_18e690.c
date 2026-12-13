// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
