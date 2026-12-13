// ItemFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// ItemFactory_o* ItemFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1fa6ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemFactory * ItemFactory::GetInstance(void *__this,void *method)

{
  int in_r2;
  
  *(void **)(in_r2 + (int)__this) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
