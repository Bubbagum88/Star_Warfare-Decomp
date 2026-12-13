// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForTDM__Create (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x45f034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Create(NetStatisticsUIForTDM *__this,void *method)

{
  int in_r2;
  int iVar1;
  int unaff_r6;
  int iVar2;
  undefined4 in_r12;
  undefined1 *puVar3;
  undefined1 uStack0000007c;
  undefined1 auStack_14 [4];
  
  puVar3 = auStack_14;
  *(char *)(in_r2 + 1) = (char)__this;
  *(undefined1 **)(in_r2 + 0x54) = auStack_14 + unaff_r6;
  iVar2 = -0x1c5ff000;
  iVar1 = (int)&uStack0000007c * 4;
  do {
    iVar1 = iVar1 + 0x88;
    iVar2 = iVar2 + 0xa4;
    *(int *)(puVar3 + 0x1f0) = iVar2;
    *(undefined4 *)(puVar3 + -4) = 0x470146;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(int *)(puVar3 + -0x10) = iVar1 * 4;
    *(int *)(puVar3 + -0x14) = iVar1;
    *(int *)(puVar3 + -0x18) = in_r2;
    puVar3 = puVar3 + -0x18;
  } while( true );
}
