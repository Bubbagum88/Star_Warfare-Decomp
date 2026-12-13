// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__Draw (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x5058b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Draw(UISliderProps *__this,void *method)

{
  int iVar1;
  uint in_r2;
  undefined4 in_cr8;
  undefined1 auStack_7ffffffe [2147483630];
  
  if ((in_r2 & 0x40000000) == 0 || (in_r2 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x001fbe7c();
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_store(6,in_cr8,(int)register0x00000054 + 0x308);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
