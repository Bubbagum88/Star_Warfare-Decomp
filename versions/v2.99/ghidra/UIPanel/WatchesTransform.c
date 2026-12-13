// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__WatchesTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x419254

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::WatchesTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  System_Collections_Specialized_OrderedDictionary *__this_00;
  
  pUVar2 = t;
  if (cRam00e72dca == '\0') {
    func_0x00b9583c(0x2dc3);
    pUVar2 = (UnityEngine_Transform *)0x1;
    cRam00e72dca = '\x01';
  }
  pUVar2 = get_cachedTransform(__this,pUVar2);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)pUVar2,(void *)0x0);
  if (bVar1) {
    return true;
  }
  __this_00 = __this->mChildren;
  if (__this_00 == (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Specialized.OrderedDictionary::Contains(__this_00,t,(void *)0x0);
  return bVar1;
}
