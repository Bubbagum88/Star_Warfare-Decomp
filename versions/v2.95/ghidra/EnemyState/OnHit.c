// EnemyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyState__OnHit (EnemyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13ea38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyState::OnHit(EnemyState *__this,Enemy *enemy,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d534 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d534 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0();
    return;
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127cac4 + 0x50) + 0xc);
  func_0x00e97d5c(&uStack_18,0xd,enemy);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}
