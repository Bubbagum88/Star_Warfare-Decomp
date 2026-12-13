// UIButtonMessage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonMessage__OnPress (UIButtonMessage_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x1a907c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnPress(UIButtonMessage *__this,bool isPressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  void *pvVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Component *__this_00;
  System_String *pSVar6;
  UnityEngine_Object *x;
  uint uVar7;
  uint uVar8;
  
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (isPressed) {
    if (__this->trigger != 3) {
      return;
    }
  }
  else if (__this->trigger != 4) {
    return;
  }
  if (cRam00e7239b == '\0') {
    func_0x00b9583c(0x2bce);
    cRam00e7239b = '\x01';
  }
  pSVar6 = __this->functionName;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
  if (!bVar1) {
    x = (UnityEngine_Object *)__this->target;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      __this->target = pUVar2;
    }
    else {
      pUVar2 = __this->target;
    }
    if (__this->includeChildren == false) {
      pSVar6 = __this->functionName;
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(pUVar2,pSVar6,pUVar5,1,(void *)0x0);
    }
    else {
      if (pUVar2 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = UnityEngine.GameObject::GetComponentsInChildren<Collider>(pUVar2,_DAT_00e69478);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar7 = *(uint *)((int)pvVar3 + 0xc);
      if (0 < (int)uVar7) {
        uVar8 = 0;
        do {
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          __this_00 = *(UnityEngine_Component **)((int)pvVar3 + uVar8 * 4 + 0x10);
          if (__this_00 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar2 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
          pSVar6 = __this->functionName;
          pUVar5 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar2 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.GameObject::SendMessage(pUVar2,pSVar6,pUVar5,1,(void *)0x0);
          uVar8 = uVar8 + 1;
        } while (uVar7 != uVar8);
      }
    }
  }
  return;
}
