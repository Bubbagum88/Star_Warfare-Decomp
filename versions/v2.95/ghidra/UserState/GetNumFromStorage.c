// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__GetNumFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetNumFromStorage(UserState *__this,int propID,void *method)

{
  System_Array *__this_00;
  int iVar1;
  UserState *__this_01;
  void *pvVar2;
  int iVar3;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  int iVar4;
  int unaff_r6;
  undefined8 uVar5;
  
  __this_00 = (System_Array *)__this->storageInfo;
  if (__this_00 != (System_Array *)0x0) {
    iVar4 = 0;
    while( true ) {
      unaff_r6 = 0;
      iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
      if (iVar1 <= iVar4) {
        return 0;
      }
      __this_00 = (System_Array *)__this->storageInfo;
      if (__this_00 == (System_Array *)0x0) break;
      iVar1 = *(int *)((int)__this_00->klass + 0x80);
      iVar3 = iVar4 * *(int *)((int)__this_00[1].klass + 8);
      if ((uint)*(byte *)((int)&__this_00[2].klass + iVar3 * iVar1) == propID) {
        return (uint)*(byte *)((int)&__this_00[2].klass + iVar1 * (iVar3 + 1));
      }
      iVar4 = iVar4 + 1;
    }
    func_0x00e899f0();
  }
  uVar5 = func_0x00e899f0();
  __this_01 = (UserState *)uVar5;
  pvVar2 = __this_01->bagPosition;
  if (pvVar2 != (void *)0x0) {
    unaff_r6 = 0;
    iVar4 = 0;
    method_00 = extraout_r2;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar4) {
        return unaff_r6;
      }
      iVar1 = GetPropertyID(__this_01,iVar4,method_00);
      if (iVar1 == (int)((ulonglong)uVar5 >> 0x20)) {
        unaff_r6 = unaff_r6 + 1;
      }
      pvVar2 = __this_01->bagPosition;
      iVar4 = iVar4 + 1;
      method_00 = extraout_r2_00;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0();
  return unaff_r6;
}
