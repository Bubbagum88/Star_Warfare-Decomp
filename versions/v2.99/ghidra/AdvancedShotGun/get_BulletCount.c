// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AdvancedShotGun__get_BulletCount (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de3c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedShotGun::get_BulletCount(AdvancedShotGun *__this,void *method)

{
  PlayerFireRocketRequest *__this_00;
  GameApp *__this_01;
  NetworkManager *__this_02;
  int extraout_r0;
  void *method_00;
  int unaff_r8;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 dir;
  void *pvStack00000000;
  undefined4 uStack00000010;
  UnityEngine_Transform UStack00000030;
  
  method_00 = *(void **)(unaff_r8 + 0x24);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000030,method_00);
  __this_00 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
  pos.y = (float)(int)extraout_var;
  pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos.x = extraout_s0;
  pvStack00000000 = UStack00000030.m_CachedPtr;
  uStack00000010 = 0;
  dir.y = (float)extraout_s4;
  dir.x = (float)extraout_s3;
  dir.z = extraout_s5;
  PlayerFireRocketRequest::_ctor(__this_00,0x15,pos,dir,UStack00000030.klass);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetNetworkManager(__this_01,(void *)0x0);
  if (__this_02 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_02,__this_00,(void *)0x0);
  return extraout_r0;
}
