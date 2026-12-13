// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserStateUI__PushKillInfo (UserStateUI_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x23a524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::PushKillInfo
               (UserStateUI *__this,int killerID,int action,int killedID,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  int iVar2;
  int iVar3;
  undefined1 extraout_r1;
  void *extraout_r2;
  void *pvVar4;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  void *pvStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141ea44 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f3d0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x425);
    *(undefined4 *)PTR_DAT_0127f3d0 = uVar1;
    cRam0141ea44 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(__this_00,(void *)0x0);
  pvVar4 = extraout_r2;
  if (__this_00 != (void *)0x0) {
    *(int *)((int)__this_00 + 8) = killerID;
    *(int *)((int)__this_00 + 0xc) = action;
    *(int *)((int)__this_00 + 0x10) = killedID;
    pvVar4 = __this->mKillInfoList;
  }
  if (__this_00 != (void *)0x0 && pvVar4 != (void *)0x0) {
    func_0x00e97d5c(&uStack_24,0x16);
    (*(code *)*uStack_20)(uStack_24,__this_00);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_28 = 0x23e5af;
  iStack_34 = killerID;
  pvStack_30 = __this_00;
  iStack_2c = (int)register0x00000054 + -8;
  if (*(int *)(iVar2 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_3c,0x14);
    iVar3 = (*(code *)*puStack_38)(uStack_3c);
    if (iVar3 < 1) {
      return;
    }
    if (*(int *)(iVar2 + 0x58) != 0) {
      func_0x00e97d5c(&uStack_3c,0x1f);
      (*(code *)*puStack_38)(uStack_3c,0);
      if (*(int *)(iVar2 + 0x58) != 0) {
        func_0x00e97d5c(&uStack_3c,0x1e);
        (*(code *)*puStack_38)(uStack_3c,0);
        return;
      }
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined1 *)(iVar2 + 0x5c) = extraout_r1;
  return;
}
