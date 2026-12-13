// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__SetText (UITextImage_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x522c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText(UITextImage *__this,System_String *text,void *method)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_r3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  iVar3 = (int)method + 0x6f;
  coprocessor_store(0,in_cr0,unaff_r5 + 0x30);
  piVar1 = (int *)(iVar3 * 4);
  if (piVar1 == (int *)0x0) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(iVar3 * 5) = piVar1;
  *(int **)(iVar3 * 8) = piVar1;
  piVar2 = (int *)(iVar3 + (in_r12 >> 0x11));
  *piVar2 = iVar3;
  piVar2[1] = in_r3;
  piVar2[2] = unaff_r5;
  piVar2 = (int *)*piVar1;
  *piVar2 = (int)piVar2 << 2;
  piVar2[1] = (int)(piVar1 + 2);
  piVar2[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}
