// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__SearchNearestPlayer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12db5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::SearchNearestPlayer(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d374 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x209);
    *(int *)PTR_DAT_0127dc60 = iVar1;
    cRam0141d374 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127dc60;
  }
  uVar2 = **(undefined4 **)(iVar1 + 0x50);
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}
