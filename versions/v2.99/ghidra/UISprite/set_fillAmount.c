// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_fillAmount (UISprite_o* __this, float value, const MethodInfo* method);
// RVA 0x511d04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0052071e) */
/* WARNING: Removing unreachable block (ram,0x0052158c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillAmount(UISprite *__this,float value,void *method)

{
  undefined1 in_r2;
  int in_r3;
  undefined4 *unaff_r7;
  undefined4 in_cr0;
  
  *(undefined1 *)((int)unaff_r7 + 0x1d) = in_r2;
  *(uint *)((int)method + in_r3) = (uint)set_fillAmount;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  *(int *)method = (int)unaff_r7 + in_r3;
  *(undefined4 **)((int)method + 4) = unaff_r7;
  uRam00000000 = 0x521d0a;
  *unaff_r7 = 2;
  unaff_r7[1] = (int)unaff_r7 + in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
