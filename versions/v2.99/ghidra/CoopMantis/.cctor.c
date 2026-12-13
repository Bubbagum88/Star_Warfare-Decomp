// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x267e5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::_cctor(void *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  uint unaff_r7;
  bool bVar1;
  undefined1 in_CY;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 uVar2;
  undefined8 in_d26;
  undefined8 in_d28;
  undefined8 in_d31;
  undefined1 uStack0000010c;
  
  bVar1 = false;
  while (!(bool)in_CY || bVar1) {
    in_r2 = -0x1a60fd88;
    bVar1 = true;
    in_CY = false;
  }
  while( true ) {
    if (in_OV != '\0') {
      if (in_OV == '\0') {
        *(void **)method = method;
        *(void **)(in_r2 + 0x30) = method;
        *(void **)(&uStack0000010c + unaff_r6) = method;
        uVar2 = VectorAdd(in_d28,in_d26,2,1);
        SatQ(uVar2,2,1);
        uRamebffa5e4 = (short)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((unaff_r7 & 0x40000000) != 0) break;
    if ((unaff_r7 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return;
}
