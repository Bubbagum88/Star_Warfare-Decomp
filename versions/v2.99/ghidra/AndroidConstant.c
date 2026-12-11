// AndroidConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AndroidConstant___ctor (AndroidConstant_o* __this, const MethodInfo* method);
// RVA 0x3e3dd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidConstant::_ctor(AndroidConstant *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidConstant___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidConstant::_cctor(void *__this,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar1 != 0) &&
     (iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar1 != 2)) {
    UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  }
  return;
}



