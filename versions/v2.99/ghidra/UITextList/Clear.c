// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__Clear (UITextList_o* __this, const MethodInfo* method);
// RVA 0x5233d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Clear(UITextList *__this,void *method)

{
  int *piVar1;
  uint *puVar2;
  uint in_r2;
  int *piVar3;
  uint in_r3;
  uint unaff_r5;
  int in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  piVar1 = (int *)(in_r2 << 2);
  if ((piVar1 == (int *)0x0) && (piVar1 = (int *)((in_r2 & 0x3fff) << 2 | 0x88f0000), in_OV == '\0')
     ) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(in_r2 + (int)piVar1) = piVar1;
  *(int **)((int)piVar1 * 2) = piVar1;
  puVar2 = (uint *)(in_r2 + (in_r12 >> 0x11));
  *puVar2 = in_r2;
  puVar2[1] = in_r3;
  puVar2[2] = unaff_r5;
  piVar3 = (int *)*piVar1;
  *piVar3 = (int)piVar3 << 2;
  piVar3[1] = (int)(piVar1 + 2);
  piVar3[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}
