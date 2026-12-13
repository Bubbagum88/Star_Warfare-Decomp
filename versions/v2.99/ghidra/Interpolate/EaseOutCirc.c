// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate__EaseOutCirc (Il2CppObject* __this, float start, float distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f5b2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate::EaseOutCirc
                (void *__this,float start,float distance,float elapsedTime,float duration,
                void *method)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  iVar2 = func_0x0034d5dc(*(undefined4 *)(unaff_r5 + 0x304),0xee300a08,method,0xe3e00000,0);
  coprocessor_load(8,in_cr8,auStack_10);
  uVar1 = (undefined2)unaff_r4;
  if (iVar2 == 0) {
    *(undefined2 *)(unaff_r5 + 0x1c) = uVar1;
    *(undefined2 *)(unaff_r4 + 0x1a) = 0;
    uRam00000018 = uVar1;
    uRam00000016 = 0;
    uRam00000010 = uVar1;
    uRam00000000 = 0;
    iRam00000004 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r7 + 0x28) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
