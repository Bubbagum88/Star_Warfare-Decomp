// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__Set (UISlider_o* __this, float input, bool force, const MethodInfo* method);
// RVA 0x4287e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Set(UISlider *__this,float input,bool force,void *method)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar1;
  int unaff_r8;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  
  iVar1 = *(int *)(unaff_r4 + 0x10);
  *unaff_r5 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r5[1] = iVar1;
  unaff_r5[2] = unaff_lr;
  if (*(short *)(iVar1 + 0x18) == 0) {
    coprocessor_load(0,in_cr0,unaff_r5 + 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(short *)(iVar1 + 0x18) == 0) {
    *(char *)(iVar1 + 1) = (char)(unaff_r8 >> 1) + -0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
  } while( true );
}
