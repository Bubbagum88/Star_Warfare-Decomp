// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIListPlayer_UIPlayerIcon__HandleInput (UIListPlayer_UIPlayerIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x27a604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListPlayer.UIPlayerIcon::HandleInput
               (UIListPlayer_UIPlayerIcon *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  UIPanelX *__this_00;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ee74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee74 = '\x01';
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
        __this_00 = (UIPanelX *)func_0x00e899f0();
        uStack_34 = 0x27e6d5;
        uStack_3c = 0x141ee74;
        iStack_38 = (int)register0x00000054 + -8;
        UIPanelX::Destory(__this_00,(void *)0x0);
        uVar1 = extraout_r0;
        if (__this_00[1].klass != (void *)0x0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (__this_00[1].monitor != (void *)0x0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        if (__this_00[1].m_Rect.m_Height != 0.0) {
          func_0x00e97d5c(&uStack_44,7);
          uVar1 = (*(code *)*puStack_40)(uStack_44);
        }
        return (bool)uVar1;
      }
    }
  }
  else if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar3 = (*(code *)*uStack_24)(uStack_28);
    if (iVar3 == 1) {
      __this->m_TouchFingerId = touch.fingerId;
    }
  }
  return false;
}
