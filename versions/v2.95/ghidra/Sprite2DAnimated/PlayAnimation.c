// Sprite2DAnimated - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DAnimated__PlayAnimation (Sprite2DAnimated_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xf3d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DAnimated::PlayAnimation(Sprite2DAnimated *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  int iVar2;
  Sprite2DAnimated_Animation *pSVar3;
  float delta_time;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (__this->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return;
  }
  func_0x00e97d5c(&uStack_1c,0x23);
  iVar2 = (*(code *)*puStack_18)(uStack_1c,name);
  if (iVar2 == 1) {
    if (__this->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_1c,0x1e);
    uVar1 = (*(code *)*puStack_18)(uStack_1c,name);
    pSVar3 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d644);
    __this->m_CurrentAnimation = pSVar3;
    __this->m_AnimationTime = 0.0;
    __this->m_currentFrame = 0;
    UpdateAnimation(__this,delta_time,(void *)0x0);
  }
  return;
}
