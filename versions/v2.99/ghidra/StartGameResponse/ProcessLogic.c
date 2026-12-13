// StartGameResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartGameResponse__ProcessLogic (StartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1166a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::ProcessLogic(StartGameResponse *__this,void *method)

{
  int in_r2;
  
  *(StartGameResponse **)(in_r2 + (int)method) = __this;
  *(int *)((int)method + 0x3c) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
