// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UILabel__get_relativeSize (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407b2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UILabel::get_relativeSize(UILabel *__this,void *method)

{
  bool bVar1;
  void *method_00;
  void *method_01;
  UnityEngine_Object *x;
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auStack_24 [12];
  
  if (cRam00e72d79 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2d1b);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72d79 = '\x01';
  }
  x = *(UnityEngine_Object **)((int)method + 0x6c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0.x = (float)func_0x00ba83b8();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    in_q0 = UnityEngine.Vector3::get_one(auStack_24,(void *)0x0);
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      in_q0.x = (float)func_0x00ba83b8();
      in_q0.y = (float)(int)extraout_var_01;
      in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
  }
  else {
    bVar1 = get_hasChanged(method,method_00);
    if (bVar1) {
      ProcessText(method,method_01);
    }
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      in_q0.x = (float)func_0x00ba83b8();
      in_q0.y = (float)(int)extraout_var_02;
      in_q0.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
  }
  UVar2 = UnityEngine.Vector2::op_Implicit(__this,in_q0,(void *)0x0);
  return UVar2;
}
