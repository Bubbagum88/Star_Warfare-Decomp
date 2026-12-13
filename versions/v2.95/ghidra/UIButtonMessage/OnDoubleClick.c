// UIButtonMessage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButtonMessage__OnDoubleClick (UIButtonMessage_o* __this, const MethodInfo* method);
// RVA 0x2ab40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonMessage::OnDoubleClick(UIButtonMessage *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *pUVar3;
  UIButtonMessage *__this_01;
  uint uVar4;
  undefined4 unaff_r4;
  System_String *value;
  undefined4 unaff_r5;
  System_String *unaff_r6;
  undefined4 unaff_r7;
  void *unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined8 uVar5;
  
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  uVar4 = (uint)bVar1;
  bVar1 = uVar4 == 1;
  if (bVar1) {
    uVar4 = __this->trigger;
  }
  if (!bVar1 || uVar4 != 5) {
    return;
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(System_String **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(void **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bdf0 == '\0') {
      unaff_r6 = (System_String *)0x1;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x8000005d);
      cRam0141bdf0 = '\x01';
      *(undefined4 *)PTR_DAT_0127c738 = uVar2;
    }
    value = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
    if (bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
      ;
      __this->target = __this_00;
    }
    else {
      __this_00 = __this->target;
    }
    if (__this->includeChildren == false) {
      unaff_r6 = __this->functionName;
      unaff_r8 = (void *)0x0;
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (__this_00 != (UnityEngine_GameObject *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (__this_00,unaff_r6,pUVar3,1,*(void **)((int)register0x00000054 + -0x28));
        return;
      }
    }
    else if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
            (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                                  (__this_00,*(void **)PTR_DAT_0127c738), unaff_r8 != (void *)0x0))
    {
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
        __this_00 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)
                                (*(int *)((int)register0x00000054 + -0x24) + unaff_r11 * 4),
                               (void *)0x0);
        unaff_r6 = __this->functionName;
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (__this_00 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
        UnityEngine.GameObject::SendMessage
                  (__this_00,unaff_r6,pUVar3,1,*(void **)((int)register0x00000054 + -0x28));
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r10 <= (int)unaff_r11) {
          return;
        }
      }
    }
    uVar5 = func_0x00e899f0();
    __this_01 = (UIButtonMessage *)uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2eaed;
    *(undefined1 **)((int)register0x00000054 + -0x30) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x34) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x38) = __this;
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if ((int)((ulonglong)uVar5 >> 0x20) == 1) {
      if (__this_01->trigger != 3) {
        return;
      }
    }
    else if (__this_01->trigger != 4) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    __this = __this_01;
  } while( true );
}
