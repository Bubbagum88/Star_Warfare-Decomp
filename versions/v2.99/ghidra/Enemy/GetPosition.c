// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Enemy__GetPosition (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21d378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetPosition(Enemy *__this,void *method)

{
  void *method_00;
  UnityEngine_Vector3 UVar1;
  
  method_00 = *(void **)((int)method + 0xc);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
  return UVar1;
}
