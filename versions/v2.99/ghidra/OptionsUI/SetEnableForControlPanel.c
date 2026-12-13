// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__SetEnableForControlPanel (OptionsUI_o* __this, bool enable, const MethodInfo* method);
// RVA 0x2f0a5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetEnableForControlPanel(OptionsUI *__this,bool enable,void *method)

{
  void *pvVar1;
  bool bVar2;
  FrUIText *pFVar3;
  UISliderCustomize *pUVar4;
  
  pUVar4 = __this->sensitivitySlider;
  if (pUVar4 == (UISliderCustomize *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = pUVar4->klass;
  if (enable) {
    (**(code **)((int)pvVar1 + 0x124))(pUVar4,*(undefined4 *)((int)pvVar1 + 0x128));
    pFVar3 = __this->ConTitle;
    if (pFVar3 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = true;
  }
  else {
    (**(code **)((int)pvVar1 + 0x11c))(pUVar4,*(undefined4 *)((int)pvVar1 + 0x120));
    pFVar3 = __this->ConTitle;
    if (pFVar3 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = false;
  }
  pFVar3->m_Visible = bVar2;
  return;
}
