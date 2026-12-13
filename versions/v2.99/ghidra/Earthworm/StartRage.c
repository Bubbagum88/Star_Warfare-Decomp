// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__StartRage (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3668a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StartRage(Earthworm *__this,void *method)

{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float fVar4;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  UnityEngine_Transform UStack_24;
  
  uVar1 = (uint)bRam00e72b5d;
  if (uVar1 == 0) {
    func_0x00b9583c(0xf16);
    uVar1 = 0xafc271;
    method = (void *)0x1;
    bRam00e72b5d = 1;
  }
  pUVar2 = __this->enemyTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  UnityEngine.Transform::get_position(&UStack_24,pUVar2);
  pUVar2 = __this->enemyTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_forward(&UStack_30,pUVar2);
  fVar4 = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var;
    UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    fVar4 = extraout_s3_00;
  }
  a.z = fVar4;
  a.x = UVar3.y;
  a.y = UVar3.z;
  UVar3 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar3.x,a,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)a.z;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&fStack_48,UVar3,b,(void *)0x0);
  (__this->targetToLookAt).x = fStack_48;
  (__this->targetToLookAt).y = fStack_44;
  (__this->targetToLookAt).z = fStack_40;
  return;
}
