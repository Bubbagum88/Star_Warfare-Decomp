// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__SetAnimationLoop (UIAnimation_o* __this, System_String_o* name, bool loop, const MethodInfo* method);
// RVA 0x19fa30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetAnimationLoop(UIAnimation *__this,System_String *name,bool loop,void *method)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  System_Collections_Hashtable *pSVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72364 == '\0') {
    func_0x00b9583c(0x2b9b);
    cRam00e72364 = '\x01';
  }
  pSVar5 = __this->m_Animations;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)pSVar5->klass + 0x1a4))
                    (pSVar5,name,*(undefined4 *)((int)pSVar5->klass + 0x1a8));
  if (iVar1 != 1) {
    return;
  }
  pSVar5 = __this->m_Animations;
  if (pSVar5 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = (int *)(**(code **)((int)pSVar5->klass + 0x17c))
                            (pSVar5,name,*(undefined4 *)((int)pSVar5->klass + 0x180));
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (((uint)*(byte *)(_DAT_00e65bcc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
       (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e65bcc + 0xac) * 4 + -4) ==
        _DAT_00e65bcc)) goto LAB_001afb38;
    func_0x00bec858(&uStack_1c,*(undefined4 *)(iVar1 + 0x18));
    uVar3 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar3,0);
    func_0x00bf260c(&uStack_1c);
  }
  func_0x00bbf674();
LAB_001afb38:
  iVar1 = *piVar2;
  if (((uint)*(byte *)(_DAT_00e65bcc + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
     (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e65bcc + 0xac) * 4 + -4) ==
      _DAT_00e65bcc)) {
    *(bool *)(piVar2 + 4) = loop;
    return;
  }
  func_0x00bec858(&uStack_20,*(undefined4 *)(iVar1 + 0x18));
  uVar3 = func_0x00bc0478(uStack_20);
  func_0x00bbf534(uVar3,0);
  uVar3 = func_0x00bf260c(&uStack_20);
  puVar4 = &uStack_1c;
  do {
    func_0x00bf260c(puVar4);
    uVar3 = func_0x00112bc8(uVar3);
    puVar4 = &uStack_20;
  } while( true );
}
