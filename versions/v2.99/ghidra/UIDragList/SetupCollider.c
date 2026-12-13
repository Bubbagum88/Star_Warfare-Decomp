// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__SetupCollider (UIDragList_o* __this, const MethodInfo* method);
// RVA 0x4b1674

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::SetupCollider(UIDragList *__this,void *method)

{
  bool bVar1;
  UISprite *x;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *apvStack_24 [3];
  
  if (cRam00e72f52 == '\0') {
    func_0x00b9583c(0x2c7a);
    cRam00e72f52 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)__this,_DAT_00e6956c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = (UISprite *)UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e6911c)
    ;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
  if (x == (UISprite *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.BoxCollider::set_center((UnityEngine_BoxCollider *)x,value,apvStack_24[0]);
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  value_00.x = (float)func_0x00ae7d38(&pvStack_30,__this->width,__this->height,0,0);
  value_00.y = (float)(int)extraout_var_00;
  value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  if (x == (UISprite *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_01;
    value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.BoxCollider::set_size((UnityEngine_BoxCollider *)x,value_00,pvStack_30);
  return;
}
