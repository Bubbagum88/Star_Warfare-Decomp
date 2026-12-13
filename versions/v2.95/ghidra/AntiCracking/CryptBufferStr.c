// AntiCracking - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* AntiCracking__CryptBufferStr (Il2CppObject* __this, int32_t n, System_String_o* key, const MethodInfo* method);
// RVA 0x195a18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AntiCracking::CryptBufferStr(void *__this,int n,System_String *key,void *method)

{
  undefined4 uVar1;
  System_Text_Encoding *pSVar2;
  System_String *pSVar3;
  System_String *pSVar4;
  System_Text_Encoding *pSVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int unaff_r10;
  bool *unaff_r11;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  System_String *pSStack_58;
  int iStack_54;
  bool *pbStack_50;
  System_String *pSStack_4c;
  undefined *puStack_48;
  System_Text_Encoding *pSStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iStack_2c = n;
  if (cRam0141dc8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dc8c = '\x01';
  }
  puVar11 = PTR_DAT_0127c6c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  pSVar3 = System.Int32::ToString((int)&iStack_2c,(void *)0x0);
  pSStack_58 = key;
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_28,10,pSVar2);
    pSVar4 = (System_String *)(*(code *)*uStack_24)(uStack_28,pSVar3);
    pSVar5 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    pSVar3 = pSVar4;
    if (pSVar5 != (System_Text_Encoding *)0x0) {
      piStack_38 = (int *)puVar11;
      func_0x00e97d5c(&uStack_28,10);
      pSVar2 = (System_Text_Encoding *)(*(code *)*uStack_24)(uStack_28,key);
      if (pSVar4 != (System_String *)0x0) {
        uVar1 = *(undefined4 *)&pSVar4->start_char;
        puVar11 = *(undefined **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar11);
        unaff_r10 = func_0x00e860a0(puVar11,uVar1);
        iStack_30 = unaff_r10 + 0x10;
        puStack_34 = (undefined1 *)((int)&pSVar4[1].klass + 2);
        unaff_r11 = &pSVar2->is_readonly;
        pSVar3 = (System_String *)0x0;
        while( true ) {
          pSStack_58 = pSVar4;
          if ((int)*(System_String **)&pSVar4->start_char <= (int)pSVar3) break;
          if (*(System_String **)&pSVar4->start_char <= pSVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pSVar2 == (System_Text_Encoding *)0x0) goto LAB_00199bb4;
          uVar12 = pSVar2->windows_code_page;
          uVar6 = ___modsi3(pSVar3,uVar12);
          if (uVar12 <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = pSVar2->windows_code_page;
          }
          puVar11 = (undefined *)___modsi3(pSVar3,uVar12);
          if (unaff_r10 == 0) goto LAB_00199bb4;
          if (*(System_String **)(unaff_r10 + 0xc) <= pSVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)((int)&pSVar3->klass + iStack_30) =
               puStack_34[(int)pSVar3] ^ unaff_r11[(int)puVar11];
          pSVar3 = (System_String *)((int)&pSVar3->klass + 1);
        }
        if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar5 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
        if (pSVar5 != (System_Text_Encoding *)0x0) {
          func_0x00e97d5c(&uStack_28,0x16);
          pSVar3 = (System_String *)(*(code *)*uStack_24)(uStack_28,unaff_r10);
          return pSVar3;
        }
      }
    }
  }
LAB_00199bb4:
  func_0x00e899f0();
  uStack_3c = 0x199bb9;
  iStack_54 = unaff_r10;
  pbStack_50 = unaff_r11;
  pSStack_4c = pSVar3;
  puStack_48 = puVar11;
  pSStack_44 = pSVar2;
  iStack_40 = (int)register0x00000054 + -8;
  if (cRam0141dc90 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    uVar1 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar1;
    cRam0141dc90 = '\x01';
  }
  puVar11 = PTR_DAT_0127c6c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_60,10);
    iVar7 = (*(code *)*puStack_5c)(uStack_60,extraout_r1);
    pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar2 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_60,10);
      iVar8 = (*(code *)*puStack_5c)(uStack_60,extraout_r2);
      if (iVar7 != 0) {
        uVar1 = *(undefined4 *)(iVar7 + 0xc);
        uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar13);
        iVar9 = func_0x00e860a0(uVar13,uVar1);
        uVar6 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar6) break;
          if (*(uint *)(iVar7 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar8 == 0) goto LAB_00199d8e;
          uVar14 = *(uint *)(iVar8 + 0xc);
          uVar12 = ___modsi3(uVar6,uVar14);
          if (uVar14 <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar14 = *(uint *)(iVar8 + 0xc);
          }
          iVar10 = ___modsi3(uVar6,uVar14);
          if (iVar9 == 0) goto LAB_00199d8e;
          if (*(uint *)(iVar9 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(byte *)(iVar9 + 0x10 + uVar6) =
               *(byte *)(iVar7 + 0x10 + uVar6) ^ *(byte *)(iVar8 + 0x10 + iVar10);
          uVar6 = uVar6 + 1;
        }
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar2 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
        if (pSVar2 != (System_Text_Encoding *)0x0) {
          func_0x00e97d5c(&uStack_60,0x16);
          pSVar3 = (System_String *)(*(code *)*puStack_5c)(uStack_60,iVar9);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar3 = (System_String *)System.Convert::ToInt32((void *)0x0,pSVar3,(void *)0x0);
          return pSVar3;
        }
      }
    }
  }
LAB_00199d8e:
  pSVar3 = (System_String *)func_0x00e899f0();
  return pSVar3;
}
