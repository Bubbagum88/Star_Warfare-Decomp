// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISpriteAnimation__get_isPlaying (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x51870c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISpriteAnimation::get_isPlaying(UISpriteAnimation *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  Sprite *unaff_r4;
  int iVar3;
  int unaff_r11;
  undefined4 in_r12;
  undefined1 auStack_a8 [128];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puStack_20 = (undefined1 *)&uStack_18;
  uStack_1c = 0x5288fe;
  puVar1 = &uStack_18;
  uStack_18 = in_r2;
  uStack_14 = in_r3;
  if (iRam0a000069 == 0) {
    func_0x00ba83b8();
    puVar1 = (undefined4 *)puStack_20;
  }
  puStack_20 = (undefined1 *)puVar1;
  Sprite::_ctor(unaff_r4,(void *)0x0);
  Sprite::set_Layer(unaff_r4,0,(void *)0x0);
  unaff_r4->m_bScaleWithInt = false;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero((void *)(unaff_r11 + -0x10),(void *)0x0);
  if (*(int *)(iVar3 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = *(undefined4 *)(unaff_r11 + -0xc);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(unaff_r11 + -0x10);
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_18,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)(iVar3 + 0x18) = uStack_18;
  *(undefined4 *)(iVar3 + 0x1c) = uStack_14;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&puStack_20,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined1 **)(iVar3 + 0x20) = puStack_20;
  *(undefined4 *)(iVar3 + 0x24) = uStack_1c;
  iVar3 = *(int *)((int)&unaff_r4[1].klass + 3);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(auStack_a8 + 0x80,(void *)0x0);
  if (*(uint *)(iVar3 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(Sprite **)(iVar3 + 0x28) = unaff_r4;
  *(undefined4 *)(iVar3 + 0x2c) = in_r12;
  return SUB41(unaff_r4,0);
}
