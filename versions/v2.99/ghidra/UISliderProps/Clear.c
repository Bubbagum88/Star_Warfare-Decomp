// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__Clear (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505580

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Clear(UISliderProps *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  int *in_r2;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  uVar1 = unaff_r8 >> 0x1c | unaff_r8 << 4;
  if (unaff_r10 + uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(unaff_r6 + 0x58) = 0;
  if ((int)in_r2 * 4 < 0 == SCARRY4(unaff_r10,uVar1)) {
    *(short *)((int)in_r2 * 0x10 + 0x36) = (short)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iRam00000000._2_2_ = (ushort)((uint)unaff_r6 >> 0x10);
  *in_r2 = unaff_r6;
  iRam00000000 = (uint)iRam00000000._2_2_ << 0x10;
  *(int *)((int)in_r2 * 4 + 0xc) = unaff_r6;
  bVar2 = *(byte *)(unaff_r5 + 0xc);
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr0);
  coprocessor_load(0,in_cr9,unaff_pc);
  *(uint *)(unaff_r6 + (int)in_r2 * 0x10) = (uint)*(byte *)((int)in_r2 * 0x10 + 8);
  *(int *)((unaff_r10 + ((uint)(unaff_r10 + ((int)(uint)bVar2 >> 1)) >> 1)) * 2) =
       unaff_r9 + (unaff_r6 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
