// UIButtonColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonColor__Init (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x1a6540

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::Init(UIButtonColor *__this,void *method)

{
  undefined4 in_r2;
  uint unaff_r6;
  
  *(char *)((unaff_r6 << 0x18 | (unaff_r6 >> 8 & 0xff) << 0x10 | (unaff_r6 >> 0x10 & 0xff) << 8 |
            unaff_r6 >> 0x18) + 10) = (char)(unaff_r6 >> 0x18);
  *(undefined4 *)method = in_r2;
  *(uint *)((int)method + 4) = unaff_r6;
  *(int *)((int)method + 8) = (int)method << 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
