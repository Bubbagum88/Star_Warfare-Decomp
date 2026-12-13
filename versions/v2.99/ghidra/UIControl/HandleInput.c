// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIControl__HandleInput (UIControl_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4a5a20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::HandleInput(UIControl *__this,UITouchInner touch,void *method)

{
  *(uint *)(((uint)__this >> 8) * 2) = (uint)__this >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
