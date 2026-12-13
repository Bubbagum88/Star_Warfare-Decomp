// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5016a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::_cctor(void *__this,void *method)

{
  System_Array *array;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam00e73100 == '\0') {
    func_0x00b9583c(0x2e49);
    cRam00e73100 = '\x01';
  }
  uStack_14 = 4;
  uStack_18 = 2;
  array = (System_Array *)func_0x00bd2970(_DAT_00e63d28,&uStack_18,0);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bbf4,(void *)0x0);
  **(undefined4 **)(_DAT_00e65d18 + 0x50) = array;
  return;
}
