// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Mantis__NearGround (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::NearGround(Mantis *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_s0;
  float fVar6;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  longlong unaff_d8;
  uint uVar7;
  undefined8 unaff_d9;
  undefined8 uVar8;
  UnityEngine_Vector3 b;
  ulonglong uStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined8 uStack_98;
  undefined4 uStack_90;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [24];
  undefined1 auStack_3c [4];
  void *pvStack_38;
  
  if (cRam0141d234 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d234 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
    puVar3 = PTR_DAT_0127cb44;
    fVar6 = UVar1.y;
    uVar7 = (uint)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar7,pvStack_38);
    iVar5 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c(UVar1.x,fVar6,UVar1.z);
      iVar5 = *(int *)puVar3;
      fVar6 = extraout_s1;
    }
    uVar8 = FixedToFP(CONCAT44(fVar6,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c)),0,0,0,0x20);
    uVar8 = FloatVectorSub(unaff_d8,uVar8,2,0x20);
    if (-1.5 <= (float)uVar8) {
      return false;
    }
    __this_00 = __this->enemyTransform;
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_54 + 0xc),__this_00);
      unaff_d8 = (ulonglong)uVar7 << 0x20;
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c(UVar1.x,UVar1.y,UVar1.z);
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x4c);
        UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
        uVar8 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar4),0,0,0,0x20);
        uStack_5c = 0;
        pvStack_60 = (void *)0x0;
        uStack_58 = 0;
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar8;
        UVar1.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_60);
        value.y = (float)extraout_s1_00;
        value.x = (float)extraout_s0;
        value.z = extraout_s2;
        UnityEngine.Transform::set_position(__this_00,value,pvStack_60);
        return true;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_98 = 0;
  uStack_90 = 0;
  if (*(void **)(iVar5 + 0xc) == (void *)0x0) {
    iVar5 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar4 = *(undefined4 *)(iVar5 + 0x2a8);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),2,0x20);
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x29c)),2,0x20);
    return (float)uVar8 < (float)uVar2;
  }
  UVar1 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_a4,*(void **)(iVar5 + 0xc));
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar1,b,(void *)0x0);
  uStack_90 = uStack_a8;
  uStack_98 = uStack_b0 & 0xffffffff;
  UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_98);
  uVar8 = FloatVectorMult(CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 700)),
                          CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 700)),2,0x20);
  return extraout_r0 < (float)uVar8;
}
