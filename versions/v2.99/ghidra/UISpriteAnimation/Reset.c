// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation__Reset (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5188f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Reset(UISpriteAnimation *__this,void *method)

{
  undefined4 uVar1;
  Sprite *unaff_r4;
  int iVar2;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 uStack00000000;
  undefined4 in_stack_00000004;
  undefined1 auStack_90 [128];
  
  if (iRam0a000069 == 0) {
    func_0x00ba83b8();
  }
  Sprite::_ctor(unaff_r4,(void *)0x0);
  Sprite::set_Layer(unaff_r4,0,(void *)0x0);
  unaff_r4->m_bScaleWithInt = false;
  iVar2 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero((void *)(unaff_r11 + -0x10),(void *)0x0);
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar1 = *(undefined4 *)(unaff_r11 + -0xc);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(unaff_r11 + -0x10);
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  iVar2 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack00000000,(void *)0x0);
  if (*(uint *)(iVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x18) = uStack00000000;
  *(undefined4 *)(iVar2 + 0x1c) = in_stack_00000004;
  iVar2 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(auStack_90 + 0x88,(void *)0x0);
  if (*(uint *)(iVar2 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(BADSPACEBASE **)(iVar2 + 0x20) = register0x00000054;
  *(undefined4 *)(iVar2 + 0x24) = 0x5288fe;
  iVar2 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(auStack_90 + 0x80,(void *)0x0);
  if (*(uint *)(iVar2 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(Sprite **)(iVar2 + 0x28) = unaff_r4;
  *(undefined4 *)(iVar2 + 0x2c) = in_r12;
  return;
}
