// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UILabel__get_supportEncoding (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_supportEncoding(UILabel *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int in_r2;
  int unaff_r4;
  int unaff_r6;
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
  
  coprocessor_function(0xf,1,4,in_cr3,in_cr0,in_cr12);
  coprocessor_function(0,8,0,in_cr2,in_cr9,in_cr0);
  iVar2 = in_r2 + (int)method;
  coprocessor_load(0,in_cr4,unaff_r4 + unaff_r8 + 0xe0);
  *(int *)((int)method + iVar2) = iVar2;
  iVar3 = *(int *)(unaff_r6 + 0x6a);
  coprocessor_load(0,in_cr0,&uStack00000000);
  *(int *)(in_r2 + iVar3) = iVar2 * 0x40;
  coprocessor_moveto(10,0,2,iVar3,in_cr0,in_cr8);
  coprocessor_load(0,in_cr1,unaff_pc + 0x14);
  do {
    *(int *)((int)register0x00000054 + 0x3a0) = unaff_r6 + 0x12;
    uVar1 = *(ushort *)(iVar3 + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x418c6e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = iVar2 * 0x40;
    *(uint *)((int)register0x00000054 + -0x14) = (uint)uVar1;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    puVar4 = (undefined1 *)((int)register0x00000054 + -0x18);
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
    coprocessor_load(0,in_cr13,puVar4);
  } while( true );
}
