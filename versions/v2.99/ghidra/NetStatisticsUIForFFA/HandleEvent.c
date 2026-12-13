// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForFFA__HandleEvent (NetStatisticsUIForFFA_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x457830

/* WARNING: Instruction at (ram,0x00467424) overlaps instruction at (ram,0x00467422)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::HandleEvent
               (NetStatisticsUIForFFA *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  UIControl *extraout_r1;
  undefined4 *puVar1;
  code *pcVar2;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_00;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r12;
  undefined4 uVar8;
  
  __this_00 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)(unaff_r5 << 1);
  if (unaff_r5 != 0) {
    __this_00 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)(unaff_r6 << 3);
  }
  *(char *)(unaff_r5 * 0x20000 + 0x466ab4) = (char)control;
  if (__this_00 == (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) {
    func_0x00bbf674();
    control = extraout_r1;
  }
  NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(__this_00,control);
  iVar3 = *(int *)(unaff_r5 + 0x6c);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  iVar5 = _DAT_00e690b4;
  uVar8 = 0xe1a01004;
  iVar4 = *(int *)(iVar3 + 8);
  iVar6 = *(int *)(iVar3 + 0xc);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (iVar6 == *(int *)(iVar4 + 0xc)) {
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    puVar1 = *(undefined4 **)(*(int *)(*(int *)(iVar5 + 0xc) + 0x54) + 0x44);
    pcVar2 = (code *)*puVar1;
    (*pcVar2)(iVar3,1,puVar1,pcVar2,uVar8,in_r12);
  }
  iVar5 = *(int *)(iVar3 + 8);
  uVar7 = *(uint *)(iVar3 + 0xc);
  *(uint *)(iVar3 + 0xc) = uVar7 + 1;
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar5 + 0xc) <= uVar7) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  *(NetStatisticsUIForFFA_UIPlayerScoreIcon **)(iVar5 + uVar7 * 4 + 0x10) = __this_00;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  return;
}
