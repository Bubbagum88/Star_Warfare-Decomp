// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__OnEnable (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401f74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnEnable(UIInput *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined1 uStack00000018;
  undefined1 auStack_10 [8];
  
  *(short *)(&uStack00000018 + unaff_r4 * 2) = (short)auStack_10 + (short)(unaff_r4 * 2);
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
