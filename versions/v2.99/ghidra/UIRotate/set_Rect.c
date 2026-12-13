// UIRotate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRotate__set_Rect (UIRotate_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4237e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::set_Rect(UIRotate *__this,UnityEngine_Rect value,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined8 in_d19;
  undefined8 in_d30;
  
  *(char *)&__this->klass = (char)__this;
  coprocessor_movefromRt(0xb,1,5,in_cr3,in_cr1);
  VectorHalvingAdd(in_d30,in_d19,2,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
