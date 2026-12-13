// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UISliderAds_UIIAPIcon__get_Rect (UISliderAds_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x42b6f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderAds.UIIAPIcon::get_Rect(UISliderAds_UIIAPIcon *__this,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  UnityEngine_Rect UVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  int in_r2;
  uint extraout_r2;
  int in_r3;
  uint uVar10;
  code *pcVar11;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int unaff_lr;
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
  undefined8 extraout_d1;
  float in_s8;
  undefined1 uStack00000028;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  UNRECOVERED_JUMPTABLE = get_Rect;
  puStack_30 = auStack_38 + 0x10;
  *(int *)in_r3 = in_r3;
  *(code **)(in_r3 + 4) = UNRECOVERED_JUMPTABLE;
  iVar9 = iRame1a00019;
  uVar7 = (int)method * 4;
  uStack_2c = 0x43b73a;
  puVar12 = auStack_38;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    pcVar11 = UNRECOVERED_JUMPTABLE + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar9 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar9 = iVar9;
    iVar8 = (int)(char)in_r2 >> 0x20;
  }
  else {
    puVar12 = &uStack00000028;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    pcVar11 = (code *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar8 = iRame1a00015;
    UNRECOVERED_JUMPTABLE = pcRame1a0000d;
    unaff_r7 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar7) && pcRame1a0000d + uVar7 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar7) && pcRame1a0000d + uVar7 != (code *)0x0) {
        iVar8 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar8 = iVar8;
        coprocessor_loadlong(0,in_cr6,iVar9 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar9 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(int *)(puVar12 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar8 + 0x18);
  uVar4 = *(ushort *)(iVar9 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar8 + 0xc) = uVar3;
  *(ushort *)(iVar9 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar7 = (uint)(byte)cVar1;
  iVar9 = (*UNRECOVERED_JUMPTABLE)(in_s8 + in_s0,uVar7 << 2);
  bVar2 = *(byte *)(uVar7 + 0xb);
  *(ushort *)(iVar9 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar9 >> 0x20) + 0x19) = cVar1;
  uVar10 = (uint)*(byte *)((uint)bVar2 + iVar8 * 4 + -0x84);
  *(undefined4 *)(puVar12 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar12 + -8) = puVar12;
  *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
  *(uint *)(puVar12 + -0x10) = uVar7 << 2;
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar9 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar13 = puVar12 + 0x10;
  *(uint *)(puVar12 + 0x10) = uVar10;
  bVar14 = iVar9 < 0;
  while (!bVar14) {
    uVar10 = 0xeb1d55a1;
    *(undefined4 *)(puVar13 + -4) = 0x43fff2;
    *(undefined1 **)(puVar13 + -8) = puVar13;
    *(undefined4 *)(puVar13 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar13 + -0x10) = 0xeb1d55a1;
    puVar13 = puVar13 + -0x10;
    iVar9 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar14 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)pcVar11 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*UNRECOVERED_JUMPTABLE)(iVar9,UNRECOVERED_JUMPTABLE,uVar7 << 6,uVar10 << 2);
  UVar5.m_Width = (float)(int)extraout_d1;
  UVar5.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  UVar5.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
  UVar5.m_XMin = (float)uVar6;
  return UVar5;
}
