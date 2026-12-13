// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIControl__PtInRect (UIControl_o* __this, UnityEngine_Vector2_o pt, const MethodInfo* method);
// RVA 0x4a5640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::PtInRect(UIControl *__this,UnityEngine_Vector2 pt,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  UnitUI *in_r2;
  int in_r3;
  UISpriteSet *__this_00;
  void *pvVar2;
  int module;
  int unaff_r11;
  float fVar3;
  
  fVar3 = pt.x;
  pvVar2 = __this[1].klass;
  if (pvVar2 == (void *)0x0) {
    fVar3 = (float)func_0x00bbf674();
  }
  if (*(void **)((int)pvVar2 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    fVar3 = (float)func_0x00bbf534(uVar1,0);
  }
  module = *(int *)(unaff_r11 + 8);
  __this_00 = *(UISpriteSet **)((int)pvVar2 + (int)method * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    func_0x00bbf674(fVar3);
  }
  UISpriteSet::AddSprites(__this_00,in_r2,in_r3,module,(void *)0x0);
  return (bool)extraout_r0;
}
