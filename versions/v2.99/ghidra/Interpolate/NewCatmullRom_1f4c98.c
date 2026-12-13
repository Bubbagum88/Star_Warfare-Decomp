// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom (Il2CppObject* __this, UnityEngine_Vector3_array* points, int32_t slices, bool loop, const MethodInfo* method);
// RVA 0x1f4c98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCatmullRom(void *__this,void *points,int slices,bool loop,void *method)

{
  void *pvVar1;
  void *pvVar2;
  
  if (cRam00e72511 == '\0') {
    func_0x00b9583c(0x16aa);
    cRam00e72511 = '\x01';
  }
  pvVar1 = _DAT_00e68f1c;
  pvVar2 = *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x6c);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e655d0);
    Interpolate.ToVector3<Vector3>::_ctor(pvVar2,(void *)0x0,pvVar1,_DAT_00e68f20);
    *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x6c) = pvVar2;
    pvVar2 = *(void **)(*(int *)(_DAT_00e655c4 + 0x50) + 0x6c);
  }
  pvVar1 = NewCatmullRom<Vector3>((void *)0x0,points,pvVar2,slices,loop,_DAT_00e68f2c);
  return pvVar1;
}
