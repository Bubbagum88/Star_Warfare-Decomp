// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UISprite__get_spriteName (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UISprite::get_spriteName(UISprite *__this,void *method)

{
  int *piVar1;
  int *piVar2;
  uint in_r2;
  int iVar3;
  int iVar4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar5;
  undefined4 in_cr0;
  int in_stack_00000000;
  undefined1 uStack00000004;
  ushort *in_stack_0000000c;
  
  piVar2 = (int *)((unaff_r6 << 1) >> 0x20);
  if ((in_r2 & 0x40000000) != 0) {
    *(char *)((int)unaff_r7 + 0x1d) = (char)in_r2;
    iVar3 = ((int)in_stack_0000000c << 1) >> 0x16;
    iVar4 = (int)unaff_r7 + in_stack_00000000;
    *(uint *)((int)piVar2 + in_stack_00000000) = (uint)*in_stack_0000000c;
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
    piVar1 = (int *)((uint)(((int)in_stack_0000000c << 1) >> 0x17) >> 8);
    *piVar1 = iVar4;
    *piVar2 = iVar4;
    piVar2[1] = (int)unaff_r7;
    *(char *)piVar1 = (char)iVar4;
    if (piVar1 == (int *)0x0) {
      puRam00000000 = in_stack_0000000c;
      *unaff_r7 = iVar3;
      unaff_r7[1] = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_load(0,in_cr0,iVar3);
    iVar3 = -0x1c5fefff;
    puVar5 = &uStack00000004;
    do {
      *(undefined4 *)(puVar5 + -4) = 0x5215aa;
      *(undefined1 **)(puVar5 + -8) = puVar5;
      *(int *)(puVar5 + -0xc) = in_r12;
      *(int *)(puVar5 + -0x10) = iVar3;
      puVar5 = puVar5 + -0x10;
      in_r12 = unaff_r10 + in_r12 * 0x40;
      iVar3 = ((uint)unaff_r7 >> 0x19) + 1;
    } while( true );
  }
  if ((in_r2 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r2 & 0x3fffffff) == 0) {
    *(char *)(in_r2 + 1) = (char)set_fillAmount;
    *(char *)(in_r2 + 10) = (char)(in_r2 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
