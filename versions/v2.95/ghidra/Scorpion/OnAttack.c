// Scorpion - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Scorpion__OnAttack (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x131720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::OnAttack(Scorpion *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d3d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d3d0 = '\x01';
  }
  Enemy::OnAttack((Enemy *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  iVar3 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_20,6,__this);
  (*(code *)*puStack_1c)(uStack_20,uVar2,8);
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}
