// Config - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Config___ctor (Config_o* __this, const MethodInfo* method);
// RVA 0x151740

void Config::_ctor(void)

{
  return;
}



// void Config__Load (Config_o* __this, const MethodInfo* method);
// RVA 0x151748

undefined4 Config::Load(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d764 == '\0') {
    uVar1 = func_0x00e8e7f8(0x141);
    *(undefined4 *)PTR_DAT_0127d8e8 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x70);
    *(undefined4 *)PTR_DAT_0127c7f4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar1;
    uVar1 = func_0x00e8f1d0(0x2a2);
    *(undefined4 *)PTR_DAT_0127e05c = uVar1;
    uVar1 = func_0x00e8f1d0(0x2a3);
    *(undefined4 *)PTR_DAT_0127e060 = uVar1;
    uVar1 = func_0x00e8f1d0(0x2a4);
    *(undefined4 *)PTR_DAT_0127e064 = uVar1;
    uVar1 = func_0x00e8f1d0(0x2a5);
    *(undefined4 *)PTR_DAT_0127e068 = uVar1;
    uVar1 = func_0x00e8f1d0(0x2a6);
    cRam0141d764 = '\x01';
    *(undefined4 *)PTR_DAT_0127e06c = uVar1;
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8e8);
  System.Xml.XmlDocument::_ctor(iVar2,0);
  iVar3 = UnityEngine.Application::get_isEditor(0,0);
  if (((iVar3 == 0) && (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 != 8)) &&
     (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 != 0xb)) {
    uVar1 = UnityEngine.Application::get_dataPath(0,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,uVar1,*(undefined4 *)PTR_DAT_0127c93c,0);
    uVar1 = System.String::Concat(0,uVar1,*(undefined4 *)PTR_DAT_0127e05c,0);
    uVar1 = System.IO.File::Open(0,uVar1,3,0);
    *(undefined4 *)(param_1 + 8) = uVar1;
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_1c,0x38,iVar2);
      (*(code *)*puStack_18)(uStack_1c,uVar1);
      if (*(int *)(param_1 + 8) == 0) goto LAB_00155a28;
      func_0x00e97d5c(&uStack_1c,0xc);
      (*(code *)*puStack_18)(uStack_1c);
LAB_001558d4:
      iVar2 = System.Xml.XmlNode::SelectSingleNode(iVar2,*(undefined4 *)PTR_DAT_0127e064,0);
      if (iVar2 != 0) {
        func_0x00e97d5c(&uStack_1c,6,iVar2);
        iVar3 = (*(code *)*puStack_18)(uStack_1c);
        if ((iVar3 != 0) &&
           (iVar3 = System.Xml.XmlAttributeCollection::get_ItemOf
                              (iVar3,*(undefined4 *)PTR_DAT_0127e068,0), iVar3 != 0)) {
          func_0x00e97d5c(&uStack_1c,0x19);
          uVar1 = (*(code *)*puStack_18)(uStack_1c);
          *(undefined4 *)(param_1 + 0xc) = uVar1;
          func_0x00e97d5c(&uStack_1c,6,iVar2);
          iVar2 = (*(code *)*puStack_18)(uStack_1c);
          if ((iVar2 != 0) &&
             (iVar2 = System.Xml.XmlAttributeCollection::get_ItemOf
                                (iVar2,*(undefined4 *)PTR_DAT_0127e06c,0), iVar2 != 0)) {
            func_0x00e97d5c(&uStack_1c,0x19);
            uVar1 = (*(code *)*puStack_18)(uStack_1c);
            uVar1 = System.Int32::Parse(0,uVar1,0);
            *(undefined4 *)(param_1 + 0x10) = uVar1;
            return uVar1;
          }
        }
      }
    }
  }
  else {
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e060,0);
    if (piVar4 != (int *)0x0) {
      uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
      if (((uVar5 <= *(byte *)(*piVar4 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar4 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127c7f4)) &&
         ((piVar4 != (int *)0x0 && (uVar1 = UnityEngine.TextAsset::get_text(piVar4,0), iVar2 != 0)))
         ) {
        func_0x00e97d5c(&uStack_1c,0x3a,iVar2);
        (*(code *)*puStack_18)(uStack_1c,uVar1);
        goto LAB_001558d4;
      }
    }
  }
  func_0x00e899f0();
LAB_00155a28:
  iVar2 = func_0x00e899f0();
  return *(undefined4 *)(iVar2 + 0xc);
}



// System_String_o* Config__GetIP (Config_o* __this, const MethodInfo* method);
// RVA 0x151a2c

undefined4 Config::GetIP(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// int32_t Config__GetPort (Config_o* __this, const MethodInfo* method);
// RVA 0x151a30

undefined4 Config::GetPort(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



