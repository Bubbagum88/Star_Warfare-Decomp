// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__SetInGrave (Mutalisk_o* __this, bool inGrave, const MethodInfo* method);
// RVA 0x42fcdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::SetInGrave(Mutalisk *__this,bool inGrave,void *method)

{
  int in_r3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 uVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar2;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  uVar1 = *unaff_r6;
  *(short *)(unaff_r7 + 4) = (short)(in_r3 << 0xc);
  *(undefined1 *)((int)method + 0x16) = 0;
  *(undefined1 *)((int)(uint)inGrave + 0xb) = 0;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < in_r3 << 2) {
      *(undefined4 *)(uint)inGrave = uVar1;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)((int)method + -0x10) = 0;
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
