// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__CreateClone (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x2863fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::CreateClone(MakePackageUI *__this,void *method)

{
  void *pvVar1;
  UserState *pUVar2;
  
  pUVar2 = __this->userState;
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UserState::GetBagPosition(pUVar2,(void *)0x0);
  __this->m_bagPosition = pvVar1;
  pUVar2 = __this->userState;
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UserState::GetStorageInfo(pUVar2,(void *)0x0);
  __this->m_storagePosition = pvVar1;
  return;
}
