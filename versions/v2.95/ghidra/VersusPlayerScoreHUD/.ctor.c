// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusPlayerScoreHUD___ctor (VersusPlayerScoreHUD_o* __this, UnityEngine_Rect_o startRect, int32_t seatID, UnityEngine_Color_o scoreColor, bool showAimImage, const MethodInfo* method);
// RVA 0x223c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::_ctor
               (VersusPlayerScoreHUD *__this,UnityEngine_Rect startRect,int seatID,
               UnityEngine_Color scoreColor,bool showAimImage,void *method)

{
  Res2DManager *pRVar1;
  uint uVar2;
  uint uVar3;
  void *unaff_r5;
  int iVar4;
  bool bVar5;
  float in_stack_00000000;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  VersusPlayerScoreHUD *pVStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar1->vUI;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)unaff_r5 + 0x10);
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar1->vUI;
    }
    if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
      uVar2 = *(uint *)((int)unaff_r5 + 0xc);
      if (uVar2 < 0x1c) {
        func_0x00e89b48();
        uVar2 = func_0x00e89944();
      }
      bVar5 = iVar4 != 0;
      if (bVar5) {
        uVar2 = *(uint *)((int)unaff_r5 + 0x7c);
      }
      if (bVar5 && uVar2 != 0) {
        (__this->mStartRect).m_XMin = (float)seatID;
        (__this->mStartRect).m_YMin = (float)(uint)showAimImage;
        (__this->mStartRect).m_Width = (float)method;
        (__this->mStartRect).m_Height = in_stack_00000000;
        (__this->mScoreColor).r = in_stack_00000008;
        (__this->mScoreColor).g = in_stack_0000000c;
        (__this->mScoreColor).b = in_stack_00000010;
        (__this->mScoreColor).a = in_stack_00000014;
        UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
        __this->m_Enable = true;
        return;
      }
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_24 = 0x227d0b;
  uVar2 = uVar3;
  pVStack_2c = __this;
  iStack_28 = (int)register0x00000054 + -8;
  if (*(int *)(uVar3 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_34,5);
    uVar2 = (*(code *)*puStack_30)(uStack_34);
  }
  bVar5 = *(int *)(uVar3 + 0x40) != 0;
  if (bVar5) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x6c);
  }
  if (bVar5 && uVar2 != 0) {
    func_0x00e97d5c(&uStack_34,5);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(uVar3 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_34,5);
    (*(code *)*puStack_30)(uStack_34);
  }
  return;
}
