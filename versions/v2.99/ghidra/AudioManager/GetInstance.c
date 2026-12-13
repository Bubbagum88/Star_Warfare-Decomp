// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// AudioManager_o* AudioManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3d2068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AudioManager * AudioManager::GetInstance(void *__this,void *method)

{
  int iVar1;
  UnityEngine_Camera *__this_00;
  System_Type *type;
  System_RuntimeTypeHandle handle;
  void *pvStack_24;
  AudioManager *pAStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72d1a == '\0') {
    func_0x00b9583c(0x5d6);
    cRam00e72d1a = '\x01';
  }
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = _DAT_00e68984;
  if (cRam00e7605c == '\0') {
    func_0x00b9583c(0x929);
    cRam00e7605c = '\x01';
  }
  uStack_1c = 0;
  pAStack_20 = (AudioManager *)0x0;
  handle.value = (void *)**(undefined4 **)(iVar1 + 0x18);
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  pvStack_24 = (void *)0x0;
  func_0x0089f3f0(&pvStack_24,(uint)&pAStack_20 | 4,0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Component::GetComponentFastPath
            ((UnityEngine_Component *)__this_00,type,pvStack_24,(void *)0x0);
  return pAStack_20;
}
