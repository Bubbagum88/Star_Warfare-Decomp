// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, float duration, const MethodInfo* method);
// RVA 0x1f466c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *points,float duration,void *method)

{
  undefined *__this_00;
  void *method_00;
  void *pvVar1;
  void *pvVar2;
  float extraout_s0;
  float extraout_s0_00;
  float maxStep;
  
  __this_00 = (undefined *)(uint)bRam00e7250e;
  if (__this_00 == (undefined *)0x0) {
    duration = (float)func_0x00b9583c(0x16a7);
    __this_00 = &UNK_00c6de4e;
    bRam00e7250e = 1;
  }
  method_00 = NewTimer(__this_00,duration,method);
  pvVar1 = _DAT_00e68f1c;
  pvVar2 = *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x60);
  maxStep = extraout_s0;
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e655d0);
    Interpolate.ToVector3<Vector3>::_ctor(pvVar2,(void *)0x0,pvVar1,_DAT_00e68f20);
    *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x60) = pvVar2;
    pvVar2 = *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x60);
    maxStep = extraout_s0_00;
  }
  pvVar1 = NewBezier<Vector3>((void *)0x0,ease,points,pvVar2,maxStep,method,method_00);
  return pvVar1;
}
