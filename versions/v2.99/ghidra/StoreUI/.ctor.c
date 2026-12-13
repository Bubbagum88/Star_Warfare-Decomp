// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI___ctor (StoreUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x116c88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::_ctor(StoreUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e62fb3 == '\0') {
    func_0x00b9583c(0x27c1);
    cRam00e62fb3 = '\x01';
  }
  __this->curTag = 5;
  uVar1 = _DAT_00e635fc;
  __this->nextTag = 5;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,6);
  __this->m_equipSel = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e651c0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68a88);
  __this->avatarNavListImg = pvVar2;
  __this->mNeedUpdateDescrition = true;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
