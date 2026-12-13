// TrackingMissileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingMissileScript__OnTriggerEnter (TrackingMissileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x196c9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::OnTriggerEnter
               (TrackingMissileScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_Transform *pUVar2;
  AudioManager *__this_00;
  UnityEngine_GameObject *pUVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  UnityEngine_Component *__this_01;
  Player *__this_02;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar12;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_64;
  UnityEngine_Transform UStack_58;
  undefined1 auStack_4c [16];
  UnityEngine_Transform UStack_3c;
  
  if (__this->destroyed != false) {
    return;
  }
  if (cRam00e7232b == '\0') {
    func_0x00b9583c(0x2a2c);
    cRam00e7232b = '\x01';
  }
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a38,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,pUVar2);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar8 = UnityEngine.Quaternion::get_identity(auStack_4c,(void *)0x0);
  uVar5 = extraout_s4;
  uVar11 = extraout_s5;
  uVar12 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar8.x = (float)func_0x00ba83b8();
    UVar8.y = (float)extraout_var._0_4_;
    UVar8.z = (float)extraout_var._4_4_;
    UVar8.w = (float)extraout_var._8_4_;
    uVar5 = extraout_s4_00;
    uVar11 = extraout_s5_00;
    uVar12 = extraout_s6_00;
  }
  rotation.x = UVar8.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar12;
  rotation.z = (float)uVar11;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,pUVar3,UVar8._0_12_,rotation,UStack_3c.klass);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_58,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var_00;
    pos = auVar9._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a3c,pos,UStack_58.klass);
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  __this->destroyed = true;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  auVar10._0_12_ = UnityEngine.Transform::get_position(&UStack_64,pUVar2);
  auVar10._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar10._0_4_ = func_0x00ba83b8();
    auVar10._4_12_ = extraout_var_01;
  }
  pvVar4 = UnityEngine.Physics::OverlapSphere
                     ((void *)0x0,auVar10._0_12_,auVar10._12_4_,(int)UStack_64.klass,
                      UStack_64.monitor);
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    __this_01 = *(UnityEngine_Component **)((int)pvVar4 + uVar7 * 4 + 0x10);
    if (__this_01 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
      __this_02 = __this->localPlayer;
      iVar6 = __this->explosionDamage;
      if (__this_02 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::OnHit(__this_02,iVar6,(void *)0x0);
    }
    uVar7 = uVar7 + 1;
  }
  return;
}
