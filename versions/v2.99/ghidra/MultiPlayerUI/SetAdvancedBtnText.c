// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__SetAdvancedBtnText (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a9474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::SetAdvancedBtnText(MultiPlayerUI *__this,void *method)

{
  void *pvVar1;
  UITextButton *pUVar2;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  UnityEngine_Color in_q1;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  
  if (cRam00e72821 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x1c23);
    in_q1.g = (float)extraout_var_05._0_4_;
    in_q1.b = (float)extraout_var_05._4_4_;
    in_q1.a = (float)extraout_var_05._8_4_;
    in_q1.r = extraout_s4;
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e72821 = '\x01';
  }
  pUVar2 = __this->detailSearchBtn;
  if (__this->m_advancedSearch == false) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      in_q0.r = (float)func_0x00ba83b8();
      in_q1.g = (float)extraout_var_08._0_4_;
      in_q1.b = (float)extraout_var_08._4_4_;
      in_q1.a = (float)extraout_var_08._8_4_;
      in_q1.r = extraout_s4_02;
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    pvVar1 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (pUVar2 == (UITextButton *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q1.g = (float)extraout_var_09._0_4_;
      in_q1.b = (float)extraout_var_09._4_4_;
      in_q1.a = (float)extraout_var_09._8_4_;
      in_q1.r = extraout_s4_03;
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
    }
    UITextButton::SetText(pUVar2,_DAT_00e70fd8,_DAT_00e71788,in_q0,pvVar1);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      in_q0.r = (float)func_0x00ba83b8();
      in_q1.g = (float)extraout_var_06._0_4_;
      in_q1.b = (float)extraout_var_06._4_4_;
      in_q1.a = (float)extraout_var_06._8_4_;
      in_q1.r = extraout_s4_00;
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    pvVar1 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (pUVar2 == (UITextButton *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q1.g = (float)extraout_var_07._0_4_;
      in_q1.b = (float)extraout_var_07._4_4_;
      in_q1.a = (float)extraout_var_07._8_4_;
      in_q1.r = extraout_s4_01;
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    UITextButton::SetText(pUVar2,_DAT_00e70fd8,_DAT_00e7178c,in_q0,pvVar1);
  }
  pUVar2 = __this->detailSearchBtn;
  pvVar1 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar2 == (UITextButton *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q1.g = (float)extraout_var_10._0_4_;
    in_q1.b = (float)extraout_var_10._4_4_;
    in_q1.a = (float)extraout_var_10._8_4_;
    in_q1.r = extraout_s4_04;
    in_q0.g = (float)extraout_var_04._0_4_;
    in_q0.b = (float)extraout_var_04._4_4_;
    in_q0.a = (float)extraout_var_04._8_4_;
  }
  UITextButton::SetTextColor(pUVar2,in_q0,in_q1,pvVar1);
  return;
}
