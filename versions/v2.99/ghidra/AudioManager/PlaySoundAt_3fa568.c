// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3fa568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,
               System_String *prefix,void *method)

{
  bool bVar1;
  UnityEngine_Vector3 value;
  bool bVar2;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *pUVar3;
  AudioManager *__this_00;
  UnityEngine_AudioClip *value_00;
  System_String *pSVar4;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *value_01;
  System_Type *componentType;
  UnityEngine_AudioSource *__this_02;
  undefined4 extraout_r0;
  code *pcVar6;
  undefined4 uVar7;
  System_String *extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *method_00;
  undefined4 unaff_r6;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  float value_02;
  float fVar8;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined8 uVar9;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  System_String *in_stack_00000004;
  
  __this_00 = (AudioManager *)(uint)bRam00e72d26;
  pSVar4 = prefix;
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00b9583c(pos.x,pos.y,0x5df);
    __this_00 = (AudioManager *)0xa6876a;
    bRam00e72d26 = 1;
    pSVar4 = extraout_r2;
  }
  value_00 = LoadSound(__this_00,name,pSVar4);
  if (value_00 == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = UnityEngine.Object::get_name((UnityEngine_Object *)value_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar4,in_stack_00000004,(void *)0x0);
  __this_01 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  uVar9 = CONCAT44(extraout_s2,extraout_s1);
  UnityEngine.GameObject::_ctor(__this_01,pSVar4,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    uVar9 = CONCAT44(extraout_s2_00,extraout_s1_00);
  }
  pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  value_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar9 = CONCAT44(extraout_s2_01,extraout_s1_01);
  }
  UnityEngine.Transform::set_parent(pUVar5,value_01,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    uVar9 = CONCAT44(extraout_s2_02,extraout_s1_02);
  }
  pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
  fVar8 = extraout_s0;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uVar9 = func_0x00bbf674();
    fVar8 = (float)uVar9;
    uVar9 = CONCAT44(extraout_s2_03,(int)((ulonglong)uVar9 >> 0x20));
  }
  value.y = (float)(int)uVar9;
  value.z = (float)(int)((ulonglong)uVar9 >> 0x20);
  value.x = fVar8;
  UnityEngine.Transform::set_position(pUVar5,value,prefix);
  handle.value = _DAT_00e63358;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::AddComponent(__this_01,componentType,(void *)0x0);
  pUVar3 = (UnityEngine_AudioSource *)0x0;
  if (((__this_02 == (UnityEngine_AudioSource *)0x0) || (__this_02->klass != _DAT_00e6509c)) ||
     (pUVar3 = __this_02, __this_02 == (UnityEngine_AudioSource *)0x0)) {
    __this_02 = pUVar3;
    func_0x00bbf674();
    UnityEngine.AudioSource::set_clip(__this_02,value_00,(void *)0x0);
    method_00 = (void *)__this->soundVolume;
    fVar8 = (float)func_0x00bbf674();
    UnityEngine.AudioSource::set_volume(__this_02,fVar8,method_00);
    func_0x00bbf674();
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
    func_0x00bbf674();
    bVar2 = true;
    UnityEngine.AudioSource::set_rolloffMode(__this_02,1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    bVar2 = false;
    UnityEngine.AudioSource::set_clip(__this_02,value_00,(void *)0x0);
    UnityEngine.AudioSource::set_volume(__this_02,value_02,(void *)__this->soundVolume);
    UnityEngine.AudioSource::Play(__this_02,(void *)0x0);
    UnityEngine.AudioSource::set_rolloffMode(__this_02,1,(void *)0x0);
  }
  UnityEngine.AudioSource::set_playOnAwake(__this_02,false,(void *)0x0);
  bVar1 = __this->bMuteSound;
  if (bVar2) {
    func_0x00bbf674();
    UnityEngine.AudioSource::set_mute(__this_02,bVar1 != false,(void *)0x0);
    fVar8 = (float)func_0x00bbf674();
  }
  else {
    UnityEngine.AudioSource::set_mute(__this_02,bVar1 != false,(void *)0x0);
    fVar8 = extraout_s0_00;
  }
  UnityEngine.AudioSource::set_maxDistance(__this_02,fVar8,(void *)0x42c80000);
  if (value_00 == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AudioClip::get_length(value_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c0c == (code *)0x0) {
    pcVar6 = (code *)func_0x00bebd04(&UNK_00c4989d,__this_01,0,0,unaff_r4,unaff_r5,unaff_r6,
                                     unaff_r10,unaff_r11,unaff_lr);
    if (pcVar6 == (code *)0x0) {
      uVar7 = func_0x00bc07f0(&UNK_00c4989d);
      func_0x00bbf534(uVar7,0);
    }
    pcRam00e75c0c = pcVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c0c)(__this_01,extraout_r0);
  return;
}
