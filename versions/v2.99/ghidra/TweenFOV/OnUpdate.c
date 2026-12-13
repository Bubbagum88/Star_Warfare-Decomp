// TweenFOV - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenFOV__OnUpdate (TweenFOV_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19b7a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenFOV::OnUpdate(TweenFOV *__this,float factor,bool isFinished,void *method)

{
  int in_r3;
  int unaff_r7;
  
  *(TweenFOV **)((int)__this * 2) = __this;
  *(int *)(unaff_r7 + 0x10) = in_r3 << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
