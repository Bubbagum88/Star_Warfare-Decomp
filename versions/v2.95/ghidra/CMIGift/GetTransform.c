// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Transform_o* CMIGift__GetTransform (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1881dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * CMIGift::GetTransform(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->m_giftObject != (UnityEngine_GameObject *)0x0) {
      pUVar2 = UnityEngine.GameObject::get_transform(__this->m_giftObject,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        return (UnityEngine_Transform *)0x0;
      }
      if ((__this->m_giftObject != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform(__this->m_giftObject,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        if (pcRam01424b44 == (code *)0x0) {
          pcRam01424b44 = (code *)func_0x00e8c184("UnityEngine.Transform::GetChild(System.Int32)");
        }
                    /* WARNING: Could not recover jumptable at 0x0051cb24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pUVar2 = (UnityEngine_Transform *)(*pcRam01424b44)(pUVar2,0);
        return pUVar2;
      }
    }
    func_0x00e899f0();
  }
  return (UnityEngine_Transform *)0x0;
}
