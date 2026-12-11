// StatisticsBaseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StatisticsBaseUI___ctor (StatisticsBaseUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x124654

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::_ctor(StatisticsBaseUI *__this,UIStateManager *stateMgr,void *method)

{
  int unaff_r5;
  
  *(short *)(unaff_r5 + 2) = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsBaseUI__Init (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x12467c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::Init(StatisticsBaseUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr13;
  
  coprocessor_function(10,8,2,in_cr0,in_cr0,in_cr1);
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xe,0,4,in_cr1,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsBaseUI__Close (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x124734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::Close(StatisticsBaseUI *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr12;
  
  *(int *)in_r3 = in_r3;
  *(int *)in_r2 = in_r2;
  *(int *)(in_r2 + 4) = unaff_r5;
  *(int *)method = in_r2;
  *(int *)((int)method + 4) = in_r3;
  *(int *)((int)method + 8) = unaff_r6;
  *(int *)((int)method + 0xc) = unaff_r7;
  piVar1 = (int *)coprocessor_movefromRt(0,3,6,in_cr12,in_cr0);
  *piVar1 = in_r3;
  piVar1[1] = unaff_r4;
  piVar1[2] = unaff_r5;
  piVar1[3] = unaff_r7;
  piVar1 = (int *)(in_r2 * 8);
  *piVar1 = in_r2;
  piVar1[1] = in_r3;
  piVar1[2] = unaff_r5;
  piVar1[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsBaseUI__Create (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x12479c
// (no function at this address)

// bool StatisticsBaseUI__Update (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x1258d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsBaseUI::Update(StatisticsBaseUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsBaseUI__ShowMsgTwitterPosted (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x1258e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::ShowMsgTwitterPosted(StatisticsBaseUI *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 in_r3;
  uint in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,2,0,in_cr0,in_cr8,in_cr0);
  if (in_OV != '\0') {
    if ((in_r12 & 0xff987fff) == 0) {
      *in_r2 = in_r3;
      in_r2[1] = 0xe3a00000;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r12 & 0xff987fff) == 0) {
    software_bkpt(0xb4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsBaseUI__ShowMsgFacebookPosted (StatisticsBaseUI_o* __this, const MethodInfo* method);
// RVA 0x125a5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::ShowMsgFacebookPosted(StatisticsBaseUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsBaseUI__HandleEvent (StatisticsBaseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x125bd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::HandleEvent
               (StatisticsBaseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsBaseUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12658c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::_cctor(void *__this,void *method)

{
  int in_r2;
  int in_r3;
  uint uVar1;
  char in_OV;
  undefined1 uStack00000100;
  int in_stack_000002f0;
  
  uRame1a00070 = 0xe1a00004;
  *(short *)(in_r2 * 8 + 0x34) = (short)(in_r2 * 8);
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = *(uint *)(in_r3 + 0x54);
  *(undefined1 **)(in_stack_000002f0 * 8) = &uStack00000100;
  uRam00000058 = 0xe3500000;
  uRam0000005c = 0x58;
  iRam00000060 = in_stack_000002f0 << 3;
  if ((uVar1 & 3) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



