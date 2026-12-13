// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x2411dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Explode
               (FlyGrenadeShotScript *__this,UnityEngine_Vector3 pos,void *method)

{
  Request *__this_00;
  GameApp *__this_01;
  NetworkManager *__this_02;
  void *unaff_r4;
  void *unaff_r5;
  undefined1 unaff_r9;
  UnityEngine_Vector3 UVar1;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStack00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  undefined1 uStack00000020;
  undefined1 uStack0000002c;
  
  UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,unaff_r5);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector3::get_down(&uStack0000002c,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Multiply(&uStack00000020,UVar1,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack00000014,UVar1,b,(void *)0x0);
  __this_00 = (Request *)func_0x00bcd2dc(_DAT_00e653ac);
  Request::_ctor(__this_00,(void *)0x0);
  __this_00[1].klass = unaff_r4;
  *(undefined1 *)&__this_00[1].monitor = unaff_r9;
  *(short *)((int)&__this_00[1].monitor + 2) = (short)(int)(uStack00000014 * 10.0);
  *(short *)&__this_00[2].klass = (short)(int)(in_stack_00000018 * 10.0);
  *(short *)((int)&__this_00[2].klass + 2) = (short)(int)(in_stack_0000001c * 10.0);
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
