// UIButtonMessage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonMessage__OnPress (UIButtonMessage_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2aaec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnPress(UIButtonMessage *__this,bool isPressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  UIButtonMessage *__this_00;
  uint uVar3;
  UIButtonMessage *unaff_r4;
  undefined4 uVar4;
  System_String *value;
  UnityEngine_GameObject *unaff_r5;
  undefined4 uVar5;
  System_String *unaff_r6;
  undefined1 *unaff_r7;
  void *unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar3 = (uint)isPressed;
  do {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar6 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar6 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (uVar3 == 1) {
      if (__this_00->trigger != 3) {
        return;
      }
    }
    else if (__this_00->trigger != 4) {
      return;
    }
    uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar5 = *puVar6;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar6 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = (System_String *)0x1;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar4;
    }
    value = __this_00->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
    if (bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->target,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar1) {
      unaff_r5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
      __this_00->target = unaff_r5;
    }
    else {
      unaff_r5 = __this_00->target;
    }
    if (__this_00->includeChildren == false) {
      unaff_r6 = __this_00->functionName;
      unaff_r8 = (void *)0x0;
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (unaff_r5 != (UnityEngine_GameObject *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (unaff_r5,unaff_r6,pUVar2,1,*(void **)((int)register0x00000054 + -0x28));
        return;
      }
    }
    else if ((unaff_r5 != (UnityEngine_GameObject *)0x0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (unaff_r5,*(void **)PTR_DAT_0127c738), unaff_r8 != (void *)0x0)) {
      unaff_r10 = *(int *)((int)unaff_r8 + 0xc);
      if (unaff_r10 < 1) {
        return;
      }
      *(int *)((int)register0x00000054 + -0x24) = (int)unaff_r8 + 0x10;
      unaff_r11 = 0;
      while( true ) {
        if (*(uint *)((int)unaff_r8 + 0xc) <= unaff_r11) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(UnityEngine_Component **)(*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4)
            == (UnityEngine_Component *)0x0) break;
        unaff_r5 = UnityEngine.Component::get_gameObject
                             (*(UnityEngine_Component **)
                               (*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),
                              (void *)0x0);
        unaff_r6 = __this_00->functionName;
        pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        if (unaff_r5 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (unaff_r5,unaff_r6,pUVar2,1,*(void **)((int)register0x00000054 + -0x28));
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    unaff_lr = 0x2eaed;
    uVar7 = func_0x00e899f0();
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
    __this = (UIButtonMessage *)uVar7;
    unaff_r4 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  } while( true );
}
