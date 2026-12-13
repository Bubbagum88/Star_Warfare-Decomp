// StatisticsBaseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsBaseUI__HandleEvent (StatisticsBaseUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2622cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsBaseUI::HandleEvent
               (StatisticsBaseUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  UIClickButton *pUVar4;
  MessageBoxUI *__this_00;
  int iVar5;
  AudioManager *pAVar6;
  void *__this_01;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ecf4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    cRam0141ecf4 = '\x01';
  }
  pUVar4 = __this->twitterImg;
  bVar7 = (UIClickButton *)control == pUVar4;
  if (!bVar7) {
    pUVar4 = __this->facebookImg;
  }
  if (bVar7 || (UIClickButton *)control == pUVar4) {
    return;
  }
  __this_00 = __this->msgUI;
  if ((MessageBoxUI *)control != __this_00) {
    return;
  }
  if (__this_00 != (MessageBoxUI *)0x0) {
    bVar2 = MessageBoxUI::GetEventID(__this_00,(void *)0x0);
    pAVar6 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)pAVar6;
    }
    uVar8 = CONCAT44(*(int *)(iVar5 + 0x50),iVar5);
    if (bVar2 == *(byte *)(*(int *)(iVar5 + 0x50) + 0x17)) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 == (AudioManager *)0x0) goto LAB_0026642e;
      AudioManager::PlaySound
                (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (command != 9) {
        return;
      }
      if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_00266416;
      uVar8 = func_0x00e899f0();
    }
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if (((*(byte *)((int)uVar8 + 0xad) & 1) != 0) && (*(int *)((int)uVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)((int)pAVar6->klass + 0x50);
    }
    if (bVar2 != *(byte *)(iVar5 + 0x1a)) {
      return;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar6 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (command != 9) {
        return;
      }
      if (__this->msgUI != (MessageBoxUI *)0x0) {
LAB_00266416:
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*puStack_20)(uStack_24);
        return;
      }
    }
  }
LAB_0026642e:
  uVar8 = func_0x00e899f0();
  __this_01 = (void *)uVar8;
  if (cRam0141ecf8 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar5;
    cRam0141ecf8 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(__this_01,(void *)0x0);
  *(int *)((int)__this_01 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)((int)__this_01 + 0x2c) = 0;
  return;
}
