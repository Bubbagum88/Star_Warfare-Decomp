// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__SetWeapons (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x13ec20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::SetWeapons(StoreUI *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 unaff_r7;
  
  uRam1a000001 = SUB41(__this,0);
  *in_r2 = __this;
  in_r2[1] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
