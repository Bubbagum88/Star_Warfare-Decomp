// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UISprite__get_fillDirection (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISprite::get_fillDirection(UISprite *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int iVar4;
  int unaff_r8;
  int unaff_r10;
  undefined4 extraout_r12;
  undefined4 in_r12;
  
  iVar2 = unaff_r6 >> 6;
  do {
    iVar3 = *(int *)(iVar2 + 0xc);
    iVar4 = *(int *)(iVar2 + 0x10);
    iVar1 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(iVar1 + 0x10) + 0x22) = (short)iVar4;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x51fae2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = iVar2 + 0x14U & iVar3 - 0x4cU;
    *(int *)((int)register0x00000054 + -0x14) = iVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    uRam00000000 = (uint)*(byte *)(iVar4 + 0xf);
    iVar2 = uRam00000000 << 3;
    iRam00000004 = iVar2;
    func_0x00920828(0,uRam00000000,unaff_r10);
    in_r12 = extraout_r12;
  } while( true );
}
