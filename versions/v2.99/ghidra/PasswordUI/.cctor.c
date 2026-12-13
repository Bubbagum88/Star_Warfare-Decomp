// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PasswordUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2f4050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  System_Array *array;
  
  if (cRam00e729a4 == '\0') {
    func_0x00b9583c(0x1e5f);
    cRam00e729a4 = '\x01';
  }
  **(undefined1 **)(_DAT_00e65748 + 0x50) = 3;
  *(undefined1 *)(*(int *)(_DAT_00e65748 + 0x50) + 1) = 0x10;
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar1,3);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bb84,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e65748 + 0x50) + 4) = array;
  return;
}
