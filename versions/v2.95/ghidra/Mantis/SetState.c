// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__SetState (Mantis_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x125c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetState(Mantis *__this,EnemyState *newState,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined1 auStack_94 [128];
  
  if (cRam0141d230 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState((Enemy *)__this,newState,(void *)0x0);
  puVar1 = PTR_DAT_0127cac4;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  method_01 = (void *)(uint)*(byte *)(iVar3 + 0xad);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (method_01 = *(void **)(iVar3 + 0x60), method_01 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    method_01 = extraout_r1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(EnemyState **)(*(int *)(iVar3 + 0x50) + 4) != newState) {
    iVar3 = *(int *)PTR_DAT_0127d7ec;
    method_01 = (void *)(uint)*(byte *)(iVar3 + 0xad);
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
       (method_01 = *(void **)(iVar3 + 0x60), method_01 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      method_01 = extraout_r1_00;
    }
    if (*(EnemyState **)(*(int *)(iVar3 + 0x50) + 4) != newState) {
      return;
    }
  }
  FlyLaserStop(__this,method_01);
  LaserFireStop(__this,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,method_02);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,false,method_03);
  func_0x00e97d5c(auStack_94 + 0x80,0x31,__this);
  (*(code *)*unaff_r5)(unaff_r4,0);
  return;
}
