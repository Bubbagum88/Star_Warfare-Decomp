// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__FindPath (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x4308e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::FindPath(Mutalisk *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_r2;
  uint in_r3;
  int unaff_r4;
  undefined4 *puVar4;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  uint in_stack_00000250;
  
  puVar4 = (undefined4 *)&UNK_00a31871;
  puVar3 = (undefined4 *)(in_stack_00000250 & in_r3);
  iVar2 = (unaff_r4 - (int)puVar3) * 4;
  if (-1 < iVar2) {
    puVar4 = (undefined4 *)(in_r3 << 2);
  }
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)(in_r3 << 2);
  }
  uVar5 = *puVar4;
  *(short *)(in_r3 * 4 + -99) = (short)(in_r3 << 0xc);
  uVar1 = (undefined1)(((int)puVar3 << 2) >> 0x11);
  *(undefined1 *)(in_r2 + 0x16) = uVar1;
  *(undefined1 *)((int)puVar3 + 0xb) = uVar1;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < (int)(in_r3 << 2)) {
      *puVar3 = uVar5;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar2 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar2,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar2 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}
