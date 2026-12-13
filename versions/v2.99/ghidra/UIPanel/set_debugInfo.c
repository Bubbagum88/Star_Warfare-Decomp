// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__set_debugInfo (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x417ba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_debugInfo(UIPanel *__this,int value,void *method)

{
  UIWidget *__this_00;
  UnityEngine_GameObject *go;
  void *pvVar1;
  int i;
  int value_00;
  int iVar2;
  
  pvVar1 = (void *)value;
  if (cRam00e72dc2 == '\0') {
    func_0x00b9583c(0x2dbb);
    pvVar1 = (void *)0x1;
    cRam00e72dc2 = '\x01';
  }
  if (__this->mDebugInfo != value) {
    __this->mDebugInfo = value;
    pvVar1 = get_drawCalls(__this,pvVar1);
    value_00 = 0x3d;
    if (__this->mDebugInfo == 2) {
      value_00 = 0x3c;
    }
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *(int *)((int)pvVar1 + 0xc);
    if (0 < iVar2) {
      i = 0;
      do {
        if (pvVar1 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = BetterList<UIWidget>::get_Item(pvVar1,i,_DAT_00e696a8);
        if (__this_00 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        NGUITools::SetActiveSelf((void *)0x0,go,false,(void *)0x0);
        if (go == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Object::set_hideFlags((UnityEngine_Object *)go,value_00,(void *)0x0);
        NGUITools::SetActiveSelf((void *)0x0,go,true,(void *)0x0);
        i = i + 1;
      } while (iVar2 != i);
    }
  }
  return;
}
