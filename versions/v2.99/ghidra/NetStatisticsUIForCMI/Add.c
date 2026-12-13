// NetStatisticsUIForCMI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCMI__Add (NetStatisticsUIForCMI_o* __this, NetStatisticsUIForCMI_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x4499c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::Add
               (NetStatisticsUIForCMI *__this,NetStatisticsUIForCMI_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  undefined4 uVar1;
  NetStatisticsUIForCMI_UIPlayerScoreIcon *method_00;
  NetStatisticsUIForCMI_UIPlayerScoreIcon *extraout_r1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  method_00 = playerIcon;
  if (cRam00e72e97 == '\0') {
    func_0x00b9583c(0x1c8f);
    method_00 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)0x1;
    cRam00e72e97 = '\x01';
  }
  if (playerIcon == (NetStatisticsUIForCMI_UIPlayerScoreIcon *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1;
  }
  NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(playerIcon,method_00);
  pvVar4 = __this->playerScore;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e69060;
  iVar5 = *(int *)((int)pvVar4 + 8);
  iVar7 = *(int *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar7 == *(int *)(iVar5 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar6 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5);
  }
  iVar6 = *(int *)((int)pvVar4 + 8);
  uVar8 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar8 + 1;
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(NetStatisticsUIForCMI_UIPlayerScoreIcon **)(iVar6 + uVar8 * 4 + 0x10) = playerIcon;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
