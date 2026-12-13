// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIGift__SetPosition (CMIGift_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x188230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetPosition(CMIGift *__this,UnityEngine_Vector3 pos,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
     (__this_00 = UnityEngine.GameObject::get_transform(__this->m_giftObject,(void *)0x0),
     __this_00 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::set_position(__this_00,pos,method);
    return;
  }
  iVar2 = func_0x00e899f0();
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar2 + 8),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    uVar3 = *(undefined4 *)(iVar2 + 8);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(uVar3,0);
    return;
  }
  return;
}
