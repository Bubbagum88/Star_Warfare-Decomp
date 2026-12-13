// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Mutalisk__CouldEnterAttackState (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x431530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::CouldEnterAttackState(Mutalisk *__this,void *method)

{
  undefined1 uVar1;
  int in_r2;
  int in_r3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar3;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  uVar2 = *unaff_r6;
  *(short *)(unaff_r7 + -99) = (short)(in_r3 << 0xc);
  uVar1 = (undefined1)(((int)method << 2) >> 0x11);
  *(undefined1 *)(in_r2 + 0x16) = uVar1;
  *(undefined1 *)((int)method + 0xb) = uVar1;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < in_r3 << 2) {
      *(undefined4 *)method = uVar2;
      iVar3 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar3 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar3,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar3 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return SUB41(iVar3 >> 0x1f,0);
}
