// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenAlpha__OnUpdate (TweenAlpha_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19ae00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::OnUpdate(TweenAlpha *__this,float factor,bool isFinished,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr3);
  coprocessor_load(0,in_cr1,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
