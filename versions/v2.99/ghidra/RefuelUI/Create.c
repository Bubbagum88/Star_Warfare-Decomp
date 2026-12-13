// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__Create (RefuelUI_o* __this, const MethodInfo* method);
// RVA 0x392ab0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::Create(RefuelUI *__this,void *method)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  *(int *)method = unaff_r4;
  *(int *)((int)method + 4) = unaff_r5;
  *(undefined4 *)((int)method + 8) = unaff_r6;
  *(char *)(unaff_r4 + 6) = (char)(unaff_r5 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
