// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIProps__HandleInput (UIProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x421904

/* WARNING: Removing unreachable block (ram,0x00431bf4) */
/* WARNING: Removing unreachable block (ram,0x00431bfc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps::HandleInput(UIProps *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  int iVar2;
  UIControl *__this_00;
  UIProps_UIPropsIcon *__this_01;
  void *pvVar3;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect active;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Vector2 UStack00000000;
  float fStack00000008;
  int iStack0000000c;
  int iStack00000010;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72dff == '\0') {
    func_0x00b9583c(0x2dea);
    cRam00e72dff = '\x01';
  }
  bVar1 = false;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  if (__this->m_state == 3) {
    pvVar3 = __this->m_propsLst;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar3);
    do {
      do {
        iVar2 = func_0x0097fc68(&uStack_48,_DAT_00e6974c);
        if (iVar2 == 0) goto LAB_00431bd4;
        __this_01 = (UIProps_UIPropsIcon *)func_0x0097fd2c(&uStack_48,_DAT_00e69748);
        active.m_YMin = (float)extraout_var._0_4_;
        active.m_Width = (float)extraout_var._4_4_;
        active.m_Height = (float)extraout_var._8_4_;
        active.m_XMin = extraout_s0;
        if (__this_01 == (UIProps_UIPropsIcon *)0x0) {
          active.m_XMin = (float)func_0x00bbf674();
          active.m_YMin = (float)extraout_var_00._0_4_;
          active.m_Width = (float)extraout_var_00._4_4_;
          active.m_Height = (float)extraout_var_00._8_4_;
        }
        bVar1 = UIControl::get_Enable((UIControl *)__this_01,(void *)0x0);
      } while (!bVar1);
      pvVar3 = (void *)(__this->m_activeRect).m_XMin;
      if (__this_01 == (UIProps_UIPropsIcon *)0x0) {
        active.m_XMin = (float)func_0x00bbf674();
        active.m_YMin = (float)extraout_var_01._0_4_;
        active.m_Width = (float)extraout_var_01._4_4_;
        active.m_Height = (float)extraout_var_01._8_4_;
      }
      touch_00.position.x = touch.position.x;
      touch_00.fingerId = touch.fingerId;
      touch_00.position.y = touch.position.y;
      UStack00000000 = touch.deltaPosition;
      fStack00000008 = touch.deltaTime;
      iStack0000000c = touch.tapCount;
      iStack00000010 = touch.phase;
      touch_00.deltaPosition = UStack00000000;
      touch_00.deltaTime = fStack00000008;
      touch_00.tapCount = iStack0000000c;
      touch_00.phase = iStack00000010;
      bVar1 = UIProps.UIPropsIcon::TouchActive(__this_01,touch_00,active,pvVar3);
    } while (!bVar1);
    __this->m_state = 1;
LAB_00431bd4:
    func_0x0097fc48(&uStack_48,_DAT_00e69750);
    bVar1 = false;
  }
  else if (__this->m_state == 0) {
    pvVar3 = __this->m_propsLst;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar3);
    do {
      do {
        iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e6974c);
        if (iVar2 == 0) {
          func_0x0097fc48(&uStack_38,_DAT_00e69750);
          return false;
        }
        __this_00 = (UIControl *)func_0x0097fd2c(&uStack_38,_DAT_00e69748);
        if (__this_00 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UIControl::get_Enable(__this_00,(void *)0x0);
      } while (!bVar1);
      if (__this_00 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)((int)__this_00->klass + 0xf4))(__this_00,touch.fingerId);
    } while (iVar2 != 1);
    func_0x0097fc48(&uStack_38,_DAT_00e69750);
    bVar1 = true;
  }
  return bVar1;
}
