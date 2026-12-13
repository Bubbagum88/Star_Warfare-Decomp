// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t Dragon__ChangeStateInFlyNear (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10fc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Dragon::ChangeStateInFlyNear(Dragon *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d040 == '\0') {
    uVar2 = func_0x00e8e7f8(0x1a8);
    method = PTR_DAT_0127d6f4;
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar2;
    cRam0141d040 = '\x01';
  }
  iVar3 = Enemy::GetNearestPlayer((Enemy *)__this,method);
  Enemy::ChangeTargetPlayer((Enemy *)__this,iVar3,method_02);
  func_0x00e97d5c(&uStack_1c,0x1c,__this);
  fVar4 = (float)(*(code *)*puStack_18)(uStack_1c);
  puVar1 = PTR_DAT_0127d6f4;
  if (__this->groupAttackDistance <= fVar4) {
    iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar6 = get_Probability6(__this,method_00);
    puVar1 = PTR_DAT_0127d6f4;
    iVar5 = *(int *)PTR_DAT_0127d6f4;
    if (iVar3 < iVar6) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x34);
      func_0x00e97d5c(&uStack_1c,0xd,__this);
      (*(code *)*puStack_18)(uStack_1c,uVar2);
      return 0x37;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
  }
  else {
    iVar5 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x18);
  func_0x00e97d5c(&uStack_1c,0xd,__this);
  (*(code *)*puStack_18)(uStack_1c,uVar2);
  StartFlyShot(__this,method_01);
  return 0x30;
}
