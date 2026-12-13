// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__SetWidthFactor (UISliderCustomize_o* __this, float factor, const MethodInfo* method);
// RVA 0x42efe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetWidthFactor(UISliderCustomize *__this,float factor,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint in_r2;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 uVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar6;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  undefined1 uStack00000000;
  
  if (unaff_r5 >> 1 != 0) {
    *(int *)(in_r2 + 8) = unaff_r5 >> 1;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
    coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr7);
    *(undefined4 *)((uint)(&uStack00000000 + in_r3) & unaff_r6 << 2) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = 0;
  puVar4 = (undefined4 *)(unaff_r7 << 8);
  while( true ) {
    uVar3 = unaff_lr + uVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x70);
    while ((in_r3 & 0x40000000) != 0 && in_r3 * 4 != 0) {
      uVar3 = unaff_r4 >> 1;
      *(undefined4 *)((int)register0x00000054 + -4) = 0x43f462;
      *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
      *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
      *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
      *(uint *)((int)register0x00000054 + -0x14) = in_r3;
      *(uint *)((int)register0x00000054 + -0x18) = in_r2;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    }
    if ((in_r3 & 0x40000000) == 0 || in_r3 << 2 == 0) break;
    puVar4 = (undefined4 *)(int)*(char *)((int)puVar4 + in_r3);
    in_r2 = (int)(in_r3 << 2) >> 2;
    coprocessor_movefromRt(0,0,0,in_cr8,in_cr12);
    uVar3 = uVar3 ^ in_r2;
  }
  *(short *)(in_r3 * 4 + 0x10) = (short)unaff_r4;
  *(short *)(in_r3 + 0xe) = (short)unaff_r4;
  *(short *)(in_r3 * 4 + 10) = (short)uVar3;
  *(undefined4 *)((int)register0x00000054 + -4) = 0x43fce2;
  *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
  *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
  *(undefined4 *)((int)register0x00000054 + -0x10) = 0xeb1da144;
  uVar5 = *(undefined4 *)(in_r3 << 2);
  *(short *)(in_r3 * 4 + 4) = (short)(in_r3 << 0xc);
  uVar2 = (undefined1)(((int)puVar4 << 2) >> 0x11);
  *(undefined1 *)(in_r2 + 0x16) = uVar2;
  bVar1 = *(byte *)((int)puVar4 + 0xb);
  *(undefined1 *)((int)puVar4 + 0xb) = uVar2;
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x442c12;
  *(undefined1 **)((int)register0x00000054 + -0x18) =
       (undefined1 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar5;
  *(uint *)((int)register0x00000054 + -0x20) = (uint)bVar1;
  *(uint *)((int)register0x00000054 + -0x24) = in_r3;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < (int)(in_r3 << 2)) {
      *puVar4 = uVar5;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 - 0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar6 = func_0x004c2aac(0);
  uRam00000000 = 0;
  *(undefined4 *)((int)register0x00000054 + 0x298) = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar6,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar6 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}
