// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__Clear (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42dea8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Clear(UISliderAvatar *__this,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint in_r2;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  undefined4 *puVar3;
  int unaff_lr;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined4 auStack_28 [6];
  
  iVar2 = -0x1f710000;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + ((in_r2 & 0x7fffffff) >> 0x17 | in_r2 << 9);
  puVar3 = auStack_28 + 4;
  auStack_28[4] = 0xe08f0000;
  bVar4 = iVar1 < 0;
  while (!bVar4) {
    iVar2 = -0x14e2aa5f;
    *(undefined4 *)((int)puVar3 + -4) = 0x43fff2;
    *(undefined4 **)((int)puVar3 + -8) = puVar3;
    *(undefined4 *)((int)puVar3 + -0xc) = in_r12;
    *(undefined4 *)((int)puVar3 + -0x10) = 0xeb1d55a1;
    puVar3 = (undefined4 *)((int)puVar3 + -0x10);
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar4 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,0xbae02b00,iVar2 << 2);
  return;
}
