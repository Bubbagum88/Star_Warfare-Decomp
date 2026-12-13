// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__set_Rect (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x5064d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005171d4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::set_Rect
               (UISliderProps_UIPropsBoxIcon *__this,UnityEngine_Rect value,void *method)

{
  ushort uVar1;
  int *piVar2;
  int in_r2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 uStack00000128;
  int in_stack_0000035c;
  
  __this->klass = __this;
  coprocessor_store(0,in_cr4,&uStack00000128);
  *(int *)(in_r2 + (int)method) = unaff_r4 << 1;
  iVar3 = in_r2 << 2;
  *(short *)(unaff_r5 + -0x1db4af2e) = (short)(unaff_r5 + -0x1db4af40);
  if (unaff_r5 + -0x1db4af40 == 0) {
    iVar3 = in_r2 << 4;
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
  piVar2[1] = in_stack_0000035c;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar3);
  coprocessor_load(0,in_cr0,(int *)(uint)uVar1 + 3);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
