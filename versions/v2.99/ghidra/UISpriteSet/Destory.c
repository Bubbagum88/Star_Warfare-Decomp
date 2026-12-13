// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__Destory (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51c3d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::Destory(UISpriteSet *__this,void *method)

{
  int iVar1;
  Sprite *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  System_Collections_ArrayList *pSVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7317f == '\0') {
    func_0x00b9583c(0x2ec2);
    cRam00e7317f = '\x01';
  }
  pSVar5 = __this->m_Sprite;
  if (pSVar5 != (System_Collections_ArrayList *)0x0) {
    iVar4 = 0;
    while( true ) {
      if (pSVar5 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = (**(code **)((int)pSVar5->klass + 0x16c))
                        (pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x170));
      if (iVar1 <= iVar4) break;
      pSVar5 = __this->m_Sprite;
      if (pSVar5 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = (**(code **)((int)pSVar5->klass + 0x15c))
                        (pSVar5,iVar4,*(undefined4 *)((int)pSVar5->klass + 0x160));
      if (iVar1 != 0) {
        pSVar5 = __this->m_Sprite;
        if (pSVar5 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = (Sprite *)
                    (**(code **)((int)pSVar5->klass + 0x15c))
                              (pSVar5,iVar4,*(undefined4 *)((int)pSVar5->klass + 0x160));
        if (__this_00 == (Sprite *)0x0) {
          func_0x00bbf674();
LAB_0052c580:
          __this_00 = (Sprite *)0x0;
        }
        else {
          pvVar2 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
            uVar3 = func_0x00bc0478(uStack_28);
            func_0x00bbf534(uVar3,0);
            func_0x00bf260c(&uStack_28);
            func_0x00bbf674();
          }
          pvVar2 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar2 + 0x18));
            uVar3 = func_0x00bc0478(uStack_2c);
            func_0x00bbf534(uVar3,0);
            func_0x00bf260c(&uStack_2c);
            goto LAB_0052c580;
          }
        }
        Sprite::set_Material(__this_00,(UnityEngine_Material *)0x0,(void *)0x0);
      }
      pSVar5 = __this->m_Sprite;
      iVar4 = iVar4 + 1;
    }
  }
  return;
}
