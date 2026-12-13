// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__SetAF (DeviceConsole_o* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x357d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::SetAF(DeviceConsole *__this,void *args,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort uVar6;
  System_String *pSVar7;
  ulonglong uVar8;
  
  if (cRam00e72af7 == '\0') {
    func_0x00b9583c(0xca9);
    cRam00e72af7 = '\x01';
  }
  if (args == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)args + 0xc) != 2) {
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
LAB_00367ed8:
    uVar2 = _DAT_00e710e8;
    if (cRam00e74d89 == '\0') {
      func_0x00b9583c(0xbb0,_DAT_00e710e8,0);
      cRam00e74d89 = '\x01';
    }
    uVar8 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
       (uVar8 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
       *(int *)(_DAT_00e64360 + 0x60) == 0)) {
      uVar8 = func_0x00ba83b8();
    }
    piVar3 = UnityEngine.Debug::get_unityLogger((void *)uVar8,(void *)(uVar8 >> 0x20));
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e643d0) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
          goto LAB_0091eb44;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e643d0,0);
LAB_0091eb44:
                    /* WARNING: Could not recover jumptable at 0x0091eb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(piVar3,0,uVar2,puVar5[1]);
    return;
  }
  pSVar7 = *(System_String **)((int)args + 0x14);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Equality((void *)0x0,pSVar7,_DAT_00e710ec,(void *)0x0);
  if (!bVar1) {
    if (args == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)args + 0xc) < 2) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pSVar7 = *(System_String **)((int)args + 0x14);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar7,_DAT_00e6d1d8,(void *)0x0);
    if (!bVar1) {
      if (args == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)args + 0xc) < 2) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      pSVar7 = *(System_String **)((int)args + 0x14);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,pSVar7,_DAT_00e710f0,(void *)0x0);
      if (!bVar1) {
        if (args == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)args + 0xc) < 2) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pSVar7 = *(System_String **)((int)args + 0x14);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,pSVar7,_DAT_00e70038,(void *)0x0);
        if (!bVar1) {
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          goto LAB_00367ed8;
        }
      }
      __this->autoFocusInputField = false;
      return;
    }
  }
  __this->autoFocusInputField = true;
  return;
}
