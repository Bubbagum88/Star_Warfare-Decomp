// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIGift__DestroyObj (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x188278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::DestroyObj(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar2 = __this->m_giftObject;
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar2,0);
  return;
}
