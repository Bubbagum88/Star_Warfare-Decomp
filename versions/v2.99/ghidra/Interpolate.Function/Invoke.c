// Interpolate.Function - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Interpolate_Function__Invoke (Interpolate_Function_o* __this, float a, float b, float c, float d, const MethodInfo* method);
// RVA 0x1f35dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate.Function::Invoke
                (Interpolate_Function *__this,float a,float b,float c,float d,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  float fVar11;
  
  if ((Interpolate_Function *)__this->prev != (Interpolate_Function *)0x0) {
    Invoke((Interpolate_Function *)__this->prev,a,b,c,d,method);
  }
  pvVar7 = __this->method;
  pcVar9 = __this->method_ptr;
  piVar10 = __this->m_target;
  func_0x00ba7b58(pvVar7);
  iVar2 = func_0x00bd1c80(pvVar7);
  if (iVar2 == 0) {
    if (*(char *)((int)pvVar7 + 0x2e) != '\x04') {
      piVar4 = (int *)0x0;
      goto LAB_00203820;
    }
    piVar10 = (int *)0x0;
  }
  else {
    uVar1 = *(ushort *)((int)pvVar7 + 0x2c);
    if (uVar1 != 0xffff) {
      if (piVar10 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar10 + 0x95);
      }
      if ((piVar10 == (int *)0x0 || (uVar1 & 1) == 0) && (__this->invoke_impl != (void *)0x0)) {
        iVar2 = func_0x00bd1c68(pvVar7);
        func_0x00bd1ce0(pvVar7);
        iVar3 = func_0x00b89e38();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar10;
            if (*(ushort *)(iVar2 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8) ==
                    *(int *)((int)pvVar7 + 0xc)) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)((int)pvVar7 + 0x2c)) * 8 + 0xb4;
                  goto LAB_002037d8;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar10);
LAB_002037d8:
            uVar5 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar5 = *(undefined4 *)(*piVar10 + (uint)*(ushort *)((int)pvVar7 + 0x2c) * 8 + 0xb8);
          }
          puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar7);
          pcVar9 = (code *)*puVar6;
        }
        else {
          uVar8 = (uint)*(ushort *)((int)pvVar7 + 0x2c);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(pvVar7);
            iVar3 = *piVar10;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar6 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar8)
                                    * 8 + 0xb4);
                  goto LAB_00203800;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar6 = (undefined4 *)func_0x00b8bcb4(piVar10,iVar2,uVar8);
LAB_00203800:
            pcVar9 = (code *)*puVar6;
          }
          else {
            pcVar9 = *(code **)(*piVar10 + uVar8 * 8 + 0xb4);
          }
        }
      }
    }
  }
  piVar4 = piVar10;
  piVar10 = method;
LAB_00203820:
  fVar11 = (float)(*pcVar9)(piVar4,piVar10);
  return fVar11;
}
