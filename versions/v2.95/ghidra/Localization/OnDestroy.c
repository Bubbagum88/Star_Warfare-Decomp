// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Localization__OnDestroy (Localization_o* __this, const MethodInfo* method);
// RVA 0x3b218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::OnDestroy(Localization *__this,void *method)

{
  bool bVar1;
  int iVar2;
  
  if (cRam0141bfe8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7a0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x6f);
    *(int *)PTR_DAT_0127c7a0 = iVar2;
    cRam0141bfe8 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar2 + 0x50),
                     (UnityEngine_Object *)__this,(void *)0x0);
  if (bVar1) {
    **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = 0;
    return;
  }
  return;
}
