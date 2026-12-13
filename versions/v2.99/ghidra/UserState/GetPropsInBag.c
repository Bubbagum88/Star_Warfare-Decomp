// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Int32_array* UserState__GetPropsInBag (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd8d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetPropsInBag(UserState *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  
  if (cRam00e7288d == '\0') {
    func_0x00b9583c(0x301a);
    cRam00e7288d = '\x01';
    in_r2 = extraout_r2;
  }
  iVar6 = 0;
  iVar4 = 0;
  while( true ) {
    pvVar7 = __this->bagPosition;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
      in_r2 = extraout_r2_01;
    }
    uVar3 = _DAT_00e635fc;
    if (*(int *)((int)pvVar7 + 0xc) <= iVar6) break;
    uVar5 = GetPropertyID(__this,iVar6,in_r2);
    iVar6 = iVar6 + 1;
    iVar4 = (uVar5 >> 0x1f ^ 1) + iVar4;
    in_r2 = extraout_r2_00;
  }
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar3,iVar4);
  iVar4 = 0;
  uVar5 = 0;
  pvVar7 = extraout_r2_02;
  while( true ) {
    pvVar8 = __this->bagPosition;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
      pvVar7 = extraout_r2_03;
    }
    if (*(int *)((int)pvVar8 + 0xc) <= iVar4) break;
    iVar6 = GetPropertyID(__this,iVar4,pvVar7);
    pvVar7 = extraout_r2_04;
    if (-1 < iVar6) {
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
        pvVar7 = extraout_r2_05;
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
        pvVar7 = extraout_r2_06;
      }
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(int *)((int)pvVar2 + iVar1 + 0x10) = iVar6;
    }
    iVar4 = iVar4 + 1;
  }
  return pvVar2;
}
