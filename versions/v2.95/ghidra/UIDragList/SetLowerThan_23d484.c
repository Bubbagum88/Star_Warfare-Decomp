// UIDragList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x23d484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDragList::SetLowerThan
          (UIDragList *__this,UIDraggableListItem *item,UnityEngine_Vector3 targetVector,
          bool immediately,UnityEngine_Vector2 step,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float in_s5;
  float extraout_s5;
  UnityEngine_Vector2 step_00;
  bool in_stack_00000008;
  UIDragList *in_stack_0000000c;
  void *pvStack_38;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Vector3::_ctor(targetVector,step.x,step.y,in_s5,&uStack_2c);
  UVar1.y = (float)extraout_s4;
  UVar1.x = (float)extraout_s3;
  UVar1.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&pvStack_38,targetVector,UVar1,(void *)0x0);
  step_00.y = extraout_s4_00;
  step_00.x = extraout_s3_00;
  SetPosition(in_stack_0000000c,(UIDraggableListItem *)(uint)immediately,in_stack_00000008,UVar1,
              step_00,pvStack_38);
  __this->klass = pvStack_38;
  __this->monitor = pvStack_34;
  (__this->m_UnityRuntimeReferenceData).instanceID = iStack_30;
  return UVar1;
}
