// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList___ctor (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::_ctor(UIDragList *__this,void *method)

{
  void *pvVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e72f4f == '\0') {
    func_0x00b9583c(0x2c6e);
    cRam00e72f4f = '\x01';
  }
  __this->dir = 1;
  __this->width = 100.0;
  __this->height = 100.0;
  __this->itemWidth = 10.0;
  __this->itemHeight = 10.0;
  __this->moveStep = 1.0;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c2c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69560);
  __this->mPluginList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c30);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69564);
  __this->mItemAddList = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65c30);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69564);
  __this->mItemList = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
