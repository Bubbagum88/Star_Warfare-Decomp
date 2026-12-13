// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UserData_o* StartMenuScript__GetUserData (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118ef4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserData * StartMenuScript::GetUserData(StartMenuScript *__this,void *method)

{
  int in_r2;
  
  *(undefined4 *)(in_r2 + (int)method) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
