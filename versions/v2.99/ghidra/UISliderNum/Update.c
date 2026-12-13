// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum__Update (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x50416c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Update(UISliderNum *__this,void *method)

{
  undefined4 in_r2;
  
  *(undefined4 *)((int)__this * 2) = in_r2;
  *(short *)((int)&__this->m_Controls + 2) = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
