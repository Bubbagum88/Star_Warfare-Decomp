// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x32bbfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::_cctor(void *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr1;
  
  coprocessor_load(0,in_cr1,unaff_pc);
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
