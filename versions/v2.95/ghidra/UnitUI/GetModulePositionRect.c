// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UnitUI__GetModulePositionRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xfec4c

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UnitUI::GetModulePositionRect(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect UVar2;
  UnityEngine_Rect __this_00;
  UnityEngine_Vector2 UVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  undefined *puVar7;
  int aIndex_00;
  int *piVar8;
  void *extraout_r2;
  int fIndex_00;
  void *method_00;
  void *method_01;
  void *method_02;
  uint uVar9;
  float fVar10;
  undefined4 extraout_s0;
  float fVar11;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float left;
  float extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float top;
  float extraout_s5_02;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float width;
  float extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  float extraout_s7_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [8];
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  
  puVar7 = (undefined *)aIndex;
  if (cRam0141cf24 == '\0') {
    uVar4 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    puVar7 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141cf24 = '\x01';
    fIndex = (int)extraout_r2;
  }
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar5 = Anim::GetLength(*(Anim **)(aIndex + 8),(int)puVar7,(void *)fIndex);
    pvVar6 = (void *)___modsi3(mIndex,iVar5);
    if (*(int *)(aIndex + 8) != 0) {
      Anim::GetPosition((Anim *)&pvStack_58,*(int *)(aIndex + 8),fIndex_00,pvVar6);
      if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
        iVar5 = Anim::GetIndex(*(Anim **)(aIndex + 8),aIndex_00,(int)pvVar6,method_00);
        if (*(int *)(aIndex + 0xc) != 0) {
          Frame::GetPosition((Frame *)&pvStack_60,*(int *)(aIndex + 0xc),iVar5,method);
          if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
            pvVar6 = (void *)Frame::GetIndex(*(Frame **)(aIndex + 0xc),iVar5,(int)method,method_01);
            if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
              iVar5 = Frame::GetType(*(Frame **)(aIndex + 0xc),iVar5,(int)method,method_02);
              UVar3 = UnityEngine.Vector2::get_zero(auStack_68,(void *)0x0);
              fVar10 = UVar3.x;
              fVar11 = UVar3.y;
              if (iVar5 == 1) {
                iVar5 = *(int *)(aIndex + 0x10);
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) < 2) {
                    func_0x00e89b48(fVar10);
                    func_0x00e89944();
                  }
                  piVar8 = *(int **)(iVar5 + 0x14);
                  if (piVar8 != (int *)0x0) {
                    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e0 + 0xa8);
                    if (uVar9 <= *(byte *)(*piVar8 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar8 + 0x58) + uVar9 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7e0) {
                        if (piVar8 != (int *)0x0) {
                          UVar3 = MRect::GetSize((MRect *)auStack_78,(int)piVar8,pvVar6);
                          fVar10 = UVar3.x;
                          fVar11 = UVar3.y;
                          uVar4 = extraout_s3_00;
                          left = extraout_s4_00;
                          top = extraout_s5_00;
                          width = extraout_s6_00;
                          height = extraout_s7_00;
                          goto LAB_00102dfe;
                        }
                      }
                    }
                  }
                }
              }
              else {
                uVar4 = extraout_s3;
                left = extraout_s4;
                top = extraout_s5;
                width = extraout_s6;
                height = extraout_s7;
                if (iVar5 != 0) {
LAB_00102dfe:
                  puVar7 = PTR_DAT_0127ccd8;
                  iVar5 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c(fVar10);
                    iVar5 = *(int *)puVar7;
                    fVar11 = extraout_s1;
                    uVar4 = extraout_s3_02;
                    left = extraout_s4_02;
                    top = extraout_s5_02;
                    width = extraout_s6_02;
                    height = extraout_s7_02;
                  }
                  uVar13 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_58),
                                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_60),2
                                         );
                  uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_54),
                                          CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_5c),2
                                         );
                  uVar14 = FloatVectorMult(CONCAT44(fVar11,*(undefined4 *)
                                                            (*(int *)(iVar5 + 0x50) + 8)),
                                           0x3f0000003f000000,2,0x20);
                  uVar12 = FloatVectorMult(CONCAT44(uVar4,*(undefined4 *)
                                                           (*(int *)(iVar5 + 0x50) + 0xc)),
                                           0x3f0000003f000000,2,0x20);
                  uVar13 = FloatVectorAdd(uVar13,uVar14,2);
                  uVar12 = FloatVectorSub(uVar12,uVar15,2,0x20);
                  __this->klass = (void *)0x0;
                  __this->monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  __this->vAnim = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  __this->vFrame = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  __this_00.m_Width = (float)(int)uVar12;
                  __this_00.m_XMin = (float)(int)uVar13;
                  __this_00.m_YMin = (float)(int)((ulonglong)uVar13 >> 0x20);
                  __this_00.m_Height = (float)((ulonglong)uVar12 >> 0x20);
                  UnityEngine.Rect::_ctor(__this_00,left,top,width,height,__this);
                  UVar1.m_YMin = (float)extraout_s1_00;
                  UVar1.m_XMin = (float)extraout_s0;
                  UVar1.m_Width = (float)extraout_s2;
                  UVar1.m_Height = extraout_s3_03;
                  return UVar1;
                }
                iVar5 = *(int *)(aIndex + 0x10);
                if (iVar5 != 0) {
                  if (*(int *)(iVar5 + 0xc) == 0) {
                    func_0x00e89b48(fVar10);
                    func_0x00e89944();
                  }
                  piVar8 = *(int **)(iVar5 + 0x10);
                  if (piVar8 != (int *)0x0) {
                    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                    if (uVar9 <= *(byte *)(*piVar8 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar8 + 0x58) + uVar9 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7d8) {
                        if (piVar8 != (int *)0x0) {
                          UVar3 = MImage::GetSize((MImage *)(auStack_78 + 8),(int)piVar8,pvVar6);
                          fVar10 = UVar3.x;
                          fVar11 = UVar3.y;
                          uVar4 = extraout_s3_01;
                          left = extraout_s4_01;
                          top = extraout_s5_01;
                          width = extraout_s6_01;
                          height = extraout_s7_01;
                          goto LAB_00102dfe;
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
  uVar13 = func_0x00e899f0();
  UVar3 = UISpriteSet::GetCenter((UISpriteSet *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
  UVar2.m_Width = (float)extraout_s2_00;
  UVar2.m_XMin = UVar3.x;
  UVar2.m_YMin = UVar3.y;
  UVar2.m_Height = extraout_s3_04;
  return UVar2;
}
