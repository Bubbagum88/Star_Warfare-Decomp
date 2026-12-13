// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__PlayGunAnimation (AdvancedGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x3d4de8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::PlayGunAnimation
               (AdvancedGrenadeLauncher *__this,System_String *name,int mode,void *method)

{
  PlayerFireRocketRequest *__this_00;
  GameApp *__this_01;
  NetworkManager *__this_02;
  void *unaff_r4;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 dir;
  undefined4 uStack00000000;
  UnityEngine_Transform UStack00000014;
  
  func_0x00bbf674(0,0x21640000);
  UnityEngine.Transform::get_position(&UStack00000014,unaff_r4);
  __this_00 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
  pos.y = (float)(int)extraout_var;
  pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos.x = extraout_s0;
  uStack00000000 = 0;
  dir.y = (float)extraout_s4;
  dir.x = (float)extraout_s3;
  dir.z = extraout_s5;
  PlayerFireRocketRequest::_ctor(__this_00,0x19,pos,dir,UStack00000014.klass);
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
  return;
}
