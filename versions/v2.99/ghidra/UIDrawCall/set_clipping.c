// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDrawCall__set_clipping (UIDrawCall_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b5aec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipping(UIDrawCall *__this,int value,void *method)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar1;
  int unaff_r8;
  
  if (SCARRY4(unaff_r8,value)) {
    iVar1 = (int)method * 4;
    *(int *)value = unaff_r4;
    *(undefined4 *)(value + 4) = unaff_r5;
    if (*(short *)(iVar1 + 0x24) != 0) {
      iVar1 = (int)method << 2;
    }
    if (*(short *)(iVar1 + 0x2e) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(unaff_r4 * 2) = (short)unaff_r4;
  }
  return;
}
