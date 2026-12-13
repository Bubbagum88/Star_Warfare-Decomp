// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAtlas__set_spriteList (UIAtlas_o* __this, System_Collections_Generic_List_UIAtlas_Sprite__o* value, const MethodInfo* method);
// RVA 0x1a1bd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001b1f7a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_spriteList(UIAtlas *__this,void *value,void *method)

{
  undefined4 *in_r3;
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  char in_OV;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1b1bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 **)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 **)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    unaff_r4 = (int)value << 3;
  } while (((uint)value & 0x20000000) == 0);
  if (unaff_r4 == 0) {
    uVar1 = in_r3[3];
    *in_r12 = *in_r3;
    in_r12[1] = uVar1;
    in_r12[2] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x00363970) is written */
  _UNK_00363970 = &UNK_001b1cb8;
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r3 = value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
