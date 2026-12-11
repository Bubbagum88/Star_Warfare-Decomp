// UISliderAvatar.Avatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderAvatar_Avatar3D___ctor (UISliderAvatar_Avatar3D_o* __this, const MethodInfo* method);
// RVA 0x42e3c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar.Avatar3D::_ctor(UISliderAvatar_Avatar3D *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderAvatar_Avatar3D__Destory (UISliderAvatar_Avatar3D_o* __this, const MethodInfo* method);
// RVA 0x42e3cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar.Avatar3D::Destory(UISliderAvatar_Avatar3D *__this,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint in_r2;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  int unaff_lr;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 uStack00000000;
  
  iVar2 = -0x1f710000;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + ((in_r2 & 0x7fffffff) >> 0x17 | in_r2 << 9);
  uStack00000000 = 0xe08f0000;
  bVar3 = iVar1 < 0;
  while (!bVar3) {
    iVar2 = -0x14e2aa5f;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x43fff2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xeb1d55a1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar3 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,unaff_r7 << 2,iVar2 << 2);
  return;
}



