// LanguageSelection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LanguageSelection__Start (LanguageSelection_o* __this, const MethodInfo* method);
// RVA 0x1fd030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LanguageSelection::Start(LanguageSelection *__this,void *method)

{
  UISprite *pUVar1;
  UnityEngine_GameObject *pUVar2;
  void *method_00;
  UIPopupList *pUVar3;
  
  if (cRam00e72559 == '\0') {
    func_0x00b9583c(0x17c9);
    cRam00e72559 = '\x01';
  }
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68f80);
  __this->mList = (UIPopupList *)pUVar1;
  UpdateList(__this,method_00);
  pUVar3 = __this->mList;
  pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UIPopupList *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->eventReceiver = pUVar2;
  pUVar3 = __this->mList;
  if (pUVar3 == (UIPopupList *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->functionName = _DAT_00e715a8;
  return;
}
