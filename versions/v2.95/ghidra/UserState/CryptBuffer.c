// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* UserState__CryptBuffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x187a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::CryptBuffer(UserState *__this,void *data,void *method)

{
  undefined4 uVar1;
  System_Text_Encoding *pSVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  void *unaff_r8;
  void *unaff_r10;
  int unaff_r11;
  undefined8 uVar10;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  int iStack_48;
  UserState *pUStack_44;
  int iStack_40;
  void *pvStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar7 = 0x141da6c;
  if (cRam0141da6c == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141da6c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  pvVar8 = data;
  pvStack_50 = unaff_r8;
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    __this = __this->key;
    func_0x00e97d5c(&uStack_28,10);
    iVar7 = (*(code *)*uStack_24)(uStack_28,__this);
    if (data != (void *)0x0) {
      uVar1 = *(undefined4 *)((int)data + 0xc);
      pvVar8 = *(void **)PTR_DAT_0127ca38;
      func_0x00e87108(pvVar8);
      unaff_r10 = (void *)func_0x00e860a0(pvVar8,uVar1);
      iStack_2c = (int)unaff_r10 + 0x10;
      iStack_30 = (int)data + 0x10;
      unaff_r11 = iVar7 + 0x10;
      __this = (UserState *)0x0;
      while( true ) {
        if ((int)*(UserState **)((int)data + 0xc) <= (int)__this) {
          return unaff_r10;
        }
        if (*(UserState **)((int)data + 0xc) <= __this) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvStack_50 = data;
        if (iVar7 == 0) break;
        uVar9 = *(uint *)(iVar7 + 0xc);
        uVar3 = ___modsi3(__this,uVar9);
        if (uVar9 <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(uint *)(iVar7 + 0xc);
        }
        pvVar8 = (void *)___modsi3(__this,uVar9);
        if (unaff_r10 == (void *)0x0) break;
        if (*(UserState **)((int)unaff_r10 + 0xc) <= __this) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(byte *)((int)&__this->klass + iStack_2c) =
             *(byte *)((int)&__this->klass + iStack_30) ^ *(byte *)(unaff_r11 + (int)pvVar8);
        __this = (UserState *)((int)&__this->klass + 1);
      }
    }
  }
  uVar10 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar10 >> 0x20);
  uStack_34 = 0x18bb83;
  pvStack_4c = unaff_r10;
  iStack_48 = unaff_r11;
  pUStack_44 = __this;
  iStack_40 = iVar7;
  pvStack_3c = pvVar8;
  iStack_38 = (int)register0x00000054 + -8;
  if (cRam0141da70 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar7;
    cRam0141da70 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    uVar1 = *(undefined4 *)((int)uVar10 + 0x18);
    func_0x00e97d5c(&uStack_58,10);
    iVar7 = (*(code *)*puStack_54)(uStack_58,uVar1);
    if (pvVar5 != (void *)0x0) {
      uVar3 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar3) {
          return pvVar5;
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar7 == 0) break;
        uVar6 = *(uint *)(iVar7 + 0xc);
        uVar9 = ___modsi3(uVar3,uVar6);
        if (uVar6 <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(iVar7 + 0xc);
        }
        iVar4 = ___modsi3(uVar3,uVar6);
        *(byte *)((int)pvVar5 + uVar3 + 0x10) =
             *(byte *)(iVar7 + 0x10 + iVar4) ^ *(byte *)((int)pvVar5 + uVar3 + 0x10);
        uVar3 = uVar3 + 1;
      }
    }
  }
  pvVar8 = (void *)func_0x00e899f0();
  return pvVar8;
}
