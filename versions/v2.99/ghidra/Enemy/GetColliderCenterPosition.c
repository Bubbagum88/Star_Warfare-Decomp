// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Enemy__GetColliderCenterPosition (Enemy_o* __this, const MethodInfo* method);
// RVA 0x224b60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetColliderCenterPosition(Enemy *__this,void *method)

{
  void *method_00;
  UnityEngine_Vector3 UVar1;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  UnityEngine_Transform UStack_24;
  
  if (cRam00e725ef == '\0') {
    func_0x00b9583c(0xf86);
    cRam00e725ef = '\x01';
  }
  method_00 = *(void **)((int)method + 0xc);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_24,method_00);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector3::get_up(auStack_30,(void *)0x0);
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar1,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Addition(__this,UVar1,b,(void *)0x0);
  return UVar1;
}
