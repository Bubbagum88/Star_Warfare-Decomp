// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_hasChanged (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x406b6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_hasChanged(UILabel *__this,bool value,void *method)

{
  ushort uVar1;
  void **ppvVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_r12;
  undefined1 *puVar4;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  *(char *)(unaff_r7 + 1) = (char)__this;
  *(short *)(unaff_r4 + 0xc) = (short)__this;
  *(short *)(in_r3 + 10) = (short)__this;
  coprocessor_function(0xf,1,4,in_cr3,in_cr0,in_cr12);
  coprocessor_function(0,8,0,in_cr2,in_cr9,in_cr0);
  ppvVar2 = &__this->klass + unaff_r4;
  coprocessor_load(0,in_cr4,unaff_r4 + unaff_r8 + 0xe0);
  *(void ***)((int)&__this->klass + (int)ppvVar2) = ppvVar2;
  iVar3 = *(int *)(unaff_r6 + 0x6a);
  coprocessor_load(0,in_cr0,&uStack00000000);
  *(int *)(unaff_r4 * 4 + iVar3) = (int)ppvVar2 * 0x40;
  coprocessor_moveto(10,0,2,iVar3,in_cr0,in_cr8);
  coprocessor_load(0,in_cr1,unaff_pc + 0x14);
  do {
    *(int *)((int)register0x00000054 + 0x3a0) = unaff_r6 + 0x12;
    uVar1 = *(ushort *)(iVar3 + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x418c6e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = (int)ppvVar2 * 0x40;
    *(uint *)((int)register0x00000054 + -0x14) = (uint)uVar1;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r4 * 4;
    puVar4 = (undefined1 *)((int)register0x00000054 + -0x18);
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
    coprocessor_load(0,in_cr13,puVar4);
  } while( true );
}
