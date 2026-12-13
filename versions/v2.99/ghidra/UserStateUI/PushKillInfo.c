// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__PushKillInfo (UserStateUI_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x2c165c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PushKillInfo
               (UserStateUI *__this,int killerID,int action,int killedID,void *method)

{
  void *__this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar4;
  int iVar5;
  undefined4 unaff_r6;
  int iVar6;
  undefined4 unaff_r7;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e728b4 == '\0') {
    func_0x00b9583c(0x304f);
    cRam00e728b4 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65de4);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    iRam00000008 = killerID;
    func_0x00bbf674();
    iRam0000000c = action;
    func_0x00bbf674();
  }
  else {
    *(int *)((int)__this_00 + 8) = killerID;
    *(int *)((int)__this_00 + 0xc) = action;
  }
  *(int *)((int)__this_00 + 0x10) = killedID;
  pvVar4 = __this->mKillInfoList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e699c8;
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
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r10,
              unaff_r11,unaff_lr);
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
  *(void **)(iVar6 + uVar8 * 4 + 0x10) = __this_00;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
