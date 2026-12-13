// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__SetState (Dragon_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x10d4b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::SetState(Dragon *__this,EnemyState *newState,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined1 auStack_94 [128];
  
  if (cRam0141cfdc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar2;
    cRam0141cfdc = '\x01';
  }
  __this->state = newState;
  puVar1 = PTR_DAT_0127cac4;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127d6f4;
  if (*(EnemyState **)(*(int *)(iVar3 + 0x50) + 4) != newState) {
    iVar3 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(EnemyState **)(*(int *)(iVar3 + 0x50) + 8) != newState) {
      return;
    }
  }
  func_0x00e97d5c(auStack_94 + 0x80,0x31,__this);
  (*(code *)*unaff_r5)(unaff_r4,0);
  EnableMouthFire(__this,false,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  return;
}
