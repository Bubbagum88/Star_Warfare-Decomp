// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIInput__get_defaultText (UIInput_o* __this, const MethodInfo* method);
// RVA 0x401e58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInput::get_defaultText(UIInput *__this,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  iVar1 = (int)method * 2;
  *(undefined4 *)(iVar1 + 4) = unaff_r4;
  *(short *)(iVar1 + 0x28) = (short)iVar1;
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
