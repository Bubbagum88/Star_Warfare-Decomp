// UITiledSprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UITiledSprite___ctor (UITiledSprite_o* __this, const MethodInfo* method);
// RVA 0x5a644

void UITiledSprite::_ctor(int param_1)

{
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined4 *)(param_1 + 0x80) = 4;
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  UnityEngine.Vector3::get_one(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0xd8) = uStack_10;
  *(undefined8 *)(param_1 + 0xd0) = uStack_18;
  UIWidget::_ctor(param_1,0);
  return;
}



// int32_t UITiledSprite__get_type (UITiledSprite_o* __this, const MethodInfo* method);
// RVA 0x5a680

undefined4 UITiledSprite::get_type(void)

{
  return 2;
}



