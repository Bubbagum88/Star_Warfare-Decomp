// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x410094

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  System_Array *array;
  
  if (cRam00e72d98 == '\0') {
    func_0x00b9583c(0x2d31);
    method = (void *)0x1;
    cRam00e72d98 = '\x01';
  }
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8,method);
  array = (System_Array *)func_0x00bd28a4(uVar1,3);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bbf0,(void *)0x0);
  **(undefined4 **)(_DAT_00e65744 + 0x50) = array;
  return;
}
