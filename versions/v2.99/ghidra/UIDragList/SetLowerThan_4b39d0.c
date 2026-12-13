// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b39d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDragList::SetLowerThan
          (UIDragList *__this,UIDraggableListItem *item,UnityEngine_Vector3 targetVector,
          bool immediately,UnityEngine_Vector2 step,void *method)

{
  float fVar1;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector2 step_00;
  bool in_stack_00000008;
  UIDragList *in_stack_00000010;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  fVar1 = targetVector.x;
  if (cRam00e72f5e == '\0') {
    fVar1 = (float)func_0x00b9583c(0x2c79);
    cRam00e72f5e = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  UVar2.x = (float)func_0x00ae7d38(fVar1,&uStack_30,0,(item->mMoveSpeed).y,0,0);
  UVar2.y = (float)(int)extraout_var;
  UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar3 = extraout_s3;
  uVar4 = extraout_s4;
  fVar1 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar2.x = (float)func_0x00ba83b8();
    UVar2.y = (float)(int)extraout_var_00;
    UVar2.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar3 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar1 = extraout_s5_00;
  }
  b.y = (float)uVar4;
  b.x = (float)uVar3;
  b.z = fVar1;
  UVar2 = UnityEngine.Vector3::op_Subtraction(&pvStack_3c,UVar2,b,(void *)0x0);
  step_00.y = b.y;
  step_00.x = extraout_s3_01;
  SetPosition(in_stack_00000010,(UIDraggableListItem *)(uint)immediately,in_stack_00000008,UVar2,
              step_00,pvStack_3c);
  __this->klass = pvStack_3c;
  __this->monitor = pvStack_38;
  __this->m_CachedPtr = pvStack_34;
  return UVar2;
}
