// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NumberManager__Init (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x2ea1b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Init(NumberManager *__this,void *method)

{
  int iVar1;
  int unaff_r10;
  
  __this[1].monitor = &UNK_00b3cf68;
  iVar1 = unaff_r10 + (int)__this * 0x1000000 >> 0x20;
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
