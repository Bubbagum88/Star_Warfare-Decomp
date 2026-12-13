// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Configure__GetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, const MethodInfo* method);
// RVA 0xe4278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
Configure::GetSingle(Configure *__this,System_String *section,System_String *key,void *method)

{
  Configure_Value *pCVar1;
  
  pCVar1 = GetValue(__this,section,key,method);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 0)) {
    return (System_String *)0x0;
  }
  return pCVar1->val_single;
}
