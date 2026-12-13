// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIGift__SetActive (CMIGift_o* __this, bool IsActive, const MethodInfo* method);
// RVA 0x1882b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetActive(CMIGift *__this,bool IsActive,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  
  __this->m_active = IsActive;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar2 = __this->m_giftObject;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    iVar3 = func_0x00e899f0();
    UnityEngine.Object::op_Equality
              ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 8),(UnityEngine_Object *)0x0,(void *)0x0
              );
    return;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar2,IsActive);
  return;
}
