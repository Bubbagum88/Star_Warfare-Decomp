// SpringPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpringPosition__Start (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x10afa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::Start(SpringPosition *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar1;
  return;
}
