// WWWRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* WWWRequest__Hash (WWWRequest_o* __this, System_String_o* toHash, const MethodInfo* method);
// RVA 0x1a4a84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * WWWRequest::Hash(WWWRequest *__this,System_String *toHash,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  System_Security_Cryptography_MD5CryptoServiceProvider *__this_00;
  System_String *pSVar4;
  System_Text_Encoding *pSVar5;
  void *pvVar6;
  System_Text_StringBuilder *__this_01;
  void *pvVar7;
  void *__this_02;
  void *method_00;
  void *method_01;
  void *method_02;
  System_String *pSVar8;
  uint uVar9;
  int iVar10;
  System_String *__this_03;
  undefined *unaff_r8;
  undefined8 uVar11;
  void *in_stack_ffffffb8;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141de48 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8f1d0(0x443);
    *(undefined4 *)PTR_DAT_0127ea7c = uVar3;
    uVar3 = func_0x00e8f1d0(0x3e2);
    cRam0141de48 = '\x01';
    *(undefined4 *)PTR_DAT_0127ead0 = uVar3;
  }
  __this_00 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(__this_00,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.String::Concat((void *)0x0,toHash,*(System_String **)PTR_DAT_0127ea7c,(void *)0x0)
  ;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar5 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_28,10);
    pvVar6 = (void *)(*(code *)*puStack_24)(uStack_28,pSVar4);
    if (__this_00 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
      pvVar6 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                         ((System_Security_Cryptography_HashAlgorithm *)__this_00,pvVar6,(void *)0x0
                         );
      __this_01 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(__this_01,(void *)0x0);
      puVar2 = PTR_DAT_0127ead0;
      puVar1 = PTR_DAT_0127ca3c;
      if (pvVar6 != (void *)0x0) {
        for (uVar9 = 0; unaff_r8 = puVar2, (int)uVar9 < (int)*(uint *)((int)pvVar6 + 0xc);
            uVar9 = uVar9 + 1) {
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          auStack_2c[0] = *(undefined1 *)((int)pvVar6 + uVar9 + 0x10);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,auStack_2c);
          if (__this_01 == (System_Text_StringBuilder *)0x0) goto LAB_001a8c6a;
          System.Text.StringBuilder::AppendFormat
                    (__this_01,*(System_String **)puVar2,pvVar7,(void *)0x0);
        }
        if (__this_01 != (System_Text_StringBuilder *)0x0) {
          pSVar4 = System.Text.StringBuilder::ToString(__this_01,(void *)0x0);
          return pSVar4;
        }
      }
    }
  }
LAB_001a8c6a:
  func_0x00e899f0();
  if (cRam0141de1c == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x43b);
    *(undefined4 *)PTR_DAT_0127ea5c = uVar3;
    uVar3 = func_0x00e8f1d0(0x43c);
    cRam0141de1c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea60 = uVar3;
  }
  pSVar4 = *(System_String **)PTR_DAT_0127ea5c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = *(System_String **)PTR_DAT_0127ea60;
  iVar10 = 0x1425038;
  if (cRam01425038 == '\0') {
    unaff_r8 = (undefined *)0x1;
    uVar3 = func_0x00e8e7f8(1,pSVar4,pSVar8,0);
    cRam01425038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  if (pSVar4 != (System_String *)0x0) {
    iVar10 = pSVar4->length;
  }
  if (pSVar4 != (System_String *)0x0 && iVar10 != 0) {
    if (pSVar8 != (System_String *)0x0) {
      unaff_r8 = (undefined *)pSVar8->length;
    }
    if (pSVar8 != (System_String *)0x0 && unaff_r8 != (undefined *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar11 = func_0x00e6e6e4(unaff_r8 + iVar10);
      __this_03 = (System_String *)uVar11;
      pvVar6 = (void *)FUN_00e73f58(__this_03,(void *)((ulonglong)uVar11 >> 0x20));
      pvVar7 = (void *)FUN_00e73f58(pvVar6,method_00);
      System.String::CharCopy
                (pvVar7,(ushort *)((int)&__this_03->klass + (int)pvVar6),
                 (ushort *)((int)pvVar7 + (int)pSVar4),pSVar4->length,in_stack_ffffffb8);
      pvVar6 = (void *)FUN_00e73f58(__this_02,method_01);
      iVar10 = FUN_00e73f58(pvVar6,method_02);
      System.String::CharCopy
                ((void *)((int)pvVar6 + (int)__this_03),
                 (ushort *)((int)pvVar6 + (int)__this_03 + pSVar4->length * 2),
                 (ushort *)((int)&pSVar8->klass + iVar10),pSVar8->length,in_stack_ffffffb8);
    }
    else {
      __this_03 = pSVar4;
    }
  }
  else if ((pSVar8 == (System_String *)0x0) || (__this_03 = pSVar8, pSVar8->length == 0)) {
    iVar10 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
    }
    __this_03 = (System_String *)**(undefined4 **)(iVar10 + 0x50);
  }
  return __this_03;
}
