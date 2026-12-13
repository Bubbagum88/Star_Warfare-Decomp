// SpiderSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderSlimeScript__Start (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x106440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::Start(SpiderSlimeScript *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  float extraout_r0;
  void *method_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  void *apvStack_24 [3];
  
  if (cRam00e62f0b == '\0') {
    func_0x00b9583c(0x26ad);
    cRam00e62f0b = '\x01';
  }
  __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_localScale(__this_00,value,apvStack_24[0]);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  PlayDiffusionEffect(__this,method_00);
  return;
}
