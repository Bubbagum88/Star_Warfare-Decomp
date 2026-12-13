// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UserState__LoadData (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2bf2dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::LoadData(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  bool bVar1;
  System_String *__this_00;
  Record101 *__this_01;
  void *pvVar2;
  undefined4 *puVar3;
  ushort uVar4;
  System_String *pSVar5;
  System_String *pSVar6;
  
  if (cRam00e728a8 == '\0') {
    func_0x00b9583c(0x3028);
    cRam00e728a8 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (System_String *)
              (**(code **)((int)br->klass + 0x164))(br,*(undefined4 *)((int)br->klass + 0x168));
  if (((*(byte *)(_DAT_00e658c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658c4 + 0x50);
  if (__this_00 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
  if (bVar1) {
    __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658c4);
    Record101::_ctor(__this_01,__this,(void *)0x0);
    goto LAB_002cf4a8;
  }
  if (((*(byte *)(_DAT_00e658c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658c8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658c8 + 0x50);
  if (__this_00 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e658c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658c8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e658c8 + 0x50) + 4);
    if (__this_00 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e658d4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658d4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658d4 + 0x50);
      if (__this_00 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
      if (bVar1) {
        __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658d4);
        Record120::_ctor((Record120 *)__this_01,__this,(void *)0x0);
      }
      else {
        if (((*(byte *)(_DAT_00e658d8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658d8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658d8 + 0x50);
        if (__this_00 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
        if (bVar1) {
          __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658d8);
          Record121::_ctor((Record121 *)__this_01,__this,(void *)0x0);
        }
        else {
          if (((*(byte *)(_DAT_00e658e0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e658e0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658e0 + 0x50);
          if (__this_00 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
          if (bVar1) {
            __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658e0);
            Record122::_ctor((Record122 *)__this_01,__this,(void *)0x0);
          }
          else {
            if (((*(byte *)(_DAT_00e658e4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e658e4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658e4 + 0x50);
            if (__this_00 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
            if (!bVar1) {
              if (((*(byte *)(_DAT_00e658e4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e658e4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar5 = *(System_String **)(*(int *)(_DAT_00e658e4 + 0x50) + 4);
              if (__this_00 == (System_String *)0x0) {
                func_0x00bbf674();
              }
              bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
              if (!bVar1) {
                if (((*(byte *)(_DAT_00e658e8 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e658e8 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658e8 + 0x50);
                if (__this_00 == (System_String *)0x0) {
                  func_0x00bbf674();
                }
                bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                if (bVar1) {
                  __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658e8);
                  Record200::_ctor((Record200 *)__this_01,__this,(void *)0x0);
                }
                else {
                  if (((*(byte *)(_DAT_00e658ec + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e658ec + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658ec + 0x50);
                  if (__this_00 == (System_String *)0x0) {
                    func_0x00bbf674();
                  }
                  bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                  if (bVar1) {
                    __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658ec);
                    Record210::_ctor((Record210 *)__this_01,__this,(void *)0x0);
                  }
                  else {
                    if (((*(byte *)(_DAT_00e658f0 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e658f0 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658f0 + 0x50);
                    if (__this_00 == (System_String *)0x0) {
                      func_0x00bbf674();
                    }
                    bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                    if (bVar1) {
                      __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658f0);
                      Record211::_ctor((Record211 *)__this_01,__this,(void *)0x0);
                    }
                    else {
                      if (((*(byte *)(_DAT_00e658f4 + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e658f4 + 0x60) == 0)) {
                        func_0x00ba83b8();
                      }
                      pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658f4 + 0x50);
                      if (__this_00 == (System_String *)0x0) {
                        func_0x00bbf674();
                      }
                      bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                      if (bVar1) {
                        __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658f4);
                        Record220::_ctor((Record220 *)__this_01,__this,(void *)0x0);
                      }
                      else {
                        if (((*(byte *)(_DAT_00e658f8 + 0xb2) & 1) != 0) &&
                           (*(int *)(_DAT_00e658f8 + 0x60) == 0)) {
                          func_0x00ba83b8();
                        }
                        pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658f8 + 0x50);
                        if (__this_00 == (System_String *)0x0) {
                          func_0x00bbf674();
                        }
                        bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                        if (bVar1) {
                          __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658f8);
                          Record230::_ctor((Record230 *)__this_01,__this,(void *)0x0);
                        }
                        else {
                          if (((*(byte *)(_DAT_00e658fc + 0xb2) & 1) != 0) &&
                             (*(int *)(_DAT_00e658fc + 0x60) == 0)) {
                            func_0x00ba83b8();
                          }
                          pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e658fc + 0x50);
                          if (__this_00 == (System_String *)0x0) {
                            func_0x00bbf674();
                          }
                          bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                          if (!bVar1) {
                            if (((*(byte *)(_DAT_00e658fc + 0xb2) & 1) != 0) &&
                               (*(int *)(_DAT_00e658fc + 0x60) == 0)) {
                              func_0x00ba83b8();
                            }
                            pSVar5 = *(System_String **)(*(int *)(_DAT_00e658fc + 0x50) + 4);
                            if (__this_00 == (System_String *)0x0) {
                              func_0x00bbf674();
                            }
                            bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                            if (!bVar1) {
                              if (((*(byte *)(_DAT_00e65904 + 0xb2) & 1) != 0) &&
                                 (*(int *)(_DAT_00e65904 + 0x60) == 0)) {
                                func_0x00ba83b8();
                              }
                              pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e65904 + 0x50);
                              if (__this_00 == (System_String *)0x0) {
                                func_0x00bbf674();
                              }
                              bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                              if (bVar1) {
                                __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e65904);
                                Record260::_ctor((Record260 *)__this_01,__this,(void *)0x0);
                              }
                              else {
                                if (((*(byte *)(_DAT_00e65908 + 0xb2) & 1) != 0) &&
                                   (*(int *)(_DAT_00e65908 + 0x60) == 0)) {
                                  func_0x00ba83b8();
                                }
                                pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e65908 + 0x50);
                                if (__this_00 == (System_String *)0x0) {
                                  func_0x00bbf674();
                                }
                                bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                                if (bVar1) {
                                  __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e65908);
                                  Record270::_ctor((Record270 *)__this_01,__this,(void *)0x0);
                                }
                                else {
                                  if (((*(byte *)(_DAT_00e6590c + 0xb2) & 1) != 0) &&
                                     (*(int *)(_DAT_00e6590c + 0x60) == 0)) {
                                    func_0x00ba83b8();
                                  }
                                  pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e6590c + 0x50);
                                  if (__this_00 == (System_String *)0x0) {
                                    func_0x00bbf674();
                                  }
                                  bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                                  if (bVar1) {
                                    __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e6590c);
                                    Record280::_ctor((Record280 *)__this_01,__this,(void *)0x0);
                                  }
                                  else {
                                    if (((*(byte *)(_DAT_00e65910 + 0xb2) & 1) != 0) &&
                                       (*(int *)(_DAT_00e65910 + 0x60) == 0)) {
                                      func_0x00ba83b8();
                                    }
                                    pSVar5 = (System_String *)
                                             **(undefined4 **)(_DAT_00e65910 + 0x50);
                                    if (__this_00 == (System_String *)0x0) {
                                      func_0x00bbf674();
                                    }
                                    bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                                    if (bVar1) {
                                      __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e65910);
                                      Record290::_ctor((Record290 *)__this_01,__this,(void *)0x0);
                                    }
                                    else {
                                      if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) &&
                                         (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
                                        func_0x00ba83b8();
                                      }
                                      pSVar5 = (System_String *)
                                               **(undefined4 **)(_DAT_00e65914 + 0x50);
                                      if (__this_00 == (System_String *)0x0) {
                                        func_0x00bbf674();
                                      }
                                      bVar1 = System.String::Equals(__this_00,pSVar5,(void *)0x0);
                                      if (!bVar1) {
                                        pSVar5 = __this->version;
                                        if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) &&
                                           (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
                                          func_0x00ba83b8();
                                        }
                                        pSVar6 = *(System_String **)
                                                  (*(int *)(_DAT_00e65914 + 0x50) + 4);
                                        if (pSVar5 == (System_String *)0x0) {
                                          func_0x00bbf674();
                                        }
                                        bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
                                        if (!bVar1) {
                                          pSVar5 = __this->version;
                                          if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) &&
                                             (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
                                            func_0x00ba83b8();
                                          }
                                          pSVar6 = *(System_String **)
                                                    (*(int *)(_DAT_00e65914 + 0x50) + 8);
                                          if (pSVar5 == (System_String *)0x0) {
                                            func_0x00bbf674();
                                          }
                                          bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0);
                                          if (!bVar1) {
                                            pSVar5 = __this->version;
                                            if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) &&
                                               (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
                                              func_0x00ba83b8();
                                            }
                                            pSVar6 = *(System_String **)
                                                      (*(int *)(_DAT_00e65914 + 0x50) + 0xc);
                                            if (pSVar5 == (System_String *)0x0) {
                                              func_0x00bbf674();
                                            }
                                            bVar1 = System.String::Equals(pSVar5,pSVar6,(void *)0x0)
                                            ;
                                            if (!bVar1) {
                                              pSVar5 = __this->version;
                                              if (((*(byte *)(_DAT_00e65914 + 0xb2) & 1) != 0) &&
                                                 (*(int *)(_DAT_00e65914 + 0x60) == 0)) {
                                                func_0x00ba83b8();
                                              }
                                              pSVar6 = *(System_String **)
                                                        (*(int *)(_DAT_00e65914 + 0x50) + 0x10);
                                              if (pSVar5 == (System_String *)0x0) {
                                                func_0x00bbf674();
                                              }
                                              bVar1 = System.String::Equals
                                                                (pSVar5,pSVar6,(void *)0x0);
                                              if (!bVar1) {
                                                return __this_00;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e65914);
                                      Record291::_ctor((Record291 *)__this_01,__this,(void *)0x0);
                                    }
                                  }
                                }
                              }
                              goto LAB_002cf4a8;
                            }
                          }
                          __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658fc);
                          Record240::_ctor((Record240 *)__this_01,__this,(void *)0x0);
                        }
                      }
                    }
                  }
                }
                goto LAB_002cf4a8;
              }
            }
            __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658e4);
            Record123::_ctor((Record123 *)__this_01,__this,(void *)0x0);
          }
        }
      }
      goto LAB_002cf4a8;
    }
  }
  __this_01 = (Record101 *)func_0x00bcd2dc(_DAT_00e658c8);
  Record110::_ctor((Record110 *)__this_01,__this,(void *)0x0);
LAB_002cf4a8:
  if (__this_01 != (Record101 *)0x0) {
    pvVar2 = __this_01->klass;
    if (*(ushort *)((int)pvVar2 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)((int)pvVar2 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e65dc8) {
          puVar3 = (undefined4 *)
                   ((int)pvVar2 +
                   *(int *)(*(int *)((int)pvVar2 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xbc);
          goto LAB_002cf514;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)((int)pvVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(__this_01,_DAT_00e65dc8,1);
LAB_002cf514:
    (*(code *)*puVar3)(__this_01,br,puVar3[1]);
    __this->bInit = true;
  }
  return __this_00;
}
