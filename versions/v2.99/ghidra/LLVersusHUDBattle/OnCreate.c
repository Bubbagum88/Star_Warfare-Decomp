// LLVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LLVersusHUDBattle__OnCreate (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2094cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::OnCreate(LLVersusHUDBattle *__this,void *method)

{
  short sVar1;
  UnityEngine_GameObject *pUVar2;
  UserStateUI *pUVar3;
  UIGrid *__this_00;
  Lobby *pLVar4;
  HUDBattle *pHVar5;
  ulonglong uVar6;
  
  if (cRam00e7258d == '\0') {
    func_0x00b9583c(0x199d);
    cRam00e7258d = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,(void *)0x0);
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = HUDBattle::get_StatePersonalPopulation(pHVar5,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = HUDBattle::get_StateLL(pHVar5,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI::SetTimerType(pUVar3,2,(void *)0x0);
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = HUDBattle::get_StateWinTime(pHVar5,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
  pHVar5 = __this->mHudBattle;
  if (pHVar5 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = HUDBattle::get_STContainer(pHVar5,(void *)0x0);
  if (__this_00 == (UIGrid *)0x0) {
    func_0x00bbf674();
  }
  UIGrid::Reposition(__this_00,(void *)0x0);
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
     (uVar6 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
     *(int *)(_DAT_00e65014 + 0x60) == 0)) {
    uVar6 = func_0x00ba83b8();
  }
  pLVar4 = Lobby::GetInstance((void *)uVar6,(void *)(uVar6 >> 0x20));
  if (pLVar4 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = pLVar4-><WinValue>k__BackingField;
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->mTotalScore = (int)sVar1;
  return;
}
