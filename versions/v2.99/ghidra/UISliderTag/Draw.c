// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__Draw (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fadc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Draw(UISliderTag *__this,void *method)

{
  int in_r3;
  uint unaff_r4;
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x51fae2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    uRam00000000 = (uint)*(byte *)(unaff_r7 + 0xf);
    iVar1 = uRam00000000 * 8;
    iRam00000004 = iVar1;
    func_0x00920828(0,uRam00000000,unaff_r10);
    unaff_r7 = *(int *)(iVar1 + 0x10);
    unaff_r4 = iVar1 + 0x14U & *(int *)(iVar1 + 0xc) - 0x4cU;
    in_r3 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(in_r3 + 0x10) + 0x22) = (short)unaff_r7;
    in_r12 = extraout_r12;
  } while( true );
}
