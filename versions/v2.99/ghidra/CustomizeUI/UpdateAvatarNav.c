// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__UpdateAvatarNav (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34f888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateAvatarNav(CustomizeUI *__this,void *method)

{
  ushort uVar1;
  int in_r2;
  int extraout_r3;
  int in_r3;
  int unaff_r4;
  int iVar2;
  uint unaff_r5;
  code *unaff_r8;
  code *pcVar3;
  int unaff_r10;
  code *in_r12;
  
  do {
    pcVar3 = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x35f88e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(code **)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    (*(code *)((int)register0x00000054 + -0x18))(0xe3500000,method,in_r2 + -0x5c);
    uVar1 = (*pcVar3)();
    method = (void *)((int)register0x00000054 + 0x358);
    in_r2 = 0xf8;
    iVar2 = unaff_r5 * 0x40000;
    *(ushort *)(&UNK_0035fbe0 + extraout_r3) = uVar1 & 0x41f;
    unaff_r4 = (((unaff_r5 * -0x40000000 + 0x34) - (uint)((unaff_r5 & 4) == 0)) - (int)method) -
               (uint)((unaff_r5 & 4) == 0);
    unaff_r5 = 0;
    in_r3 = extraout_r3;
    unaff_r8 = pcVar3 + iVar2 + unaff_r10;
    in_r12 = pcVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}
