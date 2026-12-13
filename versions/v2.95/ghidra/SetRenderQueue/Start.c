// SetRenderQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SetRenderQueue__Start (SetRenderQueue_o* __this, const MethodInfo* method);
// RVA 0x194f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetRenderQueue::Start(SetRenderQueue *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141dc74 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127e780;
  }
  else {
    pvVar1 = (void *)func_0x00e8e864(0x800001b4);
    *(void **)PTR_DAT_0127e780 = pvVar1;
    cRam0141dc74 = '\x01';
  }
  pvVar1 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                     ((UnityEngine_Component *)__this,pvVar1);
  __this->mRd = pvVar1;
  return;
}
