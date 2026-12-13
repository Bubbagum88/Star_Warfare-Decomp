// Drone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Drone__OnAttack (Drone_o* __this, const MethodInfo* method);
// RVA 0x111468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::OnAttack(Drone *__this,void *method)

{
  int iVar1;
  float extraout_r0;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d06c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d06c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_1c,6,__this);
  (*(code *)*puStack_18)(uStack_1c,uVar2,8);
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  return;
}
