// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetBagPosition (UserState_o* __this, int32_t index, int32_t weaponID, const MethodInfo* method);
// RVA 0x1846fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagPosition(UserState *__this,int index,int weaponID,void *method)

{
  System_Array *__this_00;
  int iVar1;
  UserState *__this_01;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = __this->bagPosition;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)((int)pvVar3 + index * 4 + 0x10) = weaponID;
    return;
  }
  uVar4 = func_0x00e899f0();
  __this_00 = *(System_Array **)((int)uVar4 + 0x60);
  if (__this_00 != (System_Array *)0x0) {
    iVar2 = 0;
    while( true ) {
      iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
      if (iVar1 <= iVar2) {
        return;
      }
      __this_00 = *(System_Array **)((int)uVar4 + 0x60);
      if (__this_00 == (System_Array *)0x0) break;
      if ((uint)*(byte *)((int)&__this_00[2].klass +
                         iVar2 * *(int *)((int)__this_00[1].klass + 8) *
                         *(int *)((int)__this_00->klass + 0x80)) == (uint)((ulonglong)uVar4 >> 0x20)
         ) {
        return;
      }
      iVar2 = iVar2 + 1;
    }
    func_0x00e899f0();
  }
  __this_01 = (UserState *)func_0x00e899f0();
  pvVar3 = __this_01->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar2 = 0;
    method_00 = extraout_r2;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar2) {
        return;
      }
      GetPropertyID(__this_01,iVar2,method_00);
      pvVar3 = __this_01->bagPosition;
      iVar2 = iVar2 + 1;
      method_00 = extraout_r2_00;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
