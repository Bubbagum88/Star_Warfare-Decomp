// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase__Init (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43b750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Init(NetStatisticsUIBase *__this,void *method)

{
  int iVar1;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int iVar2;
  
  *unaff_r4 = 0x1a000006;
  iVar1 = *unaff_r6;
  iVar2 = unaff_r6[4];
  *(char *)(iVar1 + 2) = (char)unaff_r6[2];
  *(undefined1 *)(iVar2 + 0x1c) = 0xf0;
  *(undefined1 *)(iVar1 + 0x1c) = 0xf0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
