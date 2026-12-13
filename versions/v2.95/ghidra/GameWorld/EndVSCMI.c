// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__EndVSCMI (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::EndVSCMI(GameWorld *__this,void *method)

{
  bool bVar1;
  CMIGift *pCVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  
  DestroyGifts(__this,method);
  pCVar2 = __this->cmiSpecialGift;
  if (pCVar2 == (CMIGift *)0x0) {
    pCVar2 = (CMIGift *)func_0x00e899f0();
  }
  pCVar2->m_active = false;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pCVar2->m_giftObject,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = pCVar2->m_giftObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    iVar4 = func_0x00e899f0();
    UnityEngine.Object::op_Equality
              ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 8),(UnityEngine_Object *)0x0,(void *)0x0
              );
    return;
  }
  if (pcRam01423e94 == (code *)0x0) {
    pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423e94)(pUVar3,0);
  return;
}
