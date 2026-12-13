// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t Dragon__ChangeStateInFlyFar (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10fb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Dragon::ChangeStateInFlyFar(Dragon *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d03c == '\0') {
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    cRam0141d03c = '\x01';
  }
  iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar5 = get_Probability1(__this,method_00);
  puVar1 = PTR_DAT_0127d6f4;
  iVar6 = *(int *)PTR_DAT_0127d6f4;
  if (iVar4 < iVar5) {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_1c,0xd,__this);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
    bVar2 = 0x2f;
  }
  else {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_1c,0xd,__this);
    (*(code *)*puStack_18)(uStack_1c,uVar3);
    StartFlyShot(__this,method_01);
    bVar2 = 0x30;
  }
  return bVar2;
}
