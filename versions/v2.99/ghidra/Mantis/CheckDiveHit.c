// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__CheckDiveHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2784e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CheckDiveHit(Mantis *__this,void *method)

{
  undefined4 uVar1;
  Mantis *unaff_r4;
  float fVar2;
  UnityEngine_Transform *method_00;
  void *pvVar3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar5;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  UnityEngine_Transform *pUStack_58;
  UnityEngine_Animation *pUStack_54;
  UnityEngine_Rigidbody *pUStack_50;
  UnityEngine_Transform UStack_48;
  undefined1 auStack_3c [8];
  UnityEngine_GameObject *pUStack_34;
  UnityEngine_Transform *pUStack_30;
  UnityEngine_Animation *pUStack_2c;
  UnityEngine_Rigidbody *pUStack_28;
  
  value.x = (float)(**(code **)((int)unaff_r4->klass + 0x11c))();
  value.y = (float)(int)extraout_var_03;
  value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  if (cRam00e72727 == '\0') {
    value.x = (float)func_0x00b9583c(0xa90,0);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72727 = '\x01';
  }
  pUStack_28 = (UnityEngine_Rigidbody *)0x0;
  pUStack_2c = (UnityEngine_Animation *)0x0;
  pUStack_30 = (UnityEngine_Transform *)0x0;
  fVar2 = unaff_r4[1].spawnCenter.y;
  pvVar3 = unaff_r4[1].monitor;
  if (fVar2 == 0.0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  if (*(void **)((int)fVar2 + 0xc) <= pvVar3) {
    uVar1 = func_0x00bc04b4();
    value.x = (float)func_0x00bbf534(uVar1,0);
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  set_DiveTargetPos(unaff_r4,value,*(void **)((int)fVar2 + (int)pvVar3 * 0xc + 0x10));
  get_DiveTargetPos((Mantis *)auStack_3c,unaff_r4);
  method_00 = unaff_r4->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_48,method_00);
  uVar1 = extraout_s3;
  uVar4 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar1 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  uVar5 = 0;
  b.y = (float)uVar4;
  b.x = (float)uVar1;
  b.z = fVar2;
  UnityEngine.Vector3::op_Subtraction(&pUStack_58,a,b,(void *)0x0);
  pUStack_30 = pUStack_58;
  pUStack_2c = pUStack_54;
  pUStack_28 = pUStack_50;
  func_0x00ae8d14(&fStack_64,&pUStack_30,0,pUStack_54,pUStack_34,UStack_48.klass,UStack_48.monitor,
                  UStack_48.m_CachedPtr,uVar5);
  (unaff_r4->dir).x = fStack_64;
  (unaff_r4->dir).y = fStack_60;
  (unaff_r4->dir).z = fStack_5c;
  (**(code **)((int)unaff_r4->klass + 0x23c))();
  return;
}
