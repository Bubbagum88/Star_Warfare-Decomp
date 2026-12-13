// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__Start (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dbdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::Start(RobotUIScript *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *method_00;
  float in_s0;
  float interval;
  undefined8 uVar4;
  
  if (__this->getRoomListTimer != (Timer *)0x0) {
    Timer::SetTimer(__this->getRoomListTimer,in_s0,true,(void *)0x0);
    if (__this->doStatisticsTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->doStatisticsTimer,interval,false,(void *)0x0);
      pvVar1 = LoginUsers(__this,100,method_00);
      UnityEngine.MonoBehaviour::StartCoroutine
                ((UnityEngine_MonoBehaviour *)__this,pvVar1,(void *)0x0);
      __this->running = true;
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if (cRam0141ec90 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127f52c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x45b);
    *(undefined4 *)PTR_DAT_0127f52c = uVar2;
    cRam0141ec90 = '\x01';
  }
  pvVar1 = (void *)func_0x00e919f4(uVar2);
  System.Object::_ctor(pvVar1,(void *)0x0);
  if (pvVar1 == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  *(undefined4 *)((int)pvVar1 + 0xc) = uVar3;
  *(undefined4 *)((int)pvVar1 + 0x18) = uVar3;
  *(int *)((int)pvVar1 + 0x1c) = (int)uVar4;
  return;
}
