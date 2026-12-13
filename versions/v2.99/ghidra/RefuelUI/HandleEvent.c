// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__HandleEvent (RefuelUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x395434

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::HandleEvent
               (RefuelUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  bool bVar1;
  bool bVar2;
  System_RuntimeTypeHandle handle;
  UnityEngine_AudioSource *pUVar3;
  int iVar4;
  undefined4 *puVar5;
  RefuelUI *__this_00;
  AudioManager *__this_01;
  AudioManager *__this_02;
  UnityEngine_AudioClip *value;
  UnityEngine_GameObject *__this_03;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *pUVar7;
  System_Type *componentType;
  UnityEngine_AudioSource *__this_04;
  void *method_00;
  void *method_01;
  void *pvVar8;
  void *extraout_r2;
  System_String *pSVar9;
  ushort uVar10;
  UISliderCustomize *__this_05;
  int *piVar11;
  float fVar12;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72bad == '\0') {
    func_0x00b9583c(0x2236);
    cRam00e72bad = '\x01';
  }
  __this_05 = __this->energySlider;
  if ((UISliderCustomize *)control == __this_05) {
    if (__this_05 == (UISliderCustomize *)0x0) {
      func_0x00bbf674();
    }
    UISliderCustomize::GetScrollerPos(__this_05,(void *)0x0);
    fVar12 = (float)__this_00 * __this->energyFactor;
    __this->energy = (int)fVar12;
    __this->cash = (int)fVar12;
    pSVar9 = FormatNum(__this_00,(int)fVar12,method_01);
    __this->strEnergy = pSVar9;
    return;
  }
  if ((UITextButton *)control == __this->backTxtBtn) {
    piVar11 = __this->m_Parent;
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar11;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e64fec) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
          goto LAB_003a55c0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar11,_DAT_00e64fec,1);
LAB_003a55c0:
    UStack_2c.m_CachedPtr = (void *)puVar5[1];
    UStack_2c.monitor = (void *)0x0;
    (*(code *)*puVar5)(piVar11,__this,1,0);
    __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e650a4 + 0x50) + 8);
  }
  else {
    if ((UITextButton *)control != __this->confirmTxtBtn) {
      return;
    }
    piVar11 = __this->m_Parent;
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar11;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar10 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e64fec) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xbc);
          goto LAB_003a5648;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar11,_DAT_00e64fec,1);
LAB_003a5648:
    UStack_2c.m_CachedPtr = (void *)puVar5[1];
    UStack_2c.monitor = (void *)0x0;
    (*(code *)*puVar5)(piVar11,__this,0,0);
    __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
  }
  if (__this_01 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = (void *)0x0;
  __this_02 = (AudioManager *)(uint)bRam00e72d27;
  if (__this_02 == (AudioManager *)0x0) {
    func_0x00b9583c(0x5dc);
    __this_02 = (AudioManager *)0xa699cf;
    bRam00e72d27 = 1;
    pvVar8 = extraout_r2;
  }
  value = AudioManager::LoadSound(__this_02,pSVar9,pvVar8);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)value,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,_DAT_00e70cb0,pSVar9,(void *)0x0);
  __this_03 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
  UnityEngine.GameObject::_ctor(__this_03,pSVar9,(void *)0x0);
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar6,pUVar7,(void *)0x0);
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UnityEngine.Transform::get_position(&UStack_2c,pUVar7);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var;
    value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar6,value_00,UStack_2c.klass);
  handle.value = _DAT_00e63358;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    value_00.x = (float)func_0x00ba83b8();
    value_00.y = (float)(int)extraout_var_00;
    value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  componentType = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  __this_04 = (UnityEngine_AudioSource *)
              UnityEngine.GameObject::AddComponent(__this_03,componentType,(void *)0x0);
  pUVar3 = (UnityEngine_AudioSource *)0x0;
  if (((__this_04 == (UnityEngine_AudioSource *)0x0) || (__this_04->klass != _DAT_00e6509c)) ||
     (pUVar3 = __this_04, __this_04 == (UnityEngine_AudioSource *)0x0)) {
    __this_04 = pUVar3;
    func_0x00bbf674();
    UnityEngine.AudioSource::set_clip(__this_04,value,(void *)0x0);
    pvVar8 = (void *)__this_01->soundVolume;
    fVar12 = (float)func_0x00bbf674();
    UnityEngine.AudioSource::set_volume(__this_04,fVar12,pvVar8);
    func_0x00bbf674();
    UnityEngine.AudioSource::Play(__this_04,(void *)0x0);
    func_0x00bbf674();
    bVar2 = true;
  }
  else {
    bVar2 = false;
    UnityEngine.AudioSource::set_clip(__this_04,value,(void *)0x0);
    UnityEngine.AudioSource::set_volume(__this_04,value_00.x,(void *)__this_01->soundVolume);
    UnityEngine.AudioSource::Play(__this_04,(void *)0x0);
  }
  UnityEngine.AudioSource::set_playOnAwake(__this_04,false,(void *)0x0);
  bVar1 = __this_01->bMuteSound;
  if (bVar2) {
    func_0x00bbf674();
  }
  UnityEngine.AudioSource::set_mute(__this_04,bVar1 != false,(void *)0x0);
  if (value == (UnityEngine_AudioClip *)0x0) {
    func_0x00bbf674();
  }
  fVar12 = UnityEngine.AudioClip::get_length(value,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    fVar12 = (float)func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_03,fVar12,method_00);
  return;
}
