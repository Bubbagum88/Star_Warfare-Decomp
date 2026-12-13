// UISliderStage.UIStageIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderStage_UIStageIcon__HandleInput (UISliderStage_UIStageIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x94308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage.UIStageIcon::HandleInput
               (UISliderStage_UIStageIcon *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  UIPanelX *__this_00;
  undefined8 uVar4;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c784 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c784 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar3 = (*(code *)*uStack_24)(uStack_28);
      if (iVar3 == 1) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uStack_30 = 0;
          puStack_2c = uStack_24;
          (*(code *)*uStack_24)(uStack_28,__this,0,0);
          __this->m_TouchFingerId = -1;
          return true;
        }
        uVar4 = func_0x00e899f0();
        __this_00 = (UIPanelX *)uVar4;
        uStack_34 = 0x983bf;
        uStack_3c = 0x141c784;
        iStack_38 = (int)register0x00000054 + -8;
        UIPanelX::Destory(__this_00,(void *)((ulonglong)uVar4 >> 0x20));
        uVar1 = extraout_r0;
        if (__this_00[1].m_Parent != (void *)0x0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (__this_00[1].klass != (void *)0x0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (__this_00[1].m_Id != 0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        return (bool)uVar1;
      }
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}
