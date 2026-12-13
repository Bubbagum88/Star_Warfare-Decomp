// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Configure__SetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* val, const MethodInfo* method);
// RVA 0xe46f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetSingle
               (Configure *__this,System_String *section,System_String *key,System_String *val,
               void *method)

{
  Configure_Value *pCVar1;
  
  pCVar1 = GetValue(__this,section,key,val);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 0)) {
    return false;
  }
  pCVar1->val_single = val;
  return true;
}
