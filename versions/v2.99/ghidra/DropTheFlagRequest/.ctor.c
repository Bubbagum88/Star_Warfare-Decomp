// DropTheFlagRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DropTheFlagRequest___ctor (DropTheFlagRequest_o* __this, int32_t playerID, UnityEngine_Vector3_o pos, bool bGetScore, const MethodInfo* method);
// RVA 0x3645f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DropTheFlagRequest::_ctor
               (DropTheFlagRequest *__this,int playerID,UnityEngine_Vector3 pos,bool bGetScore,
               void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  iVar1 = coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xc,0,0,in_cr0,in_cr0);
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
