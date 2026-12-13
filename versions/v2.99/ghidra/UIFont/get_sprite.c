// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIAtlas_Sprite_o* UIFont__get_sprite (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ba0b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIFont::get_sprite(UIFont *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  if (__this < (UIFont *)0xffffffe8) {
    coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
    coprocessor_movefromRt(0xb,0,0,in_cr0,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
