// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIAtlas_o* UIAtlas__get_replacement (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a25c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas * UIAtlas::get_replacement(UIAtlas *__this,void *method)

{
  undefined1 in_r3;
  
  *(undefined1 *)((int)method + 0xf) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
