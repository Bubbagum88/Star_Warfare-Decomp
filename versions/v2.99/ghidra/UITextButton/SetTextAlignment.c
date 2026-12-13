// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetTextAlignment (UITextButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x521d80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextAlignment(UITextButton *__this,int type,void *method)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_function(0,3,1,in_cr5,in_cr11,in_cr0);
  iRam1a000000 = type;
  *(int *)((int)method + (unaff_r4 >> 1)) = unaff_r4 >> 1;
  piVar1 = (int *)((int)method * 4);
  if (piVar1 == (int *)0x0) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)((int)method * 5) = piVar1;
  *(int **)((int)method << 3) = piVar1;
  puVar2 = (undefined4 *)((int)method + (in_r12 >> 0x11));
  *puVar2 = method;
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
