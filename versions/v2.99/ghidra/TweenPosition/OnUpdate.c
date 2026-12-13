// TweenPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenPosition__OnUpdate (TweenPosition_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19bcbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenPosition::OnUpdate(TweenPosition *__this,float factor,bool isFinished,void *method)

{
  int unaff_r7;
  
  *(uint *)(unaff_r7 + 0x10) = (uint)isFinished;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
