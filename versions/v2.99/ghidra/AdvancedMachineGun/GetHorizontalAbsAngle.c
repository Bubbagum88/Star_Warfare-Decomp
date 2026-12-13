// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float AdvancedMachineGun__GetHorizontalAbsAngle (AdvancedMachineGun_o* __this, UnityEngine_Transform_o* src, UnityEngine_Transform_o* tar, const MethodInfo* method);
// RVA 0x3de030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedMachineGun::GetHorizontalAbsAngle
                (AdvancedMachineGun *__this,UnityEngine_Transform *src,UnityEngine_Transform *tar,
                void *method)

{
  bool bVar1;
  float fVar2;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 from;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Transform UStack_6c;
  UnityEngine_Transform UStack_60;
  void *apvStack_54 [3];
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72cab == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x76);
    in_q0._4_8_ = extraout_var;
    cRam00e72cab = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_00;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)src,(UnityEngine_Object *)0x0,(void *)0x0);
  fVar2 = in_q0._0_4_;
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00ba83b8();
      in_q0._4_8_ = extraout_var_01;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)tar,(UnityEngine_Object *)0x0,(void *)0x0);
    fVar2 = in_q0._0_4_;
    if (!bVar1) {
      if (tar == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_3c,tar);
      if (src == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a = UnityEngine.Transform::get_position(&UStack_48,src);
      uVar3 = extraout_s3;
      uVar4 = extraout_s4;
      fVar2 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_02;
        a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        uVar3 = extraout_s3_00;
        uVar4 = extraout_s4_00;
        fVar2 = extraout_s5_00;
      }
      b.y = (float)uVar4;
      b.x = (float)uVar3;
      b.z = fVar2;
      UnityEngine.Vector3::op_Subtraction(apvStack_54,a,b,(void *)0x0);
      if (src == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_60,src);
      if (src == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward(&UStack_6c,src);
      from.x = (float)func_0x00ae7d38(&uStack_30,UStack_60.klass,0,UStack_6c.m_CachedPtr,0);
      from.y = (float)(int)extraout_var_03;
      from.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      to.y = (float)extraout_s4_01;
      to.x = (float)extraout_s3_01;
      to.z = extraout_s5_01;
      fVar2 = UnityEngine.Vector3::Angle((void *)0x0,from,to,apvStack_54[0]);
    }
  }
  return fVar2;
}
