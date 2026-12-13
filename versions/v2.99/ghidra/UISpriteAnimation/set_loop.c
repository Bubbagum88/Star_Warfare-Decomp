// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation__set_loop (UISpriteAnimation_o* __this, bool value, const MethodInfo* method);
// RVA 0x518704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_loop(UISpriteAnimation *__this,bool value,void *method)

{
  System_Collections_ArrayList *__this_00;
  int iVar1;
  int in_r3;
  void *method_00;
  int *piVar2;
  int unaff_r5;
  int iVar3;
  int *unaff_r6;
  Sprite *unaff_r9;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr14;
  undefined4 in_s2;
  undefined4 in_stack_00000000;
  UnitUI UStack00000145;
  void *pvStack_c;
  
  method_00 = (void *)((int)method << 2);
  pvStack_c = method_00;
  if (((uint)method & 0x3fffffff) == 0) {
    coprocessor_function(10,8,6,in_cr1,in_cr2,in_cr0);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,1,in_cr1,in_cr9);
    iVar1 = coprocessor_movefromRt(10,5,1,in_cr5,in_cr14);
    iVar3 = unaff_r6[1];
    coprocessor_store(0,in_cr0,*unaff_r6 + 0x80);
    uRam1a00000c = in_s2;
    *(int *)(iVar1 * 4 + 0x44) = iVar1 * 4;
    if (cRam00e7316f == '\0') {
      func_0x00b9583c(0x2ebf,iVar1 << 2,iVar1,in_r3 + 0x90,(int)*(short *)(iVar1 * 8),iVar3);
      cRam00e7316f = '\x01';
    }
    __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    *(System_Collections_ArrayList **)(iVar1 * 4 + 8) = __this_00;
    return;
  }
  software_bkpt(0x77);
  *(int **)(unaff_r5 + 0x20) = unaff_r6;
  Sprite::set_ModuleIdx((Sprite *)((uint)value * 0x10000001),(uint)value,(void *)0x0);
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(&UStack00000145,0,unaff_r10,(int)method_00,(void *)0x0);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID(unaff_r9,iVar1,(void *)0x0);
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleRect
            ((UnitUI *)((int)register0x00000054 + -4),(int)&UStack00000145,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  func_0x0011c308();
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize((UnitUI *)&pvStack_c,(int)&UStack00000145,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(void **)(unaff_r5 + 0x14) = pvStack_c;
  *(int *)(unaff_r5 + 0x18) = unaff_r5;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(&UStack00000145,0,unaff_r10,(int)method_00,(void *)0x0);
  if (iVar1 == 5) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipY(unaff_r9,true,(void *)0x0);
  }
  else if (iVar1 == 4) {
    if (unaff_r5 == 0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipX(unaff_r9,true,(void *)0x0);
  }
  if (&UStack00000145 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePosition
            ((UnitUI *)((int)register0x00000054 + -4),(int)&UStack00000145,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(unaff_r5 + 0x1c) = unaff_lr;
  *(undefined4 *)(unaff_r5 + 0x20) = in_stack_00000000;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  piVar2 = *(int **)(in_r3 + 8);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar2 + 0x1a4))(piVar2);
  return;
}
