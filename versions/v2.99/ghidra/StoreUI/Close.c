// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__Close (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x1331cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::Close(StoreUI *__this,void *method)

{
  undefined *puVar1;
  UIAvatar3D *__this_00;
  UISliderAvatar *__this_01;
  UnityEngine_Object *obj;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  
  puVar1 = (undefined *)(uint)bRam00e62fb4;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x27c4);
    puVar1 = &UNK_00d1fda8;
    method = (void *)0x1;
    bRam00e62fb4 = 1;
  }
  __this_00 = __this->avatarFrame;
  if (__this_00 == (UIAvatar3D *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  UIAvatar3D::Clear((UI3DFrame *)__this_00,(void *)0x0);
  __this_01 = __this->swapAvatar;
  if (__this_01 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::Clear(__this_01,(void *)0x0);
  obj = (UnityEngine_Object *)__this->light;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_UIManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar3,(void *)0x0);
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_UIPopupManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar3,(void *)0x0);
  __this->mWeaponDescriptions = (void *)0x0;
  __this->mBonusDescriptions = (void *)0x0;
  __this->mPackDescriptions = (void *)0x0;
  return;
}
