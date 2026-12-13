// Configure - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Configure__Save (Configure_o* __this, const MethodInfo* method);
// RVA 0xe3964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Configure::Save(Configure *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  int iVar17;
  int *piVar18;
  System_String *pSVar19;
  System_String *pSVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  undefined4 *puVar26;
  uint uVar27;
  void *pvVar28;
  int iVar29;
  void *arg1;
  System_String *unaff_r10;
  int iStack_48;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ccd0 == '\0') {
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8e7f8(0x13d);
    *(undefined4 *)PTR_DAT_0127d820 = uVar16;
    uVar16 = func_0x00e8e7f8(0x13e);
    *(undefined4 *)PTR_DAT_0127d8e0 = uVar16;
    uVar16 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar16;
    uVar16 = func_0x00e8f1d0(0x19b);
    *(undefined4 *)PTR_DAT_0127d908 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19c);
    *(undefined4 *)PTR_DAT_0127d90c = uVar16;
    uVar16 = func_0x00e8f1d0(0x19d);
    *(undefined4 *)PTR_DAT_0127d910 = uVar16;
    uVar16 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19e);
    *(undefined4 *)PTR_DAT_0127d914 = uVar16;
    uVar16 = func_0x00e8f1d0(0x19f);
    *(undefined4 *)PTR_DAT_0127d918 = uVar16;
    uVar16 = func_0x00e8f1d0(0x8c);
    *(undefined4 *)PTR_DAT_0127c930 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a1);
    *(undefined4 *)PTR_DAT_0127d920 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a2);
    *(undefined4 *)PTR_DAT_0127d924 = uVar16;
    uVar16 = func_0x00e8f1d0(0x1a3);
    cRam0141ccd0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d928 = uVar16;
  }
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar15 = PTR_DAT_0127d928;
  puVar14 = PTR_DAT_0127d924;
  puVar13 = PTR_DAT_0127d920;
  puVar12 = PTR_DAT_0127d91c;
  puVar11 = PTR_DAT_0127d918;
  puVar10 = PTR_DAT_0127d914;
  puVar9 = PTR_DAT_0127d910;
  puVar8 = PTR_DAT_0127d90c;
  puVar7 = PTR_DAT_0127d908;
  puVar6 = PTR_DAT_0127d8e0;
  puVar5 = PTR_DAT_0127d820;
  puVar4 = PTR_DAT_0127c98c;
  puVar3 = PTR_DAT_0127c930;
  puVar2 = PTR_DAT_0127c910;
  if (__this->m_configure != (System_Collections_ArrayList *)0x0) {
    iVar29 = 0;
    unaff_r10 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar17 = (*(code *)*puStack_24)(uStack_28);
      if (iVar17 <= iVar29) {
        return unaff_r10;
      }
      if (__this->m_configure == (System_Collections_ArrayList *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      piVar18 = (int *)(*(code *)*puStack_24)(uStack_28,iVar29);
      if (piVar18 == (int *)0x0) break;
      pSVar19 = *(System_String **)puVar5;
      if (((uint)*(byte *)(*piVar18 + 0xa8) < (uint)*(byte *)&pSVar19[0xc].klass) ||
         (*(System_String **)
           (*(int *)(*piVar18 + 0x58) + (uint)*(byte *)&pSVar19[0xc].klass * 4 + -4) != pSVar19))
      break;
      if (piVar18 != (int *)0x0) {
        pSVar19 = (System_String *)piVar18[3];
      }
      if (piVar18 == (int *)0x0 || pSVar19 == (System_String *)0x0) break;
      iVar17 = System.String::get_Length(pSVar19,(void *)0x0);
      if (0 < iVar17) {
        pvVar28 = (void *)piVar18[3];
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar19 = System.String::Format((void *)0x0,*(System_String **)puVar7,pvVar28,(void *)0x0);
        unaff_r10 = System.String::Concat((void *)0x0,unaff_r10,pSVar19,(void *)0x0);
      }
      pvVar28 = (void *)piVar18[2];
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar19 = System.String::Format((void *)0x0,*(System_String **)puVar8,pvVar28,(void *)0x0);
      pSVar19 = System.String::Concat((void *)0x0,unaff_r10,pSVar19,(void *)0x0);
      if ((System_String *)piVar18[4] == (System_String *)0x0) break;
      iVar17 = System.String::get_Length((System_String *)piVar18[4],(void *)0x0);
      if (1 < iVar17) {
        pvVar28 = (void *)piVar18[4];
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar20 = System.String::Format((void *)0x0,*(System_String **)puVar9,pvVar28,(void *)0x0);
        pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iStack_48 = 0;
      pSVar19 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar2,(void *)0x0);
      while( true ) {
        if (piVar18[5] == 0) goto LAB_000e8268;
        func_0x00e97d5c(&uStack_28,0x17);
        iVar17 = (*(code *)*puStack_24)(uStack_28);
        if (iVar17 <= iStack_48) break;
        if (piVar18[5] == 0) goto LAB_000e8268;
        func_0x00e97d5c(&uStack_28,0x15);
        piVar21 = (int *)(*(code *)*puStack_24)(uStack_28,iStack_48);
        if (piVar21 == (int *)0x0) goto LAB_000e8268;
        pSVar20 = *(System_String **)puVar6;
        if (((uint)*(byte *)(*piVar21 + 0xa8) < (uint)*(byte *)&pSVar20[0xc].klass) ||
           (*(System_String **)
             (*(int *)(*piVar21 + 0x58) + (uint)*(byte *)&pSVar20[0xc].klass * 4 + -4) != pSVar20))
        goto LAB_000e8268;
        if (piVar21 != (int *)0x0) {
          pSVar20 = (System_String *)piVar21[7];
        }
        if (piVar21 == (int *)0x0 || pSVar20 == (System_String *)0x0) goto LAB_000e8268;
        iVar17 = System.String::get_Length(pSVar20,(void *)0x0);
        if (0 < iVar17) {
          pvVar28 = (void *)piVar21[7];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Format((void *)0x0,*(System_String **)puVar7,pvVar28,(void *)0x0)
          ;
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
        }
        iVar17 = piVar21[3];
        if (iVar17 == 2) {
          pvVar28 = (void *)piVar21[2];
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Format
                              ((void *)0x0,*(System_String **)puVar11,pvVar28,(void *)0x0);
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
          if ((System_String *)piVar21[8] == (System_String *)0x0) goto LAB_000e8268;
          iVar17 = System.String::get_Length((System_String *)piVar21[8],(void *)0x0);
          if (1 < iVar17) {
            pvVar28 = (void *)piVar21[8];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar9,pvVar28,(void *)0x0);
            pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
          }
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar17 = 0;
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar2,(void *)0x0)
          ;
          while( true ) {
            if (piVar21[6] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_28,0x17);
            iVar22 = (*(code *)*puStack_24)(uStack_28);
            iVar23 = *(int *)puVar1;
            if (iVar22 <= iVar17) break;
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar13,(void *)0x0);
            if (piVar21[6] == 0) goto LAB_000e8268;
            func_0x00e97d5c(&uStack_28,0x15);
            piVar24 = (int *)(*(code *)*puStack_24)(uStack_28,iVar17);
            if (piVar24 == (int *)0x0) goto LAB_000e8268;
            uVar27 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if (((*(byte *)(*piVar24 + 0xa8) < uVar27) ||
                (*(int *)(*(int *)(*piVar24 + 0x58) + uVar27 * 4 + -4) != *(int *)puVar4)) ||
               (piVar24 == (int *)0x0)) goto LAB_000e8268;
            iVar22 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_28,0x17,piVar24);
              iVar23 = (*(code *)*puStack_24)(uStack_28);
              if (iVar23 <= iVar22) break;
              func_0x00e97d5c(&uStack_28,0x17,piVar24);
              iVar23 = (*(code *)*puStack_24)(uStack_28);
              func_0x00e97d5c(&uStack_28,0x15,piVar24);
              unaff_r10 = (System_String *)(*(code *)*puStack_24)(uStack_28,iVar22);
              iVar25 = *(int *)puVar1;
              if (iVar22 == iVar23 + -1) {
                if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,unaff_r10,(void *)0x0);
              }
              else {
                if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,unaff_r10,(void *)0x0);
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar3,(void *)0x0);
              }
              iVar22 = iVar22 + 1;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar14,(void *)0x0);
            iVar17 = iVar17 + 1;
          }
          if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          puVar26 = (undefined4 *)puVar14;
LAB_000e821e:
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,(System_String *)*puVar26,(void *)0x0)
          ;
        }
        else {
          if (iVar17 == 1) {
            pvVar28 = (void *)piVar21[2];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            unaff_r10 = (System_String *)0x0;
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar11,pvVar28,(void *)0x0);
            pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
            while( true ) {
              if (piVar21[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x17);
              iVar17 = (*(code *)*puStack_24)(uStack_28);
              if (iVar17 <= (int)unaff_r10) break;
              if (piVar21[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x17);
              iVar17 = (*(code *)*puStack_24)(uStack_28);
              if (piVar21[5] == 0) goto LAB_000e8268;
              func_0x00e97d5c(&uStack_28,0x15);
              pvVar28 = (void *)(*(code *)*puStack_24)(uStack_28,unaff_r10);
              iVar22 = *(int *)puVar1;
              if (unaff_r10 == (System_String *)(iVar17 + -1)) {
                if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,pvVar28,(void *)0x0);
              }
              else {
                if (((*(ushort *)(iVar22 + 0xac) & 0x100) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,pvVar28,(void *)0x0);
                pSVar19 = System.String::Concat
                                    ((void *)0x0,pSVar19,*(System_String **)puVar3,(void *)0x0);
              }
              unaff_r10 = (System_String *)((int)&unaff_r10->klass + 1);
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = *(System_String **)puVar12;
LAB_000e8198:
            pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
            if ((System_String *)piVar21[8] != (System_String *)0x0) {
              iVar17 = System.String::get_Length((System_String *)piVar21[8],(void *)0x0);
              if (1 < iVar17) {
                pvVar28 = (void *)piVar21[8];
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar20 = System.String::Format
                                    ((void *)0x0,*(System_String **)puVar9,pvVar28,(void *)0x0);
                pSVar19 = System.String::Concat((void *)0x0,pSVar19,pSVar20,(void *)0x0);
              }
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar26 = (undefined4 *)puVar2;
              goto LAB_000e821e;
            }
            goto LAB_000e8268;
          }
          if (iVar17 == 0) {
            pvVar28 = (void *)piVar21[2];
            arg1 = (void *)piVar21[4];
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)puVar10,pvVar28,arg1,(void *)0x0);
            goto LAB_000e8198;
          }
        }
        iStack_48 = iStack_48 + 1;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar15,(void *)0x0);
      iVar29 = iVar29 + 1;
      if (__this->m_configure == (System_Collections_ArrayList *)0x0) break;
    }
  }
LAB_000e8268:
  func_0x00e899f0();
  return unaff_r10;
}
