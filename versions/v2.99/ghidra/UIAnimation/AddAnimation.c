// UIAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimation__AddAnimation (UIAnimation_o* __this, System_String_o* name, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x19f71c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::AddAnimation(UIAnimation *__this,System_String *name,UnitUI *ui,void *method)

{
  void *__this_00;
  int iVar1;
  undefined4 uVar2;
  UIFrame *pUVar3;
  uint frame;
  UIControl *__this_01;
  System_Collections_Hashtable *pSVar4;
  int iVar5;
  int *piVar6;
  void *parent;
  
  if (cRam00e72363 == '\0') {
    func_0x00b9583c(0x2b95);
    cRam00e72363 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65bcc);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
    uRam00000010 = 0;
    func_0x00bbf674();
  }
  else {
    *(undefined1 *)((int)__this_00 + 0x10) = 0;
  }
  *(undefined4 *)((int)__this_00 + 0xc) = 0x10;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetFrameCount(ui,0,(void *)0x0);
  uVar2 = _DAT_00e65bd0;
  func_0x00b89484(_DAT_00e65bd0);
  uVar2 = func_0x00bd28a4(uVar2,iVar1);
  *(undefined4 *)((int)__this_00 + 8) = uVar2;
  iVar1 = 4;
  while( true ) {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *(int *)((int)__this_00 + 8);
    frame = iVar1 - 4;
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar5 + 0xc) <= (int)frame) break;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = *(int **)((int)__this_00 + 8);
    pUVar3 = (UIFrame *)func_0x00bcd2dc(_DAT_00e65bd4);
    UIFrame::_ctor(pUVar3,(void *)0x0);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar3 != (UIFrame *)0x0) &&
       (iVar5 = func_0x00bcd4d4(pUVar3,*(undefined4 *)(*piVar6 + 0x18)), iVar5 == 0)) {
      uVar2 = func_0x00bc061c();
      func_0x00bbf534(uVar2,0);
    }
    if ((uint)piVar6[3] <= frame) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    piVar6[iVar1] = (int)pUVar3;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *(int *)((int)__this_00 + 8);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= frame) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pUVar3 = *(UIFrame **)(iVar5 + iVar1 * 4);
    if (pUVar3 == (UIFrame *)0x0) {
      func_0x00bbf674();
    }
    UIFrame::AddObject(pUVar3,ui,frame,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *(int *)((int)__this_00 + 8);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= frame) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pUVar3 = *(UIFrame **)(iVar5 + iVar1 * 4);
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UnitUI::GetFrameFreq(ui,0,frame,(void *)0x0);
    if (pUVar3 == (UIFrame *)0x0) {
      func_0x00bbf674();
    }
    UIFrame::SetDuration(pUVar3,iVar5,(void *)0x0);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = *(int *)((int)__this_00 + 8);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar5 + 0xc) <= frame) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_01 = *(UIControl **)(iVar5 + iVar1 * 4);
    parent = __this->m_Parent;
    if (__this_01 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent(__this_01,parent,(void *)0x0);
    iVar1 = iVar1 + 1;
  }
  pSVar4 = __this->m_Animations;
  if (pSVar4 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x001afa0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar4->klass + 0x184))
            (pSVar4,name,__this_00,*(undefined4 *)((int)pSVar4->klass + 0x188));
  return;
}
