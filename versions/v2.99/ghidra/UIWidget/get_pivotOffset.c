// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIWidget__get_pivotOffset (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2adc60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIWidget::get_pivotOffset(UIWidget *__this,void *method)

{
  uint uVar1;
  float extraout_s1;
  UnityEngine_Vector2 UVar2;
  void *pvVar3;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [8];
  
  if (cRam00e7282f == '\0') {
    func_0x00b9583c(0x2f24);
    cRam00e7282f = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(auStack_18,(void *)0x0);
  (**(code **)(*(int *)method + 0x11c))(&fStack_28,method,*(undefined4 *)(*(int *)method + 0x120));
  uVar1 = *(uint *)((int)method + 0x24);
  UVar2.y = extraout_s1;
  UVar2.x = fStack_28;
  if (uVar1 < 9) {
    if ((1 << (uVar1 & 0xff) & 0x92U) == 0) {
      if ((1 << (uVar1 & 0xff) & 0x124U) != 0) {
        UVar2.x = -1.0 - fStack_20;
      }
    }
    else {
      UVar2.x = ((fStack_28 - fStack_20) + -1.0) * 0.5;
    }
  }
  if (uVar1 - 6 < 3) {
    pvVar3 = (void *)(fStack_1c + 1.0);
  }
  else if (uVar1 - 3 < 3) {
    pvVar3 = (void *)(((fStack_1c - fStack_24) + 1.0) * 0.5);
  }
  else {
    pvVar3 = (void *)-fStack_24;
  }
  __this->klass = (void *)UVar2.x;
  __this->monitor = pvVar3;
  return UVar2;
}
