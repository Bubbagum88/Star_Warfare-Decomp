// FrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrFont__set_TextureHeight (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x147ac4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrFont::set_TextureHeight(FrFont *__this,int value,void *method)

{
  uint uVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *piVar2;
  
  while( true ) {
    *(byte *)(unaff_r4 + 1) = ~(byte)method;
    uVar1 = (uint)method & 0x1fffffff;
    method = (void *)*unaff_r6;
    piVar2 = unaff_r6 + 2;
    if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r6 = (undefined4 *)(value << 3);
    if (unaff_r7 == -1) break;
    unaff_r4 = *piVar2 + -0x74;
    uVar1 = 0;
    if (unaff_r7 == -1) {
LAB_001589b2:
      *(uint *)value = uVar1 >> 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar1 = value << 0x12;
  goto LAB_001589b2;
}
