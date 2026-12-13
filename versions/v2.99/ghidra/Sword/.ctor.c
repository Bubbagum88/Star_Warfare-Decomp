// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sword___ctor (Sword_o* __this, const MethodInfo* method);
// RVA 0x17d7dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::_ctor(Sword *__this,void *method)

{
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  code *unaff_r11;
  char in_OV;
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*unaff_r11)(&UNK_00cb1134,method,(int)method << 3,method);
  *unaff_r7 = extraout_r1;
  unaff_r7[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
