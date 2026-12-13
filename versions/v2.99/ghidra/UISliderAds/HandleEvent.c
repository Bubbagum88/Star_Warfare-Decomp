// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds__HandleEvent (UISliderAds_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x42b20c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::HandleEvent
               (UISliderAds *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint extraout_r2;
  int iVar7;
  uint uVar8;
  uint uVar9;
  code *unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar10;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  void **ppvVar11;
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
  undefined8 in_d2;
  float in_s8;
  undefined8 in_d31;
  undefined1 uStack00000038;
  void *apvStack_28 [2];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  void *pvStack_14;
  
  iVar6 = iRame1a00019;
  puStack_20 = (undefined1 *)&iStack_18;
  VectorRoundHalvingAdd(in_d2,in_d31,2,1);
  uStack_1c = 0x43b73a;
  ppvVar11 = apvStack_28;
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4(command,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar6 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar6 = iVar6;
    iVar5 = command;
    iVar7 = (int)(char)command >> 0x20;
    iVar10 = -0x1a730000;
  }
  else {
    ppvVar11 = (void **)&uStack00000038;
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    iVar5 = iRame1a00011;
    iVar7 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    iVar10 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,(uint)control) && pcRame1a0000d + (int)control != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,(uint)control) && pcRame1a0000d + (int)control != (code *)0x0)
      {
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
  coprocessor_load(0,in_cr10,iVar10 + 0x14);
  *(int *)((int)ppvVar11 + 0x20) = iVar5;
  uVar3 = *(undefined2 *)(iVar7 + 0x18);
  uVar4 = *(ushort *)(iVar6 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar7 + 0xc) = uVar3;
  *(ushort *)(iVar6 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar8 = (uint)(byte)cVar1;
  apvStack_28[0] = method;
  iStack_18 = command;
  pvStack_14 = method;
  iVar6 = (*unaff_r5)(in_s8 + wparam,uVar8 << 2,iVar6,iVar5,iVar7 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar8 + 0xb);
  *(ushort *)(iVar6 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar6 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar7 * 4 + -0x84);
  *(undefined4 *)((int)ppvVar11 + -4) = 0x43e8f6;
  *(void ***)((int)ppvVar11 + -8) = ppvVar11;
  *(undefined4 *)((int)ppvVar11 + -0xc) = extraout_r12;
  *(uint *)((int)ppvVar11 + -0x10) = uVar8 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar6 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar12 = (undefined1 *)((int)ppvVar11 + 0x10);
  *(uint *)((int)ppvVar11 + 0x10) = uVar9;
  bVar13 = iVar6 < 0;
  while (!bVar13) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar12 + -4) = 0x43fff2;
    *(undefined1 **)(puVar12 + -8) = puVar12;
    *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar12 + -0x10) = 0xeb1d55a1;
    puVar12 = puVar12 + -0x10;
    iVar6 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar13 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,UNRECOVERED_JUMPTABLE,uVar8 << 6,uVar9 << 2);
  return;
}
