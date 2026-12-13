// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Earthworm__NearGround (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x112e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::NearGround(Earthworm *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_s0;
  float fVar5;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar6;
  UnityEngine_Vector3 b;
  UnityEngine_Transform UStack_8c;
  UnityEngine_Transform *pUStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [24];
  undefined1 auStack_3c [4];
  void *pvStack_38;
  undefined1 auStack_34 [4];
  
  __this_00 = (UnityEngine_Transform *)0x141d084;
  if (cRam0141d084 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d084 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
    puVar2 = PTR_DAT_0127cb44;
    fVar5 = UVar1.y;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,fVar5,UVar1.z);
      iVar4 = *(int *)puVar2;
      fVar5 = extraout_s1;
    }
    uVar6 = FixedToFP(CONCAT44(fVar5,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar6 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_38),uVar6,2,0x20);
    if (0.5 <= (float)uVar6) {
      return false;
    }
    __this_00 = __this->enemyTransform;
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_54 + 0xc),__this_00);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x4c);
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
        uVar6 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
        uStack_5c = 0;
        pvStack_60 = (void *)0x0;
        uStack_58 = 0;
        uStack_70 = 0;
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar6;
        UVar1.y = (float)(int)((ulonglong)uVar6 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_60);
        uStack_70 = 0;
        value.y = (float)extraout_s1_00;
        value.x = (float)extraout_s0;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(__this_00,value,pvStack_60);
        return true;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_74 = 0x116f43;
  UStack_8c.m_UnityRuntimeReferenceData.cachedPtr = __this;
  pUStack_7c = __this_00;
  puStack_78 = auStack_34 + 0x2c;
  if (*(void **)(iVar4 + 0xc) == (void *)0x0) {
    iVar4 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar6 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar4 + 0x2a0)),2,0x20);
    return *(float *)(iVar4 + 0x31c) < (float)uVar6;
  }
  UVar1 = UnityEngine.Transform::get_position(&UStack_8c,*(void **)(iVar4 + 0xc));
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,UStack_8c.klass);
  return extraout_r0 < *(float *)(iVar4 + 0x310);
}
