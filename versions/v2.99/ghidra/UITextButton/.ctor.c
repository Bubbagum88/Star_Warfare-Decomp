// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton___ctor (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x521918

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::_ctor(UITextButton *__this,void *method)

{
  FrUIText *__this_00;
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e73199 == '\0') {
    func_0x00b9583c(0x2eec);
    method = (void *)0x1;
    cRam00e73199 = '\x01';
  }
  __this_00 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc,method);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_Text = __this_00;
  if (((*(byte *)(_DAT_00e651cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pfVar1 = *(float **)(_DAT_00e651cc + 0x50);
  fVar4 = pfVar1[1];
  fVar5 = pfVar1[2];
  fVar2 = pfVar1[3];
  (__this->m_NormalColor).r = *pfVar1;
  (__this->m_NormalColor).g = fVar4;
  (__this->m_NormalColor).b = fVar5;
  (__this->m_NormalColor).a = fVar2;
  iVar3 = *(int *)(_DAT_00e651cc + 0x50);
  fVar4 = *(float *)(iVar3 + 0x14);
  fVar5 = *(float *)(iVar3 + 0x18);
  fVar2 = *(float *)(iVar3 + 0x1c);
  (__this->m_PressedColor).r = *(float *)(iVar3 + 0x10);
  (__this->m_PressedColor).g = fVar4;
  (__this->m_PressedColor).b = fVar5;
  (__this->m_PressedColor).a = fVar2;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->m_offset).x = fStack_18;
  (__this->m_offset).y = fStack_14;
  UIClickButton::_ctor((UIClickButton *)__this,(void *)0x0);
  return;
}
