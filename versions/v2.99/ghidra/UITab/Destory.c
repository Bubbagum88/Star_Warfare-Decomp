// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITab__Destory (UITab_o* __this, const MethodInfo* method);
// RVA 0x520238

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::Destory(UITab *__this,void *method)

{
  int iVar1;
  Sprite *__this_00;
  undefined4 uVar2;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  int iVar3;
  int iVar4;
  void *pvVar5;
  UISpriteSet *__this_01;
  int *piVar6;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar5 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
    method = extraout_r1_00;
  }
  if (*(int *)((int)pvVar5 + 0x10) != 0) {
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r1_01;
    }
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
      method = extraout_r1_02;
    }
    __this_01 = *(UISpriteSet **)((int)pvVar5 + 0x10);
    if (__this_01 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
      method = extraout_r1_03;
    }
    UISpriteSet::Destory(__this_01,method);
  }
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  if (*(int *)((int)pvVar5 + 0x14) == 0) {
    return;
  }
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar3 = *(int *)((int)pvVar5 + 0x14);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e7317f == '\0') {
    func_0x00b9583c(0x2ec2);
    cRam00e7317f = '\x01';
  }
  piVar6 = *(int **)(iVar3 + 8);
  if (piVar6 != (int *)0x0) {
    iVar4 = 0;
    while( true ) {
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
      if (iVar1 <= iVar4) break;
      piVar6 = *(int **)(iVar3 + 8);
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = (**(code **)(*piVar6 + 0x15c))(piVar6,iVar4,*(undefined4 *)(*piVar6 + 0x160));
      if (iVar1 != 0) {
        piVar6 = *(int **)(iVar3 + 8);
        if (piVar6 == (int *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = (Sprite *)
                    (**(code **)(*piVar6 + 0x15c))(piVar6,iVar4,*(undefined4 *)(*piVar6 + 0x160));
        if (__this_00 == (Sprite *)0x0) {
          func_0x00bbf674();
LAB_0052c580:
          __this_00 = (Sprite *)0x0;
        }
        else {
          pvVar5 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(auStack_28,*(undefined4 *)((int)pvVar5 + 0x18));
            uVar2 = func_0x00bc0478(auStack_28[0]);
            func_0x00bbf534(uVar2,0);
            func_0x00bf260c(auStack_28);
            func_0x00bbf674();
          }
          pvVar5 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4
                      ) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar5 + 0x18));
            uVar2 = func_0x00bc0478(uStack_2c);
            func_0x00bbf534(uVar2,0);
            func_0x00bf260c(&uStack_2c);
            goto LAB_0052c580;
          }
        }
        Sprite::set_Material(__this_00,(UnityEngine_Material *)0x0,(void *)0x0);
      }
      piVar6 = *(int **)(iVar3 + 8);
      iVar4 = iVar4 + 1;
    }
  }
  return;
}
