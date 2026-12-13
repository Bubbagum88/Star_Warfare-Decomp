// GrenadePhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadePhysicsScript__Start (GrenadePhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x169f20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadePhysicsScript::Start(GrenadePhysicsScript *__this,void *method)

{
  undefined1 auVar1 [12];
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  void *__this_00;
  GameApp *pGVar3;
  uint uVar4;
  UISprite *__this_01;
  void *method_00;
  void *extraout_r1;
  GameMode *pGVar5;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  ulonglong extraout_var_03;
  undefined1 auVar6 [12];
  undefined8 extraout_var_04;
  UnityEngine_Vector3 force;
  undefined8 extraout_var_05;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  int iStack_34;
  void *pvStack_30;
  
  if (cRam00e63075 == '\0') {
    func_0x00b9583c(0x13b0);
    cRam00e63075 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar2;
  a.x = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  __this->createdTime = extraout_r0;
  method_00 = (void *)(uint)*(byte *)((int)_DAT_00e64fbc + 0xb2);
  __this_00 = _DAT_00e64fbc;
  if (((*(byte *)((int)_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (method_00 = *(void **)((int)_DAT_00e64fbc + 0x60), method_00 == (void *)0x0)) {
    __this_00 = (void *)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    a.x = extraout_s0;
    method_00 = extraout_r1;
  }
  pGVar3 = GameApp::GetInstance(__this_00,method_00);
  if (pGVar3 == (GameApp *)0x0) {
    a.x = (float)func_0x00bbf674();
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  pGVar5 = pGVar3->gameMode;
  if (pGVar5 == (GameMode *)0x0) {
    a.x = (float)func_0x00bbf674();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  if (((pGVar5-><TypeOfNetwork>k__BackingField != 0) &&
      (uVar4 = pGVar5-><ModePlay>k__BackingField - 3, uVar4 < 7)) &&
     ((0x6fU >> (uVar4 & 0x7f) & 1) != 0)) {
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar1._8_4_ = 0;
      auVar1._0_8_ = extraout_var_03;
      a = (UnityEngine_Vector3)(auVar1 << 0x20);
    }
    auVar6._4_8_ = a._4_8_;
    auVar6._0_4_ = 0x41700000;
    a._0_8_ = auVar6._0_8_;
    a.z = *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x10);
  }
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68b88);
  d = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_04;
    a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    d = extraout_s3_00;
  }
  force = UnityEngine.Vector3::op_Multiply(&iStack_34,a,d,(void *)0x0);
  if (__this_01 == (UISprite *)0x0) {
    force.x = (float)func_0x00bbf674();
    force.y = (float)(int)extraout_var_05;
    force.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
  }
  UnityEngine.Rigidbody::AddForce((UnityEngine_Rigidbody *)__this_01,force,iStack_34,pvStack_30);
  return;
}
