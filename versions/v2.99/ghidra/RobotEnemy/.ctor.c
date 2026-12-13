// RobotEnemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotEnemy___ctor (RobotEnemy_o* __this, const MethodInfo* method);
// RVA 0x39e36c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotEnemy::_ctor(RobotEnemy *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  Timer *pTVar3;
  undefined4 extraout_s0;
  float interval;
  undefined8 extraout_var;
  undefined1 auVar4 [12];
  undefined8 extraout_var_00;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e72bdb == '\0') {
    func_0x00b9583c(0x2300);
    method = (void *)0x1;
    cRam00e72bdb = '\x01';
  }
  uVar2 = _DAT_00e645ec;
  func_0x00b89484(_DAT_00e645ec,method);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,2);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  func_0x00ae7d38(&uStack_28,0x41366666,0,0x41666666,0);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = uStack_28;
  *(undefined4 *)((int)pvVar1 + 0x14) = uStack_24;
  *(undefined4 *)((int)pvVar1 + 0x18) = uStack_20;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  func_0x00ae7d38(&uStack_38,0x40b00000,0,0xc0133333,0);
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x1c) = uStack_38;
  *(undefined4 *)((int)pvVar1 + 0x20) = uStack_34;
  *(undefined4 *)((int)pvVar1 + 0x24) = uStack_30;
  __this->targetPoses = pvVar1;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_44,(void *)0x0);
  (__this->targetPos).x = fStack_44;
  (__this->targetPos).y = fStack_40;
  (__this->targetPos).z = fStack_3c;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->changeTargetTimer = pTVar3;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  auVar4._4_8_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->moveTimer = pTVar3;
  System.Object::_ctor(__this,(void *)0x0);
  pTVar3 = __this->changeTargetTimer;
  if (pTVar3 == (Timer *)0x0) {
    auVar4._0_4_ = func_0x00bbf674();
    auVar4._4_8_ = extraout_var_00;
  }
  Timer::SetTimer(pTVar3,auVar4._0_4_,false,(void *)0x1);
  interval = auVar4._0_4_;
  pTVar3 = __this->moveTimer;
  if (pTVar3 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar3,interval,false,(void *)0x0);
  return;
}
