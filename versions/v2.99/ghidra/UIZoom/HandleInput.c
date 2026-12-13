// UIZoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIZoom__HandleInput (UIZoom_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2afde0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIZoom::HandleInput(UIZoom *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float fVar3;
  ushort uVar4;
  void *pvVar5;
  bool bVar6;
  int *piVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  UnityEngine_Vector2 a_00;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s3;
  UnityEngine_Vector2 b;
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
  float extraout_s3_12;
  float extraout_s3_13;
  UnityEngine_Vector2 b_00;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float fVar11;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar10 = touch.phase;
  if (cRam00e72842 == '\0') {
    func_0x00b9583c(0x2f34);
    cRam00e72842 = '\x01';
  }
  bVar6 = false;
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  if (iVar10 == 0) {
    iVar10 = (**(code **)((int)__this->klass + 0xd4))(__this);
    b.y = extraout_s3;
    b.x = extraout_s2;
    a.y = extraout_s1;
    a.x = extraout_s0;
    if (iVar10 == 1) {
      pvVar9 = __this->m_TouchInfo;
      uVar8 = __this->m_FingerIndex;
      if (pvVar9 == (void *)0x0) {
        a.x = (float)func_0x00bbf674();
        b.y = extraout_s3_00;
        b.x = extraout_s2_00;
        a.y = extraout_s1_00;
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar8) {
        uVar1 = func_0x00bc04b4();
        a.x = (float)func_0x00bbf534(uVar1,0);
        b.y = extraout_s3_01;
        b.x = extraout_s2_01;
        a.y = extraout_s1_01;
      }
      *(int *)((int)pvVar9 + uVar8 * 0xc + 0x10) = touch.fingerId;
      pvVar9 = __this->m_TouchInfo;
      uVar8 = __this->m_FingerIndex;
      if (pvVar9 == (void *)0x0) {
        a.x = (float)func_0x00bbf674();
        b.y = extraout_s3_02;
        b.x = extraout_s2_02;
        a.y = extraout_s1_02;
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar8) {
        uVar1 = func_0x00bc04b4();
        a.x = (float)func_0x00bbf534(uVar1,0);
        b.y = extraout_s3_03;
        b.x = extraout_s2_03;
        a.y = extraout_s1_03;
      }
      *(float *)((int)pvVar9 + uVar8 * 0xc + 0x14) = touch.position.x;
      *(float *)((int)pvVar9 + uVar8 * 0xc + 0x18) = touch.position.y;
      __this->m_FingerIndex = (uint)(__this->m_FingerIndex == 0);
      pvVar9 = __this->m_TouchInfo;
      if (pvVar9 == (void *)0x0) {
        a.x = (float)func_0x00bbf674();
        b.y = extraout_s3_04;
        b.x = extraout_s2_04;
        a.y = extraout_s1_04;
      }
      if (*(int *)((int)pvVar9 + 0xc) == 0) {
        uVar1 = func_0x00bc04b4();
        a.x = (float)func_0x00bbf534(uVar1,0);
        b.y = extraout_s3_05;
        b.x = extraout_s2_05;
        a.y = extraout_s1_05;
      }
      bVar6 = false;
      if (*(int *)((int)pvVar9 + 0x10) != -1) {
        pvVar9 = __this->m_TouchInfo;
        if (pvVar9 == (void *)0x0) {
          a.x = (float)func_0x00bbf674();
          b.y = extraout_s3_06;
          b.x = extraout_s2_06;
          a.y = extraout_s1_06;
        }
        if (*(uint *)((int)pvVar9 + 0xc) < 2) {
          uVar1 = func_0x00bc04b4();
          a.x = (float)func_0x00bbf534(uVar1,0);
          b.y = extraout_s3_07;
          b.x = extraout_s2_07;
          a.y = extraout_s1_07;
        }
        if (*(int *)((int)pvVar9 + 0x1c) != -1) {
          pvVar9 = __this->m_TouchInfo;
          if (pvVar9 == (void *)0x0) {
            a.x = (float)func_0x00bbf674();
            b.y = extraout_s3_08;
            b.x = extraout_s2_08;
            a.y = extraout_s1_08;
          }
          if (*(int *)((int)pvVar9 + 0xc) == 0) {
            uVar1 = func_0x00bc04b4();
            a.x = (float)func_0x00bbf534(uVar1,0);
            b.y = extraout_s3_09;
            b.x = extraout_s2_09;
            a.y = extraout_s1_09;
          }
          pvVar9 = __this->m_TouchInfo;
          if (pvVar9 == (void *)0x0) {
            a.x = (float)func_0x00bbf674();
            b.y = extraout_s3_10;
            b.x = extraout_s2_10;
            a.y = extraout_s1_10;
          }
          if (*(uint *)((int)pvVar9 + 0xc) < 2) {
            uVar1 = func_0x00bc04b4();
            a.x = (float)func_0x00bbf534(uVar1,0);
            b.y = extraout_s3_11;
            b.x = extraout_s2_11;
            a.y = extraout_s1_11;
          }
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            b.y = extraout_s3_12;
            b.x = extraout_s2_12;
            a.y = extraout_s1_12;
          }
          uVar1 = 0;
          UnityEngine.Vector2::op_Subtraction(&uStack_40,a,b,(void *)0x0);
          fVar3 = (float)func_0x00af7624(&uStack_40,0);
          __this->m_Distance = fVar3;
          __this->m_Zoom = true;
          piVar7 = __this->m_Parent;
          if (piVar7 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = *piVar7;
          if (*(ushort *)(iVar10 + 0xaa) != 0) {
            uVar4 = 0;
            do {
              if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
                puVar2 = (undefined4 *)
                         (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 +
                         0xbc);
                goto LAB_002c0474;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(ushort *)(iVar10 + 0xaa));
          }
          puVar2 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e64fec,1);
LAB_002c0474:
          bVar6 = false;
          (*(code *)*puVar2)(piVar7,__this,0,0,0,puVar2[1],uVar1);
        }
      }
    }
  }
  else if (iVar10 == 1) {
    pvVar9 = __this->m_TouchInfo;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar9 + 0x10) != -1) {
      pvVar9 = __this->m_TouchInfo;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar9 + 0xc) < 2) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(int *)((int)pvVar9 + 0x1c) != -1) {
        iVar10 = (**(code **)((int)__this->klass + 0xd4))(__this);
        b_00.y = extraout_s3_13;
        b_00.x = extraout_s2_13;
        a_00.y = extraout_s1_13;
        a_00.x = extraout_s0_00;
        if (iVar10 == 1) {
          pvVar9 = __this->m_TouchInfo;
          if (pvVar9 == (void *)0x0) {
            a_00.x = (float)func_0x00bbf674();
            b_00.y = extraout_s3_14;
            b_00.x = extraout_s2_14;
            a_00.y = extraout_s1_14;
          }
          if (*(int *)((int)pvVar9 + 0xc) == 0) {
            uVar1 = func_0x00bc04b4();
            a_00.x = (float)func_0x00bbf534(uVar1,0);
            b_00.y = extraout_s3_15;
            b_00.x = extraout_s2_15;
            a_00.y = extraout_s1_15;
          }
          pvVar5 = __this->m_TouchInfo;
          iVar10 = *(int *)((int)pvVar9 + 0x10);
          if (pvVar5 == (void *)0x0) {
            a_00.x = (float)func_0x00bbf674();
            b_00.y = extraout_s3_16;
            b_00.x = extraout_s2_16;
            a_00.y = extraout_s1_16;
          }
          if (iVar10 == touch.fingerId) {
            if (*(uint *)((int)pvVar5 + 0xc) == 0) {
              uVar1 = func_0x00bc04b4();
              a_00.x = (float)func_0x00bbf534(uVar1,0);
              b_00.y = extraout_s3_17;
              b_00.x = extraout_s2_17;
              a_00.y = extraout_s1_17;
            }
            *(float *)((int)pvVar5 + 0x14) = touch.position.x;
            *(float *)((int)pvVar5 + 0x18) = touch.position.y;
          }
          else {
            if (*(uint *)((int)pvVar5 + 0xc) < 2) {
              uVar1 = func_0x00bc04b4();
              a_00.x = (float)func_0x00bbf534(uVar1,0);
              b_00.y = extraout_s3_18;
              b_00.x = extraout_s2_18;
              a_00.y = extraout_s1_18;
            }
            if (*(int *)((int)pvVar5 + 0x1c) != touch.fingerId) {
              return false;
            }
            pvVar9 = __this->m_TouchInfo;
            if (pvVar9 == (void *)0x0) {
              a_00.x = (float)func_0x00bbf674();
              b_00.y = extraout_s3_19;
              b_00.x = extraout_s2_19;
              a_00.y = extraout_s1_19;
            }
            if (*(uint *)((int)pvVar9 + 0xc) < 2) {
              uVar1 = func_0x00bc04b4();
              a_00.x = (float)func_0x00bbf534(uVar1,0);
              b_00.y = extraout_s3_20;
              b_00.x = extraout_s2_20;
              a_00.y = extraout_s1_20;
            }
            *(float *)((int)pvVar9 + 0x20) = touch.position.x;
            *(float *)((int)pvVar9 + 0x24) = touch.position.y;
          }
          pvVar9 = __this->m_TouchInfo;
          if (pvVar9 == (void *)0x0) {
            a_00.x = (float)func_0x00bbf674();
            b_00.y = extraout_s3_21;
            b_00.x = extraout_s2_21;
            a_00.y = extraout_s1_21;
          }
          if (*(int *)((int)pvVar9 + 0xc) == 0) {
            uVar1 = func_0x00bc04b4();
            a_00.x = (float)func_0x00bbf534(uVar1,0);
            b_00.y = extraout_s3_22;
            b_00.x = extraout_s2_22;
            a_00.y = extraout_s1_22;
          }
          pvVar9 = __this->m_TouchInfo;
          if (pvVar9 == (void *)0x0) {
            a_00.x = (float)func_0x00bbf674();
            b_00.y = extraout_s3_23;
            b_00.x = extraout_s2_23;
            a_00.y = extraout_s1_23;
          }
          if (*(uint *)((int)pvVar9 + 0xc) < 2) {
            uVar1 = func_0x00bc04b4();
            a_00.x = (float)func_0x00bbf534(uVar1,0);
            b_00.y = extraout_s3_24;
            b_00.x = extraout_s2_24;
            a_00.y = extraout_s1_24;
          }
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            a_00.x = (float)func_0x00ba83b8();
            b_00.y = extraout_s3_25;
            b_00.x = extraout_s2_25;
            a_00.y = extraout_s1_25;
          }
          uVar1 = 0;
          UnityEngine.Vector2::op_Subtraction(&uStack_48,a_00,b_00,(void *)0x0);
          fVar3 = (float)func_0x00af7624(&uStack_48,0);
          fVar11 = __this->m_Distance;
          __this->m_Distance = fVar3;
          piVar7 = __this->m_Parent;
          if (piVar7 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = *piVar7;
          if (*(ushort *)(iVar10 + 0xaa) != 0) {
            uVar4 = 0;
            do {
              if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
                puVar2 = (undefined4 *)
                         (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 +
                         0xbc);
                goto LAB_002c04b0;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(ushort *)(iVar10 + 0xaa));
          }
          puVar2 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e64fec,1);
LAB_002c04b0:
          bVar6 = true;
          (*(code *)*puVar2)(piVar7,__this,1,fVar3 - fVar11,0,puVar2[1],uVar1);
        }
      }
    }
  }
  else if (iVar10 == 3) {
    bVar6 = false;
    uVar8 = 0;
    do {
      pvVar9 = __this->m_TouchInfo;
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar8) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      if (*(int *)((int)pvVar9 + uVar8 * 0xc + 0x10) == touch.fingerId) {
        pvVar9 = __this->m_TouchInfo;
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar8) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        *(undefined4 *)((int)pvVar9 + uVar8 * 0xc + 0x10) = 0xffffffff;
        __this->m_FingerIndex = uVar8;
        if (__this->m_Zoom != false) {
          __this->m_Zoom = false;
          piVar7 = __this->m_Parent;
          if (piVar7 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar10 = *piVar7;
          if (*(ushort *)(iVar10 + 0xaa) != 0) {
            uVar4 = 0;
            do {
              if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
                puVar2 = (undefined4 *)
                         (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 +
                         0xbc);
                goto LAB_002bff74;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(ushort *)(iVar10 + 0xaa));
          }
          puVar2 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e64fec,1);
LAB_002bff74:
          (*(code *)*puVar2)(piVar7,__this,2,0,0,puVar2[1]);
          bVar6 = true;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != 2);
  }
  return bVar6;
}
