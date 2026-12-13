// WWWRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* WWWRequest__Send (WWWRequest_o* __this, const MethodInfo* method);
// RVA 0x1a51b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WWWRequest::Send(WWWRequest *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (cRam0141de40 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e8a8;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x30e);
    *(undefined4 *)PTR_DAT_0127e8a8 = uVar3;
    method = (void *)0x1;
    cRam0141de40 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(uVar3,method);
  System.Object::_ctor(pvVar4,(void *)0x0);
  if (pvVar4 != (void *)0x0) {
    *(WWWRequest **)((int)pvVar4 + 0x38) = __this;
    return pvVar4;
  }
  pvVar4 = (void *)func_0x00e899f0();
  if (cRam0141de28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001be);
    *(undefined4 *)PTR_DAT_0127e7b0 = uVar3;
    uVar3 = func_0x00e8e864(0x800001bf);
    *(undefined4 *)PTR_DAT_0127e7bc = uVar3;
    uVar3 = func_0x00e8f1d0(0x43d);
    *(undefined4 *)PTR_DAT_0127ea64 = uVar3;
    cRam0141de28 = '\x01';
  }
  System.Object::_ctor(pvVar4,(void *)0x0);
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor((ReceivedPacketCache *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
  *(ReceivedPacketCache **)((int)pvVar4 + 0xc) = (ReceivedPacketCache *)uVar7;
  puVar1 = PTR_DAT_0127ea64;
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127ea64,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    x = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(x,*(System_String **)puVar1,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
    if (x == (UnityEngine_GameObject *)0x0) goto LAB_001a9338;
    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>(x,*(void **)PTR_DAT_0127e7b0);
  }
  if (x != (UnityEngine_GameObject *)0x0) {
    pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7bc);
    *(UnityEngine_SpriteRenderer **)((int)pvVar4 + 8) = pUVar5;
    return pUVar5;
  }
LAB_001a9338:
  iVar6 = func_0x00e899f0();
  return *(void **)(iVar6 + 0xc);
}
