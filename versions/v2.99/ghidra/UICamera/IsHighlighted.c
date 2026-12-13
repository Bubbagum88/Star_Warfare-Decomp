// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UICamera__IsHighlighted (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x1a7714

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICamera::IsHighlighted(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  int index;
  void *pvVar2;
  UnityEngine_Object *x;
  
  if (cRam00e723c5 == '\0') {
    func_0x00b9583c(0x2bf9);
    cRam00e723c5 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  index = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e694a8);
  do {
    if (index < 1) {
      return false;
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    index = index + -1;
    pvVar2 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e694ac);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    x = *(UnityEngine_Object **)((int)pvVar2 + 8);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)go,(void *)0x0);
  } while (!bVar1);
  return true;
}
