// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenAlpha___ctor (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x19aacc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::_ctor(TweenAlpha *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr10;
  undefined1 in_stack_00000004;
  int in_stack_00000010;
  
  *(undefined1 *)(in_stack_00000010 + 0x10) = in_stack_00000004;
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr3);
  coprocessor_load(0,in_cr1,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
