// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CMIGift__GetActive (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x258394

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::GetActive(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  bool bVar2;
  
  if (cRam00e726ea == '\0') {
    func_0x00b9583c(0x822);
    cRam00e726ea = '\x01';
  }
  x = (UnityEngine_Object *)__this->m_giftObject;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((!bVar1) && (bVar2 = false, __this->m_active != false)) {
    bVar2 = true;
  }
  return bVar2;
}
