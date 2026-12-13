// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom (Il2CppObject* __this, UnityEngine_Transform_array* nodes, int32_t slices, bool loop, const MethodInfo* method);
// RVA 0x1f4b88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCatmullRom(void *__this,void *nodes,int slices,bool loop,void *method)

{
  int iVar1;
  void *__this_00;
  void *pvVar2;
  
  if (cRam00e72510 == '\0') {
    func_0x00b9583c(0x16a9);
    cRam00e72510 = '\x01';
  }
  pvVar2 = _DAT_00e68f10;
  iVar1 = *(int *)(_DAT_00e655c4 + 0x50);
  if (*(int *)(iVar1 + 0x68) == 0) {
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e655cc);
    Interpolate.ToVector3<Transform>::_ctor(__this_00,(void *)0x0,pvVar2,_DAT_00e68f14);
    *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x68) = __this_00;
    iVar1 = *(int *)(_DAT_00e655c4 + 0x50);
  }
  pvVar2 = NewCatmullRom<Transform>
                     ((void *)0x0,nodes,*(void **)(iVar1 + 0x68),slices,loop,_DAT_00e68f28);
  return pvVar2;
}
