// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__SetSingle (Configure_o* __this, System_String_o* section, System_String_o* key, System_String_o* val, const MethodInfo* method);
// RVA 0x25d6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetSingle
               (Configure *__this,System_String *section,System_String *key,System_String *val,
               void *method)

{
  Configure_Value *pCVar1;
  bool bVar2;
  
  pCVar1 = GetValue(__this,section,key,val);
  if (pCVar1 == (Configure_Value *)0x0) {
    return false;
  }
  bVar2 = pCVar1->type == 0;
  if (bVar2) {
    pCVar1->val_single = val;
  }
  return bVar2;
}
