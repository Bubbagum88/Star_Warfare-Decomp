// CMIState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIState__SetMaxKills (CMIState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x150ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::SetMaxKills(CMIState *__this,int kills,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,__this->maxKills,kills,(void *)0x0);
  __this->maxKills = iVar1;
  return;
}
