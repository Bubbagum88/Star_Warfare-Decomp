// WWWManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WWWManager___ctor (WWWManager_o* __this, const MethodInfo* method);
// RVA 0xb32200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::_ctor(WWWManager *__this,void *method)

{
  bool bVar1;
  ReceivedPacketCache *__this_00;
  UnityEngine_GameObject *x;
  WWWBehaviorScript *pWVar2;
  
  if (cRam00e761e0 == '\0') {
    func_0x00b9583c(0x3222);
    cRam00e761e0 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (ReceivedPacketCache *)func_0x00bcd2dc(_DAT_00e657d4);
  ReceivedPacketCache::_ctor(__this_00,(void *)0x0);
  __this->mReceivedPacketCache = __this_00;
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e721f0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    x = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
    UnityEngine.GameObject::_ctor(x,_DAT_00e721f0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
    if (x == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(x,_DAT_00e69a1c);
  }
  if (x == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e69a20);
  __this->mBehavior = pWVar2;
  return;
}
