// TwoUVAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TwoUVAnimationScript___ctor (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x19d4e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwoUVAnimationScript::_ctor(TwoUVAnimationScript *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72355 == '\0') {
    func_0x00b9583c(0x2acb);
    cRam00e72355 = '\x01';
  }
  __this->u1 = true;
  __this->v1 = true;
  __this->scrollSpeed1 = 1.0;
  __this->u2 = true;
  __this->v2 = true;
  __this->scrollSpeed2 = 1.0;
  __this->alphaPropertyName = _DAT_00e71ae4;
  __this->texturePropertyName = _DAT_00e6e9bc;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,1,0x3f800000,unaff_r4,unaff_r10,unaff_r11,unaff_lr);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
