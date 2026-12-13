// VerifyData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VerifyData___ctor (VerifyData_o* __this, int32_t bodyType, uint8_t armorId, int32_t skillsType, float realValue, float verifyValue, const MethodInfo* method);
// RVA 0x2c4de4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VerifyData::_ctor(VerifyData *__this,int bodyType,byte armorId,int skillsType,float realValue,
                      float verifyValue,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr2,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
