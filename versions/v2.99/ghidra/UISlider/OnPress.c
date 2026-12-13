// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__OnPress (UISlider_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4299fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnPress(UISlider *__this,bool pressed,void *method)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  if (unaff_r4 == 0) {
    *(char *)(unaff_r6 + 1) = (char)(unaff_r8 >> 1) + -0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
  } while( true );
}
