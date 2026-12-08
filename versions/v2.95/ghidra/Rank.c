// Rank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Rank___ctor (Rank_o* __this, int32_t id, const MethodInfo* method);
// RVA 0xc6f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rank::_ctor(Rank *__this,int id,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->rankID = (byte)id;
  return;
}



// void Rank__LoadConfig (Rank_o* __this, const MethodInfo* method);
// RVA 0xc6fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rank::LoadConfig(Rank *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  System_String *pSVar6;
  void *pvVar7;
  UnitDataTable *__this_00;
  
  pvVar7 = (void *)0x141cae0;
  if (cRam0141cae0 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    cRam0141cae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar7 = pRVar4->vDataTable;
  }
  if (pRVar4 == (Res2DManager *)0x0 || pvVar7 == (void *)0x0) {
    iVar5 = func_0x00e899f0();
    *(undefined1 *)(iVar5 + 0x2c) = 1;
    *(undefined4 *)(iVar5 + 0x34) = 0x3f000000;
    *(undefined1 *)(iVar5 + 0x5c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar5);
    return;
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 0x12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar2 = PTR_DAT_0127c380;
  __this_00 = *(UnitDataTable **)((int)pvVar7 + 0x54);
  if (__this_00 != (UnitDataTable *)0x0) {
    bVar1 = __this->rankID;
    iVar5 = *(int *)PTR_DAT_0127c380;
    if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar5 = *(int *)puVar2;
    }
    pSVar6 = UnitDataTable::GetData
                       (__this_00,(uint)bVar1,0,(System_String *)**(undefined4 **)(iVar5 + 0x50),
                        false,(void *)0x0);
    __this->name = pSVar6;
    iVar5 = UnitDataTable::GetData(__this_00,(uint)__this->rankID,1,0,false,(void *)0x0);
    __this->exp = iVar5;
  }
  return;
}



