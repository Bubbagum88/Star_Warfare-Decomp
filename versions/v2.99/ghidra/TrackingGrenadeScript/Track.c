// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TrackingGrenadeScript__Track (TrackingGrenadeScript_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0x190a2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrackingGrenadeScript::Track
               (TrackingGrenadeScript *__this,UnityEngine_Vector3 target,void *method)

{
  UnityEngine_Transform *pUVar1;
  bool bVar2;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar5;
  float extraout_s3_01;
  float extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 uVar10;
  void *apvStack_8c [3];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  
  fVar3 = target.x;
  if (cRam00e72315 == '\0') {
    fVar3 = (float)func_0x00b9583c(0x2a1c);
    method = (void *)0x1;
    cRam00e72315 = '\x01';
  }
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pUVar1 = __this->proTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(fVar3,0,method);
  }
  UVar4 = UnityEngine.Transform::get_position(&UStack_4c,pUVar1);
  uVar5 = extraout_s3;
  uVar6 = extraout_s4;
  fVar3 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar4.x = (float)func_0x00ba83b8();
    UVar4.y = (float)(int)extraout_var;
    UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar5 = extraout_s3_00;
    uVar6 = extraout_s4_00;
    fVar3 = extraout_s5_00;
  }
  uVar10 = 0;
  b.y = (float)uVar6;
  b.x = (float)uVar5;
  b.z = fVar3;
  pvVar7 = UStack_4c.klass;
  pvVar9 = UStack_4c.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_58,UVar4,b,(void *)0x0);
  bVar2 = true;
  pvStack_40 = UStack_58.klass;
  pvStack_3c = UStack_58.monitor;
  pvStack_38 = UStack_58.m_CachedPtr;
  if (1.0 <= (float)UStack_58.klass * (float)UStack_58.klass +
             (float)UStack_58.m_CachedPtr * (float)UStack_58.m_CachedPtr) {
    func_0x00ae8d14(&UStack_4c,&pvStack_40,0);
    pUVar1 = __this->proTransform;
    pvVar8 = UStack_4c.monitor;
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      pvVar8 = UStack_4c.monitor;
    }
    UnityEngine.Transform::get_position(&UStack_58,pUVar1);
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 0;
    a.x = (float)func_0x00ae7d38(&uStack_68,UStack_4c.klass,0,UStack_4c.m_CachedPtr,0,pvVar7,pvVar8,
                                 pvVar9,uVar10);
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar3 = extraout_s3_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_01;
      a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      fVar3 = extraout_s3_02;
    }
    bVar2 = false;
    UnityEngine.Vector3::op_Multiply(auStack_74,a,fVar3,(void *)0x0);
    a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    a_00.y = (float)(int)extraout_var_02;
    a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_80,a_00,d,(void *)0x0);
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_03;
    b_00.z = extraout_s5_01;
    value = UnityEngine.Vector3::op_Addition(apvStack_8c,UVar4,b_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_03;
      value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar1,value,apvStack_8c[0]);
  }
  return bVar2;
}
