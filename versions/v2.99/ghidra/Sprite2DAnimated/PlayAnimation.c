// Sprite2DAnimated - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DAnimated__PlayAnimation (Sprite2DAnimated_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x10eec4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DAnimated::PlayAnimation(Sprite2DAnimated *__this,System_String *name,void *method)

{
  int iVar1;
  Sprite2DAnimated_Animation *pSVar2;
  undefined4 uVar3;
  void *pvVar4;
  System_Collections_Hashtable *pSVar5;
  Sprite2DAnimated_Animation *pSVar6;
  float extraout_s0;
  float delta_time;
  undefined4 uStack_1c;
  
  if (cRam00e62f34 == '\0') {
    func_0x00b9583c(0x26d6);
    cRam00e62f34 = '\x01';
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
    pSVar2 = (Sprite2DAnimated_Animation *)
             (**(code **)((int)pSVar5->klass + 0x17c))
                       (pSVar5,name,*(undefined4 *)((int)pSVar5->klass + 0x180));
    pSVar6 = (Sprite2DAnimated_Animation *)0x0;
    delta_time = extraout_s0;
    if (pSVar2 != (Sprite2DAnimated_Animation *)0x0) {
      pvVar4 = pSVar2->klass;
      if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65b30 + 0xac)) ||
         (pSVar6 = pSVar2,
         *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65b30 + 0xac) * 4 + -4) !=
         _DAT_00e65b30)) {
        func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pvVar4 + 0x18));
        uVar3 = func_0x00bc0478(uStack_1c);
        pSVar6 = (Sprite2DAnimated_Animation *)0x0;
        func_0x00bbf534(uVar3,0);
        delta_time = (float)func_0x00bf260c(&uStack_1c);
      }
    }
    __this->m_CurrentAnimation = pSVar6;
    __this->m_AnimationTime = 0.0;
    __this->m_currentFrame = 0;
    UpdateAnimation(__this,delta_time,(void *)0x0);
  }
  return;
}
