// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__Draw (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x521db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Draw(UITextButton *__this,void *method)

{
  FrUIText *pFVar1;
  void *method_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  
  UIButtonBase::Draw((UIButtonBase *)__this,(void *)0x0);
  if (__this->m_State == 0) {
    pFVar1 = __this->m_Text;
    method_00 = (void *)(__this->m_NormalColor).r;
  }
  else {
    if (__this->m_State != 1) goto LAB_00531e3c;
    pFVar1 = __this->m_Text;
    method_00 = (void *)(__this->m_PressedColor).r;
  }
  if (pFVar1 == (FrUIText *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
  }
  FrUIText::SetColor(pFVar1,in_q0,method_00);
LAB_00531e3c:
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00531e64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pFVar1->klass + 0xdc))(pFVar1,*(undefined4 *)((int)pFVar1->klass + 0xe0));
  return;
}
