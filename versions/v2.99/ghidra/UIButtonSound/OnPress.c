// UIButtonSound - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonSound__OnPress (UIButtonSound_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1aafec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonSound::OnPress(UIButtonSound *__this,bool isPressed,void *method)

{
  int iVar1;
  int in_r3;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_r12;
  int *piVar4;
  undefined4 in_cr8;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1baff2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = in_r3;
    *(undefined4 *)method = 0xe1a01004;
    uVar2 = (uint)uRam00000017;
    piVar4 = (int *)((int)register0x00000054 + 0xb0);
    coprocessor_load(8,in_cr8,(undefined1 *)((int)register0x00000054 + -0x10));
    iVar1 = *(int *)((int)register0x00000054 + 0xb4);
    method = *(void **)((int)register0x00000054 + 0xb8);
    uVar3 = *(undefined4 *)((int)register0x00000054 + 0xbc);
    in_r12 = *(undefined4 *)((int)register0x00000054 + 0xc4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0xd0);
    *(ushort *)(*piVar4 + 0x2c) = uRam00000017;
    *(char *)(iVar1 * 8 + 0x11) = (char)uVar3;
    in_r3 = iVar1 << 3;
    *(uint *)(iVar1 + 0x38) = uVar2;
  } while( true );
}
