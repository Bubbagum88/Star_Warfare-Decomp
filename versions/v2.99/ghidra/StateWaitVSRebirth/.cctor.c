// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x121e94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  System_Array *array;
  
  if (cRam00e62f81 == '\0') {
    func_0x00b9583c(0x2786);
    method = (void *)0x1;
    cRam00e62f81 = '\x01';
  }
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc,method);
  array = (System_Array *)func_0x00bd28a4(uVar1,3);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bba4,(void *)0x0);
  **(undefined4 **)(_DAT_00e65b70 + 0x50) = array;
  return;
}
