// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet___ctor (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x518a48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::_ctor(UISpriteSet *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  
  if (cRam00e7316f == '\0') {
    func_0x00b9583c(0x2ebf);
    method = (void *)0x1;
    cRam00e7316f = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Sprite = __this_00;
  return;
}
