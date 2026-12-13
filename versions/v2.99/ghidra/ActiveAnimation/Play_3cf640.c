// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// ActiveAnimation_o* ActiveAnimation__Play (Il2CppObject* __this, UnityEngine_Animation_o* anim, System_String_o* clipName, int32_t playDirection, int32_t enableBeforePlay, int32_t disableCondition, const MethodInfo* method);
// RVA 0x3cf640

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ActiveAnimation *
ActiveAnimation::Play
          (void *__this,UnityEngine_Animation *anim,System_String *clipName,int playDirection,
          int enableBeforePlay,int disableCondition,void *method)

{
  int unaff_r6;
  int unaff_pc;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uRam00000000 = *(undefined1 *)((int)&anim->monitor + 1);
  *(char *)(unaff_r6 + 0x1b) = (char)anim;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 *)(unaff_pc + 8) = 0xb4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
