// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusPlayerScoreHUD___ctor (VersusPlayerScoreHUD_o* __this, UnityEngine_Rect_o startRect, int32_t seatID, UnityEngine_Color_o scoreColor, bool showAimImage, const MethodInfo* method);
// RVA 0x2c83d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::_ctor
               (VersusPlayerScoreHUD *__this,UnityEngine_Rect startRect,int seatID,
               UnityEngine_Color scoreColor,bool showAimImage,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  bool bVar6;
  float in_stack_00000000;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar1->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar5 = *(int *)((int)pvVar4 + 0x10);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar1->vUI;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = *(uint *)((int)pvVar4 + 0xc);
  if (uVar3 < 0x1c) {
    uVar2 = func_0x00bc04b4();
    uVar3 = func_0x00bbf534(uVar2,0);
  }
  bVar6 = iVar5 != 0;
  if (bVar6) {
    uVar3 = *(uint *)((int)pvVar4 + 0x7c);
  }
  if (bVar6 && uVar3 != 0) {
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
