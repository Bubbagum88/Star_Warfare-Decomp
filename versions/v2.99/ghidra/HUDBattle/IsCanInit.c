// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool HUDBattle__IsCanInit (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x171fb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HUDBattle::IsCanInit(HUDBattle *__this,void *method)

{
  GameApp *pGVar1;
  GameWorld *pGVar2;
  ulonglong uVar3;
  
  if (cRam00e63095 == '\0') {
    func_0x00b9583c(0x151e);
    cRam00e63095 = '\x01';
  }
  uVar3 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar3 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar3 = func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)uVar3,(void *)(uVar3 >> 0x20));
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar1->gameWorld == (GameWorld *)0x0) {
    return false;
  }
  uVar3 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar3 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar3 = func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)uVar3,(void *)(uVar3 >> 0x20));
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = pGVar1->gameWorld;
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  return pGVar2->player != (LocalPlayer *)0x0;
}
