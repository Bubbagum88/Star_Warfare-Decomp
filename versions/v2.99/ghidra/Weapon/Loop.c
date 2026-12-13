// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__Loop (Weapon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2d3b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Loop(Weapon *__this,float deltaTime,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
