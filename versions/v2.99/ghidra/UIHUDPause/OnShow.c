// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause__OnShow (UIHUDPause_o* __this, const MethodInfo* method);
// RVA 0x400610

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnShow(UIHUDPause *__this,void *method)

{
  int in_r2;
  void *unaff_r6;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  __this[-0x1e0].klass = unaff_r6;
  *(void **)(in_r2 + 0xc) = unaff_r6;
  coprocessor_load(0,in_cr0,auStack_10);
  if (SCARRY4(unaff_lr,-0x7080)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_loadlong(0xb,in_cr14,((uint)(unaff_lr + -0x7080 >> 0xc) >> 8) - 0x3fc);
  *(undefined1 *)&__this->klass = 0;
  *(undefined1 *)((int)unaff_r6 >> 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
