// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Transform_array* nodes, float duration, const MethodInfo* method);
// RVA 0x1f440c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *nodes,float duration,void *method)

{
  undefined *__this_00;
  void *method_00;
  int iVar1;
  void *__this_01;
  void *pvVar2;
  float extraout_s0;
  float extraout_s0_00;
  float maxStep;
  
  __this_00 = (undefined *)(uint)bRam00e7250c;
  if (__this_00 == (undefined *)0x0) {
    duration = (float)func_0x00b9583c(0x16a8);
    __this_00 = &UNK_00c6e0ac;
    bRam00e7250c = 1;
  }
  method_00 = NewTimer(__this_00,duration,method);
  pvVar2 = _DAT_00e68f10;
  iVar1 = *(int *)(_DAT_00e655c4 + 0x50);
  maxStep = extraout_s0;
  if (*(int *)(iVar1 + 0x58) == 0) {
    __this_01 = (void *)func_0x00bcd2dc(_DAT_00e655cc);
    Interpolate.ToVector3<Transform>::_ctor(__this_01,(void *)0x0,pvVar2,_DAT_00e68f14);
    *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x58) = __this_01;
    iVar1 = *(int *)(_DAT_00e655c4 + 0x50);
    maxStep = extraout_s0_00;
  }
  pvVar2 = NewBezier<Transform>
                     ((void *)0x0,ease,nodes,*(void **)(iVar1 + 0x58),maxStep,method,method_00);
  return pvVar2;
}
