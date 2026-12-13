// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__Destory (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0x1a7548

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::Destory(UIButtonBase *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  Sprite *__this_00;
  int iVar3;
  void *pvVar4;
  UISpriteSet *pUVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  if (__this->m_HoverSprite != (UISpriteX *)0x0) {
    Sprite::set_Material((Sprite *)__this->m_HoverSprite,(UnityEngine_Material *)0x0,(void *)0x0);
  }
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  if (*(int *)((int)pvVar4 + 0x10) != 0) {
    pvVar4 = __this->m_SpriteSet;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar4 + 0xc) == 0) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar5 = *(UISpriteSet **)((int)pvVar4 + 0x10);
    if (pUVar5 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::Destory(pUVar5,(void *)0x0);
  }
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  if (*(int *)((int)pvVar4 + 0x14) != 0) {
    pvVar4 = __this->m_SpriteSet;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) < 2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar5 = *(UISpriteSet **)((int)pvVar4 + 0x14);
    if (pUVar5 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::Destory(pUVar5,(void *)0x0);
  }
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  if (*(int *)((int)pvVar4 + 0x18) == 0) {
    return;
  }
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar3 = *(int *)((int)pvVar4 + 0x18);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e7317f == '\0') {
    func_0x00b9583c(0x2ec2,0);
    cRam00e7317f = '\x01';
  }
  piVar7 = *(int **)(iVar3 + 8);
  if (piVar7 != (int *)0x0) {
    iVar6 = 0;
    while( true ) {
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)(*piVar7 + 0x16c))(piVar7,*(undefined4 *)(*piVar7 + 0x170));
      if (iVar2 <= iVar6) break;
      piVar7 = *(int **)(iVar3 + 8);
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)(*piVar7 + 0x15c))(piVar7,iVar6,*(undefined4 *)(*piVar7 + 0x160));
      if (iVar2 != 0) {
        piVar7 = *(int **)(iVar3 + 8);
        if (piVar7 == (int *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = (Sprite *)
                    (**(code **)(*piVar7 + 0x15c))(piVar7,iVar6,*(undefined4 *)(*piVar7 + 0x160));
        if (__this_00 == (Sprite *)0x0) {
          func_0x00bbf674();
LAB_0052c580:
          __this_00 = (Sprite *)0x0;
        }
        else {
          pvVar4 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(auStack_28,*(undefined4 *)((int)pvVar4 + 0x18));
            uVar1 = func_0x00bc0478(auStack_28[0]);
            func_0x00bbf534(uVar1,0);
            func_0x00bf260c(auStack_28);
            func_0x00bbf674();
          }
          pvVar4 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar4 + 0x18));
            uVar1 = func_0x00bc0478(uStack_2c);
            func_0x00bbf534(uVar1,0);
            func_0x00bf260c(&uStack_2c);
            goto LAB_0052c580;
          }
        }
        Sprite::set_Material(__this_00,(UnityEngine_Material *)0x0,(void *)0x0);
      }
      piVar7 = *(int **)(iVar3 + 8);
      iVar6 = iVar6 + 1;
    }
  }
  return;
}
