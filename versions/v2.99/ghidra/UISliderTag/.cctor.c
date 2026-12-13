// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x510d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::_cctor(void *__this,void *method)

{
  System_Array *array;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam00e73156 == '\0') {
    func_0x00b9583c(0x2e9a);
    cRam00e73156 = '\x01';
  }
  uStack_14 = 5;
  uStack_18 = 1;
  array = (System_Array *)func_0x00bd2970(_DAT_00e63d28,&uStack_18,0);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bbfc,(void *)0x0);
  **(undefined4 **)(_DAT_00e651f0 + 0x50) = array;
  return;
}
