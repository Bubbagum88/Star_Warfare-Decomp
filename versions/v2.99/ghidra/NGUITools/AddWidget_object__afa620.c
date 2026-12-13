// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UILabel_o* NGUITools__AddWidget_UILabel_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA620* method);
// RVA 0xafa620

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::AddWidget<object>, NGUITools::AddWidget<UISprite>,
   NGUITools::AddWidget<UILabel> */

UILabel * NGUITools::AddWidget<UILabel>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int in_r3;
  undefined4 unaff_r4;
  undefined *unaff_r5;
  int unaff_r6;
  int in_r12;
  int iVar2;
  undefined4 in_cr0;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0xb0a626;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    iVar2 = in_r12 + 200;
    coprocessor_load(0,in_cr0,in_r12);
    *(char *)(unaff_r6 + 0x16) = (char)in_r3;
    unaff_r5[0xf] = (char)in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xb0b5e6;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(int *)((int)register0x00000054 + -0x1c) = iVar2;
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0xe3a02000;
    unaff_r5 = &UNK_00b0bdcc;
    *(int *)(in_r3 * 2) = in_r3;
    piVar1 = (int *)(in_r3 >> 0x20);
    *(char *)(unaff_r6 * 2) = (char)unaff_r6;
    in_r3 = *(int *)((int)register0x00000054 + -0x1c);
    unaff_r6 = *(int *)((int)register0x00000054 + -0x18);
    if (-1 < unaff_r6) break;
    *piVar1 = in_r3 * 8;
    piVar1[1] = (int)&UNK_00b0bdcc;
    software_hlt(4);
    unaff_r4 = *(undefined4 *)(in_r3 * 8 + 0x58);
    in_r12 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1cc);
  }
  *(undefined4 *)((int)register0x00000054 + -0x1d0) = 0xb0afde;
  *(undefined1 **)((int)register0x00000054 + -0x1d4) =
       (undefined1 *)((int)register0x00000054 + -0x1cc);
  *(int *)((int)register0x00000054 + -0x1d8) = iVar2;
  *(undefined4 *)((int)register0x00000054 + -0x1dc) = 0xe3a02000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
