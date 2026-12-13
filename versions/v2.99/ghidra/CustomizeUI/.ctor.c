// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI___ctor (CustomizeUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x33fcf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::_ctor(CustomizeUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e72abd == '\0') {
    func_0x00b9583c(0xb1b);
    cRam00e72abd = '\x01';
  }
  __this->curTag = 5;
  uVar1 = _DAT_00e635fc;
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
