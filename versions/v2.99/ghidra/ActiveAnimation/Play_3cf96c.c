// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, int32_t playDirection, const MethodInfo* method);
// RVA 0x3cf96c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003e0b64) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play(void *__this,UnityEngine_Animation *anim,int playDirection,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  char unaff_r7;
  int iVar3;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  iVar1 = Play;
  *(int *)playDirection = unaff_r5;
  iVar3 = (int)&anim->klass + unaff_pc;
  iVar2 = iVar3 + iVar1;
  if (SCARRY4(iVar3,iVar1)) {
    VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    uRam00000000 = (undefined1)unaff_r5;
    *(char *)(playDirection + 0xc) = unaff_r7 + -0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(playDirection + 10) = iVar2;
  *(undefined4 *)((int)&anim->klass + unaff_r5) = unaff_r4;
  coprocessor_moveto(0,0,4,iVar2,in_cr9,in_cr0);
  uRam0000002e = 0;
  uRam0000000a = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
