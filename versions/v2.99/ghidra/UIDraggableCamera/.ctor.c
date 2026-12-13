// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableCamera___ctor (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa544

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::_ctor(UIDraggableCamera *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (cRam00e72f26 == '\0') {
    func_0x00b9583c(0x2c43);
    cRam00e72f26 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_one(&fStack_18,(void *)0x0);
  (__this->scale).x = fStack_18;
  (__this->scale).y = fStack_14;
  __this->dragEffect = 2;
  __this->smoothDragStart = true;
  __this->momentumAmount = 35.0;
  UnityEngine.Vector2::get_zero(&fStack_20,(void *)0x0);
  (__this->mMomentum).x = fStack_20;
  (__this->mMomentum).y = fStack_1c;
  IgnoreTimeScale::_ctor((IgnoreTimeScale *)__this,(void *)0x0);
  return;
}
