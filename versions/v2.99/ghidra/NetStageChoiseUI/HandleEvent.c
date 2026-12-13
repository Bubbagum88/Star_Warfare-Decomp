// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStageChoiseUI__HandleEvent (NetStageChoiseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x43af04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::HandleEvent
               (NetStageChoiseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int *unaff_r7;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  double in_d16;
  undefined1 auStack_14 [4];
  
  uVar5 = unaff_r7[1];
  iVar7 = unaff_r7[4];
  puVar3 = auStack_14 + (*unaff_r7 >> 0x14);
  if (-1 < (int)puVar3) {
    coprocessor_movefromRt(2,0,1,in_cr1,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar6 = (uint *)((uint)puVar3 & iVar7 << 2);
  uVar4 = (uint)puVar3 >> 2 | (*unaff_r7 >> 0x14) * 0x40000000;
  puVar3 = auStack_14 + uVar4;
  if (CARRY4((uint)auStack_14,uVar4)) {
    uVar5 = *puVar6;
    *(uint *)((int)puVar3 * 2) = uVar5;
    if (SBORROW4((int)puVar3,(int)puVar3)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar4 = uVar5 >> 0xc;
    VectorSignedToFloat(SUB84((double)CONCAT44(uVar4,uVar5) - in_d16 * (double)CONCAT44(uVar4,uVar5)
                              ,0),(byte)(in_fpscr >> 0x16) & 3);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
    *(undefined1 **)((int)__this * 2 + uVar4) = auStack_14 + (iVar7 >> 0x20);
    *(uint *)((uint)((int)(auStack_14 + (iVar7 >> 0x20)) >> 1) >> 8) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)puVar6 = (short)iVar7;
  uRam00000009 = 9;
  bVar1 = *(byte *)((int)puVar6 * 4 + 1);
  bVar2 = *(byte *)(iVar7 + 1);
  *(byte *)(bVar1 + 3) = bVar1;
  *(byte *)(uVar5 + 2) = bVar2;
  *puVar6 = uVar5;
  puVar6[1] = (uint)puVar6;
  puVar6[2] = (uint)bVar2;
  puVar6[3] = (int)__this * 2;
  puVar6[4] = (int)puVar6 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
