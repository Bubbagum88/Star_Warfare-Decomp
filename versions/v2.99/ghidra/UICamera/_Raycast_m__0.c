// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UICamera___Raycast_m__0 (Il2CppObject* __this, UnityEngine_RaycastHit_o r1, UnityEngine_RaycastHit_o r2, const MethodInfo* method);
// RVA 0x1b32f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UICamera::<Raycast>m__0
              (void *__this,UnityEngine_RaycastHit r1,UnityEngine_RaycastHit r2,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  int iStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  UnityEngine_Collider *pUStack_50;
  undefined1 auStack_4c [12];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  UnityEngine_Collider *pUStack_24;
  
  fStack_3c = r1.m_Normal.y;
  fStack_38 = r1.m_Normal.z;
  iStack_34 = r1.m_FaceID;
  fStack_30 = r1.m_Distance;
  fStack_2c = r1.m_UV.x;
  fStack_28 = r1.m_UV.y;
  pUStack_24 = r1.m_Collider;
  fStack_40 = r1.m_Normal.x;
  fStack_78 = r2.m_Point.x;
  fStack_74 = r2.m_Point.y;
  fStack_70 = r2.m_Point.z;
  fStack_6c = r2.m_Normal.x;
  fStack_68 = r2.m_Normal.y;
  fStack_64 = r2.m_Normal.z;
  iStack_60 = r2.m_FaceID;
  fStack_5c = r2.m_Distance;
  fStack_58 = r2.m_UV.x;
  fStack_54 = r2.m_UV.y;
  pUStack_50 = r2.m_Collider;
  uStack_7c = func_0x00b85d78(auStack_4c,0);
  uVar1 = func_0x00b85d78(&fStack_78,0);
  iVar2 = func_0x00784578(&uStack_7c,uVar1,0);
  return iVar2;
}
