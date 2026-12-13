// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__AddPlugin (UIDragList_o* __this, IUIDragListPlugin_o* plugin, const MethodInfo* method);
// RVA 0x4b3b68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::AddPlugin(UIDragList *__this,void *plugin,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *method_00;
  ushort uVar4;
  void *pvVar5;
  
  if (cRam00e72f5f == '\0') {
    func_0x00b9583c(0x2c70);
    cRam00e72f5f = '\x01';
  }
  pvVar5 = __this->mPluginList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar5,plugin,_DAT_00e69590);
  pvVar5 = __this->mItemList;
  iVar1 = GetIndex(__this,method_00);
  if (plugin == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *(int *)plugin;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e65c40) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xb4);
        goto LAB_004c3c50;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(plugin,_DAT_00e65c40,0);
LAB_004c3c50:
                    /* WARNING: Could not recover jumptable at 0x004c3c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plugin,pvVar5,iVar1,puVar3[1]);
  return;
}
