// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Configure__SetArray (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0xe4714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetArray(Configure *__this,System_String *section,System_String *key,
                        System_Collections_ArrayList *val,void *method)

{
  Configure_Value *pCVar1;
  
  pCVar1 = GetValue(__this,section,key,val);
  if ((pCVar1 == (Configure_Value *)0x0) || (pCVar1->type != 1)) {
    return false;
  }
  pCVar1->val_array = val;
  return true;
}
