// IAPManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool IAPManager__IsDeliveredImmediately (IAPManager_o* __this, const MethodInfo* method);
// RVA 0x161c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IAPManager::IsDeliveredImmediately(IAPManager *__this,void *method)

{
  return __this->m_deliver;
}
