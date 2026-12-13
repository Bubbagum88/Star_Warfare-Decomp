// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderStorage_UIDragPanel__HandleInput (UISliderStorage_UIDragPanel_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50d2d8

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage.UIDragPanel::HandleInput
               (UISliderStorage_UIDragPanel *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_r5;
  UIScroller *unaff_r6;
  void *pvVar3;
  int unaff_r8;
  uint in_fpscr;
  float fVar4;
  float unaff_s16;
  undefined1 auStack_28 [8];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  puStack_20 = auStack_18;
  uStack_1c = 0x51d802;
  fVar4 = (float)VectorSignedToFloat(unaff_r5,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(unaff_r6,fVar4 * unaff_s16,(void *)(fVar4 * unaff_s16));
  *(char *)(unaff_r8 + 0x50) = (char)unaff_r5;
  pvVar3 = *(void **)(unaff_r8 + 100);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_28,pvVar3);
  while (iVar2 = func_0x0097fc68(auStack_28,_DAT_00e698dc), iVar2 != 0) {
    iVar2 = func_0x0097fd2c(auStack_28,_DAT_00e698d8);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  func_0x0097fc48(auStack_28,_DAT_00e698e0);
  pvVar3 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,(uint)bVar1,_DAT_00e698e4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar3 + 0x38) = 1;
  return true;
}
