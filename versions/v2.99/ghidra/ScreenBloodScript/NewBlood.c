// ScreenBloodScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScreenBloodScript__NewBlood (ScreenBloodScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x1cb8d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::NewBlood(ScreenBloodScript *__this,float damage,void *method)

{
  int in_r12;
  
  *(undefined2 *)(NewBlood + in_r12 * 8 + 6) = 0xb8de;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
