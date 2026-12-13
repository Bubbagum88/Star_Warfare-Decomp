// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIConstant__ExitShopAndCustomize (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d244

/* WARNING: Removing unreachable block (ram,0x00aecc6c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::ExitShopAndCustomize(void *__this,void *method)

{
  char cVar1;
  undefined4 *puVar2;
  void *in_stack_fffffff4;
  
  if (cRam00e72f07 == '\0') {
    func_0x00b9583c(0x2c20);
    cRam00e72f07 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  cVar1 = *(char *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2b5);
  if (cVar1 == '\x02') {
    puVar2 = (undefined4 *)&DAT_00e70f48;
  }
  else if (cVar1 == '\x01') {
    puVar2 = (undefined4 *)&DAT_00e716c4;
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    puVar2 = (undefined4 *)&DAT_00e71100;
  }
  UnityEngine.SceneManagement.SceneManager::LoadSceneAsyncNameIndexInternal
            ((void *)0x0,(System_String *)*puVar2,-1,false,true,in_stack_fffffff4);
  return;
}
