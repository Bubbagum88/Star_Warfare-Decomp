// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__StartLoading (MultiMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x2a4da4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::StartLoading(MultiMenuScript *__this,byte mode,int nMax,void *method)

{
  undefined4 uVar1;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  uVar1 = coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(0,1,1,in_cr0,in_cr0,in_cr12);
  func_0x003be968(__this->klass,*(undefined2 *)(((uint)__this & unaff_lr >> 0x20) * 2),uVar1,0,
                  method,method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
