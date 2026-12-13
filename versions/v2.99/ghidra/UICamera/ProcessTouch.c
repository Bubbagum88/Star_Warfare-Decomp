// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__ProcessTouch (UICamera_o* __this, bool pressed, bool unpressed, const MethodInfo* method);
// RVA 0x1b183c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::ProcessTouch(UICamera *__this,bool pressed,bool unpressed,void *method)

{
  uint unaff_r5;
  
  *(uint *)(((unaff_r5 & 0x3fffffff) >> 0x1c) + 4) = (uint)__this >> 8;
  *(uint *)(((uint)__this >> 8) * 2) = (uint)pressed;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
