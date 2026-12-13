// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISprite__get_pixelPerfectAfterResize (UISprite_o* __this, const MethodInfo* method);
// RVA 0x512360

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_pixelPerfectAfterResize(UISprite *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,1,0,in_cr12,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr13,in_cr0);
  coprocessor_store(0,in_cr0,unaff_r7 + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
