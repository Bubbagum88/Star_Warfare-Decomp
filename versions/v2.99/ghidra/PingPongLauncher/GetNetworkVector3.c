// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o PingPongLauncher__GetNetworkVector3 (PingPongLauncher_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2f61cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
PingPongLauncher::GetNetworkVector3(PingPongLauncher *__this,UnityEngine_Vector3 v,void *method)

{
  UnityEngine_Vector3 UVar1;
  float in_r2;
  float in_r3;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_stack_00000000;
  
  fVar2 = (float)VectorSignedToFloat((int)(in_r2 * 10.0),(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat((int)(in_r3 * 10.0),(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat((int)(in_stack_00000000 * 10.0),(byte)(in_fpscr >> 0x16) & 3);
  __this->klass = (void *)(fVar2 / 10.0);
  __this->monitor = (void *)(fVar3 / 10.0);
  *(float *)&__this->attacked = fVar4 / 10.0;
  UVar1.y = v.y;
  UVar1.x = fVar4 / 10.0;
  UVar1.z = fVar2 / 10.0;
  return UVar1;
}
