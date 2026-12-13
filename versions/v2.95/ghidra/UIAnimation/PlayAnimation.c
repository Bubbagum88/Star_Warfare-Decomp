// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnimation__PlayAnimation (UIAnimation_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xf618c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::PlayAnimation(UIAnimation *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIAnimation_Animation *pUVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cde4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cde4 = '\x01';
  }
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x23);
    iVar2 = (*(code *)*puStack_18)(uStack_1c,name);
    if (iVar2 == 1) {
      if (__this->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000fa20c;
      func_0x00e97d5c(&uStack_1c,0x1e);
      uVar1 = (*(code *)*puStack_18)(uStack_1c,name);
      pUVar3 = (UIAnimation_Animation *)func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d648);
      __this->m_CurrentAnimation = pUVar3;
      __this->m_AnimationTime = 0.0;
      __this->m_currentFrame = 0;
    }
    return;
  }
LAB_000fa20c:
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0x3c) != 0) {
    iVar4 = *(int *)(*(int *)(iVar2 + 0x3c) + 8);
    if (iVar4 == 0) {
      iVar2 = func_0x00e899f0();
      *(undefined8 *)(iVar2 + 0x3c) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      return;
    }
    if (*(int *)(iVar4 + 0xc) + -1 <= *(int *)(iVar2 + 0x44)) {
      return;
    }
  }
  return;
}
