// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift__Destory (UIGift_o* __this, const MethodInfo* method);
// RVA 0x4c3634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Destory(UIGift *__this,void *method)

{
  UIImage *pUVar1;
  UIClickButton *pUVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->m_shadowImg;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_giftImg;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar2 = __this->m_confirm;
  if (pUVar2 != (UIClickButton *)0x0) {
    (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  }
  pvVar6 = __this->m_rewards;
  if ((pvVar6 != (void *)0x0) && (uVar3 = *(uint *)((int)pvVar6 + 0xc), 0 < (int)uVar3)) {
    uVar7 = 0;
    do {
      if (uVar3 <= uVar7) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar5 = *(int **)((int)pvVar6 + uVar7 * 4 + 0x10);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xec))(piVar5,*(undefined4 *)(*piVar5 + 0xf0));
      }
      uVar3 = *(uint *)((int)pvVar6 + 0xc);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)uVar3);
  }
  pvVar6 = __this->m_rewardLabels;
  if (pvVar6 != (void *)0x0) {
    uVar3 = *(uint *)((int)pvVar6 + 0xc);
    if ((int)uVar3 < 1) {
      return;
    }
    uVar7 = 0;
    do {
      if (uVar3 <= uVar7) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar5 = *(int **)((int)pvVar6 + uVar7 * 4 + 0x10);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xec))(piVar5,*(undefined4 *)(*piVar5 + 0xf0));
      }
      uVar3 = *(uint *)((int)pvVar6 + 0xc);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)uVar3);
  }
  return;
}
