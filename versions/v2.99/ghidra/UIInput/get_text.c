// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIInput__get_text (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4014dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInput::get_text(UIInput *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  *(UIInput **)((int)method + (int)__this * 0x200) = __this;
  if ((((uint)__this & 0x40000000) == 0 || ((uint)__this & 0x3fffffff) == 0) ||
     (((uint)__this & 0x40000000) != 0 && ((uint)__this & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(unaff_r5,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
