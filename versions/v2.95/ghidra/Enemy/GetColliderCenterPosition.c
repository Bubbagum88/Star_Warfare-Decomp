// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Enemy__GetColliderCenterPosition (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c7b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Enemy::GetColliderCenterPosition(Enemy *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float extraout_s0;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  
  if (*(void **)((int)method + 0xc) == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    UVar2.y = (float)(int)extraout_var;
    UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    UVar2.x = extraout_s0;
    *(undefined4 *)(iVar1 + 0x1cc) = extraout_r1;
    *(undefined4 *)(iVar1 + 0x1d0) = extraout_r2;
    *(undefined4 *)(iVar1 + 0x1d4) = extraout_r3;
    return UVar2;
  }
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)auStack_24,*(void **)((int)method + 0xc));
  UVar2 = UnityEngine.Vector3::get_up(auStack_30,(void *)0x0);
  UVar2 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar2,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Addition(__this,UVar2,b,(void *)0x0);
  return UVar2;
}
