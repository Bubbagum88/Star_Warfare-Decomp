// Sprite2DStatic - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sprite2DStatic___ctor (Sprite2DStatic_o* __this, const MethodInfo* method);
// RVA 0xf3654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DStatic::_ctor(Sprite2D *__this,void *method)

{
  int iVar1;
  void *method_00;
  void *extraout_r1;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam0141cda4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127d838;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x164);
    *(int *)PTR_DAT_0127d838 = iVar1;
    cRam0141cda4 = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar1 + 0xad);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar1 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  Sprite::_ctor((Sprite *)__this,method_00);
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->m_LocalPosition).x = fStack_18;
  (__this->m_LocalPosition).y = fStack_14;
  __this->m_LocalRotation = 0.0;
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->m_Velocity).x = fStack_20;
  (__this->m_Velocity).y = fStack_1c;
  __this->m_AngularVelocity = 0.0;
  __this->m_Parent = (Sprite2D *)0x0;
  __this->m_MountPosition = false;
  __this->m_MountRotation = false;
  __this->m_LocalCollideType = 0;
  __this->m_LocalCollidePointers = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->m_GlobalCollideType = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->m_GlobalCollidePointers = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->m_UpdateCollideInfo = true;
  return;
}



// void Sprite2DStatic__set_ImageFrame (Sprite2DStatic_o* __this, Sprite2DStatic_Frame_o value, const MethodInfo* method);
// RVA 0xf3658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DStatic::set_ImageFrame(Sprite2DStatic *__this,Sprite2DStatic_Frame value,void *method)

{
  __this->m_MaterialId = value.MaterialId;
  (__this->m_TextureRect).m_XMin = value.TextureRect.m_XMin;
  (__this->m_TextureRect).m_YMin = value.TextureRect.m_YMin;
  (__this->m_TextureRect).m_Width = value.TextureRect.m_Width;
  (__this->m_TextureRect).m_Height = value.TextureRect.m_Height;
  __this->m_UpdateUV = true;
  (__this->m_Size).x = value.Size.x;
  (__this->m_Size).y = value.Size.y;
  __this->m_UpdateVertices = true;
  return;
}



