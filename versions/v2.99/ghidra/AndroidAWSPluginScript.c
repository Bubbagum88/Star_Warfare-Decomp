// AndroidAWSPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AndroidAWSPluginScript___ctor (AndroidAWSPluginScript_o* __this, const MethodInfo* method);
// RVA 0x3e38ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidAWSPluginScript::_ctor(AndroidAWSPluginScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool AndroidAWSPluginScript__IsLoginKindle (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e38b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidAWSPluginScript::IsLoginKindle(void *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  bVar2 = true;
  if ((iVar1 != 0) &&
     (iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar1 != 2)) {
    iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    bVar2 = iVar1 == 7;
  }
  return bVar2;
}



// bool AndroidAWSPluginScript__IsPC (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3a0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidAWSPluginScript::IsPC(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidAWSPluginScript__OpenAwsUrl (Il2CppObject* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x3e3a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidAWSPluginScript::OpenAwsUrl(void *__this,System_String *id,void *method)

{
  int in_r3;
  undefined4 *unaff_r9;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,0xeb35);
  *(undefined4 *)(in_r3 + 0x50) = *unaff_r9;
  return;
}



// System_String_o* AndroidAWSPluginScript__GetCurrentPlayerName (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3c40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidAWSPluginScript::GetCurrentPlayerName(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



