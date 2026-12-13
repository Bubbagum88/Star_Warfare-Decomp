// Lobby - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Lobby_o* Lobby__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1888ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Lobby * Lobby::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141dae8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar2;
    cRam0141dae8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((Lobby *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127cbe4;
    iVar2 = *(int *)PTR_DAT_0127cbe4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (Lobby *)uVar3;
    iVar2 = *(int *)puVar1;
    if (**(int **)(iVar2 + 0x50) == 0) {
      iVar2 = func_0x00e899f0();
      return (Lobby *)(int)*(short *)(iVar2 + 0x28);
    }
    *(undefined1 *)(**(int **)(iVar2 + 0x50) + 0x24) = 0;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  return (Lobby *)**(undefined4 **)(iVar2 + 0x50);
}
