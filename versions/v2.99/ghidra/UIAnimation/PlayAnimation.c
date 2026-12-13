// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__PlayAnimation (UIAnimation_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x1a0178

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::PlayAnimation(UIAnimation *__this,System_String *name,void *method)

{
  int iVar1;
  UIAnimation_Animation *pUVar2;
  undefined4 uVar3;
  void *pvVar4;
  System_Collections_Hashtable *pSVar5;
  UIAnimation_Animation *pUVar6;
  undefined4 uStack_1c;
  
  if (cRam00e72368 == '\0') {
    func_0x00b9583c(0x2b99);
    cRam00e72368 = '\x01';
  }
  pSVar5 = __this->m_Animations;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar5->klass + 0x1a4))
                    (pSVar5,name,*(undefined4 *)((int)pSVar5->klass + 0x1a8));
  if (iVar1 == 1) {
    pSVar5 = __this->m_Animations;
    if (pSVar5 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = (UIAnimation_Animation *)
             (**(code **)((int)pSVar5->klass + 0x17c))
                       (pSVar5,name,*(undefined4 *)((int)pSVar5->klass + 0x180));
    pUVar6 = (UIAnimation_Animation *)0x0;
    if (pUVar2 != (UIAnimation_Animation *)0x0) {
      pvVar4 = pUVar2->klass;
      if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65bcc + 0xac)) ||
         (pUVar6 = pUVar2,
         *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65bcc + 0xac) * 4 + -4) !=
         _DAT_00e65bcc)) {
        func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar4 + 0x18));
        uVar3 = func_0x00bc0478(uStack_1c);
        pUVar6 = (UIAnimation_Animation *)0x0;
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_1c);
      }
    }
    __this->m_CurrentAnimation = pUVar6;
    __this->m_AnimationTime = 0.0;
    __this->m_currentFrame = 0;
  }
  return;
}
