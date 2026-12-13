// TDMState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMState__SetMaxKills (TDMState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x1514cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::SetMaxKills(TDMState *__this,int kills,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,__this->maxKills,kills,(void *)0x0);
  __this->maxKills = iVar1;
  return;
}
