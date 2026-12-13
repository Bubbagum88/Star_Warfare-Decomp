// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMFont__get_charSize (BMFont_o* __this, const MethodInfo* method);
// RVA 0x2509cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_charSize(BMFont *__this,void *method)

{
  undefined2 in_r2;
  int in_r12;
  undefined4 unaff_lr;
  
  if ((int)method < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)((int)method >> 0x20) = in_r2;
  *(int *)in_r12 = in_r12;
  *(undefined4 *)(in_r12 + 4) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
