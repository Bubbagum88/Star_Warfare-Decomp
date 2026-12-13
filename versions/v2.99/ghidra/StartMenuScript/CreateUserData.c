// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UserData_o* StartMenuScript__CreateUserData (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118e74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserData * StartMenuScript::CreateUserData(StartMenuScript *__this,void *method)

{
  int in_r3;
  
  *(undefined4 *)(in_r3 + (int)method) = 0xe59f0518;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
