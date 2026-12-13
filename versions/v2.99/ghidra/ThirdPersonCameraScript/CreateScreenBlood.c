// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonCameraScript__CreateScreenBlood (ThirdPersonCameraScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x18643c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00196528) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::CreateScreenBlood
               (ThirdPersonCameraScript *__this,float damage,void *method)

{
  undefined4 *in_r3;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *in_r3 = &UNK_00c9dc80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
