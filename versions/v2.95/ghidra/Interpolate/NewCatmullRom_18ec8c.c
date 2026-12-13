// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewCatmullRom (Il2CppObject* __this, UnityEngine_Transform_array* nodes, int32_t slices, bool loop, const MethodInfo* method);
// RVA 0x18ec8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewCatmullRom(void *__this,void *nodes,int slices,bool loop,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  void *method_00;
  
  if (cRam0141dbb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d0);
    *(undefined4 *)PTR_DAT_0127e3dc = uVar1;
    uVar1 = func_0x00e8e864(0x1a1);
    *(undefined4 *)PTR_DAT_0127e2b4 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a2);
    *(undefined4 *)PTR_DAT_0127e3d4 = uVar1;
    uVar1 = func_0x00e8e864(0x800001a7);
    *(undefined4 *)PTR_DAT_0127e2ac = uVar1;
    cRam0141dbb4 = '\x01';
  }
  method_00 = *(void **)PTR_DAT_0127e2b4;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3dc);
  Interpolate.ToVector3<Transform>::_ctor(pvVar2,(void *)0x0,method_00,*(void **)PTR_DAT_0127e3d4);
  pvVar2 = NewCatmullRom<Transform>((void *)0x0,nodes,pvVar2,slices,loop,*(void **)PTR_DAT_0127e2ac)
  ;
  return pvVar2;
}
