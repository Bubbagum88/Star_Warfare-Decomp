// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds__SetScroller (UISliderAds_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x42a7e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetScroller
               (UISliderAds *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint extraout_r2;
  int iVar8;
  uint uVar9;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar10;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  UISliderAds **ppUVar11;
  undefined1 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  undefined4 uVar14;
  float in_s8;
  undefined1 uStack00000004;
  undefined1 uStack00000038;
  UISliderAds *apUStack_28 [2];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  iVar7 = iRame1a00019;
  puStack_20 = auStack_18;
  if (method == (void *)0x0) {
    coprocessor_moveto(10,1,0,0,in_cr2,in_cr0);
    coprocessor_movefromRt(5,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(6,in_cr11,&uStack00000004);
  uVar5 = (int)method * 4;
  uStack_1c = 0x43b73a;
  ppUVar11 = apUStack_28;
  uVar14 = *(undefined4 *)(uVar5 + 0xc);
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((int)method >> 0x20,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + in_r12;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = in_r12 + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    iVar6 = (int)method >> 0x20;
    iVar8 = (int)(char)((int)method >> 0x1f) >> 0x20;
    iVar10 = -0x14eaebdb;
  }
  else {
    ppUVar11 = (UISliderAds **)&uStack00000038;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    iVar6 = iRame1a00011;
    iVar8 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    iVar10 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = in_r12 + (in_r12 >> 1);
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
  coprocessor_load(0,in_cr10,iVar10 + 0x14);
  *(int *)((int)ppUVar11 + 0x20) = iVar6;
  uVar3 = *(undefined2 *)(iVar8 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar8 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar5 = (uint)(byte)cVar1;
  apUStack_28[0] = __this;
  iVar7 = (*unaff_r5)(in_s8 + min,max,spacing,rct.m_XMin,rct.m_YMin,rct.m_Width,uVar14,uVar5 << 2,
                      iVar7,iVar6,iVar8 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar8 * 4 + -0x84);
  *(undefined4 *)((int)ppUVar11 + -4) = 0x43e8f6;
  *(UISliderAds ***)((int)ppUVar11 + -8) = ppUVar11;
  *(undefined4 *)((int)ppUVar11 + -0xc) = extraout_r12;
  *(uint *)((int)ppUVar11 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar12 = (undefined1 *)((int)ppUVar11 + 0x10);
  *(uint *)((int)ppUVar11 + 0x10) = uVar9;
  bVar13 = iVar7 < 0;
  while (!bVar13) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar12 + -4) = 0x43fff2;
    *(undefined1 **)(puVar12 + -8) = puVar12;
    *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar12 + -0x10) = 0xeb1d55a1;
    puVar12 = puVar12 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar13 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar9 << 2);
  return;
}
