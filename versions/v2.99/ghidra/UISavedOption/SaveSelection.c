// UISavedOption - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISavedOption__SaveSelection (UISavedOption_o* __this, System_String_o* selection, const MethodInfo* method);
// RVA 0x424898

/* WARNING: Instruction at (ram,0x00435c1c) overlaps instruction at (ram,0x00435c1a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::SaveSelection(UISavedOption *__this,System_String *selection,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,3,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr12);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  do {
  } while( true );
}
