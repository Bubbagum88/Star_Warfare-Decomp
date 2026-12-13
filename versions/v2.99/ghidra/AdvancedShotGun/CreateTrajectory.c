// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__CreateTrajectory (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de488

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::CreateTrajectory(AdvancedShotGun *__this,void *method)

{
  GameApp *__this_00;
  NetworkManager *__this_01;
  uint in_r2;
  PlayerFireRocketRequest *unaff_r4;
  uint uVar1;
  void *pvVar2;
  short *psVar3;
  UnityEngine_Vector3 in_q0;
  undefined4 in_s3;
  undefined4 in_s4;
  float in_s5;
  UnityEngine_Vector3 dir;
  void *in_stack_00000024;
  
  if (((uint)unaff_r4 & 0x10000000) == 0 || ((uint)unaff_r4 & 0xfffffff) == 0) {
LAB_003ee9cc:
    *(uint *)((in_r2 >> 0x1d) + 0x40) = in_r2 >> 0x1d;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pvVar2 = unaff_r4->monitor;
  psVar3 = &unaff_r4->y;
  if (((int)psVar3 * 2 & 0x80000000U) == 0 || (int)psVar3 * 4 == 0) {
    in_r2._0_2_ = unaff_r4->y;
    in_r2._2_2_ = unaff_r4->z;
    uVar1._0_2_ = unaff_r4->dx;
    uVar1._2_2_ = unaff_r4->dy;
    if ((uVar1 & 0x40000000) == 0 || (uVar1 & 0x3fffffff) == 0) goto LAB_003ee9cc;
    dir.y = (float)in_s4;
    dir.x = (float)in_s3;
    dir.z = in_s5;
    PlayerFireRocketRequest::_ctor(unaff_r4,0x15,in_q0,dir,in_stack_00000024);
    if ((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) == 0) goto LAB_003edf94;
    method = *(void **)((int)_DAT_00e64fbc + 0x60);
    pvVar2 = _DAT_00e64fbc;
  }
  else {
    unaff_r4 = (PlayerFireRocketRequest *)((int)psVar3 * 4 * (int)psVar3);
  }
  if (method == (void *)0x0) {
    func_0x00ba83b8(pvVar2);
  }
LAB_003edf94:
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_01,unaff_r4,(void *)0x0);
  return;
}
