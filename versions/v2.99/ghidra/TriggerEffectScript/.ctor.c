// TriggerEffectScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TriggerEffectScript___ctor (TriggerEffectScript_o* __this, const MethodInfo* method);
// RVA 0x1980c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerEffectScript::_ctor(TriggerEffectScript *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr15;
  
  coprocessor_function(10,8,2,in_cr0,in_cr0,in_cr1);
  coprocessor_movefromRt(10,1,4,in_cr0,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0xd,1,6,in_cr15,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
