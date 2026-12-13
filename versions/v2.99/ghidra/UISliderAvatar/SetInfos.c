// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__SetInfos (UISliderAvatar_o* __this, UnityEngine_Vector2_o pos, float iconWidth, float iconHeight, const MethodInfo* method);
// RVA 0x42b850

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::SetInfos
               (UISliderAvatar *__this,UnityEngine_Vector2 pos,float iconWidth,float iconHeight,
               void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_r2;
  uint extraout_r2;
  uint uVar8;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_lr;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  float in_s8;
  undefined1 uStack00000050;
  float in_stack_00000068;
  undefined1 auStack_10 [8];
  
  iVar7 = iRame1a00019;
  coprocessor_store(0,in_cr0,((uint)__this >> 8) + 0x170);
  uVar5 = (int)method * 4;
  puVar9 = auStack_10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(in_r2,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    iVar6 = (int)(char)in_r2 >> 0x20;
  }
  else {
    puVar9 = &uStack00000050;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    in_r2 = iRame1a00011;
    iVar6 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    unaff_r7 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = unaff_lr + (in_r12 >> 1);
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
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(int *)(puVar9 + 0x20) = in_r2;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*unaff_r5)(in_s8 + in_stack_00000068,pos.y,uVar5 << 2);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)(puVar9 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar9 + -8) = puVar9;
  *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
  *(uint *)(puVar9 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar10 = puVar9 + 0x10;
  *(uint *)(puVar9 + 0x10) = uVar8;
  bVar11 = iVar7 < 0;
  while (!bVar11) {
    uVar8 = 0xeb1d55a1;
    *(undefined4 *)(puVar10 + -4) = 0x43fff2;
    *(undefined1 **)(puVar10 + -8) = puVar10;
    *(undefined4 *)(puVar10 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar10 + -0x10) = 0xeb1d55a1;
    puVar10 = puVar10 + -0x10;
    iVar7 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar11 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar8 << 2);
  return;
}
