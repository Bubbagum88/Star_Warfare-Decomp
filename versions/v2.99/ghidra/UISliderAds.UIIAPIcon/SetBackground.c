// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__SetBackground (UISliderAds_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x42b550

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetBackground
               (UISliderAds_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r12;
  undefined1 *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  float in_s0;
  float unaff_s16;
  undefined1 in_stack_00000034;
  undefined4 uStack0000003c;
  int in_stack_00000040;
  undefined1 *puStack00000044;
  int in_stack_00000048;
  undefined1 uStack0000004c;
  int iStack0000009c;
  undefined1 *puStack000000a4;
  undefined4 uStack000000a8;
  undefined1 uStack000000ac;
  undefined1 uStack000000bc;
  undefined4 uStack000000cc;
  undefined1 auStack_90 [128];
  
  iVar6 = iRame1a00019;
  iVar10 = iRame1a00015;
  uVar5 = uRame1a00011;
  UNRECOVERED_JUMPTABLE = pcRame1a0000d;
  coprocessor_moveto(10,1,0,0xe5945040,in_cr0,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_90 + 0x80);
  puStack00000044 = &uStack0000004c;
  uRam00e59460 = in_stack_00000034;
  uStack0000003c = 0xe1a0000d;
  coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
  iVar9 = iRame1a00019 + -0x4c;
  if (pcRame1a0000d < (code *)0xff1a6bb1) {
    iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
    coprocessor_load(0,in_cr10,iRame1a0001d + 0x14);
    uStack000000cc = uRame1a00011;
    uVar3 = *(undefined2 *)(iRame1a00015 + 0x18);
    uVar4 = *(ushort *)(iVar6 + 0x18);
    *(ushort *)(uVar4 + 0xc) = uVar4;
    *(undefined2 *)(iVar10 + 0xc) = uVar3;
    *(ushort *)(iVar6 + 0xc) = uVar4;
    iVar10 = iVar10 * 4;
    *(undefined2 *)(uVar4 + 0x2a) = uVar3;
    cVar1 = UNRECOVERED_JUMPTABLE[2];
    uVar7 = (uint)(byte)cVar1;
    iVar6 = (*UNRECOVERED_JUMPTABLE)(in_s0 / unaff_s16,uVar7 << 2,iVar6,uVar5,iVar10 >> 0x11);
    bVar2 = *(byte *)(uVar7 + 0xb);
    *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
    *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
    iStack0000009c = uVar7 << 2;
    uVar8 = (uint)*(byte *)((uint)bVar2 + iVar10 + -0x84);
    uStack000000a8 = 0x43e8f6;
    coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
    iVar10 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
    puVar11 = &uStack000000bc;
    bVar12 = iVar10 < 0;
    _uStack000000bc = uVar8;
    while (!bVar12) {
      uVar8 = 0xeb1d55a1;
      *(undefined4 *)(puVar11 + -4) = 0x43fff2;
      *(undefined1 **)(puVar11 + -8) = puVar11;
      *(undefined4 *)(puVar11 + -0xc) = extraout_r12;
      *(undefined4 *)(puVar11 + -0x10) = 0xeb1d55a1;
      puVar11 = puVar11 + -0x10;
      iVar10 = -0x538b;
      uRamffffac75 = 0x75;
      uRamffff58ea = 0xffffac75;
      bVar12 = true;
    }
    UNRECOVERED_JUMPTABLE = (code *)(iVar9 * 0x800 + 0x30);
    puStack000000a4 = &uStack000000ac;
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar10,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar8 << 2);
    return;
  }
  if (pcRame1a0000d < (code *)0xff1a6bb1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar10 = in_stack_00000048 + (in_stack_00000040 >> 1);
  *(int *)iVar10 = iVar10;
  coprocessor_loadlong(0,in_cr6,iVar6 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
