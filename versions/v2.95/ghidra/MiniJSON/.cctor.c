// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MiniJSON___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x191598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (cRam0141dbd0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar3;
    iVar2 = func_0x00e8e7f8(1);
    cRam0141dbd0 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  puVar1 = PTR_DAT_0127e32c;
  puVar4 = *(undefined4 **)(*(int *)PTR_DAT_0127e32c + 0x50);
  *puVar4 = 0xffffffff;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    puVar4 = *(undefined4 **)(*(int *)puVar1 + 0x50);
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  puVar4[1] = **(undefined4 **)(iVar2 + 0x50);
  return;
}
