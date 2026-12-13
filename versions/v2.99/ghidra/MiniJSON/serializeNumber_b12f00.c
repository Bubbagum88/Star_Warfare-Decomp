// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON__serializeNumber (Il2CppObject* __this, double number, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb12f00

/* WARNING: Removing unreachable block (ram,0x00b23688) */
/* WARNING: Removing unreachable block (ram,0x00b23690) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeNumber
               (void *__this,double number,System_Text_StringBuilder *builder,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  void *extraout_r3;
  void *pvVar5;
  void *extraout_r3_00;
  int *unaff_r5;
  ushort uVar6;
  int *unaff_r9;
  System_Text_StringBuilder *unaff_r10;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  do {
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8) == *unaff_r9) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xbc);
          goto LAB_00b234ac;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4();
LAB_00b234ac:
    iVar1 = (*(code *)*puVar2)();
    if (iVar1 == 0) break;
    if (unaff_r5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *unaff_r5;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e63654) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
          goto LAB_00b2352c;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4();
LAB_00b2352c:
    piVar3 = (int *)(*(code *)*puVar2)();
    pvVar5 = extraout_r3;
    if (piVar3 == (int *)0x0) {
LAB_00b23598:
      piVar3 = (int *)0x0;
    }
    else {
      iVar1 = *piVar3;
      if (((uint)*(byte *)(iVar1 + 0xac) < (uint)*(byte *)((int)_DAT_00e63758 + 0xac)) ||
         (pvVar5 = *(void **)(*(int *)(iVar1 + 0x58) +
                              (uint)*(byte *)((int)_DAT_00e63758 + 0xac) * 4 + -4),
         pvVar5 != _DAT_00e63758)) {
        func_0x00bec858(auStack_88 + 0x80,*(undefined4 *)(iVar1 + 0x18));
        uVar4 = func_0x00bc0478(&uStack00000000);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(auStack_88 + 0x80);
        pvVar5 = extraout_r3_00;
        goto LAB_00b23598;
      }
    }
    ResultLogger::addHashtableToString
              (piVar3,unaff_r10,(System_Collections_Hashtable *)piVar3,pvVar5);
    if (unaff_r10 == (System_Text_StringBuilder *)0x0) {
      func_0x00bbf674();
    }
    System.Text.StringBuilder::Append(unaff_r10,_DAT_00e7092c,(void *)0x0);
  } while( true );
  piVar3 = (int *)func_0x00bcd4d4();
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e6365c) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
          goto LAB_00b23674;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_00b23674:
    (*(code *)*puVar2)(piVar3,puVar2[1]);
  }
  if (unaff_r10 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = (void *)(**(code **)((int)unaff_r10->klass + 0xcc))();
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar5,(void *)0x0);
  return;
}
