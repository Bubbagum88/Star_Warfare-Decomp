// SatanMachineGiftBombRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineGiftBombRequest___ctor (SatanMachineGiftBombRequest_o* __this, int16_t enemyID, uint8_t enemyState, UnityEngine_Vector3_o pos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x1c2b0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGiftBombRequest::_ctor
               (SatanMachineGiftBombRequest *__this,short enemyID,byte enemyState,
               UnityEngine_Vector3 pos,void *forceList,void *typeList,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,2,in_cr3,in_cr8,in_cr0);
  *(char *)(enemyState + 0xb) = (char)(unaff_r4 >> 1);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* SatanMachineGiftBombRequest__GetBytes (SatanMachineGiftBombRequest_o* __this, const MethodInfo* method);
// RVA 0x1c67d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001d6b1a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SatanMachineGiftBombRequest::GetBytes(SatanMachineGiftBombRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



