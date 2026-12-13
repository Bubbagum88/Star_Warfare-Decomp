// UVOffsetScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UVOffsetScript__Start (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x195910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVOffsetScript::Start(UVOffsetScript *__this,void *method)

{
  float extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  uVar1 = FixedToFP(CONCAT44(extraout_s1,__this->cols),0,0,0,0x20);
  __this->xStep = 1.0 / (float)uVar1;
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)uVar1 >> 0x20),__this->rows),0,0,0,0x20);
  __this->yStep = 1.0 / (float)uVar1;
  return;
}
