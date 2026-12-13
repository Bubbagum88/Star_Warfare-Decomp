// FadeAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FadeAnimationScript_o* FadeAnimationScript__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2375ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FadeAnimationScript * FadeAnimationScript::GetInstance(void *__this,void *method)

{
  int iVar1;
  UnityEngine_GameObject *__this_00;
  System_Type *type;
  System_RuntimeTypeHandle handle;
  void *pvStack_24;
  FadeAnimationScript *pFStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72630 == '\0') {
    func_0x00b9583c(0x11a7);
    cRam00e72630 = '\x01';
  }
  __this_00 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71270,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = _DAT_00e68be0;
  if (cRam00e76061 == '\0') {
    func_0x00b9583c(0x12d9);
    cRam00e76061 = '\x01';
  }
  uStack_1c = 0;
  pFStack_20 = (FadeAnimationScript *)0x0;
  handle.value = (void *)**(undefined4 **)(iVar1 + 0x18);
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  pvStack_24 = (void *)0x0;
  func_0x0089f3f0(&pvStack_24,(uint)&pFStack_20 | 4,0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::GetComponentFastPath(__this_00,type,pvStack_24,(void *)0x0);
  return pFStack_20;
}
