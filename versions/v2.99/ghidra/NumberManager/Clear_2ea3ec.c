// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NumberManager__Clear (NumberManager_o* __this, System_Collections_Generic_List_UINumber__o* numberList, const MethodInfo* method);
// RVA 0x2ea3ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Clear(NumberManager *__this,void *numberList,void *method)

{
  int unaff_r5;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(uint *)((int)numberList + (int)method) = (uint)*(byte *)(unaff_r5 * 0x8000 + 0x10);
  *(int *)(unaff_r6 * 4 + 0x4c) = unaff_r6 << 2;
  *(char *)((int)method + 2) = (char)(unaff_r6 << 2);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
