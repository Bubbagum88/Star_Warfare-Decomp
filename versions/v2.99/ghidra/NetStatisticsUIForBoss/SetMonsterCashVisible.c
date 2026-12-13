// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__SetMonsterCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x4427e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetMonsterCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  UITouchInner touch;
  bool bVar1;
  undefined4 uVar2;
  void *unaff_r4;
  UnityEngine_Object *x;
  int iVar3;
  UIManager *__this_00;
  FrUIText *__this_01;
  int unaff_r5;
  void *method_00;
  void *unaff_r6;
  void *unaff_r7;
  int iVar4;
  uint unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  int *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  UIDialog UStack0000002c;
  
  __this->klass = unaff_r4;
  __this->monitor = unaff_r6;
  __this->m_CachedPtr = unaff_r7;
  iVar4 = (int)unaff_r7 + 0x1af4ffbc;
  do {
    iVar3 = *(int *)(in_stack_00000020 + 0xc);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    __this_00 = *(UIManager **)(iVar3 + 0x20);
    if (__this_00 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    touch.deltaPosition.y = (float)unaff_r6;
    touch.deltaPosition.x = (float)unaff_r10;
    touch.deltaTime = (float)iVar4;
    touch.tapCount = unaff_r9;
    touch.phase = in_stack_00000010;
    touch.position.x = (float)in_stack_00000018;
    touch.fingerId = in_stack_0000001c;
    touch.position.y = (float)in_stack_00000014;
    bVar1 = UIManager::HandleInput(__this_00,touch,(void *)0x0);
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r5 == 0) {
        func_0x00bbf674(bVar1);
      }
      if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r8) {
        method_00 = *(void **)(in_stack_00000020 + 0xa0);
        if (method_00 == (void *)0x0) {
          func_0x00bbf674();
          __this_01 = pFRam0000004c;
          method_00 = *(void **)(in_stack_00000020 + 0xa0);
          if (method_00 == (void *)0x0) {
            func_0x00bbf674();
            method_00 = (void *)0x0;
          }
        }
        else {
          __this_01 = *(FrUIText **)((int)method_00 + 0x4c);
        }
        value = UIDialog::GetTextShowRect(&UStack0000002c,method_00);
        if (__this_01 == (FrUIText *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var._0_4_;
          value.m_Width = (float)extraout_var._4_4_;
          value.m_Height = (float)extraout_var._8_4_;
        }
        FrUIText::set_Rect(__this_01,value,UStack0000002c.klass);
        return;
      }
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      iVar3 = unaff_r5 + unaff_r8 * 0x20;
      in_stack_0000001c = *(undefined4 *)(iVar3 + 0x10);
      in_stack_00000018 = *(undefined4 *)(iVar3 + 0x14);
      in_stack_00000014 = *(undefined4 *)(iVar3 + 0x18);
      unaff_r10 = *(undefined4 *)(iVar3 + 0x1c);
      unaff_r6 = *(void **)(iVar3 + 0x20);
      iVar4 = *(int *)(iVar3 + 0x24);
      unaff_r9 = *(undefined4 *)(iVar3 + 0x28);
      in_stack_00000010 = *(undefined4 *)(iVar3 + 0x2c);
      iVar3 = *(int *)(in_stack_00000020 + 0xc);
      if (iVar3 == 0) {
        func_0x00bbf674();
      }
      x = *(UnityEngine_Object **)(iVar3 + 0x20);
      if (((*(byte *)(*in_stack_0000000c + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_0000000c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
    } while (!bVar1);
  } while( true );
}
