// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__Update (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42bfc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Update(UISliderAvatar *__this,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  uint extraout_r2;
  int iVar6;
  undefined4 *unaff_r4;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar10;
  int unaff_lr;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 uStack00000008;
  undefined4 auStack_30 [6];
  undefined4 auStack_18 [2];
  
  coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
  UNRECOVERED_JUMPTABLE = (code *)*unaff_r4;
  uStack00000008 = unaff_r4[1];
  iVar6 = unaff_r4[2];
  iVar9 = unaff_r4[3];
  if (!CARRY4((uint)UNRECOVERED_JUMPTABLE,(uint)method) ||
      UNRECOVERED_JUMPTABLE + (int)method == (code *)0x0) {
    iVar5 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
    coprocessor_load(0,in_cr10,unaff_r4[4] + 0x14);
    uVar3 = *(undefined2 *)(iVar6 + 0x18);
    uVar4 = *(ushort *)(iVar5 + 0x18);
    *(ushort *)(uVar4 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar3;
    *(ushort *)(iVar5 + 0xc) = uVar4;
    *(undefined2 *)(uVar4 + 0x2a) = uVar3;
    cVar1 = UNRECOVERED_JUMPTABLE[2];
    uVar7 = (uint)(byte)cVar1;
    iVar5 = (*UNRECOVERED_JUMPTABLE)(uVar7 << 2,iVar5,uStack00000008,iVar6 * 4 >> 0x11);
    bVar2 = *(byte *)(uVar7 + 0xb);
    *(ushort *)(iVar5 >> 0x20) = (ushort)(byte)cVar1;
    *(code *)((iVar5 >> 0x20) + 0x19) = cVar1;
    uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
    coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
    iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
    puVar10 = auStack_18 + 4;
    bVar11 = iVar6 < 0;
    while (!bVar11) {
      uVar8 = 0xeb1d55a1;
      *(undefined4 *)((int)puVar10 + -4) = 0x43fff2;
      *(undefined4 **)((int)puVar10 + -8) = puVar10;
      *(undefined4 *)((int)puVar10 + -0xc) = extraout_r12;
      *(undefined4 *)((int)puVar10 + -0x10) = 0xeb1d55a1;
      puVar10 = (undefined4 *)((int)puVar10 + -0x10);
      iVar6 = -0x538b;
      uRamffffac75 = 0x75;
      uRamffff58ea = 0xffffac75;
      bVar11 = true;
    }
    UNRECOVERED_JUMPTABLE = (code *)((iVar9 + -0x4c) * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
    return;
  }
  if (!CARRY4((uint)UNRECOVERED_JUMPTABLE,(uint)method) ||
      UNRECOVERED_JUMPTABLE + (int)method == (code *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = unaff_lr + (in_r12 >> 1);
  *(int *)iVar6 = iVar6;
  coprocessor_loadlong(0,in_cr6,iVar9 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
