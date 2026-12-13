// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SendEvent (UITextButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x521f80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SendEvent
               (UITextButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int *piVar1;
  int *piVar2;
  int unaff_r5;
  int in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  *(UITextButton **)((int)&__this->klass + command) = __this;
  piVar1 = (int *)(command << 2);
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = (int *)((command & 0x3fffU) << 2 | 0x88f0000), in_OV == '\0')) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(command + (int)piVar1) = piVar1;
  *(int **)((int)piVar1 * 2) = piVar1;
  piVar2 = (int *)(command + (in_r12 >> 0x11));
  *piVar2 = command;
  piVar2[1] = (int)method;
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
