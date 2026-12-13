// UVAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UVAnimationScript___ctor (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2c4950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVAnimationScript::_ctor(UVAnimationScript *__this,void *method)

{
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e728cd == '\0') {
    func_0x00b9583c(0x3092);
    cRam00e728cd = '\x01';
    in_r3 = extraout_r3;
  }
  __this->u = true;
  __this->v = true;
  __this->scrollSpeed = 1.0;
  __this->alphaPropertyName = _DAT_00e71ae4;
  __this->texturePropertyName = _DAT_00e6e9bc;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,0x3f800000,in_r3,unaff_r4,unaff_r10,unaff_r11,unaff_lr);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
