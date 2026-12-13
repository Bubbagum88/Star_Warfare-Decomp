// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2D__Update (Sprite2D_o* __this, float delta_time, const MethodInfo* method);
// RVA 0x10e78c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::Update(Sprite2D *__this,float delta_time,void *method)

{
  UnityEngine_Vector2 b;
  float extraout_r0;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar1;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  void *pvStack_40;
  void *pvStack_3c;
  UnitUI *pUStack_38;
  float fStack_34;
  undefined1 auStack_30 [8];
  
  UVar1.y = in_s1;
  UVar1.x = delta_time;
  if (cRam00e62f30 == '\0') {
    UVar1.x = (float)func_0x00b9583c(0x26d3);
    UVar1.y = extraout_s1;
    cRam00e62f30 = '\x01';
    in_s2 = extraout_s2;
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    UVar1.x = (float)func_0x00ba83b8();
    UVar1.y = extraout_s1_00;
    in_s2 = extraout_s2_00;
  }
  UVar1 = UnityEngine.Vector2::op_Multiply(auStack_30,UVar1,in_s2,(void *)0x0);
  b.y = extraout_s3;
  b.x = extraout_s2_01;
  UnityEngine.Vector2::op_Addition(&pUStack_38,UVar1,b,(void *)0x0);
  (__this->m_LocalPosition).x = (float)pUStack_38;
  (__this->m_LocalPosition).y = fStack_34;
  __this->m_LocalRotation = __this->m_LocalRotation + __this->m_AngularVelocity * (float)method;
  get_WorldPosition((Sprite2D *)&pvStack_40,__this);
  (__this->m_Position).x = (float)pvStack_40;
  (__this->m_Position).y = (float)pvStack_3c;
  __this->m_UpdateVertices = true;
  get_WorldRotation(__this,pvStack_3c);
  __this->m_Rotation = extraout_r0;
  __this->m_UpdateVertices = true;
  __this->m_UpdateCollideInfo = true;
  return;
}
