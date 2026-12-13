// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UserState__LoadData (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x186d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::LoadData(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  void *pvVar5;
  GameApp *__this_00;
  System_Text_Encoding *pSVar6;
  int iVar7;
  System_Security_Cryptography_MD5CryptoServiceProvider *pSVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  System_String *unaff_r6;
  undefined4 uVar13;
  int iVar14;
  int unaff_r10;
  undefined8 uVar15;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  System_String *pSStack_5c;
  System_String *pSStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UserState *pUStack_44;
  int iStack_40;
  undefined *puStack_3c;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  puVar9 = (undefined *)0x141da5c;
  if (cRam0141da5c == '\0') {
    unaff_r6 = (System_String *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28a);
    *(undefined4 *)PTR_DAT_0127e35c = uVar3;
    uVar3 = func_0x00e8e7f8(0x28d);
    *(undefined4 *)PTR_DAT_0127e360 = uVar3;
    uVar3 = func_0x00e8e7f8(0x28e);
    *(undefined4 *)PTR_DAT_0127e364 = uVar3;
    uVar3 = func_0x00e8e7f8(0x291);
    *(undefined4 *)PTR_DAT_0127e368 = uVar3;
    uVar3 = func_0x00e8e7f8(0x292);
    *(undefined4 *)PTR_DAT_0127e36c = uVar3;
    uVar3 = func_0x00e8e7f8(0x294);
    *(undefined4 *)PTR_DAT_0127e370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x295);
    *(undefined4 *)PTR_DAT_0127e374 = uVar3;
    uVar3 = func_0x00e8e7f8(0x296);
    *(undefined4 *)PTR_DAT_0127e378 = uVar3;
    uVar3 = func_0x00e8e7f8(0x297);
    *(undefined4 *)PTR_DAT_0127e37c = uVar3;
    uVar3 = func_0x00e8e7f8(0x298);
    *(undefined4 *)PTR_DAT_0127e380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x299);
    *(undefined4 *)PTR_DAT_0127e384 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29a);
    *(undefined4 *)PTR_DAT_0127e388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29b);
    *(undefined4 *)PTR_DAT_0127e38c = uVar3;
    uVar3 = func_0x00e8e7f8(0x29c);
    *(undefined4 *)PTR_DAT_0127e390 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29e);
    *(undefined4 *)PTR_DAT_0127e394 = uVar3;
    uVar3 = func_0x00e8e7f8(0x29f);
    *(undefined4 *)PTR_DAT_0127e398 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a0);
    *(undefined4 *)PTR_DAT_0127e39c = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a1);
    *(undefined4 *)PTR_DAT_0127e3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a2);
    *(undefined4 *)PTR_DAT_0127e3a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a3);
    *(undefined4 *)PTR_DAT_0127e3a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2a4);
    *(undefined4 *)PTR_DAT_0127e3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b5);
    *(undefined4 *)PTR_DAT_0127e244 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a7);
    cRam0141da5c = '\x01';
    *(undefined4 *)PTR_DAT_0127e6a8 = uVar3;
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&iStack_28,0x16,br);
    unaff_r6 = (System_String *)(*(code *)*puStack_24)(iStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127e6a8,unaff_r6,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
    puVar9 = PTR_DAT_0127e35c;
    if (((*(byte *)(*(int *)PTR_DAT_0127e35c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e35c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (unaff_r6 != (System_String *)0x0) {
      bVar2 = System.String::Equals
                        (unaff_r6,(System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50),
                         (void *)0x0);
      puVar1 = PTR_DAT_0127e360;
      puVar10 = (undefined4 *)puVar9;
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e360 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e360 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar2 = System.String::Equals
                          (unaff_r6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                           (void *)0x0);
        puVar10 = (undefined4 *)puVar1;
        if (!bVar2) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar2 = System.String::Equals
                            (unaff_r6,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),
                             (void *)0x0);
          puVar9 = PTR_DAT_0127e364;
          if (!bVar2) {
            if (((*(byte *)(*(int *)PTR_DAT_0127e364 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e364 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::Equals
                              (unaff_r6,(System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50),
                               (void *)0x0);
            puVar1 = PTR_DAT_0127e368;
            puVar10 = (undefined4 *)puVar9;
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127e368 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e368 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::Equals
                                (unaff_r6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                 (void *)0x0);
              puVar9 = PTR_DAT_0127e36c;
              puVar10 = (undefined4 *)puVar1;
              if (!bVar2) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e36c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e36c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar2 = System.String::Equals
                                  (unaff_r6,(System_String *)
                                            **(undefined4 **)(*(int *)puVar9 + 0x50),(void *)0x0);
                puVar1 = PTR_DAT_0127e370;
                puVar10 = (undefined4 *)puVar9;
                if (!bVar2) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127e370 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e370 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar2 = System.String::Equals
                                    (unaff_r6,(System_String *)
                                              **(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
                  puVar10 = (undefined4 *)puVar1;
                  if (!bVar2) {
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar2 = System.String::Equals
                                      (unaff_r6,*(System_String **)
                                                 (*(int *)(*(int *)puVar1 + 0x50) + 4),(void *)0x0);
                    puVar9 = PTR_DAT_0127e374;
                    if (!bVar2) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127e374 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e374 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar2 = System.String::Equals
                                        (unaff_r6,(System_String *)
                                                  **(undefined4 **)(*(int *)puVar9 + 0x50),
                                         (void *)0x0);
                      puVar1 = PTR_DAT_0127e378;
                      puVar10 = (undefined4 *)puVar9;
                      if (!bVar2) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127e378 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e378 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        bVar2 = System.String::Equals
                                          (unaff_r6,(System_String *)
                                                    **(undefined4 **)(*(int *)puVar1 + 0x50),
                                           (void *)0x0);
                        puVar9 = PTR_DAT_0127e37c;
                        puVar10 = (undefined4 *)puVar1;
                        if (!bVar2) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127e37c + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127e37c + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          bVar2 = System.String::Equals
                                            (unaff_r6,(System_String *)
                                                      **(undefined4 **)(*(int *)puVar9 + 0x50),
                                             (void *)0x0);
                          puVar1 = PTR_DAT_0127e380;
                          puVar10 = (undefined4 *)puVar9;
                          if (!bVar2) {
                            if (((*(byte *)(*(int *)PTR_DAT_0127e380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127e380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            bVar2 = System.String::Equals
                                              (unaff_r6,(System_String *)
                                                        **(undefined4 **)(*(int *)puVar1 + 0x50),
                                               (void *)0x0);
                            puVar9 = PTR_DAT_0127e384;
                            puVar10 = (undefined4 *)puVar1;
                            if (!bVar2) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127e384 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127e384 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              bVar2 = System.String::Equals
                                                (unaff_r6,(System_String *)
                                                          **(undefined4 **)(*(int *)puVar9 + 0x50),
                                                 (void *)0x0);
                              puVar1 = PTR_DAT_0127e388;
                              puVar10 = (undefined4 *)puVar9;
                              if (!bVar2) {
                                if (((*(byte *)(*(int *)PTR_DAT_0127e388 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127e388 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                bVar2 = System.String::Equals
                                                  (unaff_r6,(System_String *)
                                                            **(undefined4 **)(*(int *)puVar1 + 0x50)
                                                   ,(void *)0x0);
                                puVar10 = (undefined4 *)puVar1;
                                if (!bVar2) {
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  bVar2 = System.String::Equals
                                                    (unaff_r6,*(System_String **)
                                                               (*(int *)(*(int *)puVar1 + 0x50) + 4)
                                                     ,(void *)0x0);
                                  puVar9 = PTR_DAT_0127e38c;
                                  if (!bVar2) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127e38c + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127e38c + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    bVar2 = System.String::Equals
                                                      (unaff_r6,(System_String *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar9 + 0x50),
                                                       (void *)0x0);
                                    puVar1 = PTR_DAT_0127e390;
                                    puVar10 = (undefined4 *)puVar9;
                                    if (!bVar2) {
                                      if (((*(byte *)(*(int *)PTR_DAT_0127e390 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127e390 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      bVar2 = System.String::Equals
                                                        (unaff_r6,(System_String *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar1 + 0x50),
                                                         (void *)0x0);
                                      puVar10 = (undefined4 *)puVar1;
                                      if (!bVar2) {
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        bVar2 = System.String::Equals
                                                          (unaff_r6,*(System_String **)
                                                                     (*(int *)(*(int *)puVar1 + 0x50
                                                                              ) + 4),(void *)0x0);
                                        puVar9 = PTR_DAT_0127e394;
                                        if (!bVar2) {
                                          if (((*(byte *)(*(int *)PTR_DAT_0127e394 + 0xad) & 1) != 0
                                              ) && (*(int *)(*(int *)PTR_DAT_0127e394 + 0x60) == 0))
                                          {
                                            func_0x00e97f1c();
                                          }
                                          bVar2 = System.String::Equals
                                                            (unaff_r6,(System_String *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar9 + 0x50),
                                                             (void *)0x0);
                                          puVar1 = PTR_DAT_0127e398;
                                          puVar10 = (undefined4 *)puVar9;
                                          if (!bVar2) {
                                            if (((*(byte *)(*(int *)PTR_DAT_0127e398 + 0xad) & 1) !=
                                                 0) && (*(int *)(*(int *)PTR_DAT_0127e398 + 0x60) ==
                                                        0)) {
                                              func_0x00e97f1c();
                                            }
                                            bVar2 = System.String::Equals
                                                              (unaff_r6,(System_String *)
                                                                        **(undefined4 **)
                                                                          (*(int *)puVar1 + 0x50),
                                                               (void *)0x0);
                                            puVar9 = PTR_DAT_0127e39c;
                                            puVar10 = (undefined4 *)puVar1;
                                            if (!bVar2) {
                                              if (((*(byte *)(*(int *)PTR_DAT_0127e39c + 0xad) & 1)
                                                   != 0) &&
                                                 (*(int *)(*(int *)PTR_DAT_0127e39c + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              bVar2 = System.String::Equals
                                                                (unaff_r6,(System_String *)
                                                                          **(undefined4 **)
                                                                            (*(int *)puVar9 + 0x50),
                                                                 (void *)0x0);
                                              puVar1 = PTR_DAT_0127e3a0;
                                              puVar10 = (undefined4 *)puVar9;
                                              if (!bVar2) {
                                                if (((*(byte *)(*(int *)PTR_DAT_0127e3a0 + 0xad) & 1
                                                     ) != 0) &&
                                                   (*(int *)(*(int *)PTR_DAT_0127e3a0 + 0x60) == 0))
                                                {
                                                  func_0x00e97f1c();
                                                }
                                                bVar2 = System.String::Equals
                                                                  (unaff_r6,(System_String *)
                                                                            **(undefined4 **)
                                                                              (*(int *)puVar1 + 0x50
                                                                              ),(void *)0x0);
                                                puVar9 = PTR_DAT_0127e3a4;
                                                puVar10 = (undefined4 *)puVar1;
                                                if (!bVar2) {
                                                  if (((*(byte *)(*(int *)PTR_DAT_0127e3a4 + 0xad) &
                                                       1) != 0) &&
                                                     (*(int *)(*(int *)PTR_DAT_0127e3a4 + 0x60) == 0
                                                     )) {
                                                    func_0x00e97f1c();
                                                  }
                                                  bVar2 = System.String::Equals
                                                                    (unaff_r6,(System_String *)
                                                                              **(undefined4 **)
                                                                                (*(int *)puVar9 +
                                                                                0x50),(void *)0x0);
                                                  puVar10 = (undefined4 *)puVar9;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (unaff_r6,*(System_String **)
                                                                                 (*(int *)(*(int *)
                                                  puVar9 + 0x50) + 4),(void *)0x0);
                                                  puVar1 = PTR_DAT_0127e3a8;
                                                  if (!bVar2) {
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127e3a8 + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127e3a8 + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    bVar2 = System.String::Equals
                                                                      (unaff_r6,(System_String *)
                                                                                **(undefined4 **)
                                                                                  (*(int *)puVar1 +
                                                                                  0x50),(void *)0x0)
                                                    ;
                                                    puVar9 = PTR_DAT_0127e3ac;
                                                    puVar10 = (undefined4 *)puVar1;
                                                    if (!bVar2) {
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127e3ac +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127e3ac + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      bVar2 = System.String::Equals
                                                                        (unaff_r6,(System_String *)
                                                                                  **(undefined4 **)
                                                                                    (*(int *)puVar9
                                                                                    + 0x50),
                                                                         (void *)0x0);
                                                      puVar10 = (undefined4 *)puVar9;
                                                      if (!bVar2) {
                                                        pSVar4 = __this->version;
                                                        if (((*(byte *)(*(int *)puVar9 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        unaff_r10 = 0;
                                                        if (pSVar4 == (System_String *)0x0)
                                                        goto LAB_0018b5b0;
                                                        bVar2 = System.String::Equals
                                                                          (pSVar4,*(System_String **
                                                                                   )(*(int *)(*(int 
                                                  *)puVar9 + 0x50) + 4),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar4 = __this->version;
                                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    unaff_r10 = 0;
                                                    if (pSVar4 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar4,*(System_String **)
                                                                               (*(int *)(*(int *)
                                                  puVar9 + 0x50) + 8),(void *)0x0);
                                                  if (!bVar2) {
                                                    pSVar4 = __this->version;
                                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    unaff_r10 = 0;
                                                    if (pSVar4 == (System_String *)0x0)
                                                    goto LAB_0018b5b0;
                                                    bVar2 = System.String::Equals
                                                                      (pSVar4,*(System_String **)
                                                                               (*(int *)(*(int *)
                                                  puVar9 + 0x50) + 0xc),(void *)0x0);
                                                  if (!bVar2) {
                                                    return unaff_r6;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      pvVar5 = (void *)func_0x00e919f4(*puVar10);
      System.Object::_ctor(pvVar5,(void *)0x0);
      *(UserState **)((int)pvVar5 + 8) = __this;
      if (pvVar5 != (void *)0x0) {
        func_0x00e97d9c(&iStack_28,1,*(undefined4 *)PTR_DAT_0127e244,pvVar5);
        (*(code *)*puStack_24)(iStack_28,br);
        __this->bInit = true;
      }
      return unaff_r6;
    }
  }
LAB_0018b5b0:
  uVar15 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar15 >> 0x20);
  uStack_2c = 0x18b5b5;
  puVar11 = (undefined1 *)0x141da60;
  pUStack_44 = __this;
  iStack_40 = unaff_r10;
  puStack_3c = puVar9;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141da60 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    cRam0141da60 = '\x01';
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
  }
  pSVar4 = *(System_String **)((int)uVar15 + 0x1c);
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
    pSVar4 = System.String::Concat((void *)0x0,pSVar4,unaff_r6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar6 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_4c,10);
      unaff_r10 = (*(code *)*puStack_48)(uStack_4c,pSVar4);
      if (iVar14 != 0) {
        uVar3 = *(undefined4 *)(iVar14 + 0xc);
        puVar11 = *(undefined1 **)PTR_DAT_0127ca38;
        func_0x00e87108(puVar11);
        pSVar4 = (System_String *)func_0x00e860a0(puVar11,uVar3);
        func_0x00e97d5c(&uStack_4c,9,iVar14);
        unaff_r6 = (System_String *)*puStack_48;
        (*(code *)unaff_r6)(uStack_4c,pSVar4,0);
        if (unaff_r10 != 0) {
          iVar14 = unaff_r10 + 0x10;
          puVar11 = (undefined1 *)((int)&pSVar4[1].klass + 2);
          for (unaff_r6 = (System_String *)0x0; (int)unaff_r6 < *(int *)(unaff_r10 + 0xc);
              unaff_r6 = (System_String *)((int)&unaff_r6->klass + 1)) {
            if (pSVar4 == (System_String *)0x0) goto LAB_0018b7ac;
            if (*(System_String **)&pSVar4->start_char <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)(unaff_r10 + 0xc) <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(System_String **)&pSVar4->start_char <= unaff_r6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar11[(int)unaff_r6] =
                 puVar11[(int)unaff_r6] ^ *(byte *)((int)&unaff_r6[1].klass + unaff_r10 + 2);
          }
          pSVar8 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar8,(void *)0x0);
          puVar11 = (undefined1 *)0x0;
          if (pSVar8 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) {
            pSVar4 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                               ((System_Security_Cryptography_HashAlgorithm *)pSVar8,pSVar4,
                                (void *)0x0);
            return pSVar4;
          }
        }
      }
    }
  }
LAB_0018b7ac:
  func_0x00e899f0();
  uStack_50 = 0x18b7b1;
  iStack_68 = iVar14;
  iStack_64 = unaff_r10;
  puStack_60 = puVar11;
  pSStack_5c = pSVar4;
  pSStack_58 = unaff_r6;
  ppiStack_54 = &piStack_30;
  if (cRam0141da64 == '\0') {
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    cRam0141da64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
  if (pSVar6 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_70,10);
    iVar14 = (*(code *)*puStack_6c)(uStack_70,extraout_r1);
    pSVar6 = System.Text.Encoding::get_ASCII((void *)0x0,(void *)0x0);
    if (pSVar6 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_70,10);
      iVar7 = (*(code *)*puStack_6c)(uStack_70,extraout_r2);
      if (iVar14 != 0) {
        uVar3 = *(undefined4 *)(iVar14 + 0xc);
        uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar13);
        pvVar5 = (void *)func_0x00e860a0(uVar13,uVar3);
        func_0x00e97d5c(&uStack_70,9,iVar14);
        (*(code *)*puStack_6c)(uStack_70,pvVar5,0);
        if (iVar7 != 0) {
          for (uVar12 = 0; (int)uVar12 < *(int *)(iVar7 + 0xc); uVar12 = uVar12 + 1) {
            if (pvVar5 == (void *)0x0) goto LAB_0018b952;
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(byte *)((int)pvVar5 + uVar12 + 0x10) =
                 *(byte *)((int)pvVar5 + uVar12 + 0x10) ^ *(byte *)(iVar7 + 0x10 + uVar12);
          }
          pSVar8 = (System_Security_Cryptography_MD5CryptoServiceProvider *)
                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
          System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(pSVar8,(void *)0x0);
          if ((pSVar8 != (System_Security_Cryptography_MD5CryptoServiceProvider *)0x0) &&
             (pvVar5 = System.Security.Cryptography.HashAlgorithm::ComputeHash
                                 ((System_Security_Cryptography_HashAlgorithm *)pSVar8,pvVar5,
                                  (void *)0x0), pvVar5 != (void *)0x0)) {
            func_0x00e97d5c(&uStack_70,3);
            pSVar4 = (System_String *)(*(code *)*puStack_6c)(uStack_70);
            return pSVar4;
          }
        }
      }
    }
  }
LAB_0018b952:
  func_0x00e899f0();
  return (System_String *)0x1;
}
