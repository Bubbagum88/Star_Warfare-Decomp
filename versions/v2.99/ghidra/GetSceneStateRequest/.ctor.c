// GetSceneStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetSceneStateRequest___ctor (GetSceneStateRequest_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x14eaf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateRequest::_ctor(GetSceneStateRequest *__this,int hp,void *method)

{
  GameApp *pGVar1;
  ulonglong uVar2;
  
  if (cRam00e63056 == '\0') {
    func_0x00b9583c(0x1352);
    cRam00e63056 = '\x01';
  }
  Request::_ctor((Request *)__this,(void *)0x0);
  uVar2 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar2 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar2 = func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)uVar2,(void *)(uVar2 >> 0x20));
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar1->gameMode == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  __this->playerHp = hp;
  return;
}
