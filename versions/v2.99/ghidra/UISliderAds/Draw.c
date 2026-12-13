// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds__Draw (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x42a954

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Draw(UISliderAds *__this,void *method)

{
  code cVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  int iVar6;
  uint extraout_r2;
  int iVar7;
  int unaff_r4;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar12;
  undefined1 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined8 uVar15;
  float in_s8;
  undefined8 unaff_d14;
  undefined8 in_d16;
  undefined1 uStack00000000;
  undefined4 in_stack_0000017c;
  undefined1 *in_stack_00000180;
  undefined1 *in_stack_00000184;
  undefined4 in_stack_00000188;
  undefined1 uStack0000018c;
  undefined1 *puStack00000190;
  undefined1 *puStack00000194;
  undefined4 uStack00000198;
  undefined1 uStack0000019c;
  undefined1 *puStack000001a0;
  undefined1 *puStack000001a4;
  undefined4 uStack000001a8;
  undefined1 uStack000001ac;
  undefined1 *puStack000001b0;
  undefined1 *puStack000001b4;
  int in_stack_000001b8;
  undefined1 uStack000001bc;
  undefined1 uStack000001ec;
  undefined1 auStack_14 [4];
  
  iVar5 = in_stack_000001b8;
  *(int *)(in_r12 + 0x78) = in_r12;
  _uStack0000018c = in_r12 * 4;
  uVar15 = VectorAdd(in_d16,unaff_d14,8,1);
  uVar15 = SatQ(uVar15,8,1);
  _uStack00000000 = 0x43b4ca;
  uVar3 = *(ushort *)(in_r12 * 4 + 0x18);
  coprocessor_load(0xc,in_cr8,auStack_14);
  puStack000001b4 = &uStack000001bc;
  in_stack_000001b8 = 0x43b9f6;
  puStack000001a4 = &uStack000001ac;
  UNRECOVERED_JUMPTABLE = (code *)(in_r12 * 4 >> 0x20);
  uStack000001a8 = 0x43bcc6;
  puStack00000194 = &uStack0000019c;
  *(int *)_uStack0000018c = _uStack0000018c;
  *(code **)(_uStack0000018c + 4) = UNRECOVERED_JUMPTABLE;
  iVar6 = iRame1a00019;
  uStack00000198 = 0x43b73a;
  puVar12 = &uStack0000018c;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)uVar3,3)) {
    pcVar10 = UNRECOVERED_JUMPTABLE + iVar5;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar5 = iVar5 + unaff_r4 * 8;
    *(int *)iVar5 = iVar5;
    uVar9 = (uint)uVar3;
    iVar7 = (int)(char)uVar3 >> 0x20;
    iVar11 = -0x1264f5fe;
  }
  else {
    in_stack_00000188 = 0x43baa6;
    in_stack_0000017c = 0xe1a0000d;
    puVar12 = &uStack000001ec;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar10 = (code *)(iRame1a00019 + -0x4c);
    uVar9 = uRame1a00011;
    iVar7 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    iVar11 = iRame1a0001d;
    in_stack_00000180 = (undefined1 *)register0x00000054;
    in_stack_00000184 = &uStack0000018c;
    if ((code *)0x97ffffe8 < pcRame1a0000d) {
      if (pcRame1a0000d < (code *)0x97ffffe9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar5 = iVar5 + ((int)&uStack00000000 >> 1);
      *(int *)iVar5 = iVar5;
      coprocessor_loadlong(0,in_cr6,iVar6 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,iVar11 + 0x14);
  _uStack000001ac = _uStack0000018c;
  puStack000001b0 = (undefined1 *)register0x00000054;
  *(uint *)(puVar12 + 0x20) = uVar9;
  uVar4 = *(undefined2 *)(iVar7 + 0x18);
  uVar3 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar3 + 0xc) = uVar3;
  *(undefined2 *)(iVar7 + 0xc) = uVar4;
  *(ushort *)(iVar6 + 0xc) = uVar3;
  *(undefined2 *)(uVar3 + 0x2a) = uVar4;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar8 = (uint)(byte)cVar1;
  puStack00000190 = (undefined1 *)register0x00000054;
  puStack000001a0 = (undefined1 *)register0x00000054;
  iVar6 = (*UNRECOVERED_JUMPTABLE)(in_s8 + (float)uVar15,uVar8 << 2,iVar6,uVar9,iVar7 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar8 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar7 * 4 + -0x84);
  *(undefined4 *)(puVar12 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar12 + -8) = puVar12;
  *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
  *(uint *)(puVar12 + -0x10) = uVar8 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar13 = puVar12 + 0x10;
  *(uint *)(puVar12 + 0x10) = uVar9;
  bVar14 = iVar6 < 0;
  while (!bVar14) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar13 + -4) = 0x43fff2;
    *(undefined1 **)(puVar13 + -8) = puVar13;
    *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar13 + -0x10) = 0xeb1d55a1;
    puVar13 = puVar13 + -0x10;
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar14 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)pcVar10 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar8 << 6,uVar9 << 2);
  return;
}
