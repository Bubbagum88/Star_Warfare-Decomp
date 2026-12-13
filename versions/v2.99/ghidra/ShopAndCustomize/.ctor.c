// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize___ctor (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d122c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::_ctor(ShopAndCustomize *__this,void *method)

{
  uint uVar1;
  uint unaff_r7;
  char in_OV;
  
  do {
  } while (in_OV == '\0');
  uVar1 = (uint)*(ushort *)
                 ((unaff_r7 << 0x18 | (unaff_r7 >> 8 & 0xff) << 0x10 |
                   (unaff_r7 >> 0x10 & 0xff) << 8 | unaff_r7 >> 0x18) + 0x14);
  *(uint *)uVar1 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
