// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__HandleEvent (UISliderProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x507a48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00516d22) */
/* WARNING: Removing unreachable block (ram,0x00517a2e) */
/* WARNING: Removing unreachable block (ram,0x00517a38) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::HandleEvent
               (UISliderProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  int in_stack_00000374;
  
  coprocessor_function(0xd,3,0,in_cr5,in_cr12,in_cr5);
  uVar1 = *(ushort *)(unaff_r5 + 0x48);
  piVar3 = (int *)(*(int *)(uint)uVar1 * 4);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  iVar2 = unaff_r10 + unaff_r8 * 8;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  iRam00005176 = iVar2;
  *piVar3 = iVar2;
  piVar3[1] = in_stack_00000374;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar2);
  coprocessor_load(0,in_cr0,(int *)(uint)uVar1 + 3);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
