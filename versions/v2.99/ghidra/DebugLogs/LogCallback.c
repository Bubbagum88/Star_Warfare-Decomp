// DebugLogs - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugLogs__LogCallback (DebugLogs_o* __this, System_String_o* condition, System_String_o* stackTrace, int32_t logType, const MethodInfo* method);
// RVA 0x354cc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::LogCallback
               (DebugLogs *__this,System_String *condition,System_String *stackTrace,int logType,
               void *method)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  DebugLogs_Log *obj;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  
  if (cRam00e72ae4 == '\0') {
    func_0x00b9583c(0xbc5);
    cRam00e72ae4 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,stackTrace,(void *)0x0);
  if (!bVar1) {
    if (stackTrace == (System_String *)0x0) {
      func_0x00bbf674();
      iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar3 = System.String::get_Length(stackTrace,(void *)0x0);
    }
    stackTrace = System.String::Remove(stackTrace,iVar3 + -1,1,(void *)0x0);
  }
  obj = (DebugLogs_Log *)func_0x00bcd2dc(_DAT_00e6523c);
  System.Object::_ctor(obj,(void *)0x0);
  if (obj == (DebugLogs_Log *)0x0) {
    func_0x00bbf674();
    iRam00000008 = logType;
    func_0x00bbf674();
    pSRam0000000c = condition;
    func_0x00bbf674();
  }
  else {
    obj->type = logType;
    obj->message = condition;
  }
  obj->stackTrace = stackTrace;
  if (cRam00e72ae2 == '\0') {
    func_0x00b9583c(0xbc2);
    cRam00e72ae2 = '\x01';
  }
  pvVar9 = __this->logs;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar9,(UnityEngine_Renderer *)obj,_DAT_00e68b04);
  pvVar9 = __this->OnLogAdded;
  if (pvVar9 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)pvVar9 + 0x2c) != (void *)0x0) {
    System.Action<DebugLogs.Log>::Invoke(*(void **)((int)pvVar9 + 0x2c),obj,_DAT_00e68b08);
  }
  iVar8 = *(int *)((int)pvVar9 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)((int)pvVar9 + 8);
  piVar10 = *(int **)((int)pvVar9 + 0x10);
  func_0x00ba7b58(iVar8);
  iVar3 = func_0x00bd1c80(iVar8);
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
    if (*(char *)(iVar8 + 0x2e) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x005f7f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar10,obj,iVar8);
      return;
    }
  }
  else {
    uVar2 = *(ushort *)(iVar8 + 0x2c);
    if (*(char *)(iVar8 + 0x2e) != '\x01') {
      if (uVar2 != 0xffff) {
        if (piVar10 != (int *)0x0) {
          uVar2 = (ushort)*(byte *)(*piVar10 + 0x95);
        }
        if ((piVar10 == (int *)0x0 || (uVar2 & 1) == 0) && (*(int *)((int)pvVar9 + 0xc) != 0)) {
          iVar3 = func_0x00bd1c68(iVar8);
          func_0x00bd1ce0(iVar8);
          iVar4 = func_0x00b89e38();
          if (iVar3 == 1) {
            if (iVar4 == 1) {
              pvVar9 = obj->klass;
              if (*(ushort *)((int)pvVar9 + 0xaa) != 0) {
                uVar2 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar2 * 8) ==
                      *(int *)(iVar8 + 0xc)) {
                    iVar3 = (int)pvVar9 +
                            (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar2 * 8 + 4) +
                            (uint)*(ushort *)(iVar8 + 0x2c)) * 8 + 0xb4;
                    goto LAB_005f8150;
                  }
                  uVar2 = uVar2 + 1;
                } while (uVar2 < *(ushort *)((int)pvVar9 + 0xaa));
              }
              iVar3 = func_0x00b8bcb4(obj);
LAB_005f8150:
              uVar6 = *(undefined4 *)(iVar3 + 4);
            }
            else {
              uVar6 = *(undefined4 *)((int)obj->klass + (uint)*(ushort *)(iVar8 + 0x2c) * 8 + 0xb8);
            }
            puVar7 = (undefined4 *)func_0x00ba7a8c(uVar6,iVar8);
            UNRECOVERED_JUMPTABLE = (code *)*puVar7;
          }
          else {
            uVar11 = (uint)*(ushort *)(iVar8 + 0x2c);
            if (iVar4 == 1) {
              iVar3 = func_0x00bd1ce0(iVar8);
              pvVar9 = obj->klass;
              if (*(ushort *)((int)pvVar9 + 0xaa) != 0) {
                uVar2 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar2 * 8) == iVar3) {
                    puVar7 = (undefined4 *)
                             ((int)pvVar9 +
                             (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar2 * 8 + 4) + uVar11)
                             * 8 + 0xb4);
                    goto LAB_005f81a8;
                  }
                  uVar2 = uVar2 + 1;
                } while (uVar2 < *(ushort *)((int)pvVar9 + 0xaa));
              }
              puVar7 = (undefined4 *)func_0x00b8bcb4(obj,iVar3,uVar11);
LAB_005f81a8:
              UNRECOVERED_JUMPTABLE = (code *)*puVar7;
              puVar7 = (undefined4 *)puVar7[1];
            }
            else {
              UNRECOVERED_JUMPTABLE = *(code **)((int)obj->klass + uVar11 * 8 + 0xb4);
              puVar7 = *(undefined4 **)((int)obj->klass + uVar11 * 8 + 0xb8);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x005f81b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(obj,puVar7);
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x005f7ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(obj,iVar8);
      return;
    }
    if (uVar2 != 0xffff) {
      if (piVar10 != (int *)0x0) {
        uVar2 = (ushort)*(byte *)(*piVar10 + 0x95);
      }
      if ((piVar10 == (int *)0x0 || (uVar2 & 1) == 0) && (*(int *)((int)pvVar9 + 0xc) != 0)) {
        iVar3 = func_0x00bd1c68(iVar8);
        func_0x00bd1ce0(iVar8);
        iVar4 = func_0x00b89e38();
        if (iVar3 == 1) {
          if (iVar4 == 1) {
            iVar3 = *piVar10;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar2 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar2 * 8) == *(int *)(iVar8 + 0xc)) {
                  iVar3 = iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar2 * 8 + 4) +
                                  (uint)*(ushort *)(iVar8 + 0x2c)) * 8 + 0xb4;
                  goto LAB_005f8124;
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(ushort *)(iVar3 + 0xaa));
            }
            iVar3 = func_0x00b8bcb4(piVar10);
LAB_005f8124:
            uVar6 = *(undefined4 *)(iVar3 + 4);
          }
          else {
            uVar6 = *(undefined4 *)(*piVar10 + (uint)*(ushort *)(iVar8 + 0x2c) * 8 + 0xb8);
          }
          puVar7 = (undefined4 *)func_0x00ba7a8c(uVar6,iVar8);
          UNRECOVERED_JUMPTABLE = (code *)*puVar7;
        }
        else {
          uVar11 = (uint)*(ushort *)(iVar8 + 0x2c);
          if (iVar4 == 1) {
            iVar3 = func_0x00bd1ce0(iVar8);
            iVar8 = *piVar10;
            if (*(ushort *)(iVar8 + 0xaa) != 0) {
              uVar2 = 0;
              do {
                if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar2 * 8) == iVar3) {
                  puVar7 = (undefined4 *)
                           (iVar8 + (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar2 * 8 + 4) + uVar11
                                    ) * 8 + 0xb4);
                  goto LAB_005f817c;
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(ushort *)(iVar8 + 0xaa));
            }
            puVar7 = (undefined4 *)func_0x00b8bcb4(piVar10,iVar3,uVar11);
LAB_005f817c:
            UNRECOVERED_JUMPTABLE = (code *)*puVar7;
            puVar7 = (undefined4 *)puVar7[1];
          }
          else {
            iVar3 = *piVar10 + uVar11 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0xb4);
            puVar7 = *(undefined4 **)(iVar3 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x005f8190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar10,obj,puVar7);
        return;
      }
    }
    piVar5 = piVar10;
  }
                    /* WARNING: Could not recover jumptable at 0x005f7fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar5,obj,iVar8);
  return;
}
