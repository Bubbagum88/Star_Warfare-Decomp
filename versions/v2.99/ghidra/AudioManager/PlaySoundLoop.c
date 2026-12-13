// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySoundLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3f9dd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundLoop(AudioManager *__this,System_String *name,void *method)

{
  bool bVar1;
  bool bVar2;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *pUVar3;
  AudioManager *__this_00;
  UnityEngine_AudioClip *value;
  System_String *pSVar4;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  System_Type *componentType;
  UnityEngine_AudioSource *__this_02;
  void *method_00;
  void *extraout_r2;
  void *method_01;
  float fVar7;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Transform UStack_2c;
  
  __this_00 = (AudioManager *)(uint)bRam00e72d29;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00b9583c(0x5e0);
    __this_00 = (AudioManager *)0xa68f0d;
    bRam00e72d29 = 1;
    method = extraout_r2;
  }
  value = LoadSound(__this_00,name,method);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = UnityEngine.Object::get_name((UnityEngine_Object *)value,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar4,(void *)0x0);
  __this_01 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_01,pSVar4,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.Transform::get_position(&UStack_2c,pUVar6);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var;
    value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar5,value_00,UStack_2c.klass);
  handle.value = _DAT_00e63358;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    value_00.x = (float)func_0x00ba83b8();
    value_00.y = (float)(int)extraout_var_00;
    value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  __this_02 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::AddComponent(__this_01,componentType,(void *)0x0);
  pUVar3 = (UnityEngine_AudioSource *)0x0;
  if (((__this_02 == (UnityEngine_AudioSource *)0x0) || (__this_02->klass != _DAT_00e6509c)) ||
     (pUVar3 = __this_02, __this_02 == (UnityEngine_AudioSource *)0x0)) {
    __this_02 = pUVar3;
    func_0x00bbf674();
    UnityEngine.AudioSource::set_clip(__this_02,value,(void *)0x0);
    method_01 = (void *)__this->soundVolume;
    fVar7 = (float)func_0x00bbf674();
    UnityEngine.AudioSource::set_volume(__this_02,fVar7,method_01);
    func_0x00bbf674();
    bVar2 = true;
    UnityEngine.AudioSource::set_loop(__this_02,true,(void *)0x0);
    func_0x00bbf674();
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    bVar2 = false;
    UnityEngine.AudioSource::set_clip(__this_02,value,(void *)0x0);
    UnityEngine.AudioSource::set_volume(__this_02,value_00.x,(void *)__this->soundVolume);
    UnityEngine.AudioSource::set_loop(__this_02,true,(void *)0x0);
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
  }
  UnityEngine.AudioSource::set_playOnAwake(__this_02,false,(void *)0x0);
  bVar1 = __this->bMuteSound;
  if (bVar2) {
    func_0x00bbf674();
  }
  UnityEngine.AudioSource::set_mute(__this_02,bVar1 != false,(void *)0x0);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  fVar7 = UnityEngine.AudioClip::get_length(value,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    fVar7 = (float)func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_01,fVar7,method_00);
  return;
}
