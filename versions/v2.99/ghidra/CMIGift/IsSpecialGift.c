// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CMIGift__IsSpecialGift (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x2582b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::IsSpecialGift(CMIGift *__this,void *method)

{
  if (__this->m_type == 3) {
    return true;
  }
  return __this->m_type == 4;
}
