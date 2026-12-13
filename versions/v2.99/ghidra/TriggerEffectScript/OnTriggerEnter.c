// TriggerEffectScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TriggerEffectScript__OnTriggerEnter (TriggerEffectScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1980cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerEffectScript::OnTriggerEnter
               (TriggerEffectScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_GameObject *__this_00;
  int iVar1;
  DeviceLogUI *pDVar2;
  DeviceLogUI *pDVar3;
  UnityEngine_Transform *__this_01;
  UnityEngine_Transform *method_00;
  AudioManager *__this_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72330 == '\0') {
    func_0x00b9583c(0x2a73);
    cRam00e72330 = '\x01';
  }
  if (other == (UnityEngine_Collider *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (iVar1 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
    pDVar2 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e714a4,(void *)0x0);
    pDVar3 = (DeviceLogUI *)0x0;
    if (pDVar2 != (DeviceLogUI *)0x0) {
      if (pDVar2->klass != _DAT_00e64608) {
        pDVar2 = (DeviceLogUI *)0x0;
      }
      pDVar3 = pDVar2;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar3 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar3,_DAT_00e683b0);
    if (pDVar3 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar3,(void *)0x0);
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.Transform::get_position(&UStack_24,method_00);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_position(__this_01,value,UStack_24.klass);
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySoundSingle(__this_02,_DAT_00e714a8,(void *)0x0);
  }
  return;
}
