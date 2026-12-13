// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__CreateScreenBlood (ThirdPersonStandardCameraScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x187050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::CreateScreenBlood
               (ThirdPersonStandardCameraScript *__this,float damage,void *method)

{
  char in_ZR;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  if (in_ZR == '\0') {
    __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
