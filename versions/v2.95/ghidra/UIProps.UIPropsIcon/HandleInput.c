// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIProps_UIPropsIcon__HandleInput (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x86d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::HandleInput(UIProps_UIPropsIcon *__this,UITouchInner touch,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined4 uVar1;
  int iVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int extraout_r1;
  float extraout_r2;
  float extraout_r3;
  int unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined1 auStack_60 [16];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c6a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6a8 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_24)(uStack_28,__this,1,0);
          __this->m_TouchFingerId = -1;
          return true;
        }
        iVar2 = func_0x00e899f0();
        __this_00.m_Height = (float)extraout_s3;
        __this_00.m_Width = (float)extraout_s2;
        if (unaff_r8 == 3) {
          __this_00.m_YMin = (float)extraout_s1;
          __this_00.m_XMin = (float)extraout_s0;
          UnityEngine.Rect::get_xMin(__this_00,auStack_60);
          if ((((extraout_r0 <= extraout_r2) &&
               (__this_01.m_YMin = extraout_r0, __this_01.m_XMin = extraout_r0,
               __this_01.m_Width = (float)(int)extraout_d1,
               __this_01.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20),
               UnityEngine.Rect::get_xMax(__this_01,auStack_60), extraout_r2 < extraout_r0_00)) &&
              (__this_02.m_YMin = extraout_r0_00, __this_02.m_XMin = extraout_r0_00,
              __this_02.m_Width = (float)(int)extraout_d1_00,
              __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20),
              UnityEngine.Rect::get_yMin(__this_02,auStack_60), extraout_r0_01 <= extraout_r3)) &&
             ((__this_03.m_YMin = extraout_r0_01, __this_03.m_XMin = extraout_r0_01,
              __this_03.m_Width = (float)(int)extraout_d1_01,
              __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
              UnityEngine.Rect::get_yMax(__this_03,auStack_60),
              extraout_r1 == *(int *)(iVar2 + 0x44) && (extraout_r3 < extraout_r0_02)))) {
            return true;
          }
          *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
        }
        else if (unaff_r8 == 0) {
          *(int *)(iVar2 + 0x44) = extraout_r1;
        }
        return false;
      }
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}
