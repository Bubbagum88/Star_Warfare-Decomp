// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__Clear (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x4fff64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Clear(UISliderItem *__this,void *method)

{
  void *pvVar1;
  System_Array *array;
  
  if (cRam00e730fa == '\0') {
    func_0x00b9583c(0x2e4c);
    cRam00e730fa = '\x01';
  }
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  pvVar1 = __this->m_gunLst;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e697fc);
  pvVar1 = __this->m_drawGunLst;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar1 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar1,_DAT_00e697fc);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
  return;
}
