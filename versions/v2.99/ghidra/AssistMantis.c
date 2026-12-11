// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantis___ctor (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1a7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_ctor(AssistMantis *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  undefined4 extraout_r12;
  undefined1 auStack_10 [8];
  
  iVar1 = func_0x001b55e0(__this);
  *(int *)(extraout_r2 * 0x40000) = extraout_r2 << 0x11;
  func_0x005347e8(0,iVar1 + 0x401fa5 >> 4,extraout_r2 + -8,0x96400000,0x96400000,extraout_r12,
                  auStack_10,0x402d42);
  func_0x0052a810(0,0x20);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__Init (AssistMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x3f1b6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::Init(AssistMantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_lr;
  
  uRam014e22a6 = 0xa71153;
  func_0x005347e8(0,unaff_lr + unaff_r5 >> 4,(int)method + -8,unaff_r4 << 2,unaff_r4 << 2);
  func_0x0052a810(0,0x20);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__loadParameters (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1c38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::loadParameters(AssistMantis *__this,void *method)

{
  int in_r2;
  int *in_r3;
  int unaff_r4;
  int unaff_r7;
  
  *in_r3 = unaff_r4 << 9;
  in_r3[1] = (int)method;
  in_r3[2] = in_r2;
  in_r3[3] = unaff_r4;
  in_r3[4] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__AddCashAndExp (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1d68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::AddCashAndExp(AssistMantis *__this,void *method)

{
  int unaff_r5;
  
  func_0x0057f6bc(0xe8bd4830,method,0x97400000,(uint)*(byte *)(unaff_r5 + 0x12) << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__OnWatchIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::OnWatchIdle(AssistMantis *__this,void *method)

{
  undefined4 in_cr4;
  undefined1 auStack_24 [28];
  
  coprocessor_load(0xc,in_cr4,auStack_24);
  return;
}



// void AssistMantis__CoopFlyIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f20e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::CoopFlyIdle(AssistMantis *__this,void *method)

{
  return;
}



// void AssistMantis__OnAssistIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f2524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::OnAssistIdle(AssistMantis *__this,void *method)

{
  undefined4 in_cr4;
  undefined1 auStack_14 [4];
  
  coprocessor_load(0xc,in_cr4,auStack_14);
  return;
}



// void AssistMantis__StartShot (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f29d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::StartShot(AssistMantis *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r5;
  
  func_0x0057f6bc(0xe8bd4830,method,in_r2,(uint)*(byte *)(unaff_r5 + 0x12) << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__StartBoomerang (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f2ab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::StartBoomerang(AssistMantis *__this,void *method)

{
  undefined4 in_r3;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x402aba;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
}



// void AssistMantis__EnableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f2b94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::EnableWallDefent(AssistMantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__DisableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f2c68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::DisableWallDefent(AssistMantis *__this,void *method)

{
  uRam00000000 = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3f2d3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_cctor(void *__this,void *method)

{
  func_0x005347e8(0);
  func_0x0052a810(0,0x20);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



