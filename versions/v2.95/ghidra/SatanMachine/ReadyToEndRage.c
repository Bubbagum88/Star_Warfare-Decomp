// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ReadyToEndRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dbdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToEndRage(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d330 == '\x01') {
    pvVar3 = *(void **)PTR_DAT_0127dd44;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar4;
    pvVar3 = (void *)func_0x00e8f1d0(0x250);
    *(void **)PTR_DAT_0127dd44 = pvVar3;
    cRam0141d330 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar3,(void *)0x0);
  puVar1 = PTR_DAT_0127dc60;
  iVar2 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x2c);
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar4);
  pvVar3 = __this->maxRunTime;
  if (pvVar3 == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  __this->runSpeed = *(float *)((int)pvVar3 + 0x10);
  return;
}
