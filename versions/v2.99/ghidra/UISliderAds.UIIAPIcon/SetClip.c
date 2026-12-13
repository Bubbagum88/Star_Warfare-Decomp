// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__SetClip (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x42ae7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetClip
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  code cVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  int iVar7;
  uint extraout_r2;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int in_r12;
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
  float in_s8;
  undefined8 unaff_d14;
  undefined8 in_d16;
  undefined1 uStack00000000;
  int in_stack_00000004;
  int in_stack_0000000c;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  undefined4 in_stack_00000190;
  undefined1 *in_stack_00000198;
  undefined4 in_stack_0000019c;
  undefined1 uStack000001a0;
  undefined1 *puStack000001a8;
  undefined4 uStack000001ac;
  undefined1 uStack000001b0;
  undefined1 *puStack000001b8;
  undefined4 uStack000001bc;
  undefined1 uStack000001c0;
  undefined1 *puStack000001c8;
  int in_stack_000001cc;
  undefined1 uStack000001d0;
  undefined1 auStack_7ffffffe [2147483630];
  
  iVar6 = in_stack_000001cc;
  puStack00000010 = &uStack00000018;
  *(int *)(in_r12 + 0x78) = in_r12;
  _uStack000001a0 = in_r12 * 4;
  uVar5 = VectorAdd(in_d16,unaff_d14,8,1);
  uVar5 = SatQ(uVar5,8,1);
  uStack00000014 = 0x43b4ca;
  uVar3 = *(ushort *)(in_r12 * 4 + 0x18);
  coprocessor_load(0xc,in_cr8,&uStack00000000);
  puStack000001c8 = &uStack000001d0;
  in_stack_000001cc = 0x43b9f6;
  puStack000001b8 = &uStack000001c0;
  UNRECOVERED_JUMPTABLE = (code *)(in_r12 * 4 >> 0x20);
  uStack000001bc = 0x43bcc6;
  puStack000001a8 = &uStack000001b0;
  *(int *)_uStack000001a0 = _uStack000001a0;
  *(code **)(_uStack000001a0 + 4) = UNRECOVERED_JUMPTABLE;
  iVar7 = iRame1a00019;
  uStack000001ac = 0x43b73a;
  puVar13 = &uStack000001a0;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)uVar3,3)) {
    pcVar11 = UNRECOVERED_JUMPTABLE + iVar6;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = iVar6 + in_stack_00000004 * 8;
    *(int *)iVar6 = iVar6;
    uVar10 = (uint)uVar3;
    iVar8 = (int)(char)uVar3 >> 0x20;
    iVar12 = -0x1264f5fe;
  }
  else {
    in_stack_0000019c = 0x43baa6;
    in_stack_00000190 = 0xe1a0000d;
    puVar13 = (undefined1 *)((int)register0x00000054 + 0x200);
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar11 = (code *)(iRame1a00019 + -0x4c);
    uVar10 = uRame1a00011;
    iVar8 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    iVar12 = iRame1a0001d;
    in_stack_00000198 = &uStack000001a0;
    if ((code *)0x97ffffe8 < pcRame1a0000d) {
      if (pcRame1a0000d < (code *)0x97ffffe9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar6 = iVar6 + (in_stack_0000000c >> 1);
      *(int *)iVar6 = iVar6;
      coprocessor_loadlong(0,in_cr6,iVar7 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,iVar12 + 0x14);
  _uStack000001c0 = _uStack000001a0;
  *(uint *)(puVar13 + 0x20) = uVar10;
  uVar4 = *(undefined2 *)(iVar8 + 0x18);
  uVar3 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar3 + 0xc) = uVar3;
  *(undefined2 *)(iVar8 + 0xc) = uVar4;
  *(ushort *)(iVar7 + 0xc) = uVar3;
  *(undefined2 *)(uVar3 + 0x2a) = uVar4;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar9 = (uint)(byte)cVar1;
  in_stack_00000004 = _uStack000001a0;
  iVar7 = (*UNRECOVERED_JUMPTABLE)
                    (in_s8 + (float)uVar5,(int)((ulonglong)uVar5 >> 0x20),clip_rect.m_Width,
                     uVar9 << 2,iVar7,uVar10,iVar8 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar9 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar10 = (uint)*(byte *)((uint)bVar2 + iVar8 * 4 + -0x84);
  *(undefined4 *)(puVar13 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar13 + -8) = puVar13;
  *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
  *(uint *)(puVar13 + -0x10) = uVar9 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar14 = puVar13 + 0x10;
  *(uint *)(puVar13 + 0x10) = uVar10;
  bVar15 = iVar7 < 0;
  while (!bVar15) {
    uVar10 = 0xeb1d55a1;
    *(undefined4 *)(puVar14 + -4) = 0x43fff2;
    *(undefined1 **)(puVar14 + -8) = puVar14;
    *(undefined4 *)(puVar14 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar14 + -0x10) = 0xeb1d55a1;
    puVar14 = puVar14 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar15 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)pcVar11 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar9 << 6,uVar10 << 2);
  return;
}
