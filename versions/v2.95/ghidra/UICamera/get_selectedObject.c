// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* UICamera__get_selectedObject (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x46618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * UICamera::get_selectedObject(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c1a4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar1;
    cRam0141c1a4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c7fc;
  }
  return *(UnityEngine_GameObject **)(*(int *)(iVar1 + 0x50) + 0x60);
}
