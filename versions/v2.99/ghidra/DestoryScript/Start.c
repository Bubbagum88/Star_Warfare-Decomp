// DestoryScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DestoryScript__Start (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0x354f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestoryScript::Start(DestoryScript *__this,void *method)

{
  code *pcVar1;
  undefined8 unaff_d14;
  undefined8 uVar2;
  undefined8 in_d31;
  
  uVar2 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar2,in_d31,2,1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0,0x364df8);
  (*pcVar1)();
}
