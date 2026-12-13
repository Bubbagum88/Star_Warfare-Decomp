// UICamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UICamera___Raycast_m__0 (Il2CppObject* __this, UnityEngine_RaycastHit_o r1, UnityEngine_RaycastHit_o r2, const MethodInfo* method);
// RVA 0x4a3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::<Raycast>m__0
              (void *__this,UnityEngine_RaycastHit r1,UnityEngine_RaycastHit r2,void *method)

{
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  undefined4 extraout_r0;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float __this_02;
  float value;
  undefined1 auStackY_f8 [128];
  undefined4 in_stack_ffffff88;
  undefined1 auStack_48 [12];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int iStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  UnityEngine_Collider *pUStack_20;
  
  fStack_3c = r1.m_Normal.x;
  fStack_38 = r1.m_Normal.y;
  fStack_34 = r1.m_Normal.z;
  iStack_30 = r1.m_FaceID;
  fStack_2c = r1.m_Distance;
  fStack_28 = r1.m_UV.x;
  fStack_24 = r1.m_UV.y;
  pUStack_20 = r1.m_Collider;
  __this_00.m_Normal.z = r2.m_Point.x;
  __this_00.m_Normal.y = (float)in_stack_ffffff88;
  __this_00.m_FaceID = (int)r2.m_Point.y;
  __this_00.m_Distance = r2.m_Point.z;
  __this_00.m_UV.x = r2.m_Normal.x;
  __this_00.m_UV.y = r2.m_Normal.y;
  __this_00.m_Collider = (UnityEngine_Collider *)r2.m_Normal.z;
  __this_00.m_Point.y = 0.0;
  __this_00.m_Point.x = (float)auStack_48;
  __this_00.m_Point.z = r2.m_UV.x;
  __this_00.m_Normal.x = r2.m_UV.y;
  UnityEngine.RaycastHit::get_distance(__this_00,(void *)r2.m_FaceID);
  __this_01.m_Normal.z = r2.m_Point.x;
  __this_01.m_Normal.y = (float)extraout_r0;
  __this_01.m_FaceID = (int)r2.m_Point.y;
  __this_01.m_Distance = r2.m_Point.z;
  __this_01.m_UV.x = r2.m_Normal.x;
  __this_01.m_UV.y = r2.m_Normal.y;
  __this_01.m_Collider = (UnityEngine_Collider *)r2.m_Normal.z;
  __this_01.m_Point.y = 0.0;
  __this_01.m_Point.x = (float)(auStackY_f8 + 0x84);
  __this_01.m_Normal.x = (float)extraout_r3;
  __this_01.m_Point.z = (float)extraout_r2;
  __this_02 = UnityEngine.RaycastHit::get_distance(__this_01,(void *)r2.m_FaceID);
  iVar1 = System.Single::CompareTo(__this_02,value,auStackY_f8 + 0x80);
  return iVar1;
}
