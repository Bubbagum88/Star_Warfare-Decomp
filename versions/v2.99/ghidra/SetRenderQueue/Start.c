// SetRenderQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SetRenderQueue__Start (SetRenderQueue_o* __this, const MethodInfo* method);
// RVA 0x1d04c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetRenderQueue::Start(SetRenderQueue *__this,void *method)

{
  void *pvVar1;
  
  if (cRam00e72482 == '\0') {
    func_0x00b9583c(0x24bd);
    cRam00e72482 = '\x01';
  }
  pvVar1 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                     ((UnityEngine_Component *)__this,_DAT_00e692e8);
  __this->mRd = pvVar1;
  return;
}
