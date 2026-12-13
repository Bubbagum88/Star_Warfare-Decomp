// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__OnIdle (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119d6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::OnIdle(Enemy *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d12c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d12c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 8);
  func_0x00e97d5c(&uStack_18,0xd,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}
