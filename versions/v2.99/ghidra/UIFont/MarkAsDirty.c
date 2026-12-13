// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__MarkAsDirty (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ba7c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004cc0c4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::MarkAsDirty(UIFont *__this,void *method)

{
  undefined1 *puVar1;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_18 [8];
  
  puVar1 = (undefined1 *)(unaff_r11 + iRame79f0000);
  if ((int)puVar1 < 0 == SCARRY4(unaff_r11,iRame79f0000)) {
    if (puVar1 == (undefined1 *)0x0) {
      coprocessor_load(0,in_cr13,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *puVar1 = (char)puVar1;
  }
  else {
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
