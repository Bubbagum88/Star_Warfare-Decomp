// PickUpItemRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PickUpItemRequest___ctor (PickUpItemRequest_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x2f5820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickUpItemRequest::_ctor(PickUpItemRequest *__this,short sequenceID,void *method)

{
  code *pcVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x14,0x305d4c);
  (*pcVar1)();
}



// System_Byte_array* PickUpItemRequest__GetBytes (PickUpItemRequest_o* __this, const MethodInfo* method);
// RVA 0x2f5840

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PickUpItemRequest::GetBytes(PickUpItemRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



