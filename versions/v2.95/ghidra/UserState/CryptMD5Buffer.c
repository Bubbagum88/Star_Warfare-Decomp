// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* UserState__CryptMD5Buffer (UserState_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1875b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::CryptMD5Buffer(UserState *__this,void *data,void *method)

{
  undefined4 uVar1;
  GameApp *__this_00;
  System_Text_Encoding *pSVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined1 *puVar7;
  System_String *str0;
  uint uVar8;
  System_String *unaff_r6;
  undefined4 uVar9;
  int unaff_r10;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  void *pvStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  System_String *pSStack_34;
  System_String *pSStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar7 = (undefined1 *)0x141da60;
  if (cRam0141da60 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar1;
  }
  str0 = __this->md5Key;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    unaff_r6 = GameApp::get_UUID(__this_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str0 = System.String::Concat((void *)0x0,str0,unaff_r6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar2 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_24,10);
      unaff_r10 = (*(code *)*uStack_20)(uStack_24,str0);
      if (data != (void *)0x0) {
        uVar1 = *(undefined4 *)((int)data + 0xc);
        puVar7 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar7);
        str0 = (System_String *)func_0x00e860a0(puVar7,uVar1);
        func_0x00e97d5c(&uStack_24,9,data);
        unaff_r6 = (System_String *)*uStack_20;
        (*(code *)unaff_r6)(uStack_24,str0,0);
        if (unaff_r10 != 0) {
          data = (void *)(unaff_r10 + 0x10);
          puVar7 = (undefined1 *)((int)&str0[1].klass + 2);
          for (unaff_r6 = (System_String *)0x0; (int)unaff_r6 < *(int *)(unaff_r10 + 0xc);
              unaff_r6 = (System_String *)((int)&unaff_r6->klass + 1)) {
            if (str0 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&str0->start_char <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(unaff_r10 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&str0->start_char <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar7[(int)unaff_r6] = puVar7[(int)unaff_r6] ^ *(byte *)((int)data + (int)unaff_r6);
          }
          pSVar6 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar6,(void *)0x0);
          puVar7 = (undefined1 *)0x0;
          if (pSVar6 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                               ((System_Security_Cryptography_HashAlgorithm *)pSVar6,str0,
                                (void *)0x0);
            return pvVar5;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_28 = 0x18b7b1;
  pvStack_40 = data;
  iStack_3c = unaff_r10;
  puStack_38 = puVar7;
  pSStack_34 = str0;
  pSStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141da64 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar1;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_48,10);
    iVar3 = (*(code *)*puStack_44)(uStack_48,extraout_r1);
    pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar2 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_48,10);
      iVar4 = (*(code *)*puStack_44)(uStack_48,extraout_r2);
      if (iVar3 != 0) {
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar9);
        pvVar5 = (void *)func_0x00e860a0(uVar9,uVar1);
        func_0x00e97d5c(&uStack_48,9,iVar3);
        (*(code *)*puStack_44)(uStack_48,pvVar5,0);
        if (iVar4 != 0) {
          for (uVar8 = 0; (int)uVar8 < *(int *)(iVar4 + 0xc); uVar8 = uVar8 + 1) {
            if (pvVar5 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar5 + uVar8 + 0x10) =
                 *(byte *)((int)pvVar5 + uVar8 + 0x10) ^ *(byte *)(iVar4 + 0x10 + uVar8);
          }
          pSVar6 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar6,(void *)0x0);
          if ((pSVar6 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)pSVar6,pvVar5,
                                  (void *)0x0), pvVar5 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_48,3);
            pvVar5 = (void *)(*(code *)*puStack_44)(uStack_48);
            return pvVar5;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (void *)0x1;
}
