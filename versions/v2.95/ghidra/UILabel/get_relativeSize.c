// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UILabel__get_relativeSize (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fcc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UILabel::get_relativeSize(UILabel *__this,void *method)

{
  bool bVar1;
  void *method_00;
  void *method_01;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 in_q0;
  undefined1 auStack_24 [12];
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,*(UnityEngine_Object **)((int)method + 0x70),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    in_q0 = UnityEngine.Vector3::get_one(auStack_24,(void *)0x0);
  }
  else {
    bVar1 = get_hasChanged(method,method_00);
    if (bVar1) {
      ProcessText(method,method_01);
    }
  }
  UVar2 = UnityEngine.Vector2::op_Implicit(__this,in_q0,(void *)0x0);
  return UVar2;
}
