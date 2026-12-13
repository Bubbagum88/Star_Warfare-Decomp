// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void IAPManager__Delivered (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161c94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPManager::Delivered(IAPManager *__this,void *method)

{
  __this->m_deliver = true;
  return;
}
