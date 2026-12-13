// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__SetEnableForSoundPanel (OptionsUI_o* __this, bool enable, const MethodInfo* method);
// RVA 0x2f0878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetEnableForSoundPanel(OptionsUI *__this,bool enable,void *method)

{
  void *pvVar1;
  bool bVar2;
  UIImage *pUVar3;
  UISliderCustomize *pUVar4;
  UISliderSwitch *pUVar5;
  FrUIText *pFVar6;
  
  pUVar4 = __this->musicVolumeSlider;
  if (pUVar4 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = pUVar4->klass;
  if (enable) {
    (**(code **)((int)pvVar1 + 0x124))(pUVar4,*(undefined4 *)((int)pvVar1 + 0x128));
    pUVar4 = __this->soundVolumeSlider;
    if (pUVar4 == (UISliderCustomize *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar4->klass + 0x124))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x128));
    pUVar5 = __this->music;
    if (pUVar5 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar5->klass + 0x124))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x128));
    pUVar5 = __this->sound;
    if (pUVar5 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar5->klass + 0x124))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x128));
    pFVar6 = __this->SFXTitle;
    if (pFVar6 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pFVar6,true,(void *)0x0);
    pFVar6 = __this->BGMTitle;
    if (pFVar6 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pFVar6,true,(void *)0x0);
    pUVar3 = __this->decorateImg;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = true;
  }
  else {
    (**(code **)((int)pvVar1 + 0x11c))(pUVar4,*(undefined4 *)((int)pvVar1 + 0x120));
    pUVar4 = __this->soundVolumeSlider;
    if (pUVar4 == (UISliderCustomize *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar4->klass + 0x11c))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0x120));
    pUVar5 = __this->music;
    if (pUVar5 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar5->klass + 0x11c))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x120));
    pUVar5 = __this->sound;
    if (pUVar5 == (UISliderSwitch *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar5->klass + 0x11c))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x120));
    pFVar6 = __this->SFXTitle;
    if (pFVar6 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pFVar6,false,(void *)0x0);
    pFVar6 = __this->BGMTitle;
    if (pFVar6 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pFVar6,false,(void *)0x0);
    pUVar3 = __this->decorateImg;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = false;
  }
  pUVar3->m_Visible = bVar2;
  return;
}
