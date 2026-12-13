// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__Update (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x502168

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Update(UISliderNetStage *__this,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int in_r2;
  int iVar6;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r8;
  int unaff_r10;
  uint in_r12;
  undefined1 *puVar7;
  undefined4 in_cr0;
  undefined1 auStack_18 [8];
  
  puVar7 = auStack_18;
  uVar1 = unaff_r8 >> 2 | unaff_r8 << 0x1e;
  puVar4 = (uint *)(unaff_r10 + uVar1);
  iVar3 = in_r2;
  if (in_r2 * 4 < 0 != SCARRY4(unaff_r10,uVar1)) {
    while( true ) {
      iVar6 = iVar3;
      piVar5 = (int *)(in_r2 * 4);
      *piVar5 = iVar6 << 2;
      piVar5[1] = unaff_r4;
      piVar5[2] = iVar6 << 2;
      *(char *)(iVar6 * 0x400 + 0xeb) = (char)unaff_r4;
      if (iVar6 << 2 != 0) break;
      *(undefined4 *)(puVar7 + -4) = 0x512f7e;
      *(undefined1 **)(puVar7 + -8) = puVar7;
      *(uint *)(puVar7 + -0xc) = in_r12;
      *(int *)(puVar7 + -0x10) = unaff_r4;
      *(int *)(puVar7 + -0x14) = iVar6 << 2;
      *(int *)(puVar7 + -0x18) = iVar6 << 4;
      puVar7 = puVar7 + -0x18;
      iVar3 = iVar6 << 4;
      in_r2 = iVar6;
    }
    *(int *)(iVar6 * 0x400 + 0xd8) = iVar6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_r3 == 0) {
    while (coprocessor_load(0,in_cr0,unaff_r8 + 0x1e0), puVar4 == (uint *)0x0) {
      *(int *)(in_r2 << 7) = in_r2 << 6;
    }
    iVar3 = unaff_r10 + unaff_r5 + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar3 = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2 = (uint *)(((uint)puVar4 & 0xfffffff) >> 4);
  *puVar2 = unaff_r5;
  *puVar4 = unaff_r5;
  puVar4[1] = unaff_r5 & 0xffff;
  *(char *)puVar2 = (char)unaff_r5;
  if (puVar2 == (uint *)0x0) {
    iRam00000000 = in_r2 * 4;
  }
  else {
    coprocessor_load(0,in_cr0,(int)puVar4 + in_r3);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
