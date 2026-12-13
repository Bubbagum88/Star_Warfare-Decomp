// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__SetOption (OptionsUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x2f07d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetOption(OptionsUI *__this,byte type,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  void *pvVar3;
  bool bVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  FrUIText *pFVar5;
  undefined4 unaff_r5;
  UISliderCustomize *pUVar6;
  undefined4 unaff_r6;
  void *pvVar7;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  __this->curType = type;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar3 = extraout_r2;
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_00;
  }
  pvVar7 = pRVar1->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_01;
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 9) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    pvVar3 = extraout_r2_02;
  }
  if (type == 1) {
    SetEnableForSoundPanel(__this,false,pvVar3);
    bVar4 = true;
    uVar2 = extraout_r3_00;
  }
  else {
    if (type != 0) {
      return;
    }
    SetEnableForSoundPanel(__this,true,pvVar3);
    bVar4 = false;
    uVar2 = extraout_r3;
  }
  pUVar6 = __this->sensitivitySlider;
  if (pUVar6 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_r3_01;
  }
  pvVar3 = pUVar6->klass;
  if (bVar4) {
    (**(code **)((int)pvVar3 + 0x124))(pUVar6,*(undefined4 *)((int)pvVar3 + 0x128));
    pFVar5 = __this->ConTitle;
    if (pFVar5 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = true;
  }
  else {
    (**(code **)((int)pvVar3 + 0x11c))
              (pUVar6,*(undefined4 *)((int)pvVar3 + 0x120),*(code **)((int)pvVar3 + 0x11c),uVar2,
               unaff_r4,unaff_r5,unaff_r6,unaff_r10,unaff_r11,unaff_lr);
    pFVar5 = __this->ConTitle;
    if (pFVar5 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
  }
  pFVar5->m_Visible = bVar4;
  return;
}
