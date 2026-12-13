// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Transform_array* nodes, int32_t slices, const MethodInfo* method);
// RVA 0x1f4538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *nodes,int slices,void *method)

{
  undefined *__this_00;
  void *method_00;
  int iVar1;
  void *__this_01;
  void *pvVar2;
  uint in_fpscr;
  float steps;
  void *in_stack_ffffffd0;
  
  __this_00 = (undefined *)(uint)bRam00e7250d;
  if (__this_00 == (undefined *)0x0) {
    func_0x00b9583c(0x16a5);
    __this_00 = &UNK_00c6df89;
    bRam00e7250d = 1;
  }
  method_00 = NewCounter(__this_00,0,slices + 1,1,in_stack_ffffffd0);
  pvVar2 = _DAT_00e68f10;
  iVar1 = *(int *)(_DAT_00e655c4 + 0x50);
  if (*(int *)(iVar1 + 0x5c) == 0) {
    __this_01 = (void *)func_0x00bcd2dc(_DAT_00e655cc);
    Interpolate.ToVector3<Transform>::_ctor(__this_01,(void *)0x0,pvVar2,_DAT_00e68f14);
    *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x5c) = __this_01;
    iVar1 = *(int *)(_DAT_00e655c4 + 0x50);
  }
  steps = (float)VectorSignedToFloat(slices + 1,(byte)(in_fpscr >> 0x16) & 3);
  pvVar2 = NewBezier<Transform>
                     ((void *)0x0,ease,nodes,*(void **)(iVar1 + 0x5c),steps,(void *)steps,method_00)
  ;
  return pvVar2;
}
