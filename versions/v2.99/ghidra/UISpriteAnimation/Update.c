// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation__Update (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x518718

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Update(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  void *unaff_r4;
  int unaff_r5;
  UnitUI *unaff_r7;
  Sprite *unaff_r9;
  int unaff_r10;
  bool in_ZR;
  undefined4 in_stack_00000000;
  UnitUI UStack00000004;
  code *pcStack_4;
  
  pcStack_4 = Update + 6;
  if (in_ZR) {
    func_0x00bbf674(0xe1a0a002);
  }
  UnitUI::GetModuleSize((UnitUI *)&pcStack_4,(int)unaff_r7,0,unaff_r10,unaff_r4);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(code **)(unaff_r5 + 0x14) = pcStack_4;
  *(undefined4 *)(unaff_r5 + 0x18) = in_stack_00000000;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (unaff_r7 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(unaff_r7,0,unaff_r10,(int)unaff_r4,(void *)0x0);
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
  if (unaff_r7 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePosition(&UStack00000004,(int)unaff_r7,0,unaff_r10,unaff_r4);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(void **)(unaff_r5 + 0x1c) = UStack00000004.klass;
  *(void **)(unaff_r5 + 0x20) = UStack00000004.monitor;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (UStack00000004.monitor == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*(int *)UStack00000004.monitor + 0x1a4))(UStack00000004.monitor);
  return;
}
