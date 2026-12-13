// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__OnPressThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, bool pressed, const MethodInfo* method);
// RVA 0x42a0a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnPressThumb(UISlider *__this,UnityEngine_GameObject *go,bool pressed,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r2;
  int unaff_r4;
  uint uVar8;
  int iVar9;
  int unaff_r7;
  int iVar10;
  int unaff_r8;
  undefined4 extraout_r12;
  int *piVar11;
  undefined1 *puVar12;
  int unaff_lr;
  bool bVar13;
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
  undefined4 uStack00000000;
  int in_stack_00000004;
  undefined1 *puStack00000008;
  int in_stack_0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000050;
  int aiStack_10 [2];
  
  puStack00000008 = &uStack00000010;
  *(bool *)((int)&__this->m_CachedPtr + unaff_lr + 1) = pressed;
  aiStack_10[0] = (unaff_r7 >> 4) * 4;
  uStack00000000 = 0xe79f0000;
  *(int *)aiStack_10[0] = aiStack_10[0];
  *(void **)(aiStack_10[0] + 4) = method;
  iVar7 = iRame1a00019;
  uVar5 = (int)__this * 4;
  piVar11 = aiStack_10;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((uint)pressed,3)) {
    iVar9 = in_stack_0000000c + (int)method;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar7 = in_stack_0000000c + unaff_r8 * 8;
    *(int *)iVar7 = iVar7;
    uVar8 = (uint)pressed;
    iVar6 = 0;
    iVar10 = unaff_r4 * 0x10 + -0x80;
  }
  else {
    piVar11 = (int *)&uStack00000050;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    iVar9 = iRame1a00019 + -0x4c;
    uVar8 = uRame1a00011;
    iVar6 = iRame1a00015;
    method = pcRame1a0000d;
    iVar10 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = in_stack_0000000c + (in_stack_00000004 >> 1);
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
  *(uint *)((int)piVar11 + 0x20) = uVar8;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar7 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar7 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = *(code *)((int)method + 2);
  uVar5 = (uint)(byte)cVar1;
  iVar7 = (*method)(in_s8 + in_s0,uVar5 << 2,iVar7,uVar8,iVar6 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar7 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar7 >> 0x20) + 0x19) = cVar1;
  uVar8 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)((int)piVar11 + -4) = 0x43e8f6;
  *(int **)((int)piVar11 + -8) = piVar11;
  *(undefined4 *)((int)piVar11 + -0xc) = extraout_r12;
  *(uint *)((int)piVar11 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,method,in_cr9,in_cr0);
  iVar7 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar12 = (undefined1 *)((int)piVar11 + 0x10);
  *(uint *)((int)piVar11 + 0x10) = uVar8;
  bVar13 = iVar7 < 0;
  while (!bVar13) {
    uVar8 = 0xeb1d55a1;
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
  UNRECOVERED_JUMPTABLE = (code *)(iVar9 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar7,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar8 << 2);
  return;
}
