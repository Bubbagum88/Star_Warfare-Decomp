// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_FlipY (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c348

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FlipY(Sprite *__this,bool value,void *method)

{
  int unaff_r8;
  undefined4 in_cr4;
  
  coprocessor_load(2,in_cr4,unaff_r8 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
