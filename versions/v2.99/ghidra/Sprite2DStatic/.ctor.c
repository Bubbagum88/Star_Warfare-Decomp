// Sprite2DStatic - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DStatic___ctor (Sprite2DStatic_o* __this, const MethodInfo* method);
// RVA 0x10e940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DStatic::_ctor(Sprite2D *__this,void *method)

{
  void *method_00;
  void *extraout_r1;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e62f2c == '\0') {
    func_0x00b9583c(0x26ce);
    cRam00e62f2c = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(_DAT_00e65b2c + 0xb2);
  if (((*(byte *)(_DAT_00e65b2c + 0xb2) & 1) != 0) &&
     (method_00 = *(void **)(_DAT_00e65b2c + 0x60), method_00 == (void *)0x0)) {
    func_0x00ba83b8();
    method_00 = extraout_r1;
  }
  Sprite::_ctor((Sprite *)__this,method_00);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->m_LocalPosition).x = fStack_18;
  (__this->m_LocalPosition).y = fStack_14;
  __this->m_LocalRotation = 0.0;
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->m_Velocity).x = fStack_20;
  (__this->m_Velocity).y = fStack_1c;
  __this->m_MountPosition = false;
  __this->m_MountRotation = false;
  __this->m_Parent = (Sprite2D *)0x0;
  __this->m_AngularVelocity = 0.0;
  __this->m_LocalCollideType = 0;
  __this->m_LocalCollidePointers = (void *)0x0;
  __this->m_GlobalCollideType = 0;
  __this->m_GlobalCollidePointers = (void *)0x0;
  __this->m_UpdateCollideInfo = true;
  return;
}
