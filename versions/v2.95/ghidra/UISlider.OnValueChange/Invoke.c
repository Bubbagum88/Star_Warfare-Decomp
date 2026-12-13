// UISlider.OnValueChange - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISlider_OnValueChange__Invoke (UISlider_OnValueChange_o* __this, float val, const MethodInfo* method);
// RVA 0x37420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider.OnValueChange::Invoke(UISlider_OnValueChange *__this,float val,void *method)

{
  int iVar1;
  void *pvVar2;
  
  if ((UISlider_OnValueChange *)__this->prev != (UISlider_OnValueChange *)0x0) {
    Invoke((UISlider_OnValueChange *)__this->prev,val,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar2 = __this->m_target;
  if ((pvVar2 == (void *)0x0) || (iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0003b460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__this->method_ptr)(pvVar2,method,__this->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003b454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__this->method_ptr)(0,pvVar2,method,__this->method);
  return;
}
