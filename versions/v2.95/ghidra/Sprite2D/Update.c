// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2D__Update (Sprite2D_o* __this, float delta_time, const MethodInfo* method);
// RVA 0xf35c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::Update(Sprite2D *__this,float delta_time,void *method)

{
  float extraout_r0;
  float in_s1;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  float in_s2;
  float extraout_s2;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar3;
  void *pvStack_34;
  void *pvStack_30;
  UnitUI *pUStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  UVar1.y = in_s1;
  UVar1.x = delta_time;
  UVar1 = UnityEngine.Vector2::op_Multiply(auStack_24,UVar1,in_s2,(void *)0x0);
  UVar2.y = extraout_s3;
  UVar2.x = extraout_s2;
  UVar2 = UnityEngine.Vector2::op_Addition(&pUStack_2c,UVar1,UVar2,(void *)0x0);
  (__this->m_LocalPosition).y = fStack_28;
  (__this->m_LocalPosition).x = (float)pUStack_2c;
  uVar3 = FloatVectorMult(CONCAT44(extraout_s3_00,__this->m_AngularVelocity),CONCAT44(method,method)
                          ,2,0x20);
  uVar3 = FloatVectorAdd(CONCAT44(UVar2.y,__this->m_LocalRotation),uVar3,2);
  __this->m_LocalRotation = (float)uVar3;
  get_WorldPosition((Sprite2D *)&pvStack_34,__this);
  (__this->m_Position).x = (float)pvStack_34;
  (__this->m_Position).y = (float)pvStack_30;
  __this->m_UpdateVertices = true;
  get_WorldRotation(__this,pvStack_30);
  __this->m_Rotation = extraout_r0;
  __this->m_UpdateVertices = true;
  __this->m_UpdateCollideInfo = true;
  return;
}
