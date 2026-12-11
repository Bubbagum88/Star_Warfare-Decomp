// DebugLogs - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DebugLogs___ctor (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x3548ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::_ctor(DebugLogs *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// DebugLogs_o* DebugLogs__get_Instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x354978

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DebugLogs * DebugLogs::get_Instance(void *__this,void *method)

{
  bool bVar1;
  DebugLogs *pDVar2;
  UnityEngine_Object *x;
  
  if (cRam00e72adf == '\0') {
    func_0x00b9583c(0xbc4);
    cRam00e72adf = '\x01';
  }
  x = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65238 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pDVar2 = UnityEngine.ScriptableObject::CreateInstance<DebugLogs>((void *)0x0,_DAT_00e68afc);
    **(undefined4 **)(_DAT_00e65238 + 0x50) = pDVar2;
  }
  return (DebugLogs *)**(undefined4 **)(_DAT_00e65238 + 0x50);
}



// System_Collections_Generic_List_DebugLogs_Log__o* DebugLogs__get_Logs (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x354a68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DebugLogs::get_Logs(DebugLogs *__this,void *method)

{
  undefined4 *in_r3;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr4;
  undefined1 auStack_14 [12];
  
  *(void **)((int)__this * 2) = method;
  *in_r3 = 0xe7cf1000;
  in_r3[1] = unaff_r7;
  if (((int)__this >> 0x1f & 1U) == 0) {
    software_interrupt(2);
    *(short *)(unaff_r6 * 4 + 0xac) = (short)(unaff_r6 * 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr4,auStack_14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugLogs__OnEnable (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x354a70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::OnEnable(DebugLogs *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  
  *in_r2 = in_r3;
  in_r2[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugLogs__OnDestroy (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x354b04
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0036491a

// DebugLogs_o* DebugLogs__Touch (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x354b98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DebugLogs * DebugLogs::Touch(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugLogs__AddLog (DebugLogs_o* __this, DebugLogs_Log_o* log, const MethodInfo* method);
// RVA 0x354b9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::AddLog(DebugLogs *__this,DebugLogs_Log *log,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugLogs__ClearLogs (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x354c3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::ClearLogs(DebugLogs *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugLogs__LogCallback (DebugLogs_o* __this, System_String_o* condition, System_String_o* stackTrace, int32_t logType, const MethodInfo* method);
// RVA 0x354cc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::LogCallback
               (DebugLogs *__this,System_String *condition,System_String *stackTrace,int logType,
               void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr4;
  undefined1 auStack_14 [4];
  
  *(undefined4 *)logType = 0xe7cf1000;
  *(undefined4 *)(logType + 4) = unaff_r7;
  if (((int)__this >> 0x1f & 1U) == 0) {
    software_interrupt(2);
    *(short *)(unaff_r6 * 4 + 0xac) = (short)(unaff_r6 * 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr4,auStack_14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



