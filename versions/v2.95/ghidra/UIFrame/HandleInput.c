// UIFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIFrame__HandleInput (UIFrame_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb6d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFrame::HandleInput(UIFrame *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *__this_00;
  code *pcVar3;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  float left;
  float top;
  float width;
  float height;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  code *pcStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ce48 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce48 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      pcVar3 = (code *)*uStack_24;
      iVar2 = (*pcVar3)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent == (void *)0x0) {
          __this_00 = (void *)func_0x00e899f0();
          __this_01.m_YMin = (float)extraout_var._0_4_;
          __this_01.m_Width = (float)extraout_var._4_4_;
          __this_01.m_Height = (float)extraout_var._8_4_;
          __this_01.m_XMin = extraout_s0;
          uStack_34 = 0xff78f;
          uStack_44 = 0x141ce48;
          pcStack_3c = pcVar3;
          iStack_38 = (int)register0x00000054 + -8;
          System.Object::_ctor(__this_00,(void *)0x0);
          uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)((int)__this_00 + 8) = 0;
          *(undefined4 *)((int)__this_00 + 0xc) = 0;
          uStack_54 = 0;
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&uStack_54);
          *(undefined4 *)((int)__this_00 + 0x10) = uStack_54;
          *(undefined4 *)((int)__this_00 + 0x14) = uStack_50;
          *(undefined4 *)((int)__this_00 + 0x18) = uStack_4c;
          *(undefined4 *)((int)__this_00 + 0x1c) = uStack_48;
          *(undefined2 *)((int)__this_00 + 0x20) = 0x101;
          return true;
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        uStack_30 = 0;
        puStack_2c = uStack_24;
        (*(code *)*uStack_24)(uStack_28,__this,0,0);
        __this->m_TouchFingerId = -1;
        return true;
      }
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}
