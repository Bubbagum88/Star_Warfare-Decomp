// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__Awake (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199ebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::Awake(TutorialUIScript *__this,void *method)

{
  int *in_r2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  
  if (in_ZR == '\0') {
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr12);
    *in_r2 = (int)in_r2 << 0x16;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = (int)in_r2;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r6;
  unaff_r7[4] = (int)unaff_r7;
  return;
}
