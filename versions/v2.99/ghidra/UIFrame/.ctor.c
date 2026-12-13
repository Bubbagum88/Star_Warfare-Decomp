// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame___ctor (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c17d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::_ctor(UIFrame *__this,void *method)

{
  int *piVar1;
  UISpriteSet *__this_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar4;
  undefined4 unaff_r4;
  
  __this->m_TouchFingerId = -1;
  __this->m_Duration = 1;
  UIControl::_ctor((UIControl *)__this,(void *)0x1);
  __this->m_SpriteSet = (void *)0x0;
  if (cRam00e72f15 == '\0') {
    func_0x00b9583c(0x2c31);
    cRam00e72f15 = '\x01';
  }
  uVar3 = _DAT_00e65400;
  func_0x00b89484(_DAT_00e65400);
  piVar1 = (int *)func_0x00bd28a4(uVar3,1,extraout_r2,extraout_r3,unaff_r4);
  __this->m_SpriteSet = piVar1;
  uVar4 = 0;
  while( true ) {
    __this_00 = (UISpriteSet *)func_0x00bcd2dc(_DAT_00e65404);
    UISpriteSet::_ctor(__this_00,(void *)0x0);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_00 != (UISpriteSet *)0x0) &&
       (iVar2 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar1[3] <= uVar4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar1[uVar4 + 4] = (int)__this_00;
    if (uVar4 == 0) break;
    uVar4 = uVar4 + 1;
    piVar1 = __this->m_SpriteSet;
  }
  return;
}
