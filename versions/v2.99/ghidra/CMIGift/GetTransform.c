// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* CMIGift__GetTransform (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x257fa4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * CMIGift::GetTransform(CMIGift *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar5;
  
  if (cRam00e726e6 == '\0') {
    func_0x00b9583c(0x827);
    cRam00e726e6 = '\x01';
  }
  x = (UnityEngine_Object *)__this->m_giftObject;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar5 = __this->m_giftObject;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar5 = __this->m_giftObject;
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      if (pcRam00e75f68 == (code *)0x0) {
        pcVar3 = (code *)func_0x00bebd04(&UNK_00c4c3ae);
        if (pcVar3 == (code *)0x0) {
          uVar4 = func_0x00bc07f0(&UNK_00c4c3ae);
          func_0x00bbf534(uVar4,0);
        }
        pcRam00e75f68 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00af60e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pUVar2 = (UnityEngine_Transform *)(*pcRam00e75f68)(pUVar2,0);
      return pUVar2;
    }
  }
  return (UnityEngine_Transform *)0x0;
}
