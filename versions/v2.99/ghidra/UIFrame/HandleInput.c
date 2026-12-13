// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFrame__HandleInput (UIFrame_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4c1d4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFrame::HandleInput(UIFrame *__this,UITouchInner touch,void *method)

{
  *(short *)((int)&__this->klass + touch.fingerId) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
