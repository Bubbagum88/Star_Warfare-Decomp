// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__SetScroller (UISliderAvatar_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x42b8b8

/* WARNING: Instruction at (ram,0x0043d0b4) overlaps instruction at (ram,0x0043d0b2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetScroller
               (UISliderAvatar *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint in_r2;
  uint extraout_r2;
  uint in_r3;
  uint *unaff_r4;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  undefined1 *puVar8;
  int in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar9;
  int unaff_lr;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  uint uStack00000008;
  undefined1 uStack0000015c;
  undefined4 auStack_30 [6];
  undefined4 auStack_18 [2];
  
  if (__this == (UISliderAvatar *)0x0) {
    uVar6 = unaff_r5 - (int)method;
    min = spacing + min;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)*unaff_r4;
    in_r2 = unaff_r4[1];
    in_r3 = unaff_r4[2];
    uVar7 = unaff_r4[3];
    puVar8 = (undefined1 *)(uVar7 - 0x4c);
    if (CARRY4((uint)UNRECOVERED_JUMPTABLE,uVar6) && UNRECOVERED_JUMPTABLE + uVar6 != (code *)0x0) {
      if (CARRY4((uint)UNRECOVERED_JUMPTABLE,uVar6) && UNRECOVERED_JUMPTABLE + uVar6 != (code *)0x0)
      {
        iVar5 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar5 = iVar5;
        coprocessor_loadlong(0,in_cr6,uVar7 - 0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    iVar5 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr8);
    UNRECOVERED_JUMPTABLE = (code *)(uint)*(ushort *)(iVar5 * 2);
    puVar8 = &uStack0000015c;
    coprocessor_function(0,2,3,in_cr3,in_cr12,in_cr4);
    coprocessor_function(0,0xf,0,in_cr0,in_cr0,in_cr6);
  }
  iVar5 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,((uint)UNRECOVERED_JUMPTABLE >> 5) + 0x14);
  uVar3 = *(undefined2 *)(in_r3 + 0x18);
  uVar4 = *(ushort *)(iVar5 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(in_r3 + 0xc) = uVar3;
  *(ushort *)(iVar5 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = UNRECOVERED_JUMPTABLE[2];
  uVar6 = (uint)(byte)cVar1;
  uStack00000008 = in_r2;
  iVar5 = (*UNRECOVERED_JUMPTABLE)
                    (min,max,spacing,rct.m_XMin,rct.m_YMin,rct.m_Width,rct.m_Height,uVar6 << 2);
  bVar2 = *(byte *)(uVar6 + 0xb);
  *(ushort *)(iVar5 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar5 >> 0x20) + 0x19) = cVar1;
  uVar7 = (uint)*(byte *)((uint)bVar2 + in_r3 * 4 + -0x84);
  coprocessor_moveto(0,0,2,UNRECOVERED_JUMPTABLE,in_cr9,in_cr0);
  iVar5 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar9 = auStack_18 + 4;
  bVar10 = iVar5 < 0;
  while (!bVar10) {
    uVar7 = 0xeb1d55a1;
    *(undefined4 *)((int)puVar9 + -4) = 0x43fff2;
    *(undefined4 **)((int)puVar9 + -8) = puVar9;
    *(undefined4 *)((int)puVar9 + -0xc) = extraout_r12;
    *(undefined4 *)((int)puVar9 + -0x10) = 0xeb1d55a1;
    puVar9 = (undefined4 *)((int)puVar9 + -0x10);
    iVar5 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar10 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)puVar8 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,UNRECOVERED_JUMPTABLE,uVar6 << 6,uVar7 << 2);
  return;
}
