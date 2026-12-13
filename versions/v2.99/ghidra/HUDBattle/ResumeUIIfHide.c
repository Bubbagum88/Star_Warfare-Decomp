// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__ResumeUIIfHide (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x170a80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::ResumeUIIfHide(HUDBattle *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  uRameb28faca = unaff_r4;
  uRameb28face = unaff_r5;
  iRameb28fad2 = (int)method << 2;
  uRameb28fad6 = unaff_r7;
  uRameb28fada = unaff_r8;
  uRameb28fade = unaff_r9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
