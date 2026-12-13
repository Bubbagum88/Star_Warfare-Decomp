// CoopState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopState__SetMaxKills (CoopState_o* __this, int32_t kills, const MethodInfo* method);
// RVA 0x151040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::SetMaxKills(CoopState *__this,int kills,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Mathf::Min((void *)0x0,0x7fffffff,kills,(void *)0x0);
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,__this->maxKills,iVar1,(void *)0x0);
  __this->maxKills = iVar1;
  return;
}
