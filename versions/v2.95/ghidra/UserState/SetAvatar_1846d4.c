// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetAvatar (UserState_o* __this, int32_t bodyType, int32_t avatarID, const MethodInfo* method);
// RVA 0x1846d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetAvatar(UserState *__this,int bodyType,int avatarID,void *method)

{
  System_Array *__this_00;
  int iVar1;
  UserState *__this_01;
  uint uVar2;
  undefined4 extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  
  pvVar3 = __this->avatar;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)bodyType) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int *)((int)pvVar3 + bodyType * 4 + 0x10) = avatarID;
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar4 = *(int *)((int)uVar5 + 0x30);
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar4 + uVar2 * 4 + 0x10) = extraout_r2;
    return;
  }
  uVar5 = func_0x00e899f0();
  __this_00 = *(System_Array **)((int)uVar5 + 0x60);
  if (__this_00 != (System_Array *)0x0) {
    iVar4 = 0;
    while( true ) {
      iVar1 = System.Array::GetLength(__this_00,0,(void *)0x0);
      if (iVar1 <= iVar4) {
        return;
      }
      __this_00 = *(System_Array **)((int)uVar5 + 0x60);
      if (__this_00 == (System_Array *)0x0) break;
      if ((uint)*(byte *)((int)&__this_00[2].klass +
                         iVar4 * *(int *)((int)__this_00[1].klass + 8) *
                         *(int *)((int)__this_00->klass + 0x80)) == (uint)((ulonglong)uVar5 >> 0x20)
         ) {
        return;
      }
      iVar4 = iVar4 + 1;
    }
    func_0x00e899f0();
  }
  __this_01 = (UserState *)func_0x00e899f0();
  pvVar3 = __this_01->bagPosition;
  if (pvVar3 != (void *)0x0) {
    iVar4 = 0;
    method_00 = extraout_r2_00;
    do {
      if (*(int *)((int)pvVar3 + 0xc) <= iVar4) {
        return;
      }
      GetPropertyID(__this_01,iVar4,method_00);
      pvVar3 = __this_01->bagPosition;
      iVar4 = iVar4 + 1;
      method_00 = extraout_r2_01;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return;
}
