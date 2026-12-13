// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool CMIGift__IsSpecialGift (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1882a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::IsSpecialGift(CMIGift *__this,void *method)

{
  return __this->m_type - 3U < 2;
}
