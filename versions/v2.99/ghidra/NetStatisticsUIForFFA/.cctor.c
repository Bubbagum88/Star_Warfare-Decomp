// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForFFA___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x45797c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  System_Array *array;
  
  if (cRam00e72ec9 == '\0') {
    func_0x00b9583c(0x1cb7);
    cRam00e72ec9 = '\x01';
  }
  **(undefined4 **)(_DAT_00e65568 + 0x50) = 0xf;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  array = (System_Array *)func_0x00bd28a4(uVar1,8);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bb78,(void *)0x0);
  *(System_Array **)(*(int *)(_DAT_00e65568 + 0x50) + 4) = array;
  return;
}
