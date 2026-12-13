// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__OnDead (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::OnDead(LocalPlayer *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar1;
  int iVar2;
  int iVar3;
  UISprite *__this_01;
  Timer *__this_02;
  uint in_fpscr;
  float fVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar5;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar6;
  float extraout_s2;
  float extraout_s2_00;
  float fVar7;
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e725aa == '\0') {
    func_0x00b9583c(0x19bc);
    cRam00e725aa = '\x01';
  }
  Player::OnDead((Player *)__this,(void *)0x0);
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e71634,(void *)0x0);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uStack_20 = 0;
  uStack_24 = 0;
  pvStack_28 = (void *)0x0;
  func_0x00ae7d38(&pvStack_28,(fVar4 * 2.4) / fVar7,0x4019999a,0x3f800000,0);
  uVar5 = extraout_s0;
  uVar6 = extraout_s1;
  fVar4 = extraout_s2;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar5 = extraout_s0_00;
    uVar6 = extraout_s1_00;
    fVar4 = extraout_s2_00;
  }
  value.y = (float)uVar6;
  value.x = (float)uVar5;
  value.z = fVar4;
  UnityEngine.Transform::set_localScale(pUVar1,value,pvStack_28);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  if (__this_01 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_01,true,(void *)0x0);
  __this_02 = __this->deadAnimationTimer;
  fVar4 = extraout_s0_01;
  if (__this_02 == (Timer *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_02,fVar4,false,(void *)0x0);
  return;
}
