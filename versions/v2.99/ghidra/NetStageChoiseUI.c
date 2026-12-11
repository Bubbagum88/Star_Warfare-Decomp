// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStageChoiseUI___ctor (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x439240
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00449d4a

// void NetStageChoiseUI__Create (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x4392cc
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00449d4a

// void NetStageChoiseUI__ResetUIStage (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x4399e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetUIStage(NetStageChoiseUI *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int in_r2;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r10;
  undefined4 in_cr13;
  undefined1 auStack_118 [264];
  
  iVar3 = unaff_r10 + (unaff_r4 >> 1) * 0x10000;
  in_r3[1] = iVar3;
  coprocessor_store(0,in_cr13,auStack_118);
  *(char *)(in_r2 + 1) = (char)iVar3;
  bVar1 = *(byte *)((int)in_r3 * 4 + 1);
  bVar2 = *(byte *)(unaff_r4 + 1);
  *(byte *)(bVar1 + 3) = bVar1;
  *(byte *)((int)method + 2) = bVar2;
  *in_r3 = method;
  in_r3[1] = in_r3;
  in_r3[2] = (uint)bVar2;
  in_r3[3] = __this;
  in_r3[4] = (int)in_r3 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStageChoiseUI__ResetPageNav (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x43a6a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetPageNav(NetStageChoiseUI *__this,void *method)

{
  int unaff_r4;
  char in_CY;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  if (in_CY == '\0') {
    coprocessor_function(0,2,0,in_cr0,in_cr3,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_r4 + ((int)__this >> 0x20)) = unaff_r4;
  do {
  } while( true );
}



// void NetStageChoiseUI__Init (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x43ac9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0044ada8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::Init(NetStageChoiseUI *__this,void *method)

{
                    /* WARNING: Do nothing block with infinite loop */
                    /* WARNING: Bad instruction - Truncating control flow here */
  do {
  } while( true );
}



// void NetStageChoiseUI__SetNetStage (NetStageChoiseUI_o* __this, int32_t mode, uint8_t stageIdx, const MethodInfo* method);
// RVA 0x43acb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::SetNetStage(NetStageChoiseUI *__this,int mode,byte stageIdx,void *method)

{
  do {
  } while( true );
}



// uint8_t NetStageChoiseUI__ConvertToUIIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x43acc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte NetStageChoiseUI::ConvertToUIIndex(NetStageChoiseUI *__this,byte curId,void *method)

{
  uint uVar1;
  uint uVar2;
  uint *in_r3;
  int unaff_r5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  double in_d16;
  
  uVar1 = ((uint)method & 0x7fffffff) >> 7;
  uVar2 = *in_r3;
  *(uint *)(uVar1 * 2) = uVar2;
  if (SBORROW4(uVar1,uVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = uVar2 >> 0xc;
  VectorSignedToFloat(SUB84((double)CONCAT44(uVar1,uVar2) - in_d16 * (double)CONCAT44(uVar1,uVar2),0
                           ),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  *(int *)(unaff_r5 + uVar1) = (int)method >> 1;
  *(uint *)((uint)((int)method >> 2) >> 8) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStageChoiseUI__Draw (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x43adc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::Draw(NetStageChoiseUI *__this,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr14;
  undefined1 auStack_7ffffffe [2147483646];
  
  *(undefined1 *)(unaff_r5 + 0x18) = 0x2c;
  uRam00000044 = 0x2c;
  uVar2 = coprocessor_movefromRt(0,2,4,in_cr4,in_cr14);
  uVar1 = (undefined1)uVar2;
  *(undefined1 *)(((int)register0x00000054 + 0x2cc) * 4 + 9) = uVar1;
  *(undefined1 *)(unaff_r4 * 4 + 2) = 0xc;
  *(undefined1 *)(((int)register0x00000054 + 0x2cc) * 4 + 0x1c) = uVar1;
  *(undefined1 *)(unaff_r4 * 4 + 0x1c) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStageChoiseUI__HandleInput (NetStageChoiseUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x43adc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStageChoiseUI::HandleInput(NetStageChoiseUI *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t NetStageChoiseUI__ConvertToStageIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x43ae08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte NetStageChoiseUI::ConvertToStageIndex(NetStageChoiseUI *__this,byte curId,void *method)

{
  byte bVar1;
  byte bVar2;
  uint *in_r3;
  int unaff_r4;
  uint unaff_r5;
  undefined4 in_cr13;
  undefined1 auStack_130 [296];
  
  in_r3[1] = 0xe5900000;
  coprocessor_store(0,in_cr13,auStack_130);
  *(undefined1 *)((int)method + 1) = 0;
  bVar1 = *(byte *)((int)in_r3 * 4 + 1);
  bVar2 = *(byte *)(unaff_r4 + 1);
  *(byte *)(bVar1 + 3) = bVar1;
  *(byte *)(curId + 2) = bVar2;
  *in_r3 = (uint)curId;
  in_r3[1] = (uint)in_r3;
  in_r3[2] = (uint)bVar2;
  in_r3[3] = unaff_r5;
  in_r3[4] = (int)in_r3 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void NetStageChoiseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x43b554

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



