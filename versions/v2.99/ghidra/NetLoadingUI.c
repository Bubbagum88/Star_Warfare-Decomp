// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetLoadingUI___ctor (NetLoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x4384f8
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00449d4a

// void NetLoadingUI__Close (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x4385a0
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00447eaa

// void NetLoadingUI__Create (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x4385a8
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00447eaa

// void NetLoadingUI__Update (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438a60
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00447eaa

// void NetLoadingUI__Hide (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438c14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Hide(NetLoadingUI *__this,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined1 unaff_r10;
  undefined4 in_cr13;
  int in_stack_000002a0;
  undefined1 auStack_7ffffffe [2147483350];
  undefined1 auStack_128 [280];
  
  *(char *)(unaff_r7 + 6) = (char)*(undefined2 *)(unaff_r7 + 0x2e);
  coprocessor_store(0,in_cr13,auStack_128);
  *(undefined1 *)(in_stack_000002a0 + 1) = unaff_r10;
  bVar1 = *(byte *)(((int)register0x00000054 + 0x2ac) * 4 + 1);
  uVar2 = *(undefined1 *)(in_stack_000002a0 * 0x1000 + 1);
  *(byte *)(bVar1 + 3) = bVar1;
  *(undefined1 *)(unaff_r4 + 2) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetLoadingUI__Show (NetLoadingUI_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x438c80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00448286) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Show(NetLoadingUI *__this,int duration,void *method)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  double in_d16;
  
  uVar1 = (uint)method >> 0xc;
  VectorSignedToFloat(SUB84((double)CONCAT44(uVar1,method) - in_d16 * (double)CONCAT44(uVar1,method)
                            ,0),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  pvRamc7404000 = method;
  *(int *)(unaff_r5 + uVar1) = unaff_r4;
  *(uint *)((uint)(unaff_r4 >> 1) >> 8) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetLoadingUI__IsVisiableMessage (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438d80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetLoadingUI::IsVisiableMessage(NetLoadingUI *__this,void *method)

{
  int in_r2;
  
  *(NetLoadingUI **)(in_r2 + (int)method) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetLoadingUI__SetMessage (NetLoadingUI_o* __this, int32_t textIndex, uint8_t flag, uint8_t eventId, const MethodInfo* method);
// RVA 0x438da8
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00449d4a

// void NetLoadingUI__Draw (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Draw(NetLoadingUI *__this,void *method)

{
  return;
}



// void NetLoadingUI__HandleEvent (NetLoadingUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x438eb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::HandleEvent
               (NetLoadingUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetLoadingUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4391d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::_cctor(void *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  
  *(int *)(unaff_r4 + in_r2 * 2) = in_r2 * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



