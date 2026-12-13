// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForFFA__GotoNextLevel (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x4575d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::GotoNextLevel(NetStatisticsUIForFFA *__this,void *method)

{
  UITouchInner touch;
  bool bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int in_r3;
  UnityEngine_Object *x;
  int iVar4;
  UIManager *__this_00;
  int unaff_r5;
  int iVar5;
  undefined4 unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined1 *in_stack_00000024;
  undefined1 auStack_90 [128];
  
  iVar5 = *(short *)(in_r3 * 2) * 0x2000;
  puVar3 = auStack_90 + *(short *)(*(short *)(in_r3 * 2) * 0x4000) + 0x80;
  do {
    iVar4 = *(int *)(puVar3 + 0xc);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    __this_00 = *(UIManager **)(iVar4 + 0x20);
    if (__this_00 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    touch.deltaPosition.y = (float)iVar5;
    touch.deltaPosition.x = (float)unaff_r10;
    touch.deltaTime = (float)unaff_r7;
    touch.tapCount = unaff_r9;
    touch.phase = in_stack_00000014;
    touch.position.x = (float)in_stack_0000001c;
    touch.fingerId = in_stack_00000020;
    touch.position.y = (float)in_stack_00000018;
    bVar1 = UIManager::HandleInput(__this_00,touch,(void *)0x0);
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r5 == 0) {
        func_0x00bbf674(bVar1);
      }
      if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r8) {
        return;
      }
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r8) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      iVar4 = unaff_r5 + unaff_r8 * 0x20;
      in_stack_00000020 = *(undefined4 *)(iVar4 + 0x10);
      in_stack_0000001c = *(undefined4 *)(iVar4 + 0x14);
      in_stack_00000018 = *(undefined4 *)(iVar4 + 0x18);
      unaff_r10 = *(undefined4 *)(iVar4 + 0x1c);
      iVar5 = *(int *)(iVar4 + 0x20);
      unaff_r7 = *(undefined4 *)(iVar4 + 0x24);
      unaff_r9 = *(undefined4 *)(iVar4 + 0x28);
      in_stack_00000014 = *(undefined4 *)(iVar4 + 0x2c);
      iVar4 = *(int *)(in_stack_00000024 + 0xc);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      x = *(UnityEngine_Object **)(iVar4 + 0x20);
      if (((*(byte *)(*in_stack_00000010 + 0xb2) & 1) != 0) &&
         (*(int *)(*in_stack_00000010 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
    } while (!bVar1);
    puVar3 = in_stack_00000024;
  } while( true );
}
