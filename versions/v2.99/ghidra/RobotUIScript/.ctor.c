// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript___ctor (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b3bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::_ctor(RobotUIScript *__this,void *method)

{
  void *pvVar1;
  Timer *pTVar2;
  RobotStatistics *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e723d8 == '\0') {
    func_0x00b9583c(0x230d);
    method = (void *)0x1;
    cRam00e723d8 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65a80,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69250);
  __this->robots = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65a84);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69254);
  __this->rooms = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65a88);
  System.Collections.Generic.Queue<Task>::_ctor(pvVar1,_DAT_00e69258);
  __this->tasks = pvVar1;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->getRoomListTimer = pTVar2;
  __this_00 = (RobotStatistics *)func_0x00bcd2dc(_DAT_00e65a8c);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->robotStatistics = __this_00;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->doStatisticsTimer = pTVar2;
  __this->startUserID = _DAT_00e6bc68;
  uVar3 = extraout_r2;
  uVar4 = extraout_r3;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar3 = extraout_r2_00;
    uVar4 = extraout_r3_00;
  }
  __this->exceptionStr = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,uVar3,uVar4,unaff_r4,unaff_r10,unaff_r11,unaff_lr);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
