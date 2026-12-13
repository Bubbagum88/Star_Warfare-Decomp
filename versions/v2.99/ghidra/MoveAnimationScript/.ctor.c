// MoveAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MoveAnimationScript___ctor (MoveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x2a31c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveAnimationScript::_ctor(MoveAnimationScript *__this,void *method)

{
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72809 == '\0') {
    func_0x00b9583c(0x1bf3);
    cRam00e72809 = '\x01';
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
  }
  __this->colorPropertyName = _DAT_00e70a9c;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,in_r2,in_r3,unaff_r4,unaff_r10,unaff_r11,unaff_lr);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
