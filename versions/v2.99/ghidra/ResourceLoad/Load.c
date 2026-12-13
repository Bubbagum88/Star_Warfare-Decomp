// ResourceLoad - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* ResourceLoad__Load (ResourceLoad_o* __this, System_String_o* resName, const MethodInfo* method);
// RVA 0x399b60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
ResourceLoad::Load(ResourceLoad *__this,System_String *resName,void *method)

{
  int iVar1;
  System_String *message;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_GameObject *pUVar4;
  System_Collections_Hashtable *pSVar5;
  UnityEngine_Object *pUVar6;
  
  if (cRam00e72bc6 == '\0') {
    func_0x00b9583c(0x22b0);
    cRam00e72bc6 = '\x01';
  }
  pSVar5 = __this->resources;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar5->klass + 0x1a4))
                    (pSVar5,resName,*(undefined4 *)((int)pSVar5->klass + 0x1a8));
  if (iVar1 == 0) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e719f8,resName,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    pUVar2 = UnityEngine.Resources::Load((void *)0x0,resName,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if (pUVar2 != (UnityEngine_Object *)0x0) {
      if (pUVar2->klass != _DAT_00e64608) {
        pUVar2 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = pUVar2;
    }
    pSVar5 = __this->resources;
    if (pSVar5 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar5->klass + 0x194))
              (pSVar5,resName,pUVar6,*(undefined4 *)((int)pSVar5->klass + 0x198));
  }
  pSVar5 = __this->resources;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = (UnityEngine_GameObject *)
           (**(code **)((int)pSVar5->klass + 0x17c))
                     (pSVar5,resName,*(undefined4 *)((int)pSVar5->klass + 0x180));
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_GameObject *)0x0;
    }
    pUVar4 = pUVar3;
  }
  return pUVar4;
}
