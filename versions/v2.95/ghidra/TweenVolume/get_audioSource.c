// TweenVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_AudioSource_o* TweenVolume__get_audioSource (TweenVolume_o* __this, const MethodInfo* method);
// RVA 0x439c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource * TweenVolume::get_audioSource(TweenVolume *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_AudioSource *x;
  UIOrthoCamera *x_00;
  
  if (cRam0141c160 == '\0') {
    uVar2 = func_0x00e8e864(0x800000cd);
    *(undefined4 *)PTR_DAT_0127ca64 = uVar2;
    uVar2 = func_0x00e8f1d0(0x9c);
    *(undefined4 *)PTR_DAT_0127cd30 = uVar2;
    cRam0141c160 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mSource,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    x = UnityEngine.Component::get_audio((UnityEngine_Component *)__this,(void *)0x0);
    __this->mSource = x;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      x_00 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca64);
      __this->mSource = (UnityEngine_AudioSource *)x_00;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        UnityEngine.Debug::LogError
                  ((void *)0x0,*(void **)PTR_DAT_0127cd30,(UnityEngine_Object *)__this,(void *)0x0);
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0);
      }
    }
  }
  return __this->mSource;
}
