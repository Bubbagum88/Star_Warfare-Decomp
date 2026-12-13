// GiftExplosionScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftExplosionScript__Start (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Start(GiftExplosionScript *__this,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 pos;
  undefined4 uVar2;
  float extraout_r0;
  UnityEngine_Transform *pUVar3;
  AudioManager *__this_00;
  GiftExplosionScript *__this_01;
  undefined4 extraout_r0_00;
  UnityEngine_GameObject *obj;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  float t;
  undefined4 extraout_s1;
  void *apvStack_24 [3];
  
  if (cRam0141c9a0 == '\0') {
    uVar2 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar2;
    cRam0141c9a0 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar3;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
     (pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_24,pUVar3),
     __this_00 != (AudioManager *)0x0)) {
    AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d52c,pos,apvStack_24[0]);
    return;
  }
  __this_01 = (GiftExplosionScript *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,__this_01->createdTime),2,0x20);
  method_00 = extraout_r1;
  if (0.0 < (float)uVar1) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,t,(void *)0x3f800000);
    method_00 = extraout_r1_00;
  }
  if (__this_01->isDestory == false) {
    Explode(__this_01,method_00);
    __this_01->isDestory = true;
    return;
  }
  return;
}
