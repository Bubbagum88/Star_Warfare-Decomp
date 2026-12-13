// UISliderAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds__Add (UISliderAds_o* __this, UISliderAds_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x42a6e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043c850) overlaps instruction at (ram,0x0043c84e)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Add(UISliderAds *__this,UISliderAds_UIIAPIcon *icon,void *method)

{
  code cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  UISliderAds_UIIAPIcon *pUVar7;
  int iVar8;
  uint extraout_r2;
  undefined1 *in_r3;
  int unaff_r4;
  uint uVar9;
  code *unaff_r5;
  int unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 extraout_r12;
  void **ppvVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int unaff_lr;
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
  float in_s0;
  float in_s8;
  undefined1 uStack0000000c;
  UISliderAds_UIIAPIcon *pUStack000001d0;
  void *apvStack_28 [2];
  undefined1 auStack_10 [8];
  
  if (unaff_r4 * 4 == 0) {
    *(char *)(unaff_r7 + 0x16) = (char)(unaff_r4 << 2);
    *(char *)((int)method + unaff_r6) = (char)unaff_r4;
    ppvVar10 = apvStack_28;
    pUVar7 = (UISliderAds_UIIAPIcon *)((unaff_r4 << 2) >> 0xb);
    unaff_r7 = (int)(unaff_r5 + (int)pUVar7) >> 0x1f;
    apvStack_28[0] = method;
  }
  else {
    in_r3 = (undefined1 *)(unaff_r4 * 4 + (int)icon * 0x10000000);
    *in_r3 = (char)in_r3;
    method = (void *)((int)icon >> 0x20);
    unaff_lr = 0x43a6e6;
    ppvVar10 = (void **)auStack_10;
    if (icon == (UISliderAds_UIIAPIcon *)0x0) {
      coprocessor_moveto(10,1,0,0,in_cr2,in_cr0);
      coprocessor_movefromRt(5,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_store(6,in_cr11,&uStack0000000c);
    pUVar7 = icon;
  }
  iVar8 = iRame1a00019;
  uVar5 = (int)pUVar7 * 4;
  *(undefined4 *)((int)ppvVar10 + -4) = 0x43b73a;
  *(void ***)((int)ppvVar10 + -8) = ppvVar10;
  *(int *)((int)ppvVar10 + -0xc) = in_r12;
  *(undefined1 **)((int)ppvVar10 + -0x10) = in_r3;
  puVar11 = (undefined1 *)((int)ppvVar10 + -0x10);
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr13);
  if (SBORROW4((int)method,3)) {
    UNRECOVERED_JUMPTABLE = unaff_r5 + unaff_lr;
    coprocessor_function(0,0,0,in_cr0,in_cr15,in_cr0);
    iVar8 = unaff_lr + unaff_r8 * 8;
    *(int *)iVar8 = iVar8;
    iVar6 = (int)(char)method >> 0x20;
  }
  else {
    *(undefined4 *)((int)ppvVar10 + -0x14) = 0x43baa6;
    *(undefined1 **)((int)ppvVar10 + -0x18) = (undefined1 *)((int)ppvVar10 + -0x10);
    *(int *)((int)ppvVar10 + -0x1c) = in_r12;
    *(undefined4 *)((int)ppvVar10 + -0x20) = 0xe1a0000d;
    puVar11 = (undefined1 *)((int)ppvVar10 + 0x50);
    coprocessor_function(0,7,1,in_cr0,in_cr0,in_cr11);
    UNRECOVERED_JUMPTABLE = (code *)(iRame1a00019 + -0x4c);
    method = pvRame1a00011;
    iVar6 = iRame1a00015;
    unaff_r5 = pcRame1a0000d;
    unaff_r7 = iRame1a0001d;
    if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
      if (CARRY4((uint)pcRame1a0000d,uVar5) && pcRame1a0000d + uVar5 != (code *)0x0) {
        iVar6 = unaff_lr + (in_r12 >> 1);
        *(int *)iVar6 = iVar6;
        coprocessor_loadlong(0,in_cr6,iVar8 + -0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar8 = coprocessor_movefromRt(10,1,0,in_cr10,in_cr2);
  coprocessor_load(0,in_cr10,unaff_r7 + 0x14);
  *(void **)(puVar11 + 0x20) = method;
  uVar3 = *(undefined2 *)(iVar6 + 0x18);
  uVar4 = *(ushort *)(iVar8 + 0x18);
  *(ushort *)(uVar4 + 0xc) = uVar4;
  *(undefined2 *)(iVar6 + 0xc) = uVar3;
  *(ushort *)(iVar8 + 0xc) = uVar4;
  *(undefined2 *)(uVar4 + 0x2a) = uVar3;
  cVar1 = unaff_r5[2];
  uVar5 = (uint)(byte)cVar1;
  pUStack000001d0 = icon;
  iVar8 = (*unaff_r5)(in_s8 + in_s0,uVar5 << 2,iVar8,method,iVar6 * 4 >> 0x11);
  bVar2 = *(byte *)(uVar5 + 0xb);
  *(ushort *)(iVar8 >> 0x20) = (ushort)(byte)cVar1;
  *(code *)((iVar8 >> 0x20) + 0x19) = cVar1;
  uVar9 = (uint)*(byte *)((uint)bVar2 + iVar6 * 4 + -0x84);
  *(undefined4 *)(puVar11 + -4) = 0x43e8f6;
  *(undefined1 **)(puVar11 + -8) = puVar11;
  *(undefined4 *)(puVar11 + -0xc) = extraout_r12;
  *(uint *)(puVar11 + -0x10) = uVar5 << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar8 = ((extraout_r2 & 0x7fffffff) >> 0x17 | extraout_r2 << 9) + 0x43d2a5;
  puVar12 = puVar11 + 0x10;
  *(uint *)(puVar11 + 0x10) = uVar9;
  bVar13 = iVar8 < 0;
  while (!bVar13) {
    uVar9 = 0xeb1d55a1;
    *(undefined4 *)(puVar12 + -4) = 0x43fff2;
    *(undefined1 **)(puVar12 + -8) = puVar12;
    *(undefined4 *)(puVar12 + -0xc) = extraout_r12;
    *(undefined4 *)(puVar12 + -0x10) = 0xeb1d55a1;
    puVar12 = puVar12 + -0x10;
    iVar8 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar13 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)((int)UNRECOVERED_JUMPTABLE * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar8,UNRECOVERED_JUMPTABLE,uVar5 << 6,uVar9 << 2);
  return;
}
