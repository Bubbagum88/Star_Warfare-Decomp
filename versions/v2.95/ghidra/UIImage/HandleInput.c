// UIImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIImage__HandleInput (UIImage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImage::HandleInput(UIImage *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  int iVar2;
  int frame;
  int module;
  undefined8 uVar3;
  void *in_stack_ffffffc4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce40 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce40 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent == (void *)0x0) {
          uVar3 = func_0x00e899f0();
          UIControlVisible::AddSprites
                    ((UIControlVisible *)uVar3,0,(UnitUI *)((ulonglong)uVar3 >> 0x20),frame,module,
                     in_stack_ffffffc4);
          return (bool)extraout_r0;
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
        __this->m_TouchFingerId = -1;
        return true;
      }
    }
  }
  else if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_TouchFingerId = touch.fingerId;
      return true;
    }
  }
  return false;
}
