// UIItemStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemStorage___ctor (UIItemStorage_o* __this, const MethodInfo* method);
// RVA 0x405a60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemStorage::_ctor(UIItemStorage *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72d69 == '\0') {
    func_0x00b9583c(0x2d0f);
    cRam00e72d69 = '\x01';
  }
  __this->maxItemCount = 8;
  __this->maxRows = 4;
  __this->maxColumns = 4;
  __this->spacing = 0x80;
  __this->padding = 10;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65ca4);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e69620);
  __this->mItems = __this_00;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
