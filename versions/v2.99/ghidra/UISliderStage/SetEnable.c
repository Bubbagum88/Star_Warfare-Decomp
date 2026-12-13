// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__SetEnable (UISliderStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x5087b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetEnable(UISliderStage *__this,int index,bool enable,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)&__this->klass = (char)__this;
  coprocessor_moveto(10,1,0,index,in_cr0,in_cr0);
  coprocessor_movefromRt(0xb,0,2,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
