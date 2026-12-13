// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetStageState (UserState_o* __this, System_Byte_array* stages, const MethodInfo* method);
// RVA 0x1645a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetStageState(UserState *__this,void *stages,void *method)

{
  int iVar1;
  int *piVar2;
  undefined1 extraout_r1;
  undefined1 uVar3;
  System_Array *__this_00;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (stages != (void *)0x0) {
    iVar5 = 0;
    do {
      iVar4 = 0;
      iVar1 = System.Array::GetLength(stages,0,(void *)0x0);
      if (iVar1 <= iVar5) {
        return;
      }
      for (; iVar1 = System.Array::GetLength(stages,1,(void *)0x0), iVar4 < iVar1; iVar4 = iVar4 + 1
          ) {
        piVar2 = (int *)__this->stageState;
        if (piVar2 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        *(undefined1 *)
         ((int)piVar2 + (iVar5 * *(int *)(piVar2[2] + 8) + iVar4) * *(int *)(*piVar2 + 0x80) + 0x10)
             = *(undefined1 *)
                ((int)stages +
                (iVar5 * *(int *)(*(int *)((int)stages + 8) + 8) + iVar4) *
                *(int *)(*(int *)stages + 0x80) + 0x10);
      }
      iVar5 = iVar5 + 1;
    } while( true );
  }
  uVar7 = func_0x00e899f0();
  __this_00 = (System_Array *)((ulonglong)uVar7 >> 0x20);
  if (__this_00 == (System_Array *)0x0) {
LAB_001686aa:
    func_0x00e899f0();
  }
  else {
    for (iVar5 = 0; iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0), iVar5 < iVar1;
        iVar5 = iVar5 + 1) {
      piVar2 = *(int **)((int)uVar7 + 0x60);
      bVar6 = piVar2 != (int *)0x0;
      uVar3 = extraout_r1;
      if (bVar6) {
        piVar2 = (int *)(iVar5 * *(int *)(*piVar2 + 0x80) * *(int *)(piVar2[2] + 8) + (int)piVar2);
        uVar3 = *(undefined1 *)
                 ((int)&__this_00[2].klass +
                 iVar5 * *(int *)((int)__this_00[1].klass + 8) *
                 *(int *)((int)__this_00->klass + 0x80));
      }
      if (bVar6) {
        *(undefined1 *)(piVar2 + 4) = uVar3;
        piVar2 = *(int **)((int)uVar7 + 0x60);
      }
      if (!bVar6 || piVar2 == (int *)0x0) goto LAB_001686aa;
      *(undefined1 *)
       ((int)piVar2 + (iVar5 * *(int *)(piVar2[2] + 8) + 1) * *(int *)(*piVar2 + 0x80) + 0x10) =
           *(undefined1 *)
            ((int)&__this_00[2].klass +
            (iVar5 * *(int *)((int)__this_00[1].klass + 8) + 1) *
            *(int *)((int)__this_00->klass + 0x80));
    }
  }
  return;
}
