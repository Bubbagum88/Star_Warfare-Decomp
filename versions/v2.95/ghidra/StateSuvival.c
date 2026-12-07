// StateSuvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateSuvival___ctor (StateSuvival_o* __this, const MethodInfo* method);
// RVA 0x233c78

void StateSuvival::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateSuvival__Update (StateSuvival_o* __this, const MethodInfo* method);
// RVA 0x233c80

undefined4 StateSuvival::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  
  if (cRam0141e97c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    cRam0141e97c = '\x01';
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar6 = **(undefined4 **)(iVar3 + 0x50);
  uVar7 = UserStateUI::GetInstance();
  uVar2 = 0;
  uVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    uStack_18 = *(undefined4 *)((int)uVar7 + 0x48);
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_18);
    uVar2 = System.String::Concat(0,uVar6,uVar2,0);
    uVar4 = uVar2;
    if (iVar5 != 0) {
      uVar2 = UILabel::set_text(iVar5,uVar2,0);
      return uVar2;
    }
  }
  iVar3 = func_0x00e899f0(uVar2,uVar4);
  return *(undefined4 *)(iVar3 + 0x48);
}



