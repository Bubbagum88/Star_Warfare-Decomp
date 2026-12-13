// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UISpriteAnimation__get_framesPerSecond (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x518314

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteAnimation::get_framesPerSecond(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  uint value;
  int *piVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  UnitUI *__this_00;
  Sprite *unaff_r9;
  uint unaff_r10;
  undefined4 in_cr0;
  undefined4 uStack00000004;
  int in_stack_00000008;
  UnitUI UStack0000000c;
  
  coprocessor_load(0,in_cr0,(int)method + 0x8c);
  value = (uint)*(ushort *)((int)method + 0x10) & unaff_r10 >> 0x1a;
  coprocessor_load(0,in_cr0,(int)method + 0x2c);
  software_bkpt(0x77);
  __this_00 = (UnitUI *)(*(byte *)(unaff_r5 * 2) - 0x7f);
  *(undefined4 *)(unaff_r5 + 0x20) = unaff_r6;
  Sprite::set_ModuleIdx((Sprite *)(value * 0x10000001),value,(void *)0x0);
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(__this_00,0,unaff_r10,(int)method,(void *)0x0);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID(unaff_r9,iVar1,(void *)0x0);
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModuleRect
            ((UnitUI *)((int)register0x00000054 + 0x14),(int)__this_00,0,unaff_r10,method);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  func_0x0011c308();
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModuleSize(&UStack0000000c,(int)__this_00,0,unaff_r10,method);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(void **)(unaff_r5 + 0x14) = UStack0000000c.klass;
  *(void **)(unaff_r5 + 0x18) = UStack0000000c.monitor;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(__this_00,0,unaff_r10,(int)method,(void *)0x0);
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
  if (__this_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uStack00000004 = 0;
  UnitUI::GetModulePosition
            ((UnitUI *)((int)register0x00000054 + 0x14),(int)__this_00,0,unaff_r10,method);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(Anim **)(unaff_r5 + 0x1c) = UStack0000000c.vAnim;
  *(Frame **)(unaff_r5 + 0x20) = UStack0000000c.vFrame;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  piVar2 = *(int **)(in_stack_00000008 + 8);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar2 + 0x1a4))(piVar2);
  return iVar1;
}
