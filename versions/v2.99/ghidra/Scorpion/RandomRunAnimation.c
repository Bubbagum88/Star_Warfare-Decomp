// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Scorpion__RandomRunAnimation (Scorpion_o* __this, const MethodInfo* method);
// RVA 0x1ca6c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scorpion::RandomRunAnimation(Scorpion *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s30;
  undefined1 auStack_90 [136];
  
  uRame590000b = 0;
  uRame5900006 = 0;
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr13);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr12);
  coprocessor_store(0,in_cr13,auStack_90);
  uRame5900040 = unaff_s30;
  *(ushort *)(*(ushort *)(uRam00000010 + 0x9c) + 0x2e) = (ushort)*(byte *)((int)method + 0x18) << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
