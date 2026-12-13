// Drone - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Drone__OnDead (Drone_o* __this, const MethodInfo* method);
// RVA 0x1111b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Drone::OnDead(Drone *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d064 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    method = PTR_DAT_0127c980;
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d064 = '\x01';
  }
  Enemy::OnDead((Enemy *)__this,method);
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (iVar3 < 0x32) {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x70);
  }
  else {
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x74);
  }
  func_0x00e97d5c(&uStack_18,6,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2,8);
  return;
}
