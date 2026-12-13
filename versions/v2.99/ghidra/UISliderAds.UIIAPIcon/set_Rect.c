// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__set_Rect (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x42aefc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Removing unreachable block (ram,0x0043b5a0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::set_Rect
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect value,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r12;
  undefined1 *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  float in_s8;
  undefined1 uStack00000000;
  int iStack0000002c;
  undefined1 *puStack00000034;
  undefined4 uStack00000038;
  undefined1 uStack0000003c;
  undefined1 uStack0000004c;
  undefined4 uStack0000005c;
  undefined4 uStack_14;
  
  uRame59b9011 = 0x70;
  iVar8 = ((unaff_r4 << 4) >> 4) * 4;
  uStack_14 = 0xe79f0000;
  *(int *)iVar8 = iVar8;
  *(undefined4 **)(iVar8 + 4) = &uStack_14;
  iVar7 = iRame1a00019;
  iVar8 = iRame1a00015;
  uVar5 = uRame1a00011;
  UNRECOVERED_JUMPTABLE = pcRame1a0000d;
  uVar6 = unaff_r4 * 0x10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
  iVar10 = iRame1a00019 + -0x4c;
  if (!CARRY4((uint)pcRame1a0000d,uVar6) || pcRame1a0000d + uVar6 == (code *)0x0) {
    iVar7 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
    coprocessor_load(0,in_cr10,iRame1a0001d + 0x14);
    uStack0000005c = uRame1a00011;
    uVar3 = *(undefined2 *)(iRame1a00015 + 0x18);
    uVar4 = *(ushort *)(iVar7 + 0x18);
    *(ushort *)(uVar4 + 0xc) = uVar4;
    *(undefined2 *)(iVar8 + 0xc) = uVar3;
    *(ushort *)(iVar7 + 0xc) = uVar4;
    iVar8 = iVar8 * 4;
    *(undefined2 *)(uVar4 + 0x2a) = uVar3;
    cVar1 = UNRECOVERED_JUMPTABLE[2];
    uVar6 = (uint)(byte)cVar1;
    iVar7 = (*UNRECOVERED_JUMPTABLE)(in_s8 + value.m_XMin,uVar6 << 2,iVar7,uVar5,iVar8 >> 0x11);
    bVar2 = *(byte *)(uVar6 + 0xb);
    *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
    *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
    iStack0000002c = uVar6 << 2;
    uVar9 = (uint)*(byte *)((uint)bVar2 + iVar8 + -0x84);
    uStack00000038 = 0x43e8f6;
    coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
    iVar8 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
    puVar11 = &uStack0000004c;
    bVar12 = iVar8 < 0;
    puStack00000034 = &uStack0000003c;
    _uStack0000004c = uVar9;
    while (!bVar12) {
      uVar9 = 0xeb1d55a1;
      *(undefined4 *)(puVar11 + -4) = 0x43fff2;
      *(undefined1 **)(puVar11 + -8) = puVar11;
      *(undefined4 *)(puVar11 + -0xc) = extraout_r12;
      *(undefined4 *)(puVar11 + -0x10) = 0xeb1d55a1;
      puVar11 = puVar11 + -0x10;
      iVar8 = -0x538b;
      uRamffffac75 = 0x75;
      uRamffff58ea = 0xffffac75;
      bVar12 = true;
    }
    UNRECOVERED_JUMPTABLE = (code *)(iVar10 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar8,UNRECOVERED_JUMPTABLE,uVar6 << 6,uVar9 << 2);
    return;
  }
  if (!CARRY4((uint)pcRame1a0000d,uVar6) || pcRame1a0000d + uVar6 == (code *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 **)(&uStack00000000 + (unaff_r4 >> 1)) = &uStack00000000 + (unaff_r4 >> 1);
  coprocessor_loadlong(0,in_cr6,iVar7 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
