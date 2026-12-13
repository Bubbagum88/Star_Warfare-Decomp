// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom (Il2CppObject* __this, UnityEngine_Vector3_array* points, int32_t slices, bool loop, const MethodInfo* method);
// RVA 0x18ed70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCatmullRom(void *__this,void *points,int slices,bool loop,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  void *method_00;
  
  if (cRam0141dbb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d1);
    *(undefined4 *)PTR_DAT_0127e3e0 = uVar1;
    uVar1 = func_0x00e8e864(0x1a4);
    *(undefined4 *)PTR_DAT_0127e29c = uVar1;
    uVar1 = func_0x00e8e864(0x800001a5);
    *(undefined4 *)PTR_DAT_0127e3d8 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a8);
    *(undefined4 *)PTR_DAT_0127e2b0 = uVar1;
    cRam0141dbb8 = '\x01';
  }
  method_00 = *(void **)PTR_DAT_0127e29c;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3e0);
  Interpolate.ToVector3<Vector3>::_ctor(pvVar2,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d8);
  pvVar2 = NewCatmullRom<Vector3>((void *)0x0,points,pvVar2,slices,loop,*(void **)PTR_DAT_0127e2b0);
  return pvVar2;
}
