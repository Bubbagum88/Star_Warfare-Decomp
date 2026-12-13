// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion__DoLogic (Scorpion_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1cb1b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::DoLogic(Scorpion *__this,float deltaTime,void *method)

{
  int unaff_r4;
  short unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s30;
  undefined1 auStack_80 [128];
  
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_s30;
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr13);
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_s30;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr12);
  coprocessor_store(0,in_cr13,auStack_80);
  *(short *)(*(ushort *)(uRam00000010 + 0x9c) + 0x2e) = unaff_r6 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
