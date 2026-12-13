// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderProps__IsRectIntersectsWithRect (UISliderProps_o* __this, UnityEngine_Rect_o r0, UnityEngine_Rect_o r1, const MethodInfo* method);
// RVA 0x5060f4

/* WARNING: Instruction at (ram,0x005171d4) overlaps instruction at (ram,0x005171d2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005171d4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::IsRectIntersectsWithRect
               (UISliderProps *__this,UnityEngine_Rect r0,UnityEngine_Rect r1,void *method)

{
  ushort uVar1;
  int *piVar2;
  int in_r2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined1 uStack00000130;
  int in_stack_00000364;
  
  *(undefined4 *)(unaff_r4 + in_r3) = 0xe3a01000;
  iVar4 = *(int *)(in_r2 + 4);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_function(0,3,0,in_cr0,in_cr10,in_cr0);
  coprocessor_store(0,in_cr4,&uStack00000130);
  *(int *)(unaff_r10 + (int)method) = unaff_r4;
  iVar3 = unaff_r10 << 2;
  *(short *)(&UNK_00516282 + iVar4) = (short)(&UNK_00516270 + iVar4);
  if (&UNK_00516270 + iVar4 == (undefined *)0x0) {
    iVar3 = unaff_r10 << 4;
  }
  software_interrupt(0xcc);
  coprocessor_function(0xd,3,0,in_cr5,in_cr12,in_cr5);
  uVar1 = *(ushort *)(iVar3 + 0x48);
  piVar2 = (int *)(*(int *)(uint)uVar1 * 4);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  iVar3 = unaff_r10 + unaff_r8 * 8;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  iRam00005176 = iVar3;
  *piVar2 = iVar3;
  piVar2[1] = in_stack_00000364;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar3);
  coprocessor_load(0,in_cr0,(int *)(uint)uVar1 + 3);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
