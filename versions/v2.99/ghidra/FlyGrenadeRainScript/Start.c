// FlyGrenadeRainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeRainScript__Start (FlyGrenadeRainScript_o* __this, const MethodInfo* method);
// RVA 0x23de34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeRainScript::Start(FlyGrenadeRainScript *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r5;
  int *unaff_r7;
  
  *unaff_r7 = in_r2 << 1;
  unaff_r7[1] = (int)method;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
