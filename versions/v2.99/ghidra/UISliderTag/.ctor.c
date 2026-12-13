// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag___ctor (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50f214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::_ctor(UISliderTag *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined1 unaff_r4;
  uint uVar1;
  int iVar2;
  undefined1 *unaff_r5;
  int unaff_r6;
  uint uVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 auStack_60 [72];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_18 = auStack_60 + 0x50;
  *(undefined1 *)(unaff_r6 + 7) = unaff_r4;
  unaff_r5[5] = 0x30;
  *unaff_r5 = 0x30;
  uStack_14 = 0x51f75a;
  puVar4 = auStack_60;
  coprocessor_store(0,in_cr13,auStack_60);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(5,0,3,in_cr0,in_cr0,in_cr4);
  uVar3 = (uint)*(byte *)(in_r2 * 4 + 0x10);
  *(int *)((unaff_r10 + -0x1773fff1) * 2) = unaff_r10 + -0x1773fff1;
  uVar1 = 0xe88c000f;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x51fae2;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = uVar1;
    *(int *)(puVar4 + -0x14) = in_r3;
    puVar4 = puVar4 + -0x14;
    uRam00000000 = (uint)*(byte *)(uVar3 + 0xf);
    iVar2 = uRam00000000 * 8;
    iRam00000004 = iVar2;
    func_0x00920828(0,uRam00000000,unaff_r10);
    uVar3 = *(uint *)(iVar2 + 0x10);
    uVar1 = iVar2 + 0x14U & *(int *)(iVar2 + 0xc) - 0x4cU;
    in_r3 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(in_r3 + 0x10) + 0x22) = (short)uVar3;
    in_r12 = extraout_r12;
  } while( true );
}
