// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Session__set_TypeOfExit (Session_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1cf818

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Session::set_TypeOfExit(Session *__this,int value,void *method)

{
  undefined2 in_r3;
  
  *(undefined2 *)((int)method + 6) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
