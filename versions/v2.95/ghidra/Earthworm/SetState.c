// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__SetState (Earthworm_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x112980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::SetState(Earthworm *__this,EnemyState *newState,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d080 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d080 = '\x01';
  }
  __this->state = newState;
  puVar1 = PTR_DAT_0127cac4;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(EnemyState **)(*(int *)(iVar3 + 0x50) + 4) == newState) {
    func_0x00e97d5c(&uStack_1c,0x31,__this);
    (*(code *)*puStack_18)(uStack_1c,0);
  }
  return;
}
