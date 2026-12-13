// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__DestroyGift (GameWorld_o* __this, CMIGift_o* g, const MethodInfo* method);
// RVA 0x158a84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyGift(GameWorld *__this,CMIGift *g,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *in_stack_ffffffec;
  
  if (g == (CMIGift *)0x0) {
    func_0x00e899f0();
  }
  else {
    bVar1 = CMIGift::IsSpecialGift(g,(void *)0x0);
    if (bVar1) {
      g->m_active = false;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)g->m_giftObject,(UnityEngine_Object *)0x0
                         ,(void *)0x0);
      if (!bVar1) {
        return;
      }
      pUVar2 = g->m_giftObject;
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        iVar3 = func_0x00e899f0();
        UnityEngine.Object::op_Equality
                  ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 8),(UnityEngine_Object *)0x0,
                   (void *)0x0);
        return;
      }
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar2,0);
      return;
    }
    CMIGift::DestroyObj(g,(void *)0x0);
    if (__this->cmiGifts != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x18);
      iVar3 = (*(code *)*in_stack_ffffffec)(uStack_18,g);
      if (iVar3 == 1) {
        if (__this->cmiGifts == (void *)0x0) goto LAB_0015caec;
        func_0x00e97d5c(&uStack_18,0x1a);
        (*(code *)*in_stack_ffffffec)(uStack_18,g);
      }
      return;
    }
  }
LAB_0015caec:
  func_0x00e899f0();
  return;
}
