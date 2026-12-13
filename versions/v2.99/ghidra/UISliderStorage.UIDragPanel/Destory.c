// UISliderStorage.UIDragPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage_UIDragPanel__Destory (UISliderStorage_UIDragPanel_o* __this, const MethodInfo* method);
// RVA 0x50d2bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage.UIDragPanel::Destory(UISliderStorage_UIDragPanel *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_r12;
  
  if (unaff_r7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)method = in_r12;
  *(short *)((int)method + 0x2a) = (short)unaff_r7;
  uVar2 = 0;
  if (unaff_r5 != 0) {
    uVar2 = func_0x00bbf534();
  }
  pvVar3 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(uVar2);
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,(uint)bVar1,_DAT_00e698e4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar3 + 0x38) = 1;
  return;
}
