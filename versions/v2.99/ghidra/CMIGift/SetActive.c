// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIGift__SetActive (CMIGift_o* __this, bool IsActive, const MethodInfo* method);
// RVA 0x2582d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::SetActive(CMIGift *__this,bool IsActive,void *method)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Object *x;
  
  if (cRam00e726e9 == '\0') {
    func_0x00b9583c(0x82a);
    cRam00e726e9 = '\x01';
  }
  __this->m_active = IsActive;
  x = (UnityEngine_Object *)__this->m_giftObject;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar4 = __this->m_giftObject;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74e08 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar4,IsActive);
  return;
}
