// GiftExplosionScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftExplosionScript__Update (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0xb2328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Update(GiftExplosionScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_GameObject *obj;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  float t;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s1,__this->createdTime)
                         ,2,0x20);
  method_00 = extraout_r1;
  if (0.0 < (float)uVar1) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,t,(void *)0x3f800000);
    method_00 = extraout_r1_00;
  }
  if (__this->isDestory == false) {
    Explode(__this,method_00);
    __this->isDestory = true;
    return;
  }
  return;
}
