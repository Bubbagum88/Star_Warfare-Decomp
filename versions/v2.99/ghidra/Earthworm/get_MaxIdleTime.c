// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Earthworm__get_MaxIdleTime (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3651b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Earthworm::get_MaxIdleTime(Earthworm *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  void *extraout_r1;
  uint uVar3;
  void *pvVar4;
  float in_s0;
  
  pvVar4 = __this->maxIdleTime;
  uVar3 = __this->mindState;
  if (pvVar4 == (void *)0x0) {
    in_s0 = (float)func_0x00bbf674();
    method = extraout_r1;
  }
  uVar1 = *(uint *)((int)pvVar4 + 0xc);
  if (uVar1 <= uVar3) {
    uVar2 = func_0x00bc04b4(uVar1,method);
    in_s0 = (float)func_0x00bbf534(uVar2,0);
  }
  return in_s0;
}
