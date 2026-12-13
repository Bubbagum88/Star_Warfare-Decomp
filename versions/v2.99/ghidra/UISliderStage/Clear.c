// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__Clear (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x508324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Clear(UISliderStage *__this,void *method)

{
  void *pvVar1;
  System_Array *array;
  
  if (cRam00e73125 == '\0') {
    func_0x00b9583c(0x2e76);
    cRam00e73125 = '\x01';
  }
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  pvVar1 = __this->m_StageIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e69888);
  pvVar1 = __this->m_drawStageIcons;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar1 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar1,_DAT_00e69888);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
  return;
}
