// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__OnStart (UISprite_o* __this, const MethodInfo* method);
// RVA 0x512fcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnStart(UISprite *__this,void *method)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  *(uint *)(unaff_r5 + (int)method) = unaff_r4;
  *unaff_r6 = unaff_r4 >> 9;
  coprocessor_function(0,3,0,in_cr1,in_cr8,in_cr0);
  iVar1 = coprocessor_movefromRt(0,1,5,in_cr14,in_cr11);
  coprocessor_function(0,1,0,in_cr8,in_cr8,in_cr0);
  coprocessor_function(0,1,3,in_cr0,in_cr12,in_cr8);
  coprocessor_store(0,in_cr0,*(int *)(iVar1 + 0x7c) + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
