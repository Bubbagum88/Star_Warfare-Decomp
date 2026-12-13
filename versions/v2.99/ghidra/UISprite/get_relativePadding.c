// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector4_o UISprite__get_relativePadding (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511dd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_relativePadding(UISprite *__this,void *method)

{
  int iVar1;
  undefined4 *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  
  *unaff_r6 = &UNK_0072ca08;
  coprocessor_function(0,3,0,in_cr1,in_cr8,in_cr0);
  iVar1 = coprocessor_movefromRt(0,1,5,in_cr14,in_cr11);
  coprocessor_function(0,1,0,in_cr8,in_cr8,in_cr0);
  coprocessor_function(0,1,3,in_cr0,in_cr12,in_cr8);
  coprocessor_store(0,in_cr0,*(int *)(iVar1 + 0x7c) + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
