// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__ClearIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x172b7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::ClearIAPList(IAPUI *__this,void *method)

{
  int iVar1;
  UISliderIAP *__this_00;
  int index;
  System_Array *array;
  void *pvVar2;
  
  if (cRam00e630a0 == '\0') {
    func_0x00b9583c(0x1539);
    cRam00e630a0 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar2 = __this->swapIAPList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e68e7c);
    pvVar2 = __this->swapIAPList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar1 <= index) break;
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar2,index,_DAT_00e68e78);
    if (__this_00 == (UISliderIAP *)0x0) {
      func_0x00bbf674();
    }
    UISliderIAP::Clear(__this_00,(void *)0x0);
    index = index + 1;
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar2,_DAT_00e68e80);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}
