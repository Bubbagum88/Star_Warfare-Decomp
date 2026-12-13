// WayPoint - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o WayPoint__get_Position (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x102ee8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 WayPoint::get_Position(WayPoint *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar1;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var_00;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  WayPoint *pWStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if ((*(UnityEngine_GameObject **)((int)method + 8) != (UnityEngine_GameObject *)0x0) &&
     (method_00 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)((int)method + 8),(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
    return UVar1;
  }
  uVar3 = func_0x00e899f0();
  uStack_10 = 0x106f0b;
  pWStack_18 = __this;
  iStack_14 = (int)register0x00000054 + -8;
  if (*(int *)((int)uVar3 + 0xc) == 0) {
    UVar1.x = (float)func_0x00e899f0();
    UVar1.y = (float)(int)extraout_var_00;
    UVar1.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    return UVar1;
  }
  func_0x00e97d5c(&uStack_20,0x14);
  UVar2.x = (float)(*(code *)*puStack_1c)(uStack_20,(int)((ulonglong)uVar3 >> 0x20));
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  return UVar2;
}
