// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumeric__Destory (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x4166b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Destory(UIImage *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  Sprite *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4(0,method);
    func_0x00bbf534(uVar1,0);
    method = extraout_r1_00;
  }
  if (*(int *)((int)pvVar4 + 0x10) == 0) {
    return;
  }
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1_01;
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4(0,method);
    func_0x00bbf534(uVar1,0);
  }
  iVar3 = *(int *)((int)pvVar4 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e7317f == '\0') {
    func_0x00b9583c(0x2ec2,0);
    cRam00e7317f = '\x01';
  }
  piVar6 = *(int **)(iVar3 + 8);
  if (piVar6 != (int *)0x0) {
    iVar5 = 0;
    while( true ) {
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
      if (iVar2 <= iVar5) break;
      piVar6 = *(int **)(iVar3 + 8);
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = (**(code **)(*piVar6 + 0x15c))(piVar6,iVar5,*(undefined4 *)(*piVar6 + 0x160));
      if (iVar2 != 0) {
        piVar6 = *(int **)(iVar3 + 8);
        if (piVar6 == (int *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = (Sprite *)
                    (**(code **)(*piVar6 + 0x15c))(piVar6,iVar5,*(undefined4 *)(*piVar6 + 0x160));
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
      piVar6 = *(int **)(iVar3 + 8);
      iVar5 = iVar5 + 1;
    }
  }
  return;
}
