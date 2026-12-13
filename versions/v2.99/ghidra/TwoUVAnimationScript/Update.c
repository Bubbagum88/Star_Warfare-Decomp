// TwoUVAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TwoUVAnimationScript__Update (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x19d5a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwoUVAnimationScript::Update(TwoUVAnimationScript *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined1 uStack00000010;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,2,in_cr1,in_cr3);
  coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr1);
  coprocessor_load(0,in_cr0,unaff_pc);
  coprocessor_load(0,in_cr2,&uStack00000010);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
