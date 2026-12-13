// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIConstant__InitMessage (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitMessage(void *__this,void *method)

{
  Res2DManager *pRVar1;
  void *pvVar2;
  undefined4 uVar3;
  System_String *str;
  
  if (cRam00e72f08 == '\0') {
    func_0x00b9583c(0x2c2e);
    cRam00e72f08 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = Res2DManager::GetGameText(pRVar1,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) < 5) {
    return;
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (*(uint *)((int)pvVar2 + 0xc) < 5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  str = *(System_String **)((int)pvVar2 + 0x20);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = Res2DManager::SplitString(pRVar1,str,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2b0) = pvVar2;
  return;
}
