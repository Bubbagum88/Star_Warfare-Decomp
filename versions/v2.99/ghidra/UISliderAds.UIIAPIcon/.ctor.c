// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon___ctor (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x42b430

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::_ctor(UISliderAds_UIIAPIcon *__this,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  int in_r2;
  uint extraout_r2;
  int in_r3;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  undefined1 *puVar10;
  int unaff_r7;
  int iVar11;
  int unaff_r8;
  undefined4 extraout_r12;
  int *piVar12;
  undefined1 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s0;
  float in_s8;
  undefined1 uStack00000000;
  int in_stack_00000004;
  undefined1 *puStack00000008;
  int in_stack_0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000050;
  int aiStack_10 [2];
  
  iVar6 = in_stack_0000000c;
  puStack00000008 = &uStack00000010;
  aiStack_10[0] = (unaff_r7 >> 4) * 4;
  in_stack_0000000c = 0x43bcc6;
  _uStack00000000 = 0xe79f0000;
  cRame59b9011 = (char)in_r2;
  *(int *)aiStack_10[0] = aiStack_10[0];
  *(BADSPACEBASE **)(aiStack_10[0] + 4) = register0x00000054;
  iVar7 = iRame1a00019;
  uVar5 = in_r3 * 4;
  piVar12 = aiStack_10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    puVar10 = &uStack00000000 + iVar6;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = iVar6 + unaff_r8 * 8;
    *(int *)iVar6 = iVar6;
    iVar8 = (int)(char)in_r2 >> 0x20;
    iVar11 = unaff_r4 * 0x10 + -0x80;
  }
  else {
    piVar12 = (int *)&uStack00000050;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    puVar10 = (undefined1 *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar8 = iRame1a00015;
    register0x00000054 = (BADSPACEBASE *)pcRame1a0000d;
    iVar11 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = iVar6 + (in_stack_00000004 >> 1);
        *(int *)iVar6 = iVar6;
        coprocessor_loadlong(0,in_cr6,iVar7 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,iVar11 + 0x14);
  *(int *)((int)piVar12 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar8 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar8 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = *(code *)((int)register0x00000054 + 2);
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*(code *)register0x00000054)(in_s8 + in_s0,uVar5 << 2);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar8 * 4 + -0x84);
  *(undefined4 *)((int)piVar12 + -4) = 0x43e8f6;
  *(int **)((int)piVar12 + -8) = piVar12;
  *(undefined4 *)((int)piVar12 + -0xc) = extraout_r12;
  *(uint *)((int)piVar12 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,register0x00000054,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar13 = (undefined1 *)((int)piVar12 + 0x10);
  *(uint *)((int)piVar12 + 0x10) = uVar9;
  bVar14 = iVar7 < 0;
  while (!bVar14) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar13 + -4) = 0x43fff2;
    *(undefined1 **)(puVar13 + -8) = puVar13;
    *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar13 + -0x10) = 0xeb1d55a1;
    puVar13 = puVar13 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar14 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)puVar10 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar9 << 2);
  return;
}
