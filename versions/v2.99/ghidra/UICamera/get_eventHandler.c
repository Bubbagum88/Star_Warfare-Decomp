// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UICamera_o* UICamera__get_eventHandler (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1abcd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UICamera * UICamera::get_eventHandler(void *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UICamera *x;
  UnityEngine_GameObject *go;
  int index;
  void *pvVar3;
  
  index = 0;
  if (cRam00e723be == '\0') {
    func_0x00b9583c(0x2bef);
    cRam00e723be = '\x01';
  }
  do {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x58);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e6949c);
    if (iVar2 <= index) {
      return (UICamera *)0x0;
    }
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar3 = *(void **)(*(int *)(_DAT_00e65258 + 0x50) + 0x58);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    x = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,index,_DAT_00e69498);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      if (x == (UICamera *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
      if (bVar1) {
        if (x == (UICamera *)0x0) {
          func_0x00bbf674();
        }
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
        if (bVar1) {
          return x;
        }
      }
    }
    index = index + 1;
  } while( true );
}
