// DragDropItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropItem__UpdateTable (DragDropItem_o* __this, const MethodInfo* method);
// RVA 0x358fb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::UpdateTable(DragDropItem *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UIInput *x;
  
  if (cRam00e72b05 == '\0') {
    func_0x00b9583c(0xe07);
    cRam00e72b05 = '\x01';
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x = NGUITools::FindInParents<UIInput>((void *)0x0,go,_DAT_00e68b68);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x == (UIInput *)0x0) {
    func_0x00bbf674();
  }
  *(undefined1 *)((int)&x->type + 2) = 1;
  return;
}
