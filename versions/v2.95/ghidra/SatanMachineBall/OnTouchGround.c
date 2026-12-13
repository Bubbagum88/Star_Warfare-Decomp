// SatanMachineBall - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachineBall__OnTouchGround (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x130354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnTouchGround(SatanMachineBall *__this,void *method)

{
  undefined4 uVar1;
  AudioManager *__this_00;
  UnityEngine_Object *pUVar2;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *original;
  UnityEngine_Quaternion UVar3;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_38 [16];
  void *apvStack_28 [3];
  
  if (cRam0141d398 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x25e);
    *(undefined4 *)PTR_DAT_0127dd7c = uVar1;
    uVar1 = func_0x00e8f1d0(0x25f);
    *(undefined4 *)PTR_DAT_0127dd80 = uVar1;
    cRam0141d398 = '\x01';
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (AudioManager *)0x0) {
    AudioManager::PlaySound(__this_00,*(System_String **)PTR_DAT_0127dd7c,(void *)0x0);
    pUVar2 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dd80,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar2 != (UnityEngine_Object *)0x0) && (pUVar2->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar2;
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_28,method_00);
      UVar3 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
      rotation.x = UVar3.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,original,UVar3._0_12_,rotation,apvStack_28[0]);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
