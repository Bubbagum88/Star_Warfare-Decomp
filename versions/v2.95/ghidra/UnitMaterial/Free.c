// UnitMaterial - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UnitMaterial__Free (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0xf0d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitMaterial::Free(UnitMaterial *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141cef8 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141cef8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  __this->material = (UnityEngine_Material *)0x0;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->strName = (void *)**(undefined4 **)(iVar3 + 0x50);
  return;
}
