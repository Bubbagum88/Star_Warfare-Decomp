// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderCustomize__HandleInput (UISliderCustomize_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42f45c

/* WARNING: Instruction at (ram,0x0043f460) overlaps instruction at (ram,0x0043f45e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderCustomize::HandleInput(UISliderCustomize *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 uVar3;
  undefined1 *puVar4;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar5;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  puVar4 = (undefined1 *)register0x00000054;
  while( true ) {
    while( true ) {
      *(undefined4 *)(puVar4 + -4) = 0x43f462;
      *(undefined1 **)(puVar4 + -8) = puVar4;
      *(undefined4 *)(puVar4 + -0xc) = in_r12;
      *(int *)(puVar4 + -0x10) = unaff_r4;
      *(float *)(puVar4 + -0x14) = touch.position.y;
      *(float *)(puVar4 + -0x18) = touch.position.x;
      if (((uint)touch.position.y & 0x40000000) == 0 || (int)touch.position.y * 4 == 0) break;
      __this = (UISliderCustomize *)(unaff_r4 >> 1);
      puVar4 = puVar4 + -0x18;
    }
    if (((uint)touch.position.y & 0x40000000) == 0 || (int)touch.position.y << 2 == 0) break;
    touch.fingerId = (int)*(char *)(touch.fingerId + (int)touch.position.y);
    touch.position.x = (float)(((int)touch.position.y << 2) >> 2);
    coprocessor_movefromRt(0,0,0,in_cr8,in_cr12);
    __this = (UISliderCustomize *)(unaff_lr + ((uint)__this ^ (uint)touch.position.x));
    puVar4 = puVar4 + 0x58;
  }
  *(short *)((int)touch.position.y * 4 + 0x10) = (short)unaff_r4;
  *(short *)((int)touch.position.y + 0xe) = (short)unaff_r4;
  *(short *)((int)touch.position.y * 4 + 10) = (short)__this;
  *(undefined4 *)(puVar4 + -0x1c) = 0x43fce2;
  *(undefined1 **)(puVar4 + -0x20) = puVar4 + -0x18;
  *(undefined4 *)(puVar4 + -0x24) = in_r12;
  *(undefined4 *)(puVar4 + -0x28) = 0xeb1da144;
  uVar3 = *(undefined4 *)((int)touch.position.y << 2);
  *(short *)((int)touch.position.y * 4 + 4) = (short)((int)touch.position.y << 0xc);
  uVar2 = (undefined1)((touch.fingerId << 2) >> 0x11);
  *(undefined1 *)((int)touch.position.x + 0x16) = uVar2;
  bVar1 = *(byte *)(touch.fingerId + 0xb);
  *(undefined1 *)(touch.fingerId + 0xb) = uVar2;
  *(undefined4 *)(puVar4 + -0x2c) = 0x442c12;
  *(undefined1 **)(puVar4 + -0x30) = puVar4 + -0x28;
  *(undefined4 *)(puVar4 + -0x34) = uVar3;
  *(uint *)(puVar4 + -0x38) = (uint)bVar1;
  *(float *)(puVar4 + -0x3c) = touch.position.y;
  if (!SCARRY4((int)touch.position.y << 2,0x74)) {
    if (-1 < (int)touch.position.y << 2) {
      *(undefined4 *)touch.fingerId = uVar3;
      iVar5 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)((int)touch.position.x + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar5 = func_0x004c2aac(0);
  uRam00000000 = 0;
  *(undefined4 *)(puVar4 + 0x280) = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar5,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar5 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return SUB41(iVar5 >> 0x1f,0);
}
