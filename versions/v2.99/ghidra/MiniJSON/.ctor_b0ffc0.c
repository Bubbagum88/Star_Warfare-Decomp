// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON___ctor (MiniJSON_o* __this, const MethodInfo* method);
// RVA 0xb0ffc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::_ctor(MiniJSON *__this,void *method)

{
  int in_r3;
  
  *(void **)((in_r3 >> 0x20) * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
