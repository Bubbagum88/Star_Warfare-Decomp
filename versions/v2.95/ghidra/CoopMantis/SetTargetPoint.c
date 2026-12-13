// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__SetTargetPoint (CoopMantis_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x105298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetTargetPoint(CoopMantis *__this,int type,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UnityEngine_Vector3 __this_00;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  __this->mTargetPoint = type;
  if (__this->mTargetPoints != (void *)0x0) {
    if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)type) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      __this_00 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      if (__this->mTargetPoints != (void *)0x0) {
        x = extraout_s3;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)__this->mTargetPoint) {
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = (float)(int)extraout_var;
          __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          x = extraout_s3_00;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_48);
        uVar3 = uStack_40;
        uVar2 = uStack_44;
        uVar1 = uStack_48;
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16,__this);
        (*(code *)*puStack_2c)
                  (UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar1,uVar2,uVar3,puStack_2c);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
