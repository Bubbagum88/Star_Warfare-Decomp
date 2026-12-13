// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation___ctor (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5181b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::_ctor(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  uint in_r2;
  void *in_r3;
  void *method_00;
  int unaff_r5;
  int unaff_r6;
  UnitUI *unaff_r7;
  Sprite *unaff_r9;
  int unaff_r10;
  Anim *in_r12;
  undefined4 uStack00000000;
  code *pcStack_14;
  void *pvStack_10;
  Anim *pAStack_c;
  
  unaff_r7[3].vModule = (void *)0xe8bd4830;
  method_00 = *(void **)(unaff_r6 + 8);
  *(undefined1 *)((int)method_00 + 0x17) = 0x30;
  iVar1 = in_r2 * 4;
  *(char *)(iVar1 + 0x1f) = (char)iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcStack_14 = Update + 6;
  pvStack_10 = in_r3;
  pAStack_c = in_r12;
  if ((in_r2 & 0x3fffffff) == 0) {
    func_0x00bbf674(0xe1a0a002);
  }
  UnitUI::GetModuleSize((UnitUI *)&pcStack_14,(int)unaff_r7,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(code **)(unaff_r5 + 0x14) = pcStack_14;
  *(void **)(unaff_r5 + 0x18) = pvStack_10;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (unaff_r7 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(unaff_r7,0,unaff_r10,(int)method_00,(void *)0x0);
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
  UnitUI::GetModulePosition((UnitUI *)&pAStack_c,(int)unaff_r7,0,unaff_r10,method_00);
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(Anim **)(unaff_r5 + 0x1c) = pAStack_c;
  *(BADSPACEBASE **)(unaff_r5 + 0x20) = register0x00000054;
  *(undefined1 *)(unaff_r5 + 100) = 1;
  if (*(char *)(unaff_r5 + 0x6d) != '\0') {
    *(undefined1 *)(unaff_r5 + 0x6c) = 1;
  }
  if (&uStack00000000 == (undefined4 *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(uStack00000000 + 0x1a4))(&uStack00000000);
  return;
}
