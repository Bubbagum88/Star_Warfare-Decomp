// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimation__DrawSpriteSet (UIAnimation_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf6390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::DrawSpriteSet(UIAnimation *__this,int index,void *method)

{
  UnityEngine_Rect value;
  UIAnimation_Animation *pUVar1;
  UIFrame *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *unaff_r6;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined8 uVar3;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  UIAnimation *pUStack_34;
  void *pvStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  pUVar1 = __this->m_CurrentAnimation;
  if (pUVar1 != (UIAnimation_Animation *)0x0) {
    unaff_r6 = pUVar1->Frames;
  }
  if (pUVar1 != (UIAnimation_Animation *)0x0 && unaff_r6 != (void *)0x0) {
    if (*(uint *)((int)unaff_r6 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
      in_d1 = CONCAT44(extraout_s3,extraout_s2);
      in_d0 = CONCAT44(extraout_s1,uVar2);
    }
    __this_00 = *(UIFrame **)((int)unaff_r6 + index * 4 + 0x10);
    if (__this_00 != (UIFrame *)0x0) {
      unaff_r6 = (void *)(__this->m_Rect).m_Height;
      value.m_Width = (float)(int)in_d1;
      value.m_Height = (float)(int)((ulonglong)in_d1 >> 0x20);
      value.m_XMin = (float)(int)in_d0;
      value.m_YMin = (float)(int)((ulonglong)in_d0 >> 0x20);
      pvStack_24 = unaff_r6;
      UIFrame::set_Rect(__this_00,value,(void *)(__this->m_Rect).m_XMin);
      pUVar1 = __this->m_CurrentAnimation;
      if (pUVar1 != (UIAnimation_Animation *)0x0) {
        __this = pUVar1->Frames;
      }
      if (pUVar1 != (UIAnimation_Animation *)0x0 && __this != (UIAnimation *)0x0) {
        if ((uint)__this->m_Id <= (uint)index) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&(__this->m_Rect).m_XMin)[index] != 0.0) {
          func_0x00e97d5c(&uStack_1c,5);
          (*(code *)*uStack_18)(uStack_1c);
          return;
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_28 = 0xfa403;
  iStack_38 = index;
  pUStack_34 = __this;
  pvStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141cdec == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141cdec = '\x01';
  }
  if (*(int *)((int)uVar3 + 8) != 0) {
    func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_3c)(uStack_40,(int)((ulonglong)uVar3 >> 0x20));
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141cdf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141cdf0 = '\x01';
  }
  if (*(int *)((int)uVar3 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar2 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_68)
            (uVar2,uStack_6c,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3,uStack_40,
             puStack_68);
  return;
}
