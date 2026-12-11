// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FadeAnimationScript___ctor (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2370b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::_ctor(FadeAnimationScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FadeAnimationScript__Start (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x23718c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::Start(FadeAnimationScript *__this,void *method)

{
  int in_r3;
  undefined4 *in_r12;
  
  *in_r12 = *(undefined4 *)(in_r3 + 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, const MethodInfo* method);
// RVA 0x237254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::StartFade
               (FadeAnimationScript *__this,UnityEngine_Color startColor,UnityEngine_Color endColor,
               void *method)

{
  int in_r3;
  undefined4 *in_r12;
  
  *in_r12 = *(undefined4 *)(in_r3 + 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FadeAnimationScript__StartFade (FadeAnimationScript_o* __this, UnityEngine_Color_o startColor, UnityEngine_Color_o endColor, float time, const MethodInfo* method);
// RVA 0x2373b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::StartFade
               (FadeAnimationScript *__this,UnityEngine_Color startColor,UnityEngine_Color endColor,
               float time,void *method)

{
  code *pcVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr15);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x70,0x247b6c);
  (*pcVar1)();
}



// bool FadeAnimationScript__FadeOutComplete (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237414

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FadeAnimationScript::FadeOutComplete(FadeAnimationScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool FadeAnimationScript__FadeInComplete (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2374dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FadeAnimationScript::FadeInComplete(FadeAnimationScript *__this,void *method)

{
  undefined1 uVar1;
  int in_r2;
  int unaff_r6;
  int unaff_r11;
  int unaff_pc;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)(unaff_r6 + in_r2) = 8;
                    /* WARNING: Could not recover jumptable at 0x00247a06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(unaff_r11 + unaff_pc,method,0xe1a00008);
  return (bool)uVar1;
}



// FadeAnimationScript_o* FadeAnimationScript__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2375ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FadeAnimationScript * FadeAnimationScript::GetInstance(void *__this,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe6,0x247ad4);
  (*pcVar1)();
}



// void FadeAnimationScript__FadeInBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::FadeInBlack(FadeAnimationScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FadeAnimationScript__FadeOutBlack (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2376b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::FadeOutBlack(FadeAnimationScript *__this,void *method)

{
  int in_r3;
  undefined4 *in_r12;
  
  *in_r12 = *(undefined4 *)(in_r3 + 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FadeAnimationScript__Update (FadeAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x237734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FadeAnimationScript::Update(FadeAnimationScript *__this,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x85,0x247c58);
  (*pcVar1)();
}



