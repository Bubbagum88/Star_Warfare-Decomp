// GiftExplosionScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftExplosionScript__Update (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0x167d70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Update(GiftExplosionScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_GameObject *obj;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  float extraout_s0;
  float t;
  
  if (cRam00e6306a == '\0') {
    func_0x00b9583c(0x1367);
    cRam00e6306a = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  method_00 = extraout_r1;
  if (2.0 < extraout_r0 - __this->createdTime) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    t = extraout_s0;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      t = (float)func_0x00ba83b8();
    }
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
