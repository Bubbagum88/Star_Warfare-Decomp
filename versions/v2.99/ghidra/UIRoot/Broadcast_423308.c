// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x423308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *x;
  void *pvVar3;
  int index;
  
  if (cRam00e72e0d == '\0') {
    func_0x00b9583c(0x2dfa);
    cRam00e72e0d = '\x01';
  }
  if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar3 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e69768);
  if (0 < iVar2) {
    index = 0;
    do {
      if (((*(byte *)(_DAT_00e65634 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65634 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar3 = (void *)**(undefined4 **)(_DAT_00e65634 + 0x50);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      x = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,index,_DAT_00e6976c)
      ;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (x == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Component::BroadcastMessage((UnityEngine_Component *)x,funcName,1,(void *)0x0);
      }
      index = index + 1;
    } while (iVar2 != index);
  }
  return;
}
