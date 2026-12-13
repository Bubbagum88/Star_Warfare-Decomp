// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__Loop (AdvancedShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3dee3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Loop(AdvancedShotGun *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 pos;
  GameApp *__this_00;
  NetworkManager *__this_01;
  int unaff_r4;
  undefined8 in_register_00000304;
  undefined4 in_s3;
  undefined4 in_s4;
  float in_s5;
  UnityEngine_Vector3 dir;
  PlayerFireRocketRequest *in_stack_00000008;
  int iStack0000000c;
  void *in_stack_0000003c;
  
  *(int *)method = unaff_r4;
  iStack0000000c = unaff_r4 >> 0xc;
  dir.y = (float)in_s4;
  dir.x = (float)in_s3;
  dir.z = in_s5;
  pos._4_8_ = in_register_00000304;
  pos.x = deltaTime;
  PlayerFireRocketRequest::_ctor(in_stack_00000008,0x15,pos,dir,in_stack_0000003c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_01,in_stack_00000008,(void *)0x0);
  return;
}
