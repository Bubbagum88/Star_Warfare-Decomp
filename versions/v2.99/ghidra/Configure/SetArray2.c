// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Configure__SetArray2 (Configure_o* __this, System_String_o* section, System_String_o* key, System_Collections_ArrayList_o* val, const MethodInfo* method);
// RVA 0x25d728

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Configure::SetArray2
               (Configure *__this,System_String *section,System_String *key,
               System_Collections_ArrayList *val,void *method)

{
  int unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  
  if ((int)__this << 3 == 0 || (int)__this << 3 < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr0,unaff_lr + 0x2ec);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
