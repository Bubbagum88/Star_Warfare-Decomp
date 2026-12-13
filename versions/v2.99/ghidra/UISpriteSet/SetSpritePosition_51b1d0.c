// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x51b1d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpritePosition
               (UISpriteSet *__this,int index,UnityEngine_Vector2 position,void *method)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  System_Collections_ArrayList *pSVar4;
  float fVar5;
  undefined4 uStack_1c;
  
  fVar5 = position.x;
  if (cRam00e73177 == '\0') {
    fVar5 = (float)func_0x00b9583c(0x2ecd);
    cRam00e73177 = '\x01';
  }
  pSVar4 = __this->m_Sprite;
  if (pSVar4 == (System_Collections_ArrayList *)0x0) {
    fVar5 = (float)func_0x00bbf674();
  }
  piVar1 = (int *)(**(code **)((int)pSVar4->klass + 0x15c))
                            (fVar5,pSVar4,index,*(undefined4 *)((int)pSVar4->klass + 0x160));
  if (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    if (((uint)*(byte *)(_DAT_00e653fc + 0xac) <= (uint)*(byte *)(iVar3 + 0xac)) &&
       (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) ==
        _DAT_00e653fc)) goto LAB_0052b2ac;
    func_0x00bec858(&uStack_1c,*(undefined4 *)(iVar3 + 0x18));
    uVar2 = func_0x00bc0478(uStack_1c);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_1c);
  }
  func_0x00bbf674();
  piVar1 = (int *)0x0;
LAB_0052b2ac:
  piVar1[7] = (int)method;
  piVar1[8] = in_r3;
  *(undefined1 *)(piVar1 + 0x19) = 1;
  if (*(char *)((int)piVar1 + 0x6d) != '\0') {
    *(undefined1 *)(piVar1 + 0x1b) = 1;
  }
  return;
}
