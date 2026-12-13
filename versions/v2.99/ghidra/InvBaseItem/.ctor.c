// InvBaseItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InvBaseItem___ctor (InvBaseItem_o* __this, const MethodInfo* method);
// RVA 0x1f6d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InvBaseItem::_ctor(InvBaseItem *__this,void *method)

{
  void *__this_00;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72527 == '\0') {
    func_0x00b9583c(0x16ca);
    cRam00e72527 = '\x01';
  }
  __this->minItemLevel = 1;
  __this->maxItemLevel = 0x32;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e655dc);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68f3c);
  __this->stats = __this_00;
  UnityEngine.Color::get_white(&fStack_20,(void *)0x0);
  (__this->color).r = fStack_20;
  (__this->color).g = fStack_1c;
  (__this->color).b = fStack_18;
  (__this->color).a = fStack_14;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->iconName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  System.Object::_ctor(__this,(void *)0x0);
  return;
}
