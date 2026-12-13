// UVOffsetScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UVOffsetScript__Start (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x2c4c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVOffsetScript::Start(UVOffsetScript *__this,void *method)

{
  float extraout_r0;
  uint in_fpscr;
  float fVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  fVar1 = (float)VectorSignedToFloat(__this->cols,(byte)(in_fpscr >> 0x16) & 3);
  __this->xStep = 1.0 / fVar1;
  fVar1 = (float)VectorSignedToFloat(__this->rows,(byte)(in_fpscr >> 0x16) & 3);
  __this->yStep = 1.0 / fVar1;
  return;
}
