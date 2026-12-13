// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__MoveAbsolute (UIDraggablePanel_o* __this, UnityEngine_Vector3_o absolute, const MethodInfo* method);
// RVA 0x4ad4e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::MoveAbsolute
               (UIDraggablePanel *__this,UnityEngine_Vector3 absolute,void *method)

{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_50 [3];
  UnityEngine_Transform UStack_44;
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  uVar1 = (uint)bRam00e72f3b;
  if (uVar1 == 0) {
    absolute.x = (float)func_0x00b9583c(0x2c54);
    absolute.y = (float)(int)extraout_var;
    absolute.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar1 = 0x9b5a0b;
    method = (void *)0x1;
    bRam00e72f3b = 1;
  }
  pUVar2 = __this->mTrans;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    absolute.x = (float)func_0x00bbf674(uVar1,method);
    absolute.y = (float)(int)extraout_var_00;
    absolute.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::InverseTransformPoint(&UStack_2c,absolute,pUVar2);
  pUVar2 = __this->mTrans;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar3 = UnityEngine.Vector3::get_zero(auStack_38,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_01;
    UVar3.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UVar3 = UnityEngine.Transform::InverseTransformPoint(&UStack_44,UVar3,pUVar2);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar3 = UnityEngine.Vector3::op_Subtraction(apvStack_50,UVar3,b,(void *)0x0);
  MoveRelative(__this,UVar3,apvStack_50[0]);
  return;
}
