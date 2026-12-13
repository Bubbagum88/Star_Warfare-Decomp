// StateWinTime - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWinTime__Awake (StateWinTime_o* __this, const MethodInfo* method);
// RVA 0x123cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWinTime::Awake(StateWinTime *__this,void *method)

{
  uint unaff_r8;
  undefined1 auStack_10 [8];
  
  software_bkpt(0xb1);
  *(undefined1 **)(auStack_10 + (unaff_r8 >> 0x18 | unaff_r8 << 8)) =
       auStack_10 + (unaff_r8 >> 0x18 | unaff_r8 << 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
