// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__ClearWithoutDestroyObj (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42e0dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::ClearWithoutDestroyObj(UISliderAvatar *__this,void *method)

{
  undefined1 *puVar1;
  code cVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  undefined4 in_r2;
  int in_r3;
  uint uVar7;
  uint uVar8;
  code *unaff_r5;
  undefined4 extraout_r12;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_s0;
  undefined4 in_s1;
  uint uStack00000000;
  undefined1 uStack00000164;
  
  coprocessor_function(0,2,7,in_cr1,in_cr10,in_cr0);
  puVar1 = &uStack00000164;
  coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
  coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,((uint)unaff_r5 >> 5) + 0x14);
  uVar4 = *(undefined2 *)(in_r3 + 0x18);
  uVar5 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar5 + 0xc) = uVar5;
  *(undefined2 *)(in_r3 + 0xc) = uVar4;
  *(ushort *)(iVar6 + 0xc) = uVar5;
  *(undefined2 *)(uVar5 + 0x2a) = uVar4;
  cVar2 = unaff_r5[2];
  uVar7 = (uint)(byte)cVar2;
  iVar6 = (*unaff_r5)(in_s0,in_s1,0xe594603c,uVar7 << 2,iVar6,in_r2,in_r3 * 4 >> 0x11);
  bVar3 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar2;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar2;
  uStack00000000 = (uint)*(byte *)((uint)bVar3 + in_r3 * 4 + -0x84);
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  bVar9 = iVar6 < 0;
  uVar8 = uStack00000000;
  while (!bVar9) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x43fff2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = extraout_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xeb1d55a1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar9 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)puVar1 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
  return;
}
