// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float SatanMachine__get_MaxIdleTime (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SatanMachine::get_MaxIdleTime(SatanMachine *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float in_s0;
  float fVar2;
  
  if (__this->maxIdleTime == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    fVar2 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x28c) = extraout_r0_00;
    return fVar2;
  }
  if (*(uint *)((int)__this->maxIdleTime + 0xc) <= (uint)__this->mindState) {
    func_0x00e89b48();
    in_s0 = (float)func_0x00e89944();
  }
  return in_s0;
}
