// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__SetAlpha (UITooltip_o* __this, float val, const MethodInfo* method);
// RVA 0x52574c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetAlpha(UITooltip *__this,float val,void *method)

{
  void *in_r2;
  int *piVar1;
  void *in_r3;
  int *unaff_r4;
  void *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  __this->klass = in_r2;
  __this->monitor = in_r3;
  __this->m_CachedPtr = unaff_r5;
  piVar1 = (int *)*unaff_r4;
  *piVar1 = (int)piVar1 << 2;
  piVar1[1] = (int)(unaff_r4 + 2);
  piVar1[2] = (int)unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}
