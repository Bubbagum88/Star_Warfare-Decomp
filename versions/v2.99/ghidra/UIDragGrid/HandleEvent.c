// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid__HandleEvent (UIDragGrid_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4b08d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::HandleEvent
               (UIDragGrid *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  UnityEngine_Rect value_01;
  UnityEngine_Rect value_02;
  UnityEngine_Rect value_03;
  UnityEngine_Rect *pUVar1;
  int iVar2;
  UIImage *__this_00;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvVar10;
  void *__this_01;
  ushort uVar11;
  UIControl *pUVar12;
  code *pcVar13;
  int *piVar14;
  int index;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float in_stack_00000000;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (cRam00e72f4d == '\0') {
    func_0x00b9583c(0x2c68);
    cRam00e72f4d = '\x01';
  }
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  index = 0;
  uStack_60 = 0;
  pUVar1 = &__this->m_IconRect;
  do {
    pvVar10 = __this->m_dragIcons;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e68fcc);
    if (iVar2 <= index) {
      return;
    }
    pvVar10 = __this->m_dragIcons;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar10,index,_DAT_00e68fb4);
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    *(undefined1 *)((int)pvVar10 + 0x18) = 0;
    pvVar10 = __this->m_dragIcons;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar10,index,_DAT_00e68fb4);
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = __this->m_dragIcons;
    pUVar12 = *(UIControl **)((int)pvVar10 + 8);
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (__this_01,index,_DAT_00e68fb4);
    uVar5 = extraout_s0;
    uVar6 = extraout_s1;
    uVar9 = extraout_s2;
    fVar3 = extraout_s3;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
      uVar5 = extraout_s0_00;
      uVar6 = extraout_s1_00;
      uVar9 = extraout_s2_00;
      fVar3 = extraout_s3_00;
    }
    if (control == pUVar12) {
      if (command == 0) {
        piVar14 = __this->m_Parent;
        if (piVar14 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar2 = *piVar14;
        uVar5 = VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
        if (*(ushort *)(iVar2 + 0xaa) != 0) {
          uVar11 = 0;
          do {
            if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e64fec) {
              puVar7 = (undefined4 *)
                       (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc);
              goto LAB_004c0fd4;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(iVar2 + 0xaa));
        }
        puVar7 = (undefined4 *)func_0x00b8bcb4(piVar14,_DAT_00e64fec,1);
LAB_004c0fd4:
        pcVar13 = (code *)*puVar7;
        uVar6 = puVar7[1];
        uVar9 = 0;
        fVar3 = in_stack_00000000;
      }
      else {
        __this_00 = *(UIImage **)((int)pvVar10 + 0xc);
        if (command == 2) {
          if (pUVar12 == (UIControl *)0x0) {
            func_0x00bbf674();
            uVar5 = extraout_s0_03;
            uVar6 = extraout_s1_03;
            uVar9 = extraout_s2_03;
            fVar3 = extraout_s3_03;
          }
          pvVar10 = (void *)(pUVar12->m_Rect).m_XMin;
          if (__this_00 == (UIImage *)0x0) {
            func_0x00bbf674();
            uVar5 = extraout_s0_04;
            uVar6 = extraout_s1_04;
            uVar9 = extraout_s2_04;
            fVar3 = extraout_s3_04;
          }
          iVar2 = 0;
          value.m_YMin = (float)uVar6;
          value.m_XMin = (float)uVar5;
          value.m_Width = (float)uVar9;
          value.m_Height = fVar3;
          UIImage::set_Rect(__this_00,value,pvVar10);
          while( true ) {
            pvVar10 = __this->m_dragIcons;
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
            }
            iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              (pvVar10,_DAT_00e68fcc);
            if (iVar8 <= iVar2) goto LAB_004c0e80;
            pvVar10 = __this->m_dragIcons;
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
            }
            pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar10,iVar2,_DAT_00e68fb4);
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
            }
            iVar8 = *(int *)((int)pvVar10 + 8);
            if (iVar8 == 0) {
              func_0x00bbf674();
            }
            func_0x00111e3c(&uStack_60,iVar8 + 0x10,0x10);
            uStack_6c = 0;
            pvStack_70 = (void *)0x0;
            func_0x00ae916c(&pvStack_70,method,in_stack_00000000,0);
            iVar8 = func_0x00ae9408(&uStack_60,pvStack_70,uStack_6c,0);
            if (iVar8 != 0) break;
            iVar2 = iVar2 + 1;
          }
          if (iVar2 == -1) {
LAB_004c0e80:
            fVar3 = (float)func_0x00ae9298(pUVar1,0);
            fVar4 = (float)func_0x00ae92b8(pUVar1,0);
            uVar5 = func_0x00ae9298(pUVar1,0);
            uVar6 = func_0x00ae92b8(pUVar1,0);
            uStack_64 = 0;
            uStack_68 = 0;
            uStack_6c = 0;
            pvStack_70 = (void *)0x0;
            func_0x00ae90c0(&pvStack_70,(float)method - fVar3 * 0.5,in_stack_00000000 - fVar4 * 0.5,
                            uVar5,uVar6,0);
            uVar5 = extraout_s0_09;
            uVar6 = extraout_s1_09;
            uVar9 = extraout_s2_09;
            fVar3 = extraout_s3_09;
            if (__this_00 == (UIImage *)0x0) {
              func_0x00bbf674();
              uVar5 = extraout_s0_10;
              uVar6 = extraout_s1_10;
              uVar9 = extraout_s2_10;
              fVar3 = extraout_s3_10;
            }
            value_00.m_YMin = (float)uVar6;
            value_00.m_XMin = (float)uVar5;
            value_00.m_Width = (float)uVar9;
            value_00.m_Height = fVar3;
            UIImage::set_Rect(__this_00,value_00,pvStack_70);
            piVar14 = __this->m_Parent;
            if (piVar14 == (int *)0x0) {
              func_0x00bbf674();
            }
            iVar2 = *piVar14;
            uVar5 = VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
            if (*(ushort *)(iVar2 + 0xaa) != 0) {
              uVar11 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e64fec) {
                  puVar7 = (undefined4 *)
                           (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 +
                           0xbc);
                  goto LAB_004c1008;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(ushort *)(iVar2 + 0xaa));
            }
            puVar7 = (undefined4 *)func_0x00b8bcb4(piVar14,_DAT_00e64fec,1);
LAB_004c1008:
            (*(code *)*puVar7)(piVar14,__this,4,uVar5,0,puVar7[1]);
          }
          else {
            pvVar10 = __this->m_dragIcons;
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
            }
            pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar10,iVar2,_DAT_00e68fb4);
            uVar5 = extraout_s0_05;
            uVar6 = extraout_s1_05;
            uVar9 = extraout_s2_05;
            fVar3 = extraout_s3_05;
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
              uVar5 = extraout_s0_06;
              uVar6 = extraout_s1_06;
              uVar9 = extraout_s2_06;
              fVar3 = extraout_s3_06;
            }
            iVar8 = *(int *)((int)pvVar10 + 8);
            if (iVar8 == 0) {
              func_0x00bbf674();
              uVar5 = extraout_s0_07;
              uVar6 = extraout_s1_07;
              uVar9 = extraout_s2_07;
              fVar3 = extraout_s3_07;
            }
            pvVar10 = *(void **)(iVar8 + 0x10);
            if (index == iVar2) {
              if (__this_00 == (UIImage *)0x0) {
                func_0x00bbf674();
                uVar5 = extraout_s0_08;
                uVar6 = extraout_s1_08;
                uVar9 = extraout_s2_08;
                fVar3 = extraout_s3_08;
              }
              value_02.m_YMin = (float)uVar6;
              value_02.m_XMin = (float)uVar5;
              value_02.m_Width = (float)uVar9;
              value_02.m_Height = fVar3;
              UIImage::set_Rect(__this_00,value_02,pvVar10);
            }
            else {
              if (__this_00 == (UIImage *)0x0) {
                func_0x00bbf674();
                uVar5 = extraout_s0_11;
                uVar6 = extraout_s1_11;
                uVar9 = extraout_s2_11;
                fVar3 = extraout_s3_11;
              }
              value_01.m_YMin = (float)uVar6;
              value_01.m_XMin = (float)uVar5;
              value_01.m_Width = (float)uVar9;
              value_01.m_Height = fVar3;
              UIImage::set_Rect(__this_00,value_01,pvVar10);
              piVar14 = __this->m_Parent;
              if (piVar14 == (int *)0x0) {
                func_0x00bbf674();
              }
              uVar5 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
              iVar2 = *piVar14;
              uVar6 = VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
              if (*(ushort *)(iVar2 + 0xaa) != 0) {
                uVar11 = 0;
                do {
                  if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e64fec) {
                    puVar7 = (undefined4 *)
                             (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 +
                             0xbc);
                    goto LAB_004c10f4;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *(ushort *)(iVar2 + 0xaa));
              }
              puVar7 = (undefined4 *)func_0x00b8bcb4(piVar14,_DAT_00e64fec,1);
LAB_004c10f4:
              (*(code *)*puVar7)(piVar14,__this,3,uVar6,uVar5,puVar7[1]);
            }
          }
          piVar14 = __this->m_Parent;
          if (piVar14 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = *piVar14;
          if (*(ushort *)(iVar2 + 0xaa) != 0) {
            uVar11 = 0;
            do {
              if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e64fec) {
                puVar7 = (undefined4 *)
                         (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc
                         );
                goto LAB_004c1188;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < *(ushort *)(iVar2 + 0xaa));
          }
          puVar7 = (undefined4 *)func_0x00b8bcb4(piVar14,_DAT_00e64fec,1);
LAB_004c1188:
          pcVar13 = (code *)*puVar7;
          uVar6 = puVar7[1];
          uVar9 = 2;
          uVar5 = 0;
          fVar3 = 0.0;
        }
        else {
          if (command != 3) goto LAB_004c0a04;
          fVar3 = (float)func_0x00ae9298(pUVar1,0);
          fVar4 = (float)func_0x00ae92b8(pUVar1,0);
          uVar5 = func_0x00ae9298(pUVar1,0);
          uVar6 = func_0x00ae92b8(pUVar1,0);
          uStack_64 = 0;
          uStack_68 = 0;
          uStack_6c = 0;
          pvStack_70 = (void *)0x0;
          func_0x00ae90c0(&pvStack_70,(float)method - fVar3 * 0.5,in_stack_00000000 - fVar4 * 0.5,
                          uVar5,uVar6,0);
          uVar5 = extraout_s0_01;
          uVar6 = extraout_s1_01;
          uVar9 = extraout_s2_01;
          fVar3 = extraout_s3_01;
          if (__this_00 == (UIImage *)0x0) {
            func_0x00bbf674();
            uVar5 = extraout_s0_02;
            uVar6 = extraout_s1_02;
            uVar9 = extraout_s2_02;
            fVar3 = extraout_s3_02;
          }
          value_03.m_YMin = (float)uVar6;
          value_03.m_XMin = (float)uVar5;
          value_03.m_Width = (float)uVar9;
          value_03.m_Height = fVar3;
          UIImage::set_Rect(__this_00,value_03,pvStack_70);
          pvVar10 = __this->m_dragIcons;
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar10,index,_DAT_00e68fb4);
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          *(undefined1 *)((int)pvVar10 + 0x18) = 1;
          piVar14 = __this->m_Parent;
          if (piVar14 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar2 = *piVar14;
          uVar5 = VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
          if (*(ushort *)(iVar2 + 0xaa) != 0) {
            uVar11 = 0;
            do {
              if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e64fec) {
                puVar7 = (undefined4 *)
                         (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xbc
                         );
                goto LAB_004c0f9c;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < *(ushort *)(iVar2 + 0xaa));
          }
          puVar7 = (undefined4 *)func_0x00b8bcb4(piVar14,_DAT_00e64fec,1);
LAB_004c0f9c:
          pcVar13 = (code *)*puVar7;
          uVar6 = puVar7[1];
          uVar9 = 1;
          fVar3 = 0.0;
        }
      }
      (*pcVar13)(piVar14,__this,uVar9,uVar5,fVar3,uVar6);
    }
LAB_004c0a04:
    index = index + 1;
  } while( true );
}
