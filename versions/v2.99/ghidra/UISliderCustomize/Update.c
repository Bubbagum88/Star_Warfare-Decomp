// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__Update (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x42f054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Update(UISliderCustomize *__this,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint in_r2;
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r9;
  undefined4 in_r12;
  undefined1 *puVar2;
  int unaff_lr;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 in_s14;
  
  *(UISliderCustomize **)((int)method + (int)__this) = __this;
  *(undefined1 *)(in_r3 << 2) = (char)(undefined1 *)(in_r3 << 2);
  *(undefined4 *)(unaff_r9 + 0x40) = in_s14;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + ((in_r2 & 0x7fffffff) >> 0x17 | in_r2 << 9);
  puVar2 = (undefined1 *)((int)register0x00000054 + 8);
  bVar3 = iVar1 < 0;
  while (!bVar3) {
    unaff_r4 = -0x14e2aa5f;
    *(undefined4 *)(puVar2 + -4) = 0x43fff2;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeb1d55a1;
    puVar2 = puVar2 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar3 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,0xa2341004,unaff_r4 << 2);
  return;
}
