// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderProps_UIPropsBoxIcon__HandleInput (UISliderProps_UIPropsBoxIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x91da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps.UIPropsBoxIcon::HandleInput
               (UISliderProps_UIPropsBoxIcon *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  undefined1 extraout_r0;
  int iVar2;
  void *parent;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_buyBtn != (UINumericButton *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    uVar1 = (*(code *)*puStack_24)(uStack_28);
    return (bool)uVar1;
  }
  uVar3 = func_0x00e899f0();
  parent = (void *)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)uVar3;
  if (*(UIControl **)(iVar2 + 0x40) != (UIControl *)0x0) {
    UIControl::SetParent(*(UIControl **)(iVar2 + 0x40),parent,(void *)0x0);
    if (*(UIControl **)(iVar2 + 0x44) != (UIControl *)0x0) {
      UIControl::SetParent(*(UIControl **)(iVar2 + 0x44),parent,(void *)0x0);
      if (*(UIControl **)(iVar2 + 0x48) != (UIControl *)0x0) {
        UIControl::SetParent(*(UIControl **)(iVar2 + 0x48),parent,(void *)0x0);
        if (*(UIControl **)(iVar2 + 0x4c) != (UIControl *)0x0) {
          UIControl::SetParent(*(UIControl **)(iVar2 + 0x4c),parent,(void *)0x0);
          if (*(UIControl **)(iVar2 + 0x54) != (UIControl *)0x0) {
            UIControl::SetParent(*(UIControl **)(iVar2 + 0x54),parent,(void *)0x0);
            if (*(UIControl **)(iVar2 + 0x50) != (UIControl *)0x0) {
              UIControl::SetParent(*(UIControl **)(iVar2 + 0x50),parent,(void *)0x0);
              *(void **)(iVar2 + 8) = parent;
              return SUB81(uVar3,0);
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  return (bool)extraout_r0;
}
