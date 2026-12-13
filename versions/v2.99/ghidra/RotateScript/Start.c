// RotateScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RotateScript__Start (RotateScript_o* __this, const MethodInfo* method);
// RVA 0x1bf310

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RotateScript::Start(RotateScript *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
