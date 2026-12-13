// UIDraggableListItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableListItem__UpdatePosition (UIDraggableListItem_o* __this, const MethodInfo* method);
// RVA 0x4ab4f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableListItem::UpdatePosition(UIDraggableListItem *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  float fVar2;
  float fVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  float fVar6;
  UnityEngine_Vector3 b;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72f2f == '\0') {
    func_0x00b9583c(0x2c4d);
    cRam00e72f2f = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_34,pUVar1);
  fVar2 = (__this->mTargetPosition).x;
  fVar6 = (__this->mMoveSpeed).x;
  if ((float)UStack_34.klass <= fVar2) {
    if (fVar2 <= (float)UStack_34.klass) {
      fVar6 = 0.0;
    }
    else if (fVar2 - (float)UStack_34.klass < fVar6) {
      fVar6 = fVar2 - (float)UStack_34.klass;
    }
  }
  else if (fVar6 <= (float)UStack_34.klass - fVar2) {
    fVar6 = -fVar6;
  }
  else {
    fVar6 = fVar2 - (float)UStack_34.klass;
  }
  fVar3 = (__this->mTargetPosition).y;
  fVar2 = (__this->mMoveSpeed).y;
  if ((float)UStack_34.monitor <= fVar3) {
    if (fVar3 <= (float)UStack_34.monitor) {
      fVar2 = 0.0;
    }
    else if (fVar3 - (float)UStack_34.monitor < fVar2) {
      fVar2 = fVar3 - (float)UStack_34.monitor;
    }
  }
  else if (fVar2 <= (float)UStack_34.monitor - fVar3) {
    fVar2 = -fVar2;
  }
  else {
    fVar2 = fVar3 - (float)UStack_34.monitor;
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_40,pUVar1);
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  a.x = (float)func_0x00ae7d38(&uStack_50,fVar6,fVar2,0,0);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar4 = extraout_s3;
  uVar5 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar4 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  b.y = (float)uVar5;
  b.x = (float)uVar4;
  b.z = fVar6;
  value = UnityEngine.Vector3::op_Addition(apvStack_5c,a,b,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(pUVar1,value,apvStack_5c[0]);
  return;
}
