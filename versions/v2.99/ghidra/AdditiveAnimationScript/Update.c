// AdditiveAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdditiveAnimationScript__Update (AdditiveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3cfc64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdditiveAnimationScript::Update(AdditiveAnimationScript *__this,void *method)

{
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined4 *)method = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
