// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__DrawSpriteSet (UIAnimation_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1a0654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::DrawSpriteSet(UIAnimation *__this,int index,void *method)

{
  undefined4 uVar1;
  int *piVar2;
  UIAnimation_Animation *pUVar3;
  void *pvVar4;
  UIFrame *__this_00;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_28 [4];
  
  pUVar3 = __this->m_CurrentAnimation;
  if (pUVar3 == (UIAnimation_Animation *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pUVar3->Frames;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this_00 = *(UIFrame **)((int)pvVar4 + index * 4 + 0x10);
  value = UIControl::get_Rect((UIControl *)apvStack_28,__this);
  if (__this_00 == (UIFrame *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIFrame::set_Rect(__this_00,value,apvStack_28[0]);
  pUVar3 = __this->m_CurrentAnimation;
  if (pUVar3 == (UIAnimation_Animation *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pUVar3->Frames;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  piVar2 = *(int **)((int)pvVar4 + index * 4 + 0x10);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
  return;
}
