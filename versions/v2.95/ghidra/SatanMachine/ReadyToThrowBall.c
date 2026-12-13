// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ReadyToThrowBall (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12dd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToThrowBall(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d338 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d338 = '\x01';
  }
  func_0x00e97d5c(&uStack_18,0x18,__this);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127dc60;
  iVar3 = *(int *)PTR_DAT_0127dc60;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x24);
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  __this->rageAttackTimes = __this->rageAttackTimes + 1;
  __this-><IsDoThrowBall>k__BackingField = false;
  return;
}
