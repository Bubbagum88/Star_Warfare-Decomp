// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_atlas (UISprite_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x51116c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_atlas(UISprite *__this,UIAtlas *value,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  puVar1 = (undefined4 *)(unaff_r4 * 2);
  *puVar1 = value;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r7;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
