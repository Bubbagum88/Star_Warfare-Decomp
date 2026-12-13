// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__Draw (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0x1a04d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::Draw(UIAnimation *__this,void *method)

{
  undefined4 uVar1;
  float extraout_r0;
  void *extraout_r1;
  uint extraout_r1_00;
  int *piVar2;
  uint uVar3;
  UIFrame *pUVar4;
  UIAnimation_Animation *pUVar5;
  int iVar6;
  void *pvVar7;
  UIAnimation_Animation *pUVar8;
  uint in_fpscr;
  float fVar9;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  float fVar10;
  void *apvStack_28 [2];
  
  if (__this->m_CurrentAnimation == (UIAnimation_Animation *)0x0) {
    return;
  }
  pvVar7 = __this->m_CurrentAnimation->Frames;
  uVar3 = __this->m_currentFrame;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(uint *)((int)pvVar7 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4(*(uint *)((int)pvVar7 + 0xc),method);
    func_0x00bbf534(uVar1,0);
  }
  pUVar4 = *(UIFrame **)((int)pvVar7 + uVar3 * 4 + 0x10);
  if (pUVar4 == (UIFrame *)0x0) {
    func_0x00bbf674();
  }
  UIFrame::GetDuration(pUVar4,(void *)0x0);
  fVar10 = __this->m_AnimationTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar10 = fVar10 + extraout_r0;
  __this->m_AnimationTime = fVar10;
  pUVar8 = __this->m_CurrentAnimation;
  pUVar5 = pUVar8;
  if (pUVar8 == (UIAnimation_Animation *)0x0) {
    func_0x00bbf674();
    pUVar5 = __this->m_CurrentAnimation;
  }
  fVar9 = (float)VectorSignedToFloat(pUVar8->FrameRate,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = fVar10 * fVar9;
  __this->m_currentFrame = (int)fVar10;
  if (pUVar5 == (UIAnimation_Animation *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pUVar5->Frames;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if ((int)fVar10 < *(int *)((int)pvVar7 + 0xc)) {
    uVar3 = __this->m_currentFrame;
  }
  else {
    pUVar5 = __this->m_CurrentAnimation;
    if (pUVar5 == (UIAnimation_Animation *)0x0) {
      func_0x00bbf674();
    }
    if (pUVar5->Loop == false) {
      pUVar5 = __this->m_CurrentAnimation;
      if (pUVar5 == (UIAnimation_Animation *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = pUVar5->Frames;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = *(int *)((int)pvVar7 + 0xc) - 1;
    }
    else {
      pUVar5 = __this->m_CurrentAnimation;
      iVar6 = __this->m_currentFrame;
      if (pUVar5 == (UIAnimation_Animation *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = pUVar5->Frames;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      func_0x00112ae4(iVar6,*(undefined4 *)((int)pvVar7 + 0xc));
      uVar3 = extraout_r1_00;
    }
    __this->m_currentFrame = uVar3;
  }
  pUVar5 = __this->m_CurrentAnimation;
  if (pUVar5 == (UIAnimation_Animation *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pUVar5->Frames;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  pUVar4 = *(UIFrame **)((int)pvVar7 + uVar3 * 4 + 0x10);
  value = UIControl::get_Rect((UIControl *)apvStack_28,__this);
  if (pUVar4 == (UIFrame *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIFrame::set_Rect(pUVar4,value,apvStack_28[0]);
  pUVar5 = __this->m_CurrentAnimation;
  if (pUVar5 == (UIAnimation_Animation *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pUVar5->Frames;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) <= uVar3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  piVar2 = *(int **)((int)pvVar7 + uVar3 * 4 + 0x10);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
  return;
}
