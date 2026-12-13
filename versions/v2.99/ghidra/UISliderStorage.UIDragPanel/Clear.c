// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage_UIDragPanel__Clear (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x50c208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051bd66) */
/* WARNING: Removing unreachable block (ram,0x0051c98c) */
/* WARNING: Removing unreachable block (ram,0x0051c996) */
/* WARNING: Removing unreachable block (ram,0x0051c580) */
/* WARNING: Removing unreachable block (ram,0x0051c93a) */
/* WARNING: Removing unreachable block (ram,0x0051ceb2) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Removing unreachable block (ram,0x0051e490) */
/* WARNING: Removing unreachable block (ram,0x0051e4a0) */
/* WARNING: Removing unreachable block (ram,0x0051e4a4) */
/* WARNING: Removing unreachable block (ram,0x0051e4c8) */
/* WARNING: Removing unreachable block (ram,0x0051e4cc) */
/* WARNING: Removing unreachable block (ram,0x0051ca36) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Clear(UISliderStorage_UIDragPanel *__this,void *method)

{
  ushort uVar1;
  int in_r2;
  int in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  iRam00000000 = (int)(((uint)method & 0x7fffffff) >> 10 ^ (uint)method) >> 0x20;
  uVar1 = *(ushort *)(in_r3 + 0x30);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  *(undefined4 *)(uint)uVar1 = unaff_r5;
  ((undefined4 *)(uint)uVar1)[1] = unaff_r7;
  *(char *)(in_r2 + 1) = (char)((int)unaff_r7 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
