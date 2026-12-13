// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UISpriteSet__GetSpriteRotation (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51b678

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISpriteSet::GetSpriteRotation(UISpriteSet *__this,void *method)

{
  uint uVar1;
  Sprite *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  System_Collections_ArrayList *pSVar4;
  float fVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar1 = (uint)bRam00e7317a;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2ec5);
    uVar1 = 0x947abe;
    method = (void *)0x1;
    bRam00e7317a = 1;
  }
  pSVar4 = __this->m_Sprite;
  if (pSVar4 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  __this_00 = (Sprite *)
              (**(code **)((int)pSVar4->klass + 0x15c))
                        (pSVar4,0,*(undefined4 *)((int)pSVar4->klass + 0x160));
  if (__this_00 == (Sprite *)0x0) {
    func_0x00bbf674();
    __this_00 = (Sprite *)0x0;
  }
  else {
    pvVar2 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar2 + 0x18));
      uVar3 = func_0x00bc0478(uStack_14);
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_14);
      func_0x00bbf674();
    }
    pvVar2 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_18,*(undefined4 *)((int)pvVar2 + 0x18));
      uVar3 = func_0x00bc0478(uStack_18);
      __this_00 = (Sprite *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_18);
    }
  }
  fVar5 = Sprite::get_Rotation(__this_00,(void *)0x0);
  return fVar5;
}
