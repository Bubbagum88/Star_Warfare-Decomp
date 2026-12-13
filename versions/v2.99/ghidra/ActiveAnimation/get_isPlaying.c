// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ActiveAnimation__get_isPlaying (ActiveAnimation_o* __this, const MethodInfo* method);
// RVA 0x3cdd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ActiveAnimation::get_isPlaying(ActiveAnimation *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  int in_r2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_r8;
  int *in_r12;
  int aiStack_18 [2];
  
  uRame590102a = SUB42(method,0);
  *(int *)(unaff_r6 + (unaff_r4 >> 1)) = unaff_r4;
  piVar3 = (undefined4 *)((uint)method & 0xe5901004);
  iVar7 = -0x1a6feffc;
  aiStack_18[0] = in_r2;
  while( true ) {
    pvVar4 = (void *)func_0x00bcd24c(*piVar3,aiStack_18);
    if (((*(byte *)(*in_r12 + 0xb2) & 1) != 0) && (*(int *)(*in_r12 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,(void *)*unaff_r8,pvVar4,(void *)0x0);
    pSVar6 = pSVar5;
    if (unaff_r5 == 0) {
      pSVar6 = (System_String *)func_0x00bbf674();
    }
    iVar8 = iVar7 + 1;
    *(System_String **)(unaff_r5 + 8) = pSVar5;
    piVar3 = piRame5940038;
    if (iVar8 == 0x1b) break;
    pvVar4 = (void *)func_0x00bcd2dc(0x4e28d);
    System.Object::_ctor(pvVar4,(void *)0x0);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar4 != (void *)0x0) &&
       (iVar1 = func_0x00bcd4d4(pvVar4,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
      uVar2 = func_0x00bc061c();
      func_0x00bbf534(uVar2,0);
    }
    if ((uint)piVar3[3] <= iVar7 - 3U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    piVar3[iVar8] = (int)pvVar4;
    piVar3 = piRame5940038;
    if (piRame5940038 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((uint)piVar3[3] <= iVar7 - 3U) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    aiStack_18[0] = iVar7 + -2;
    unaff_r5 = piVar3[iVar8];
    piVar3 = aiStack_18;
    iVar7 = iVar8;
  }
  return SUB41(pSVar6,0);
}
