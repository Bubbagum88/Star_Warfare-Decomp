// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__set_clipping (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x417e40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipping(UIPanel *__this,int value,void *method)

{
  short sVar1;
  int *piVar2;
  int in_r3;
  undefined4 unaff_r4;
  int in_r12;
  int unaff_lr;
  undefined4 in_cr15;
  undefined1 uStack00000000;
  undefined1 uStack000000d8;
  
  sVar1 = *(short *)(value + in_r3);
  *(undefined4 *)(value + unaff_lr + in_r12) = unaff_r4;
  piVar2 = (int *)((int)(&uStack00000000 + (in_r12 >> 2)) >> 0x20);
  if (piVar2 == (int *)0x0) {
    coprocessor_store(0xf,in_cr15,&uStack000000d8);
    iRam00000000 = value;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar2 = (int)sVar1;
  piVar2[1] = value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
