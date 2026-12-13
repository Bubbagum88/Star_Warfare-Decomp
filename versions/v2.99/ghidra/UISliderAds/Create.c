// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds__Create (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a4c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Create(UISliderAds *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  int aIndex;
  undefined1 auStack_68 [20];
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_2c = 0;
  uStack_30 = 0;
  pvStack_34 = (void *)0x0;
  pFStack_3c = (Frame *)0x0;
  pAStack_40 = (Anim *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar1->vUI;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0x1d) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  aIndex = *(int *)((int)pvVar5 + 0x80);
  if (aIndex == 0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_68 + 0x10),aIndex,0,1,(void *)0x1);
  pvStack_38 = (void *)auStack_68._16_4_;
  pvStack_34 = pvStack_54;
  uStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  if (aIndex == 0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_68,aIndex,0,1,(void *)0x0);
  pvStack_48 = (void *)auStack_68._0_4_;
  pvStack_44 = (void *)auStack_68._4_4_;
  pAStack_40 = (Anim *)auStack_68._8_4_;
  pFStack_3c = (Frame *)auStack_68._12_4_;
  fVar3 = (float)func_0x00ae9298(&pvStack_38,0);
  fVar4 = (float)func_0x00ae9298(&pvStack_48,0);
  __this->m_IconWidth = (int)(fVar3 + fVar4);
  fVar3 = (float)func_0x00ae92b8(&pvStack_38,0);
  fVar4 = (float)func_0x00ae92b8(&pvStack_48,0);
  __this->m_IconHeight = (int)(fVar3 + fVar4);
  __this->m_UIHandler = __this;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  return;
}
