// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, int32_t slices, const MethodInfo* method);
// RVA 0x1f4798

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *points,int slices,void *method)

{
  undefined *__this_00;
  void *method_00;
  void *pvVar1;
  void *pvVar2;
  uint in_fpscr;
  float steps;
  void *in_stack_ffffffd0;
  
  __this_00 = (undefined *)(uint)bRam00e7250f;
  if (__this_00 == (undefined *)0x0) {
    func_0x00b9583c(0x16a6);
    __this_00 = &UNK_00c6dd2b;
    bRam00e7250f = 1;
  }
  method_00 = NewCounter(__this_00,0,slices + 1,1,in_stack_ffffffd0);
  pvVar1 = _DAT_00e68f1c;
  pvVar2 = *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 100);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e655d0);
    Interpolate.ToVector3<Vector3>::_ctor(pvVar2,(void *)0x0,pvVar1,_DAT_00e68f20);
    *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 100) = pvVar2;
    pvVar2 = *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 100);
  }
  steps = (float)VectorSignedToFloat(slices + 1,(byte)(in_fpscr >> 0x16) & 3);
  pvVar1 = NewBezier<Vector3>((void *)0x0,ease,points,pvVar2,steps,(void *)steps,method_00);
  return pvVar1;
}
