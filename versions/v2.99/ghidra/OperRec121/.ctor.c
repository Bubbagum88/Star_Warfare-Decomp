// OperRec121 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OperRec121___ctor (OperRec121_o* __this, OperatingInfo_o* oper, const MethodInfo* method);
// RVA 0x2eb988

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec121::_ctor(OperRec121 *__this,OperatingInfo *oper,void *method)

{
  int iVar1;
  int unaff_r4;
  int unaff_r8;
  
  iVar1 = unaff_r4 + unaff_r8 * 0x1000000;
  *(OperatingInfo **)(iVar1 * 2) = oper;
  *(int *)((int)oper + iVar1) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
