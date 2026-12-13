// Sprite2DAnimated - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sprite2DAnimated__AddAnimation (Sprite2DAnimated_o* __this, System_String_o* name, Sprite2DAnimated_Animation_o* animation, const MethodInfo* method);
// RVA 0xf3d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DAnimated::AddAnimation
               (Sprite2DAnimated *__this,System_String *name,Sprite2DAnimated_Animation *animation,
               void *method)

{
  Sprite2DAnimated *__this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  Sprite2DAnimated_Animation *pSVar4;
  float delta_time;
  undefined8 uVar5;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x1f);
    (*(code *)*puStack_18)(uStack_1c,name,animation);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  __this_00 = (Sprite2DAnimated *)uVar5;
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (__this_00->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return;
  }
  func_0x00e97d5c(&uStack_38,0x23);
  iVar2 = (*(code *)*puStack_34)(uStack_38,uVar3);
  if (iVar2 == 1) {
    if (__this_00->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_38,0x1e);
    uVar3 = (*(code *)*puStack_34)(uStack_38,uVar3);
    pSVar4 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d644);
    __this_00->m_CurrentAnimation = pSVar4;
    __this_00->m_AnimationTime = 0.0;
    __this_00->m_currentFrame = 0;
    UpdateAnimation(__this_00,delta_time,(void *)0x0);
  }
  return;
}
