// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__ClearClip (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51c034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::ClearClip(UISpriteSet *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  System_Collections_ArrayList *pSVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7317d == '\0') {
    func_0x00b9583c(0x2ec1);
    method = (void *)0x1;
    cRam00e7317d = '\x01';
  }
  iVar5 = 0;
  uVar1 = 0x916cf0;
  do {
    pSVar4 = __this->m_Sprite;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674(uVar1,method);
    }
    iVar2 = (**(code **)((int)pSVar4->klass + 0x16c))
                      (pSVar4,*(undefined4 *)((int)pSVar4->klass + 0x170));
    if (iVar2 <= iVar5) {
      return;
    }
    pSVar4 = __this->m_Sprite;
    if (pSVar4 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar3 = (int *)(**(code **)((int)pSVar4->klass + 0x15c))
                              (pSVar4,iVar5,*(undefined4 *)((int)pSVar4->klass + 0x160));
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
      method = extraout_r1_00;
LAB_0052c1b4:
      piVar3 = (int *)0x0;
    }
    else {
      iVar2 = *piVar3;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)((int)_DAT_00e653fc + 0xac)) ||
         (*(void **)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)((int)_DAT_00e653fc + 0xac) * 4 + -4)
          != _DAT_00e653fc)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)(iVar2 + 0x18));
        uVar1 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar1,0);
        func_0x00bf260c(&uStack_2c);
        func_0x00bbf674();
      }
      iVar2 = *piVar3;
      if ((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)((int)_DAT_00e653fc + 0xac)) {
LAB_0052c188:
        func_0x00bec858(&uStack_28,*(undefined4 *)(iVar2 + 0x18));
        uVar1 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar1,0);
        func_0x00bf260c(&uStack_28);
        method = extraout_r1;
        goto LAB_0052c1b4;
      }
      method = *(void **)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)((int)_DAT_00e653fc + 0xac) * 4 +
                         -4);
      if (method != _DAT_00e653fc) goto LAB_0052c188;
    }
    iVar5 = iVar5 + 1;
    uVar1 = 0;
    *(undefined1 *)((int)piVar3 + 0x6d) = 0;
    *(undefined1 *)(piVar3 + 0x19) = 1;
    *(undefined1 *)(piVar3 + 0x1b) = 1;
  } while( true );
}
