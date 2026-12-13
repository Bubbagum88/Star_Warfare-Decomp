// Configure - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Configure__Save (Configure_o* __this, const MethodInfo* method);
// RVA 0x25c0f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Configure::Save(Configure *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  System_String *pSVar9;
  int *piVar10;
  System_Collections_ArrayList *pSVar11;
  System_String *pSVar12;
  void *pvVar13;
  int *piVar14;
  void *arg1;
  int iStack_4c;
  
  if (cRam00e726fb == '\0') {
    func_0x00b9583c(0x957);
    cRam00e726fb = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  iVar3 = 0;
  do {
    pSVar11 = __this->m_configure;
    if (pSVar11 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)pSVar11->klass + 0x16c))
                      (pSVar11,*(undefined4 *)((int)pSVar11->klass + 0x170));
    if (iVar4 <= iVar3) {
      return pSVar9;
    }
    pSVar11 = __this->m_configure;
    if (pSVar11 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar5 = (int *)(**(code **)((int)pSVar11->klass + 0x15c))
                              (pSVar11,iVar3,*(undefined4 *)((int)pSVar11->klass + 0x160));
    if (piVar5 == (int *)0x0) {
LAB_0026c450:
      func_0x00bbf674();
      piVar5 = (int *)0x0;
      bVar2 = true;
    }
    else if (((uint)*(byte *)(*piVar5 + 0xac) < (uint)*(byte *)(_DAT_00e65120 + 0xac)) ||
            (bVar2 = false,
            *(int *)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)(_DAT_00e65120 + 0xac) * 4 + -4) !=
            _DAT_00e65120)) goto LAB_0026c450;
    pSVar12 = (System_String *)piVar5[3];
    if (pSVar12 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.String::get_Length(pSVar12,(void *)0x0);
    if (0 < iVar4) {
      if (bVar2) {
        func_0x00bbf674();
      }
      pvVar13 = (void *)piVar5[3];
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f70,pvVar13,(void *)0x0);
      pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
    }
    if (bVar2) {
      func_0x00bbf674();
    }
    pvVar13 = (void *)piVar5[2];
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f74,pvVar13,(void *)0x0);
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
    pSVar12 = (System_String *)piVar5[4];
    if (pSVar12 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.String::get_Length(pSVar12,(void *)0x0);
    if (1 < iVar4) {
      if (bVar2) {
        func_0x00bbf674();
      }
      pvVar13 = (void *)piVar5[4];
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f78,pvVar13,(void *)0x0);
      pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iStack_4c = 0;
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e6ea58,(void *)0x0);
    while( true ) {
      if (bVar2) {
        func_0x00bbf674();
      }
      piVar10 = (int *)piVar5[5];
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = (**(code **)(*piVar10 + 0x16c))(piVar10,*(undefined4 *)(*piVar10 + 0x170));
      if (iVar4 <= iStack_4c) break;
      if (bVar2) {
        func_0x00bbf674();
      }
      piVar10 = (int *)piVar5[5];
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      piVar10 = (int *)(**(code **)(*piVar10 + 0x15c))
                                 (piVar10,iStack_4c,*(undefined4 *)(*piVar10 + 0x160));
      if (piVar10 == (int *)0x0) {
LAB_0026c6f4:
        func_0x00bbf674();
        piVar10 = (int *)0x0;
        bVar1 = true;
      }
      else if (((uint)*(byte *)(*piVar10 + 0xac) < (uint)*(byte *)(_DAT_00e65124 + 0xac)) ||
              (bVar1 = false,
              *(int *)(*(int *)(*piVar10 + 0x58) + (uint)*(byte *)(_DAT_00e65124 + 0xac) * 4 + -4)
              != _DAT_00e65124)) goto LAB_0026c6f4;
      pSVar12 = (System_String *)piVar10[7];
      if (pSVar12 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.String::get_Length(pSVar12,(void *)0x0);
      if (0 < iVar4) {
        if (bVar1) {
          func_0x00bbf674();
        }
        pvVar13 = (void *)piVar10[7];
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f70,pvVar13,(void *)0x0);
        pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
      }
      if (bVar1) {
        func_0x00bbf674();
        iVar4 = iRam0000000c;
        func_0x00bbf674();
        iVar6 = iRam0000000c;
        pvVar13 = pvRam00000008;
        if (iVar4 == 0) {
          func_0x00bbf674();
          goto LAB_0026cd94;
        }
        func_0x00bbf674();
        if (iVar6 != 1) {
          iVar4 = iRam0000000c;
          goto LAB_0026c96c;
        }
LAB_0026c7dc:
        pvVar13 = (void *)piVar10[2];
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar4 = 0;
        pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f80,pvVar13,(void *)0x0);
        pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
        while( true ) {
          if (bVar1) {
            func_0x00bbf674();
          }
          piVar14 = (int *)piVar10[5];
          if (piVar14 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = (**(code **)(*piVar14 + 0x16c))(piVar14,*(undefined4 *)(*piVar14 + 0x170));
          if (iVar6 <= iVar4) break;
          if (bVar1) {
            func_0x00bbf674();
          }
          piVar14 = (int *)piVar10[5];
          if (piVar14 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = (**(code **)(*piVar14 + 0x16c))(piVar14,*(undefined4 *)(*piVar14 + 0x170));
          piVar14 = (int *)piVar10[5];
          if (piVar14 == (int *)0x0) {
            func_0x00bbf674();
          }
          pvVar13 = (void *)(**(code **)(*piVar14 + 0x15c))
                                      (piVar14,iVar4,*(undefined4 *)(*piVar14 + 0x160));
          if (iVar4 == iVar6 + -1) {
            if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,pvVar13,(void *)0x0);
          }
          else {
            if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,pvVar13,(void *)0x0);
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e6bf74,(void *)0x0);
          }
          iVar4 = iVar4 + 1;
        }
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e6c4d0,(void *)0x0);
        if (bVar1) {
          func_0x00bbf674();
        }
        pSVar12 = (System_String *)piVar10[8];
        if (pSVar12 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = System.String::get_Length(pSVar12,(void *)0x0);
        if (1 < iVar4) {
          if (bVar1) {
            func_0x00bbf674();
          }
          pvVar13 = (void *)piVar10[8];
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f78,pvVar13,(void *)0x0);
          pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
LAB_0026cf84:
        pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e6ea58,(void *)0x0);
      }
      else {
        iVar4 = piVar10[3];
        if (iVar4 == 0) {
          pvVar13 = (void *)piVar10[2];
LAB_0026cd94:
          arg1 = (void *)piVar10[4];
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f7c,pvVar13,arg1,(void *)0x0);
          pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
          pSVar12 = (System_String *)piVar10[8];
          if (pSVar12 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          iVar4 = System.String::get_Length(pSVar12,(void *)0x0);
          if (1 < iVar4) {
            if (bVar1) {
              func_0x00bbf674();
            }
            pvVar13 = (void *)piVar10[8];
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f78,pvVar13,(void *)0x0);
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
          }
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          goto LAB_0026cf84;
        }
        if (iVar4 == 1) goto LAB_0026c7dc;
LAB_0026c96c:
        if (iVar4 == 2) {
          if (bVar1) {
            func_0x00bbf674();
          }
          pvVar13 = (void *)piVar10[2];
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f80,pvVar13,(void *)0x0);
          pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
          pSVar12 = (System_String *)piVar10[8];
          if (pSVar12 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          iVar4 = System.String::get_Length(pSVar12,(void *)0x0);
          if (1 < iVar4) {
            if (bVar1) {
              func_0x00bbf674();
            }
            pvVar13 = (void *)piVar10[8];
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar12 = System.String::Format((void *)0x0,_DAT_00e70f78,pvVar13,(void *)0x0);
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar12,(void *)0x0);
          }
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar4 = 0;
          pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e6ea58,(void *)0x0);
          while( true ) {
            if (bVar1) {
              func_0x00bbf674();
            }
            piVar14 = (int *)piVar10[6];
            if (piVar14 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar6 = (**(code **)(*piVar14 + 0x16c))(piVar14,*(undefined4 *)(*piVar14 + 0x170));
            if (iVar6 <= iVar4) break;
            if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e70f84,(void *)0x0);
            if (bVar1) {
              func_0x00bbf674();
            }
            piVar14 = (int *)piVar10[6];
            if (piVar14 == (int *)0x0) {
              func_0x00bbf674();
            }
            piVar7 = (int *)(**(code **)(*piVar14 + 0x15c))
                                      (piVar14,iVar4,*(undefined4 *)(*piVar14 + 0x160));
            iVar6 = 0;
            piVar14 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              piVar14 = (int *)0x0;
              if ((uint)*(byte *)(_DAT_00e635d0 + 0xac) <= (uint)*(byte *)(*piVar7 + 0xac)) {
                if (*(int *)(*(int *)(*piVar7 + 0x58) + (uint)*(byte *)(_DAT_00e635d0 + 0xac) * 4 +
                            -4) != _DAT_00e635d0) {
                  piVar7 = (int *)0x0;
                }
                piVar14 = piVar7;
              }
            }
            while( true ) {
              if (piVar14 == (int *)0x0) {
                func_0x00bbf674();
              }
              iVar8 = (**(code **)(*piVar14 + 0x16c))(piVar14,*(undefined4 *)(*piVar14 + 0x170));
              if (iVar8 <= iVar6) break;
              iVar8 = (**(code **)(*piVar14 + 0x16c))(piVar14,*(undefined4 *)(*piVar14 + 0x170));
              pvVar13 = (void *)(**(code **)(*piVar14 + 0x15c))
                                          (piVar14,iVar6,*(undefined4 *)(*piVar14 + 0x160));
              if (iVar6 == iVar8 + -1) {
                if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar9 = System.String::Concat((void *)0x0,pSVar9,pvVar13,(void *)0x0);
              }
              else {
                if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar9 = System.String::Concat((void *)0x0,pSVar9,pvVar13,(void *)0x0);
                pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e6bf74,(void *)0x0);
              }
              iVar6 = iVar6 + 1;
            }
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e70f88,(void *)0x0);
            iVar4 = iVar4 + 1;
          }
          if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e70f88,(void *)0x0);
        }
      }
      iStack_4c = iStack_4c + 1;
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e70f8c,(void *)0x0);
    iVar3 = iVar3 + 1;
  } while( true );
}
