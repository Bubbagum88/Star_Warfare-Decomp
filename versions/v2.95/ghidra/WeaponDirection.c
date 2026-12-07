// WeaponDirection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WeaponDirection___ctor (WeaponDirection_o* __this, const MethodInfo* method);
// RVA 0x160b30

void WeaponDirection::_ctor(void)

{
  return;
}



// void WeaponDirection___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x160b38

void WeaponDirection::_cctor(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (cRam0141d868 == '\0') {
    uVar2 = func_0x00e8e7f8(0x281);
    *(undefined4 *)PTR_DAT_0127e3f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x282);
    *(undefined4 *)PTR_DAT_0127e3f8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x283);
    *(undefined4 *)PTR_DAT_0127d590 = uVar2;
    cRam0141d868 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127e3f4;
  func_0x00e87108(uVar2);
  piVar3 = (int *)func_0x00e860a0(uVar2,0x2f);
  puVar1 = PTR_DAT_0127e3f8;
  puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e3f8);
  WeaponAdjuster::_ctor(puVar4,0x41200000,0,0x3f4ccccd,0x3f000000,0);
  if (piVar3 != (int *)0x0) {
    if (piVar3[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar4 == (undefined4 *)0x0) ||
       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0)) {
      piVar3[4] = (int)puVar4;
      puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
      WeaponAdjuster::_ctor(puVar4,0x41200000,0,0x3f4ccccd,0x3f000000,0);
      if ((uint)piVar3[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar4 == (undefined4 *)0x0) ||
         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0)) {
        piVar3[5] = (int)puVar4;
        puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
        WeaponAdjuster::_ctor(puVar4,0x41200000,0,0x3f4ccccd,0x3f000000,0);
        if ((uint)piVar3[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar4 == (undefined4 *)0x0) ||
           (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0)) {
          piVar3[6] = (int)puVar4;
          puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
          WeaponAdjuster::_ctor(puVar4,0x41200000,0,0x3f4ccccd,0x3f000000,0);
          if ((uint)piVar3[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar4 == (undefined4 *)0x0) ||
             (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0)) {
            piVar3[7] = (int)puVar4;
            puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
            WeaponAdjuster::_ctor(puVar4,0x41200000,0,0x3f4ccccd,0x3f000000,0);
            if ((uint)piVar3[3] < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar4 == (undefined4 *)0x0) ||
               (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0)) {
              piVar3[8] = (int)puVar4;
              puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
              WeaponAdjuster::_ctor(puVar4,0x41200000,0,0x3f4ccccd,0x3f000000,0);
              if ((uint)piVar3[3] < 6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar4 == (undefined4 *)0x0) ||
                 (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0)) {
                piVar3[9] = (int)puVar4;
                puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                WeaponAdjuster::_ctor(puVar4,0x41200000,0x41200000,0x3f333333,0x3f000000,0);
                if ((uint)piVar3[3] < 7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar4 == (undefined4 *)0x0) ||
                   (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0)) {
                  piVar3[10] = (int)puVar4;
                  puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                  WeaponAdjuster::_ctor(puVar4,0x41200000,0x41200000,0x3f333333,0x3f000000,0);
                  if ((uint)piVar3[3] < 8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar4 == (undefined4 *)0x0) ||
                     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0))
                  {
                    piVar3[0xb] = (int)puVar4;
                    puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                    WeaponAdjuster::_ctor(puVar4,0x41200000,0x41200000,0x3f333333,0x3f000000,0);
                    if ((uint)piVar3[3] < 9) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((puVar4 == (undefined4 *)0x0) ||
                       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar5 != 0
                       )) {
                      piVar3[0xc] = (int)puVar4;
                      puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                      WeaponAdjuster::_ctor(puVar4,0x41200000,0x41200000,0x3f333333,0x3f000000,0);
                      if ((uint)piVar3[3] < 10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((puVar4 == (undefined4 *)0x0) ||
                         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4),
                         iVar5 != 0)) {
                        piVar3[0xd] = (int)puVar4;
                        puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                        WeaponAdjuster::_ctor(puVar4,0x41200000,0x41200000,0x3f333333,0x3f000000,0);
                        if ((uint)piVar3[3] < 0xb) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar4 == (undefined4 *)0x0) ||
                           (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4),
                           iVar5 != 0)) {
                          piVar3[0xe] = (int)puVar4;
                          puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                          WeaponAdjuster::_ctor
                                    (puVar4,0x41200000,0x40a00000,0x3f4ccccd,0x3f000000,0);
                          if ((uint)piVar3[3] < 0xc) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((puVar4 == (undefined4 *)0x0) ||
                             (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4),
                             iVar5 != 0)) {
                            piVar3[0xf] = (int)puVar4;
                            puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                            WeaponAdjuster::_ctor
                                      (puVar4,0x41200000,0x40a00000,0x3f4ccccd,0x3f000000,0);
                            if ((uint)piVar3[3] < 0xd) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if ((puVar4 == (undefined4 *)0x0) ||
                               (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4),
                               iVar5 != 0)) {
                              piVar3[0x10] = (int)puVar4;
                              puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                              WeaponAdjuster::_ctor
                                        (puVar4,0x41200000,0x40a00000,0x3f59999a,0x3f000000,0);
                              if ((uint)piVar3[3] < 0xe) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((puVar4 == (undefined4 *)0x0) ||
                                 (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4),
                                 iVar5 != 0)) {
                                piVar3[0x11] = (int)puVar4;
                                puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                                WeaponAdjuster::_ctor(puVar4,0,0x40a00000,0x3f4ccccd,0x3e4ccccd,0);
                                if ((uint)piVar3[3] < 0xf) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if ((puVar4 == (undefined4 *)0x0) ||
                                   (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4)
                                   , iVar5 != 0)) {
                                  piVar3[0x12] = (int)puVar4;
                                  puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                                  WeaponAdjuster::_ctor(puVar4,0,0x40a00000,0x3f4ccccd,0x3e4ccccd,0)
                                  ;
                                  if ((uint)piVar3[3] < 0x10) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if ((puVar4 == (undefined4 *)0x0) ||
                                     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),
                                                              *puVar4), iVar5 != 0)) {
                                    piVar3[0x13] = (int)puVar4;
                                    puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                                    WeaponAdjuster::_ctor
                                              (puVar4,0,0x40a00000,0x3f4ccccd,0x3e4ccccd,0);
                                    if ((uint)piVar3[3] < 0x11) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    if ((puVar4 == (undefined4 *)0x0) ||
                                       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),
                                                                *puVar4), iVar5 != 0)) {
                                      piVar3[0x14] = (int)puVar4;
                                      puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                                      WeaponAdjuster::_ctor
                                                (puVar4,0x41200000,0,0x3f4ccccd,0x3ecccccd,0);
                                      if ((uint)piVar3[3] < 0x12) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar4 == (undefined4 *)0x0) ||
                                         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),
                                                                  *puVar4), iVar5 != 0)) {
                                        piVar3[0x15] = (int)puVar4;
                                        puVar4 = (undefined4 *)
                                                 func_0x00e919f4(*(undefined4 *)puVar1);
                                        WeaponAdjuster::_ctor
                                                  (puVar4,0x41000000,0,0x3f4ccccd,0x3ecccccd,0);
                                        if ((uint)piVar3[3] < 0x13) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        if ((puVar4 == (undefined4 *)0x0) ||
                                           (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),
                                                                    *puVar4), iVar5 != 0)) {
                                          piVar3[0x16] = (int)puVar4;
                                          puVar4 = (undefined4 *)
                                                   func_0x00e919f4(*(undefined4 *)puVar1);
                                          WeaponAdjuster::_ctor
                                                    (puVar4,0x41000000,0x3f800000,0x3f4ccccd,
                                                     0x3ecccccd,0);
                                          if ((uint)piVar3[3] < 0x14) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          if ((puVar4 == (undefined4 *)0x0) ||
                                             (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                       (*piVar3 + 0x18),*puVar4),
                                             iVar5 != 0)) {
                                            piVar3[0x17] = (int)puVar4;
                                            puVar4 = (undefined4 *)
                                                     func_0x00e919f4(*(undefined4 *)puVar1);
                                            WeaponAdjuster::_ctor
                                                      (puVar4,0x41000000,0,0x3f4ccccd,0x3ecccccd,0);
                                            if ((uint)piVar3[3] < 0x15) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if ((puVar4 == (undefined4 *)0x0) ||
                                               (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                         (*piVar3 + 0x18),*puVar4),
                                               iVar5 != 0)) {
                                              piVar3[0x18] = (int)puVar4;
                                              puVar4 = (undefined4 *)
                                                       func_0x00e919f4(*(undefined4 *)puVar1);
                                              WeaponAdjuster::_ctor
                                                        (puVar4,0x41000000,0x40a00000,0x3f4ccccd,
                                                         0x3f000000,0);
                                              if ((uint)piVar3[3] < 0x16) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              if ((puVar4 == (undefined4 *)0x0) ||
                                                 (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                           (*piVar3 + 0x18),*puVar4)
                                                 , iVar5 != 0)) {
                                                piVar3[0x19] = (int)puVar4;
                                                puVar4 = (undefined4 *)
                                                         func_0x00e919f4(*(undefined4 *)puVar1);
                                                WeaponAdjuster::_ctor
                                                          (puVar4,0x41200000,0x41200000,0x3f4ccccd,
                                                           0x3f000000,0);
                                                if ((uint)piVar3[3] < 0x17) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((puVar4 == (undefined4 *)0x0) ||
                                                   (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                             (*piVar3 + 0x18),
                                                                            *puVar4), iVar5 != 0)) {
                                                  piVar3[0x1a] = (int)puVar4;
                                                  puVar4 = (undefined4 *)
                                                           func_0x00e919f4(*(undefined4 *)puVar1);
                                                  WeaponAdjuster::_ctor
                                                            (puVar4,0x40000000,0x41200000,0x3f4ccccd
                                                             ,0x3f000000,0);
                                                  if ((uint)piVar3[3] < 0x18) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((puVar4 == (undefined4 *)0x0) ||
                                                     (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                               (*piVar3 + 0x18),
                                                                              *puVar4), iVar5 != 0))
                                                  {
                                                    piVar3[0x1b] = (int)puVar4;
                                                    puVar4 = (undefined4 *)
                                                             func_0x00e919f4(*(undefined4 *)puVar1);
                                                    WeaponAdjuster::_ctor
                                                              (puVar4,0x40000000,0x40c00000,
                                                               0x3f333333,0xbf19999a,0);
                                                    if ((uint)piVar3[3] < 0x19) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar4 == (undefined4 *)0x0) ||
                                                       (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                 (*piVar3 + 0x18),
                                                                                *puVar4), iVar5 != 0
                                                       )) {
                                                      piVar3[0x1c] = (int)puVar4;
                                                      puVar4 = (undefined4 *)
                                                               func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                      WeaponAdjuster::_ctor
                                                                (puVar4,0x40000000,0x40c00000,
                                                                 0x3f333333,0xbf19999a,0);
                                                      if ((uint)piVar3[3] < 0x1a) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar4 == (undefined4 *)0x0) ||
                                                         (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar3 + 0x18),
                                                                                  *puVar4),
                                                         iVar5 != 0)) {
                                                        piVar3[0x1d] = (int)puVar4;
                                                        puVar4 = (undefined4 *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar1);
                                                        WeaponAdjuster::_ctor
                                                                  (puVar4,0x41200000,0,0x3f4ccccd,
                                                                   0x3ecccccd,0);
                                                        if ((uint)piVar3[3] < 0x1b) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar4 == (undefined4 *)0x0) ||
                                                           (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                     (*piVar3 + 0x18
                                                                                     ),*puVar4),
                                                           iVar5 != 0)) {
                                                          piVar3[0x1e] = (int)puVar4;
                                                          puVar4 = (undefined4 *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar1);
                                                          WeaponAdjuster::_ctor(puVar4,0,0,0,0,0);
                                                          if ((uint)piVar3[3] < 0x1c) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar4 == (undefined4 *)0x0) ||
                                                             (iVar5 = func_0x00e87760(*(undefined4 *
                                                                                       )(*piVar3 +
                                                                                        0x18),*
                                                  puVar4), iVar5 != 0)) {
                                                    piVar3[0x1f] = (int)puVar4;
                                                    puVar4 = (undefined4 *)
                                                             func_0x00e919f4(*(undefined4 *)puVar1);
                                                    WeaponAdjuster::_ctor(puVar4,0,0,0,0,0);
                                                    if ((uint)piVar3[3] < 0x1d) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar4 == (undefined4 *)0x0) ||
                                                       (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                 (*piVar3 + 0x18),
                                                                                *puVar4), iVar5 != 0
                                                       )) {
                                                      piVar3[0x20] = (int)puVar4;
                                                      puVar4 = (undefined4 *)
                                                               func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                      WeaponAdjuster::_ctor
                                                                (puVar4,0x41200000,0x41200000,
                                                                 0x3f4ccccd,0x3f000000,0);
                                                      if ((uint)piVar3[3] < 0x1e) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar4 == (undefined4 *)0x0) ||
                                                         (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar3 + 0x18),
                                                                                  *puVar4),
                                                         iVar5 != 0)) {
                                                        piVar3[0x21] = (int)puVar4;
                                                        puVar4 = (undefined4 *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar1);
                                                        WeaponAdjuster::_ctor
                                                                  (puVar4,0x41200000,0x40a00000,
                                                                   0x3f4ccccd,0x3f000000,0);
                                                        if ((uint)piVar3[3] < 0x1f) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar4 == (undefined4 *)0x0) ||
                                                           (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                     (*piVar3 + 0x18
                                                                                     ),*puVar4),
                                                           iVar5 != 0)) {
                                                          piVar3[0x22] = (int)puVar4;
                                                          puVar4 = (undefined4 *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar1);
                                                          WeaponAdjuster::_ctor
                                                                    (puVar4,0x41000000,0,0x3f4ccccd,
                                                                     0x3ecccccd,0);
                                                          if ((uint)piVar3[3] < 0x20) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar4 == (undefined4 *)0x0) ||
                                                             (iVar5 = func_0x00e87760(*(undefined4 *
                                                                                       )(*piVar3 +
                                                                                        0x18),*
                                                  puVar4), iVar5 != 0)) {
                                                    piVar3[0x23] = (int)puVar4;
                                                    puVar4 = (undefined4 *)
                                                             func_0x00e919f4(*(undefined4 *)puVar1);
                                                    WeaponAdjuster::_ctor
                                                              (puVar4,0x40a00000,0x41200000,
                                                               0x3f333333,0x3f000000,0);
                                                    if ((uint)piVar3[3] < 0x21) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar4 == (undefined4 *)0x0) ||
                                                       (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                 (*piVar3 + 0x18),
                                                                                *puVar4), iVar5 != 0
                                                       )) {
                                                      piVar3[0x24] = (int)puVar4;
                                                      puVar4 = (undefined4 *)
                                                               func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                      WeaponAdjuster::_ctor(puVar4,0,0,0,0,0);
                                                      if ((uint)piVar3[3] < 0x22) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar4 == (undefined4 *)0x0) ||
                                                         (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar3 + 0x18),
                                                                                  *puVar4),
                                                         iVar5 != 0)) {
                                                        piVar3[0x25] = (int)puVar4;
                                                        puVar4 = (undefined4 *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar1);
                                                        WeaponAdjuster::_ctor
                                                                  (puVar4,0x41000000,0x40c00000,
                                                                   0x3f800000,0x3f000000,0);
                                                        if ((uint)piVar3[3] < 0x23) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar4 == (undefined4 *)0x0) ||
                                                           (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                     (*piVar3 + 0x18
                                                                                     ),*puVar4),
                                                           iVar5 != 0)) {
                                                          piVar3[0x26] = (int)puVar4;
                                                          puVar4 = (undefined4 *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar1);
                                                          WeaponAdjuster::_ctor
                                                                    (puVar4,0x41000000,0x40c00000,
                                                                     0x3f800000,0x3f000000,0);
                                                          if ((uint)piVar3[3] < 0x24) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar4 == (undefined4 *)0x0) ||
                                                             (iVar5 = func_0x00e87760(*(undefined4 *
                                                                                       )(*piVar3 +
                                                                                        0x18),*
                                                  puVar4), iVar5 != 0)) {
                                                    piVar3[0x27] = (int)puVar4;
                                                    puVar4 = (undefined4 *)
                                                             func_0x00e919f4(*(undefined4 *)puVar1);
                                                    WeaponAdjuster::_ctor
                                                              (puVar4,0x41000000,0x40c00000,
                                                               0x3f800000,0x3f000000,0);
                                                    if ((uint)piVar3[3] < 0x25) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar4 == (undefined4 *)0x0) ||
                                                       (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                 (*piVar3 + 0x18),
                                                                                *puVar4), iVar5 != 0
                                                       )) {
                                                      piVar3[0x28] = (int)puVar4;
                                                      puVar4 = (undefined4 *)
                                                               func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                      WeaponAdjuster::_ctor
                                                                (puVar4,0x41000000,0x40c00000,
                                                                 0x3f800000,0x3f000000,0);
                                                      if ((uint)piVar3[3] < 0x26) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar4 == (undefined4 *)0x0) ||
                                                         (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar3 + 0x18),
                                                                                  *puVar4),
                                                         iVar5 != 0)) {
                                                        piVar3[0x29] = (int)puVar4;
                                                        puVar4 = (undefined4 *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar1);
                                                        WeaponAdjuster::_ctor
                                                                  (puVar4,0x41000000,0x40c00000,
                                                                   0x3f800000,0x3f000000,0);
                                                        if ((uint)piVar3[3] < 0x27) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar4 == (undefined4 *)0x0) ||
                                                           (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                     (*piVar3 + 0x18
                                                                                     ),*puVar4),
                                                           iVar5 != 0)) {
                                                          piVar3[0x2a] = (int)puVar4;
                                                          puVar4 = (undefined4 *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar1);
                                                          WeaponAdjuster::_ctor
                                                                    (puVar4,0x40000000,0x40c00000,
                                                                     0x3f333333,0xbf19999a,0);
                                                          if ((uint)piVar3[3] < 0x28) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar4 == (undefined4 *)0x0) ||
                                                             (iVar5 = func_0x00e87760(*(undefined4 *
                                                                                       )(*piVar3 +
                                                                                        0x18),*
                                                  puVar4), iVar5 != 0)) {
                                                    piVar3[0x2b] = (int)puVar4;
                                                    puVar4 = (undefined4 *)
                                                             func_0x00e919f4(*(undefined4 *)puVar1);
                                                    WeaponAdjuster::_ctor
                                                              (puVar4,0x41200000,0,0x3f4ccccd,
                                                               0x3f000000,0);
                                                    if ((uint)piVar3[3] < 0x29) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar4 == (undefined4 *)0x0) ||
                                                       (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                 (*piVar3 + 0x18),
                                                                                *puVar4), iVar5 != 0
                                                       )) {
                                                      piVar3[0x2c] = (int)puVar4;
                                                      puVar4 = (undefined4 *)
                                                               func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                      WeaponAdjuster::_ctor
                                                                (puVar4,0,0x40a00000,0x3f4ccccd,
                                                                 0x3e4ccccd,0);
                                                      if ((uint)piVar3[3] < 0x2a) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar4 == (undefined4 *)0x0) ||
                                                         (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar3 + 0x18),
                                                                                  *puVar4),
                                                         iVar5 != 0)) {
                                                        piVar3[0x2d] = (int)puVar4;
                                                        puVar4 = (undefined4 *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar1);
                                                        WeaponAdjuster::_ctor
                                                                  (puVar4,0x40000000,0x41200000,
                                                                   0x3f4ccccd,0x3f000000,0);
                                                        if ((uint)piVar3[3] < 0x2b) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar4 == (undefined4 *)0x0) ||
                                                           (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                     (*piVar3 + 0x18
                                                                                     ),*puVar4),
                                                           iVar5 != 0)) {
                                                          piVar3[0x2e] = (int)puVar4;
                                                          puVar4 = (undefined4 *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar1);
                                                          WeaponAdjuster::_ctor
                                                                    (puVar4,0x41000000,0x40c00000,
                                                                     0x3f800000,0x3f000000,0);
                                                          if ((uint)piVar3[3] < 0x2c) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar4 == (undefined4 *)0x0) ||
                                                             (iVar5 = func_0x00e87760(*(undefined4 *
                                                                                       )(*piVar3 +
                                                                                        0x18),*
                                                  puVar4), iVar5 != 0)) {
                                                    piVar3[0x2f] = (int)puVar4;
                                                    puVar4 = (undefined4 *)
                                                             func_0x00e919f4(*(undefined4 *)puVar1);
                                                    WeaponAdjuster::_ctor
                                                              (puVar4,0x40400000,0x40a00000,
                                                               0x3f4ccccd,0x3f000000,0);
                                                    if ((uint)piVar3[3] < 0x2d) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar4 == (undefined4 *)0x0) ||
                                                       (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                 (*piVar3 + 0x18),
                                                                                *puVar4), iVar5 != 0
                                                       )) {
                                                      piVar3[0x30] = (int)puVar4;
                                                      puVar4 = (undefined4 *)
                                                               func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                      WeaponAdjuster::_ctor
                                                                (puVar4,0,0x40a00000,0x3f4ccccd,
                                                                 0x3e4ccccd,0);
                                                      if ((uint)piVar3[3] < 0x2e) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar4 == (undefined4 *)0x0) ||
                                                         (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                   (*piVar3 + 0x18),
                                                                                  *puVar4),
                                                         iVar5 != 0)) {
                                                        piVar3[0x31] = (int)puVar4;
                                                        puVar4 = (undefined4 *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar1);
                                                        WeaponAdjuster::_ctor
                                                                  (puVar4,0x40a00000,0x41200000,
                                                                   0x3f333333,0x3f000000,0);
                                                        if ((uint)piVar3[3] < 0x2f) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar4 == (undefined4 *)0x0) ||
                                                           (iVar5 = func_0x00e87760(*(undefined4 *)
                                                                                     (*piVar3 + 0x18
                                                                                     ),*puVar4),
                                                           iVar5 != 0)) {
                                                          piVar3[0x32] = (int)puVar4;
                                                          **(int **)(*(int *)PTR_DAT_0127d590 + 0x50
                                                                    ) = (int)piVar3;
                                                          return;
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
    func_0x00e89c8c();
    func_0x001893f8();
  }
  func_0x00e899f0();
  return;
}



