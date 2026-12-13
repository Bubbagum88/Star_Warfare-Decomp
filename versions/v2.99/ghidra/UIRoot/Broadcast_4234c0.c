// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x4234c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *param,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_load(0xf,in_cr2,unaff_r8 + 0x3fc);
  *(char *)__this = (char)__this;
  coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
  coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
