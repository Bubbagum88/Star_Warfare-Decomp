// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TweenAlpha_o* TweenAlpha__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, float alpha, const MethodInfo* method);
// RVA 0x19aebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TweenAlpha *
TweenAlpha::Begin(void *__this,UnityEngine_GameObject *go,float duration,float alpha,void *method)

{
  uint uVar1;
  int *unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uRame3a00004 = 0;
  if (!SBORROW4((int)method,0x9c)) {
    coprocessor_movefromRt(10,1,0,in_cr10,in_cr3);
    coprocessor_load(0,in_cr1,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr4,unaff_r6[1]);
  *(uint *)((uint)*(ushort *)(*unaff_r6 + -0x90) * 2) = (uint)*(ushort *)(*unaff_r6 + -0x90);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr1,in_cr1,in_cr1);
  if ((uVar1 >> 0x1e & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
