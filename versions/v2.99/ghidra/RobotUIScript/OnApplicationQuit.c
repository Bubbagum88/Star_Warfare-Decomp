// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__OnApplicationQuit (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b5ac8

/* WARNING: Removing unreachable block (ram,0x001c5c88) */
/* WARNING: Removing unreachable block (ram,0x001c5c90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::OnApplicationQuit(RobotUIScript *__this,void *method)

{
  int iVar1;
  void *method_00;
  System_String *pSVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e723e5 == '\0') {
    func_0x00b9583c(0x2317);
    method = (void *)0x1;
    cRam00e723e5 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  method_00 = __this->robots;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,method_00);
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e6927c), iVar1 != 0) {
    iVar1 = func_0x0097fd2c(&uStack_38,_DAT_00e69278);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    if (*(NetworkManager **)(iVar1 + 8) != (NetworkManager *)0x0) {
      NetworkManager::CloseRobotConnection(*(NetworkManager **)(iVar1 + 8),(void *)0x0);
      pSVar2 = *(System_String **)(iVar1 + 0xc);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar2 = System.String::Concat((void *)0x0,_DAT_00e7159c,pSVar2,_DAT_00e71a4c,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e69280);
  if (cRam00e723da == '\0') {
    func_0x00b9583c(0x2310);
    cRam00e723da = '\x01';
  }
  if (__this->running != false) {
    __this->running = false;
  }
  return;
}
