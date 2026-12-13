// GameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIScript__OnGUI (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1587cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript::OnGUI(GameUIScript *__this,void *method)

{
  int in_r2;
  
  *(int *)(((int)__this >> 1) + in_r2) = (int)__this << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
