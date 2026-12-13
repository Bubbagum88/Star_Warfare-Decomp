// BoneInfoScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BoneInfoScript__Update (BoneInfoScript_o* __this, const MethodInfo* method);
// RVA 0x251864

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoneInfoScript::Update(BoneInfoScript *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r7 = in_r2;
  unaff_r7[1] = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
