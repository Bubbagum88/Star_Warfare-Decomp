// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t Mantis__ChangeStateInFlyNear (Mantis_o* __this, const MethodInfo* method);
// RVA 0x126404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Mantis::ChangeStateInFlyNear(Mantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d280 == '\0') {
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d280 = '\x01';
  }
  iVar3 = Enemy::GetNearestPlayer((Enemy *)__this,(void *)0x0);
  Enemy::ChangeTargetPlayer((Enemy *)__this,iVar3,(void *)0x0);
  func_0x00e97d5c(&uStack_1c,0x1c,__this);
  fVar4 = (float)(*(code *)*puStack_18)(uStack_1c);
  puVar1 = PTR_DAT_0127d7ec;
  if (__this->groupAttackDistance <= fVar4) {
    iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar6 = get_Probability5(__this,method_00);
    puVar1 = PTR_DAT_0127d7ec;
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (iVar3 < iVar6) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
      return 0x11;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
  }
  else {
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
  func_0x00e97d5c(&uStack_1c,0xd,__this);
  (*(code *)*puStack_18)(uStack_1c,uVar2);
  LaserFireStart(__this,method_01);
  return 0x14;
}
