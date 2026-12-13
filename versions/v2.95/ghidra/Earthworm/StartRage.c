// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__StartRage (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x112910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StartRage(Earthworm *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  UnityEngine_Vector3 UVar5;
  float extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar6;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 b;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  Earthworm *pEStack_70;
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_30.m_UnityRuntimeReferenceData.cachedPtr,
               __this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar5 = UnityEngine.Transform::get_forward(&UStack_30,__this->enemyTransform);
      a.z = extraout_s3;
      a.x = UVar5.y;
      a.y = UVar5.z;
      UVar5 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar5.x,a,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)a.z;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Addition(&uStack_48,UVar5,b,(void *)0x0);
      (__this->targetToLookAt).z = fStack_40;
      (__this->targetToLookAt).x = (float)(undefined4)uStack_48;
      (__this->targetToLookAt).y = (float)uStack_48._4_4_;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  pEStack_70 = __this;
  if (cRam0141d080 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d080 = '\x01';
  }
  *(int *)((int)uVar6 + 0x94) = iVar4;
  puVar1 = PTR_DAT_0127cac4;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 4) == iVar4) {
    func_0x00e97d5c(&uStack_78,0x31,(int)uVar6);
    (*(code *)*puStack_74)(uStack_78,0);
  }
  return;
}
