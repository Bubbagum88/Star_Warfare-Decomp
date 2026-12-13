// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o CMIGift__GetPositionEffect (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x257e8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 CMIGift::GetPositionEffect(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *method_00;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Vector3 UVar2;
  
  if (cRam00e726e5 == '\0') {
    func_0x00b9583c(0x825);
    cRam00e726e5 = '\x01';
  }
  x = *(UnityEngine_Object **)((int)method + 0x20);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_00 = *(UnityEngine_GameObject **)((int)method + 0x20);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
    return UVar2;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
  return UVar2;
}
