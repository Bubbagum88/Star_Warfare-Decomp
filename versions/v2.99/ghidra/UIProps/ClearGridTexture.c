// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps__ClearGridTexture (UIProps_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x42172c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::ClearGridTexture(UIProps *__this,int gridID,void *method)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x28) = (short)(unaff_r4 << 2);
  *(short *)((int)method + 0x2c) = (short)(unaff_r4 << 2);
  *(short *)((int)method + 0x36) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
