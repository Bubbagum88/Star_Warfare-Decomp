// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__Init (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x284600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::Init(MakePackageUI *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *pRVar2;
  void *pvVar3;
  void *pvVar4;
  UIStateManager *pUVar5;
  UIManager *pUVar6;
  System_String *pSVar7;
  undefined8 uVar8;
  
  uVar1 = 0;
  __this->state = 0;
  pUVar5 = __this->stateMgr;
  if (pUVar5 == (UIStateManager *)0x0) {
    uVar8 = func_0x00bbf674();
    method = (void *)((ulonglong)uVar8 >> 0x20);
    uVar1 = (undefined4)uVar8;
  }
  pUVar6 = pUVar5->m_UIManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  UIManager::SetEnable(pUVar6,true,(void *)0x0);
  pUVar5 = __this->stateMgr;
  if (pUVar5 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pUVar5->m_UIManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar6,__this,(void *)0x0);
  pUVar5 = __this->stateMgr;
  if (pUVar5 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pUVar5->m_UIPopupManager;
  if (pUVar6 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar6,__this,(void *)0x0);
  __this->mNeedUpdateDescrition = true;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = Res2DManager::GetGameText(pRVar2,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (0 < *(int *)((int)pvVar3 + 0xc)) {
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pSVar7 = *(System_String **)((int)pvVar3 + 0x10);
    if (pRVar2 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = Res2DManager::SplitString(pRVar2,pSVar7,(void *)0x0);
    __this->mWeaponDescriptions = pvVar4;
  }
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) < 4) {
    return;
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  pSVar7 = *(System_String **)((int)pvVar3 + 0x1c);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = Res2DManager::SplitString(pRVar2,pSVar7,(void *)0x0);
  __this->mPropsDescriptions = pvVar3;
  return;
}
