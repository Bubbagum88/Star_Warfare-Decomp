// MantisHookScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisHookScript__Start (MantisHookScript_o* __this, const MethodInfo* method);
// RVA 0x295b58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisHookScript::Start(MantisHookScript *__this,void *method)

{
  float fVar1;
  
  fVar1 = (float)func_0x00af8f10(&__this->speed,0);
  __this->speedValue = fVar1;
  return;
}
