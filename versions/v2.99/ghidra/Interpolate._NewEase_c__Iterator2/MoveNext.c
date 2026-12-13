// Interpolate.<NewEase>c__Iterator2 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Interpolate__NewEase_c__Iterator2__MoveNext (Interpolate__NewEase_c__Iterator2_o* __this, const MethodInfo* method);
// RVA 0x1f6034

/* WARNING: Removing unreachable block (ram,0x002063cc) */
/* WARNING: Removing unreachable block (ram,0x002063d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Interpolate.<NewEase>c__Iterator2::MoveNext(void *__this,void *method)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int extraout_r3;
  int *piVar6;
  undefined4 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar11 [12];
  UnityEngine_Vector3 start;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float elapsedTime;
  float duration;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 distance;
  undefined4 uVar12;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7251f == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2b63);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e7251f = '\x01';
    in_s3 = extraout_s3;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  iVar4 = *(int *)((int)__this + 0x48);
  iVar5 = 0;
  *(undefined4 *)((int)__this + 0x48) = 0xffffffff;
  if (iVar4 == 1) {
    iVar5 = 4;
  }
  if (iVar4 == 0) {
    iVar5 = 3;
  }
  if (iVar5 == 3) {
    uVar3 = *(undefined4 *)((int)__this + 0x10);
    uVar7 = *(undefined4 *)((int)__this + 0x14);
    uVar9 = *(undefined4 *)((int)__this + 0x18);
    uVar10 = *(undefined4 *)((int)__this + 0x1c);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      in_q0.x = (float)func_0x00ba83b8();
      in_q0.y = (float)(int)extraout_var_00;
      in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      in_s3 = extraout_s3_00;
      in_s4 = extraout_s4_00;
      in_s5 = extraout_s5_00;
    }
    uVar12 = 0;
    b.y = (float)in_s4;
    b.x = (float)in_s3;
    b.z = in_s5;
    UnityEngine.Vector3::op_Subtraction(&uStack_30,in_q0,b,(void *)0x0);
    *(undefined4 *)((int)__this + 0x20) = uStack_30;
    *(undefined4 *)((int)__this + 0x24) = uStack_2c;
    *(undefined4 *)((int)__this + 0x28) = uStack_28;
    piVar6 = *(int **)((int)__this + 0x2c);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar6;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      iVar5 = *(int *)(iVar4 + 0x4c);
      uVar8 = 0;
      do {
        if (*(int *)(iVar5 + (uint)uVar8 * 8) == _DAT_00e655d4) {
          puVar2 = (undefined4 *)(iVar4 + *(int *)(iVar5 + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_00206190;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e655d4,0);
    iVar5 = extraout_r3;
LAB_00206190:
    piVar6 = (int *)(*(code *)*puVar2)(piVar6,puVar2[1],(code *)*puVar2,iVar5,uVar3,uVar7,uVar9,
                                       uVar10,uVar12);
    *(int **)((int)__this + 0x30) = piVar6;
  }
  else {
    if (iVar5 != 4) {
      return false;
    }
    piVar6 = *(int **)((int)__this + 0x30);
  }
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar6;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e63654) {
        puVar2 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
        goto LAB_0020621c;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e63654,1);
LAB_0020621c:
  iVar4 = (*(code *)*puVar2)(piVar6,puVar2[1]);
  if (iVar4 == 0) {
    piVar6 = *(int **)((int)__this + 0x30);
    if (piVar6 != (int *)0x0) {
      iVar4 = *piVar6;
      if (*(ushort *)(iVar4 + 0xaa) != 0) {
        uVar8 = 0;
        do {
          if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e6365c) {
            puVar2 = (undefined4 *)
                     (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
            goto LAB_002063b4;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(iVar4 + 0xaa));
      }
      puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e6365c,0);
LAB_002063b4:
      (*(code *)*puVar2)(piVar6,puVar2[1]);
    }
    *(undefined4 *)((int)__this + 0x48) = 0xffffffff;
    bVar1 = false;
  }
  else {
    piVar6 = *(int **)((int)__this + 0x30);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar6;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e655d8) {
          puVar2 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
          goto LAB_00206314;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e655d8,0);
LAB_00206314:
    uVar3 = (*(code *)*puVar2)(piVar6,puVar2[1]);
    auVar11._4_8_ = extraout_var_01;
    auVar11._0_4_ = uVar3;
    *(undefined4 *)((int)__this + 0x34) = uVar3;
    start._0_8_ = auVar11._0_8_;
    start.z = *(float *)((int)__this + 0x3c);
    distance.y = (float)extraout_s4_01;
    distance.x = (float)extraout_s3_01;
    distance.z = extraout_s5_01;
    Interpolate::Ease(auStack_40,*(Interpolate_Function **)((int)__this + 0x1c),start,distance,
                      elapsedTime,duration,*(void **)((int)__this + 0x38));
    uVar3 = func_0x00bcd24c(_DAT_00e643a0);
    *(undefined4 *)((int)__this + 0x40) = uVar3;
    bVar1 = true;
    if (*(char *)((int)__this + 0x44) == '\0') {
      *(undefined4 *)((int)__this + 0x48) = 1;
    }
  }
  return bVar1;
}
