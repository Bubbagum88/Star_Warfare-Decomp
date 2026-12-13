// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Int32_array* UserState__GetPropsInBag (UserState_o* __this, const MethodInfo* method);
// RVA 0x185280

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetPropsInBag(UserState *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_00;
  undefined *unaff_r5;
  int iVar6;
  
  if (cRam0141d9f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    method = PTR_DAT_0127c75c;
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    cRam0141d9f4 = '\x01';
    in_r2 = extraout_r2;
  }
  pvVar2 = __this->bagPosition;
  if (pvVar2 != (void *)0x0) {
    unaff_r5 = (undefined *)0x0;
    iVar6 = 0;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= iVar6) goto LAB_001892de;
      uVar3 = GetPropertyID(__this,iVar6,in_r2);
      method = (void *)(uVar3 >> 0x1f ^ 1);
      pvVar2 = __this->bagPosition;
      unaff_r5 = unaff_r5 + (int)method;
      iVar6 = iVar6 + 1;
      in_r2 = extraout_r2_00;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0(0,method);
LAB_001892de:
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,unaff_r5);
  pvVar4 = __this->bagPosition;
  if (pvVar4 != (void *)0x0) {
    uVar3 = 0;
    iVar6 = 0;
    method_00 = extraout_r2_01;
    do {
      if (*(int *)((int)pvVar4 + 0xc) <= iVar6) {
        return pvVar2;
      }
      iVar5 = GetPropertyID(__this,iVar6,method_00);
      method_00 = extraout_r2_02;
      if (-1 < iVar5) {
        if (pvVar2 == (void *)0x0) break;
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
          method_00 = extraout_r2_03;
        }
        *(int *)((int)pvVar2 + uVar3 * 4 + 0x10) = iVar5;
        uVar3 = uVar3 + 1;
      }
      pvVar4 = __this->bagPosition;
      iVar6 = iVar6 + 1;
    } while (pvVar4 != (void *)0x0);
  }
  func_0x00e899f0();
  return pvVar2;
}
