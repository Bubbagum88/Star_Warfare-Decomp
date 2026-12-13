// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Enemy__GetPosition (Enemy_o* __this, const MethodInfo* method);
// RVA 0x119a78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetPosition(Enemy *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 extraout_var;
  
  if (*(void **)((int)method + 0xc) == (void *)0x0) {
    UVar1.x = (float)func_0x00e899f0();
    UVar1.y = (float)(int)extraout_var;
    UVar1.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    return UVar1;
  }
  UVar1 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)__this,*(void **)((int)method + 0xc));
  return UVar1;
}
