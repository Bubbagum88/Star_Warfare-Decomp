// StateKillInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateKillInfo___ctor (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x11d15c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::_ctor(StateKillInfo *__this,void *method)

{
  code *unaff_r7;
  
  (*unaff_r7)(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateKillInfo__Awake (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x11d170

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::Awake(StateKillInfo *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool StateKillInfo__FadeOut (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x11d17c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StateKillInfo::FadeOut(StateKillInfo *__this,void *method)

{
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  coprocessor_load(8,in_cr8,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StateKillInfo__SetAlpha (StateKillInfo_o* __this, UISprite_o* sprite, float a, const MethodInfo* method);
// RVA 0x11d1f0
// (no function at this address)

// void StateKillInfo__Set (StateKillInfo_o* __this, int32_t killerId, int32_t actionId, int32_t killedId, const MethodInfo* method);
// RVA 0x11d2cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateKillInfo::Set(StateKillInfo *__this,int killerId,int actionId,int killedId,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* StateKillInfo__GetSpriteName (StateKillInfo_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x11d9e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetSpriteName(StateKillInfo *__this,int id,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* StateKillInfo__GetActionSpriteName (StateKillInfo_o* __this, int32_t actionId, const MethodInfo* method);
// RVA 0x11dafc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateKillInfo::GetActionSpriteName(StateKillInfo *__this,int actionId,void *method)

{
  System_String *pSVar1;
  undefined2 *puVar2;
  undefined2 unaff_r5;
  undefined1 *unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  char in_OV;
  
  if (in_OV != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0012d82c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar1 = (System_String *)(*UNRECOVERED_JUMPTABLE)();
    return pSVar1;
  }
  puVar2 = (undefined2 *)((int)method * 8);
  *(undefined2 *)((int)puVar2 + (int)unaff_r6) = unaff_r5;
  if ((int)method * 8 < 1) {
    *puVar2 = (short)puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = (char)((int)method << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



