// WWWRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWRequest___ctor (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0xb324c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWRequest::_ctor(WWWRequest *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint extraout_r1;
  undefined4 in_r2;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  undefined4 uVar6;
  undefined4 in_stack_00000040;
  
  *unaff_r6 = in_r2;
  unaff_r6[1] = in_stack_00000040;
  unaff_r6[2] = unaff_r5;
  unaff_r6[3] = unaff_r6;
  unaff_r6[4] = unaff_r5;
  func_0x00c4885c(0);
  iVar4 = extraout_r1 + (uint)((extraout_r1 & 0x1000000) != 0) * -0x80000000;
  piVar3 = (int *)((int)unaff_r6 * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(uint *)((int)puVar2 + extraout_r1) = extraout_r1 << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
