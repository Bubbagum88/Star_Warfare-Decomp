// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragObject__FindPanel (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x4b3d94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::FindPanel(UIDragObject *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *trans;
  UIPanel *x;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *x_00;
  
  if (cRam00e72f61 == '\0') {
    func_0x00b9583c(0x2c80);
    cRam00e72f61 = '\x01';
  }
  x_00 = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x = (UIPanel *)0x0;
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = (UnityEngine_Component *)__this->target;
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    trans = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e65c44 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65c44 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    x = UIPanel::Find((void *)0x0,trans,false,(void *)0x0);
  }
  if (__this == (UIDragObject *)0x0) {
    func_0x00bbf674();
  }
  __this->mPanel = x;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this->restrictWithinPanel = false;
  }
  return;
}
