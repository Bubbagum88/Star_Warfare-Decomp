// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// GameApp_o* GameApp__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x140ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameApp * GameApp::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141d76c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141d76c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((GameApp *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127cb14;
    iVar2 = *(int *)PTR_DAT_0127cb14;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (GameApp *)uVar3;
    iVar2 = **(int **)(*(int *)puVar1 + 0x50);
    if (iVar2 == 0) {
      iVar2 = func_0x00e899f0();
      return *(GameApp **)(iVar2 + 0x20);
    }
    *(undefined4 *)(iVar2 + 0x44) = 1;
    *(undefined2 *)(iVar2 + 0x48) = 1;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  return (GameApp *)**(undefined4 **)(iVar2 + 0x50);
}
