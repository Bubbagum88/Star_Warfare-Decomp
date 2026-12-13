// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// EnemyState_o* SatanMachine__EnterSpecialState (SatanMachine_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x12fe14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * SatanMachine::EnterSpecialState(SatanMachine *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar3;
  EnemyState **ppEVar4;
  void *method_00;
  undefined4 extraout_s1;
  undefined8 uVar5;
  
  if (cRam0141d384 == '\0') {
    uVar2 = func_0x00e8e7f8(deltaTime,0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d384 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar5 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastCatchingTime),2,0x20);
  EnemyBoss::get_MaxCatchingTime((EnemyBoss *)__this,method_00);
  if ((float)uVar5 <= extraout_r0_00) {
    ppEVar4 = &__this->state;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastCatchingTime = extraout_r0_01;
    puVar1 = PTR_DAT_0127cac4;
    iVar3 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    ppEVar4 = (EnemyState **)(*(int *)(iVar3 + 0x50) + 4);
  }
  return *ppEVar4;
}
