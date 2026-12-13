// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteRotation (UISpriteSet_o* __this, float rotation, const MethodInfo* method);
// RVA 0x51b4f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteRotation(UISpriteSet *__this,float rotation,void *method)

{
  Sprite *__this_00;
  void *pvVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *pSVar3;
  float extraout_s0;
  float value;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam00e73179 == '\0') {
    rotation = (float)func_0x00b9583c(0x2ece);
    cRam00e73179 = '\x01';
  }
  pSVar3 = __this->m_Sprite;
  if (pSVar3 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(rotation);
  }
  __this_00 = (Sprite *)
              (**(code **)((int)pSVar3->klass + 0x15c))
                        (pSVar3,0,*(undefined4 *)((int)pSVar3->klass + 0x160));
  if (__this_00 == (Sprite *)0x0) {
    value = (float)func_0x00bbf674();
    __this_00 = (Sprite *)0x0;
  }
  else {
    pvVar1 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (value = extraout_s0,
       *(int *)(*(int *)((int)pvVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
       _DAT_00e653fc)) {
      func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar1 + 0x18));
      uVar2 = func_0x00bc0478(uStack_14);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_14);
      value = (float)func_0x00bbf674();
    }
    pvVar1 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar1 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar1 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_18,*(undefined4 *)((int)pvVar1 + 0x18));
      uVar2 = func_0x00bc0478(uStack_18);
      __this_00 = (Sprite *)0x0;
      func_0x00bbf534(uVar2,0);
      value = (float)func_0x00bf260c(&uStack_18);
    }
  }
  Sprite::set_Rotation(__this_00,value,method);
  return;
}
