// UI3DFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UI3DFrame__SetScale (UI3DFrame_o* __this, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x271a8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetScale(UI3DFrame *__this,UnityEngine_Vector3 scale,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r8;
  undefined4 extraout_s0;
  undefined4 in_s3;
  undefined1 auVar4 [16];
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  UnityEngine_Quaternion value;
  void *apvStack_4c [4];
  undefined4 uStack_3c;
  
  auVar4._12_4_ = in_s3;
  auVar4._0_12_ = scale;
  if (__this->m_Model != (UnityEngine_GameObject *)0x0) {
    unaff_r8 = 0;
    pUVar2 = UnityEngine.GameObject::get_transform(__this->m_Model,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_localScale(pUVar2,auVar4._0_12_,method);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  auVar5._4_12_ = extraout_var;
  auVar5._0_4_ = extraout_s0;
  *(undefined4 *)(iVar3 + 0x5c) = extraout_r1;
  *(undefined4 *)(iVar3 + 0x60) = extraout_r2;
  *(undefined4 *)(iVar3 + 100) = extraout_r3;
  uStack_3c = unaff_r8;
  if (*(UnityEngine_GameObject **)(iVar3 + 0x3c) != (UnityEngine_GameObject *)0x0) {
    pUVar2 = UnityEngine.GameObject::get_transform
                       (*(UnityEngine_GameObject **)(iVar3 + 0x3c),(void *)0x0);
    value = UnityEngine.Quaternion::Euler(apvStack_4c,auVar5._0_12_,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_4c[0]);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x3c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x3c),(void *)0x0);
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    return;
  }
  return;
}
