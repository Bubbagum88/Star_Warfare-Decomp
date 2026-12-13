// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__Clear (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Clear(UISliderProps *__this,void *method)

{
  void *pvVar1;
  System_Array *array;
  
  if (cRam00e7311a == '\0') {
    func_0x00b9583c(0x2e6a);
    cRam00e7311a = '\x01';
  }
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  pvVar1 = __this->m_propsIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e69864);
  pvVar1 = __this->m_drawPropsIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar1 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar1,_DAT_00e69864);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
  return;
}
