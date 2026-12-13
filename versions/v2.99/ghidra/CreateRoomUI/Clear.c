// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__Clear (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x2722c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::Clear(CreateRoomUI *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *pSVar2;
  UIComboBox *pUVar3;
  UISliderNum *pUVar4;
  uint uVar5;
  void *pvVar6;
  
  pUVar3 = __this->gameModeVSCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar3,(void *)0x0);
  pUVar3 = __this->gameModeCoopCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar3,(void *)0x0);
  pUVar3 = __this->playerNumCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar3,(void *)0x0);
  pUVar3 = __this->winConditionCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar3,(void *)0x0);
  pUVar3 = __this->winValueCmb;
  if (pUVar3 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar3,(void *)0x0);
  pUVar4 = __this->rankLower;
  if (pUVar4 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  UISliderNum::Clear(pUVar4,(void *)0x0);
  pUVar4 = __this->rankUpper;
  if (pUVar4 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::Clear(pUVar4,(void *)0x0);
  pvVar6 = __this->passwordNum;
  while( true ) {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar6 + 0xc) <= uVar5) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar4 = *(UISliderNum **)((int)pvVar6 + uVar5 * 4 + 0x10);
    if (pUVar4 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    UISliderNum::Clear(pUVar4,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pSVar2 = __this->m_Controls;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(__this,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00424220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1ac))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x1b0));
  return;
}
