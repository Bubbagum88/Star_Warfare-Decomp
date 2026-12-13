// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderAds__HandleInput (UISliderAds_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42af88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds::HandleInput(UISliderAds *__this,UITouchInner touch,void *method)

{
  code cVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  int iVar8;
  uint extraout_r2;
  int iVar9;
  int unaff_r4;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  undefined4 extraout_r12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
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
  undefined8 uVar16;
  float in_s8;
  undefined8 unaff_d14;
  undefined8 in_d16;
  undefined1 uStack0000019c;
  float fStack000001a0;
  undefined1 *puStack000001a4;
  undefined4 uStack000001a8;
  undefined1 uStack000001ac;
  float fStack000001b0;
  undefined1 *puStack000001b4;
  undefined4 uStack000001b8;
  undefined1 uStack000001bc;
  float fStack000001c0;
  undefined1 *puStack000001c4;
  int in_stack_000001c8;
  undefined1 uStack000001cc;
  undefined1 auStack_7ffffffe [2147483630];
  undefined1 auStack_4 [4];
  
  iVar7 = in_stack_000001c8;
  fStack000001a0 = touch.deltaTime;
  *(int *)(unaff_r4 + 0x78) = unaff_r4;
  _uStack0000019c = unaff_r4 * 4;
  uVar16 = VectorAdd(in_d16,unaff_d14,8,1);
  uVar16 = SatQ(uVar16,8,1);
  uVar3 = *(ushort *)(unaff_r4 * 4 + 0x18);
  coprocessor_load(0xc,in_cr8,auStack_4);
  puStack000001c4 = &uStack000001cc;
  in_stack_000001c8 = 0x43b9f6;
  puStack000001b4 = &uStack000001bc;
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r4 * 4 >> 0x20);
  uStack000001b8 = 0x43bcc6;
  puStack000001a4 = &uStack000001ac;
  *(int *)_uStack0000019c = _uStack0000019c;
  *(code **)(_uStack0000019c + 4) = UNRECOVERED_JUMPTABLE;
  iVar8 = iRame1a00019;
  uVar6 = (int)touch.position.x * 4;
  uStack000001a8 = 0x43b73a;
  puVar13 = &uStack0000019c;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)uVar3,3)) {
    pcVar11 = UNRECOVERED_JUMPTABLE + iVar7;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = iVar7 + (int)touch.deltaPosition.x * 8;
    *(int *)iVar7 = iVar7;
    uVar10 = (uint)uVar3;
    iVar9 = (int)(char)uVar3 >> 0x20;
    iVar12 = -0x1264f5fe;
  }
  else {
    puVar13 = (undefined1 *)((int)register0x00000054 + 0x1fc);
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar11 = (code *)(iRame1a00019 + -0x4c);
    uVar10 = uRame1a00011;
    iVar9 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    iVar12 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar6) && pcRame1a0000d + uVar6 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar6) && pcRame1a0000d + uVar6 != (code *)0x0) {
        iVar7 = iVar7 + ((int)fStack000001a0 >> 1);
        *(int *)iVar7 = iVar7;
        coprocessor_loadlong(0,in_cr6,iVar8 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar8 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,iVar12 + 0x14);
  _uStack000001bc = _uStack0000019c;
  fStack000001c0 = fStack000001a0;
  *(uint *)(puVar13 + 0x20) = uVar10;
  uVar4 = *(undefined2 *)(iVar9 + 0x18);
  uVar3 = *(ushort *)(iVar8 + 0x18);
  *(ushort *)(uVar3 + 0xc) = uVar3;
  *(undefined2 *)(iVar9 + 0xc) = uVar4;
  *(ushort *)(iVar8 + 0xc) = uVar3;
  *(undefined2 *)(uVar3 + 0x2a) = uVar4;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar6 = (uint)(byte)cVar1;
  fStack000001b0 = fStack000001a0;
  iVar8 = (*UNRECOVERED_JUMPTABLE)(in_s8 + (float)uVar16,uVar6 << 2,iVar8,uVar10,iVar9 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar6 + 0xb);
  *(ushort *)(iVar8 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar8 >> 0x20) + 0x19) = cVar1;
  uVar10 = (uint)*(byte *)((uint)bVar2 + iVar9 * 4 + -0x84);
  *(undefined4 *)(puVar13 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar13 + -8) = puVar13;
  *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
  *(uint *)(puVar13 + -0x10) = uVar6 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar8 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar14 = puVar13 + 0x10;
  *(uint *)(puVar13 + 0x10) = uVar10;
  bVar15 = iVar8 < 0;
  while (!bVar15) {
    uVar10 = 0xeb1d55a1;
    *(undefined4 *)(puVar14 + -4) = 0x43fff2;
    *(undefined1 **)(puVar14 + -8) = puVar14;
    *(undefined4 *)(puVar14 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar14 + -0x10) = 0xeb1d55a1;
    puVar14 = puVar14 + -0x10;
    iVar8 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar15 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)pcVar11 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar8,UNRECOVERED_JUMPTABLE,uVar6 << 6,uVar10 << 2);
  return (bool)uVar5;
}
