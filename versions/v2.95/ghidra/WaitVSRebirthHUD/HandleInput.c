// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool WaitVSRebirthHUD__HandleInput (WaitVSRebirthHUD_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2249b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WaitVSRebirthHUD::HandleInput(WaitVSRebirthHUD *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *__this_00;
  int iVar3;
  UIControl *__this_01;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  WaitVSRebirthHUD *pWStack_54;
  WaitVSRebirthHUD *pWStack_50;
  int iStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((__this->mReviveButton != (UIClickButton *)0x0) &&
     (bVar1 = UIControl::get_Enable((UIControl *)__this->mReviveButton,(void *)0x0), bVar1)) {
    if (__this->mReviveButton == (UIClickButton *)0x0) {
      __this_01 = (UIControl *)func_0x00e899f0();
      uStack_44 = 0x228a25;
      pWStack_54 = __this;
      iStack_48 = (int)register0x00000054 + -8;
      if (cRam0141e7d0 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iVar3 = func_0x00e8e7f8(0x61);
        *(int *)PTR_DAT_0127c648 = iVar3;
        cRam0141e7d0 = '\x01';
      }
      fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_64 = 0.0;
      fStack_74 = 0.0;
      __this_01[1].m_Rect.m_YMin = 1.0;
      fStack_60 = fStack_70;
      fStack_5c = fStack_6c;
      pvStack_58 = pvStack_68;
      if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
        fStack_64 = 0.0;
      }
      else {
        _memset(&fStack_64,0,*(int *)(iVar3 + 0x78) + -8);
      }
      __this_01[1].m_Rect.m_Width = fStack_64;
      __this_01[1].m_Rect.m_Height = fStack_60;
      *(float *)&__this_01[1].m_Visible = fStack_5c;
      __this_01[1].m_ClipRect.m_XMin = (float)pvStack_58;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        fStack_74 = 0.0;
      }
      else {
        _memset(&fStack_74,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      __this_01[1].m_ClipRect.m_YMin = fStack_74;
      __this_01[1].m_ClipRect.m_Width = fStack_70;
      __this_01[1].m_ClipRect.m_Height = fStack_6c;
      __this_01[2].klass = pvStack_68;
      pWStack_50 = pWStack_54;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return SUB41(__this_01,0);
    }
    func_0x00e97d5c(&uStack_28,8);
    fStack_38 = touch.deltaTime;
    iStack_34 = touch.tapCount;
    iStack_30 = touch.phase;
    puStack_2c = uStack_24;
    fStack_40 = touch.deltaPosition.x;
    fStack_3c = touch.deltaPosition.y;
    iVar3 = (*(code *)*uStack_24)(uStack_28);
    if (iVar3 != 0) {
      return true;
    }
  }
  return false;
}
