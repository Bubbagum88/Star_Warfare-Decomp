// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool CMIGift__GetActive (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1882e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::GetActive(CMIGift *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if ((!bVar1) && (bVar2 = false, __this->m_active != false)) {
    bVar2 = true;
  }
  return bVar2;
}
