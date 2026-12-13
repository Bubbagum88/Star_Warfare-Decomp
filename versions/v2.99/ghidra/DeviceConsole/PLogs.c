// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PLogs (DeviceConsole_o* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x357a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PLogs(DeviceConsole *__this,void *args,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  DebugLogs *pDVar4;
  void *pvVar5;
  int iVar6;
  DebugLogs_Log *log;
  System_String *prefix;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_02;
  void *pvVar7;
  void *pvVar8;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  
  if (cRam00e72af6 == '\0') {
    func_0x00b9583c(0xca1);
    cRam00e72af6 = '\x01';
  }
  pvStack_28 = (void *)0x0;
  pvStack_2c = (void *)0x0;
  if (args == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)args + 0xc) == 3) {
    bVar1 = System.Int32::TryParse
                      ((void *)0x0,*(System_String **)((int)args + 0x14),(int *)&pvStack_28,
                       (void *)0x0);
    if (bVar1) {
      if (*(uint *)((int)args + 0xc) < 3) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      bVar1 = System.Int32::TryParse
                        ((void *)0x0,*(System_String **)((int)args + 0x18),(int *)&pvStack_2c,
                         (void *)0x0);
      pvVar8 = pvStack_2c;
      if (bVar1) {
        if ((int)pvStack_2c < (int)pvStack_28) {
          return;
        }
        if ((int)pvStack_28 < 0) {
          pvStack_28 = (void *)0x0;
        }
        pDVar4 = DebugLogs::get_Instance(pvStack_28,method_00);
        if (pDVar4 == (DebugLogs *)0x0) {
          func_0x00bbf674();
        }
        pvVar7 = pDVar4->logs;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar5 = (void *)System.Collections.Generic.List<IEventSystemHandler>::get_Count
                                   (pvVar7,_DAT_00e68b44);
        pvVar7 = method_01;
        if ((int)pvVar5 <= (int)pvVar8) {
          pDVar4 = DebugLogs::get_Instance(pvVar5,method_01);
          if (pDVar4 == (DebugLogs *)0x0) {
            func_0x00bbf674();
          }
          pvVar8 = pDVar4->logs;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar8,_DAT_00e68b44);
          pvStack_2c = (void *)(iVar6 + -1);
          pvVar7 = extraout_r1;
        }
        DestroyLogs(__this,pvVar7);
        if ((int)pvStack_2c < (int)pvStack_28) {
          return;
        }
        pvVar8 = (void *)0xac90f8;
        pvVar7 = extraout_r1_00;
        pvVar5 = pvStack_28;
        do {
          pDVar4 = DebugLogs::get_Instance(pvVar8,pvVar7);
          if (pDVar4 == (DebugLogs *)0x0) {
            func_0x00bbf674();
          }
          pvVar8 = pDVar4->logs;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          log = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar8,(int)pvVar5,_DAT_00e68b40);
          pvStack_30 = pvVar5;
          pvVar8 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_30);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          prefix = System.String::Concat((void *)0x0,pvVar8,_DAT_00e6c454,(void *)0x0);
          PrintToConsole(__this,log,prefix,method_02);
          pvVar5 = (void *)((int)pvVar5 + 1);
          pvVar8 = pvStack_2c;
          pvVar7 = extraout_r1_01;
        } while ((int)pvVar5 <= (int)pvStack_2c);
        return;
      }
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar3 = (undefined4 *)&DAT_00e710e4;
    }
    else {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar3 = (undefined4 *)&DAT_00e710e0;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar3 = (undefined4 *)&DAT_00e710dc;
  }
  UnityEngine.Debug::Log((void *)0x0,(void *)*puVar3,(void *)0x0);
  return;
}
