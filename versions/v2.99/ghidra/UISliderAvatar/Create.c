// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__Create (UISliderAvatar_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x42b80c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Create(UISliderAvatar *__this,UnitUI *ui,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint extraout_r2;
  uint uVar7;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar8;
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
  float in_s0;
  float in_s8;
  undefined1 uStack00000040;
  undefined1 auStack_20 [8];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  iVar6 = iRame1a00019;
  puStack_18 = auStack_10;
  coprocessor_load(0,in_cr0,unaff_r8);
  uVar8 = _SetInfos >> 0xf;
  uStack_14 = 0x43b73a;
  puVar9 = auStack_20;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((int)method,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar6 = iVar6;
    iVar5 = (int)(char)method >> 0x20;
  }
  else {
    puVar9 = &uStack00000040;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    method = pvRame1a00011;
    iVar5 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    uVar8 = uRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,(uint)ui) && pcRame1a0000d + (int)ui != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,(uint)ui) && pcRame1a0000d + (int)ui != (code *)0x0) {
        iVar5 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar5 = iVar5;
        coprocessor_loadlong(0,in_cr6,iVar6 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar6 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,uVar8 + 0x14);
  *(void **)(puVar9 + 0x20) = method;
  uVar3 = *(undefined2 *)(iVar5 + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar5 + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar8 = (uint)(byte)cVar1;
  iVar6 = (*unaff_r5)(in_s8 + in_s0,uVar8 << 2,iVar6,method,iVar5 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar8 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar7 = (uint)*(byte *)((uint)bVar2 + iVar5 * 4 + -0x84);
  *(undefined4 *)(puVar9 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar9 + -8) = puVar9;
  *(undefined4 *)(puVar9 + -0xc) = extraout_r12;
  *(uint *)(puVar9 + -0x10) = uVar8 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar10 = puVar9 + 0x10;
  *(uint *)(puVar9 + 0x10) = uVar7;
  bVar11 = iVar6 < 0;
  while (!bVar11) {
    uVar7 = 0xeb1d55a1;
    *(undefined4 *)(puVar10 + -4) = 0x43fff2;
    *(undefined1 **)(puVar10 + -8) = puVar10;
    *(undefined4 *)(puVar10 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar10 + -0x10) = 0xeb1d55a1;
    puVar10 = puVar10 + -0x10;
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar11 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar8 << 6,uVar7 << 2);
  return;
}
