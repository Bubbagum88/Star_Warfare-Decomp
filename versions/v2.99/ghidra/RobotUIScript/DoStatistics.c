// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__DoStatistics (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b46d4

/* WARNING: Removing unreachable block (ram,0x001c48e8) */
/* WARNING: Removing unreachable block (ram,0x001c48f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::DoStatistics(RobotUIScript *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  RobotStatistics *pRVar5;
  void *method_00;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar1 = (undefined *)(uint)bRam00e723e3;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x2311);
    puVar1 = &UNK_00cadccb;
    method = (void *)0x1;
    bRam00e723e3 = 1;
  }
  uVar8 = CONCAT44(method,puVar1);
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pRVar5 = __this->robotStatistics;
  if (pRVar5 == (RobotStatistics *)0x0) {
    uVar8 = func_0x00bbf674(puVar1,method);
  }
  pRVar5->robotIdleNumber = 0;
  pRVar5 = __this->robotStatistics;
  if (pRVar5 == (RobotStatistics *)0x0) {
    uVar8 = func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  pRVar5->robotInGameNumber = 0;
  pRVar5 = __this->robotStatistics;
  if (pRVar5 == (RobotStatistics *)0x0) {
    uVar8 = func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  pRVar5->robotInRoomWaitingNumber = 0;
  method_00 = __this->robots;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,method_00);
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  while( true ) {
    iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e6927c);
    if (iVar2 == 0) {
      func_0x0097fc48(&uStack_38,_DAT_00e69280);
      return;
    }
    iVar2 = func_0x0097fd2c(&uStack_38,_DAT_00e69278);
    if (iVar2 == 0) {
      func_0x00bbf674();
      iVar6 = iRam00000040;
      piVar4 = (int *)0x40;
      func_0x00bbf674();
    }
    else {
      piVar4 = (int *)(iVar2 + 0x40);
      iVar6 = *piVar4;
    }
    if (iVar6 == *(int *)(iVar2 + 0x50)) break;
    iVar3 = *piVar4;
    iVar6 = *(int *)(iVar2 + 0x4c);
    bVar7 = iVar3 == iVar6;
    if (!bVar7) {
      iVar6 = *(int *)(iVar2 + 0x48);
    }
    if (bVar7 || iVar3 == iVar6) {
      if (__this->robotStatistics == (RobotStatistics *)0x0) {
        func_0x00bbf674();
        iVar2 = iRam00000010;
        piVar4 = (int *)0x10;
        func_0x00bbf674();
      }
      else {
        piVar4 = &__this->robotStatistics->robotInRoomWaitingNumber;
        iVar2 = *piVar4;
      }
      goto LAB_001c47b8;
    }
    if (iVar3 == *(int *)(iVar2 + 0x44)) {
      if (__this->robotStatistics == (RobotStatistics *)0x0) {
        func_0x00bbf674();
        iVar2 = iRam00000014;
        piVar4 = (int *)0x14;
        func_0x00bbf674();
      }
      else {
        piVar4 = &__this->robotStatistics->robotIdleNumber;
        iVar2 = *piVar4;
      }
LAB_001c47b8:
      *piVar4 = iVar2 + 1;
    }
  }
  if (__this->robotStatistics == (RobotStatistics *)0x0) {
    func_0x00bbf674();
    iVar2 = iRam0000000c;
    piVar4 = (int *)0xc;
    func_0x00bbf674();
  }
  else {
    piVar4 = &__this->robotStatistics->robotInGameNumber;
    iVar2 = *piVar4;
  }
  goto LAB_001c47b8;
}
