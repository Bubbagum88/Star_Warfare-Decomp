// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t CMIGift__GetIdByName (Il2CppObject* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x188318

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetIdByName(void *__this,System_String *name,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *s;
  System_String *message;
  int iVar4;
  System_String *s_00;
  int *result;
  void *unaff_r4;
  void *in_stack_ffffffcc;
  undefined4 auStack_30 [2];
  
  if (cRam0141da84 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a8);
    cRam0141da84 = '\x01';
    *(undefined4 *)PTR_DAT_0127e6ac = uVar3;
  }
  if (name == (System_String *)0x0) {
    iVar4 = func_0x00e899f0();
    if (cRam0141da88 == '\0') {
      uVar3 = func_0x00e8e7f8(0x274);
      *(undefined4 *)PTR_DAT_0127ddfc = uVar3;
      cRam0141da88 = '\x01';
    }
    puVar1 = PTR_DAT_0127ddfc;
    switch(*(undefined4 *)(iVar4 + 0x10)) {
    case 0:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar4 + 0x50) + 0x10);
    case 1:
      goto code_r0x0018c42a;
    case 2:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar4 + 0x50) + 0x18);
    case 3:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar4 + 0x50) + 0x1c);
    case 4:
      iVar4 = *(int *)PTR_DAT_0127ddfc;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      return *(int *)(*(int *)(iVar4 + 0x50) + 0x20);
    default:
      return 0;
    }
  }
  s = System.String::Remove(name,0,2,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127e6ac,name,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  bVar2 = System.Int32::Parse(auStack_30 + 9,s,false,auStack_30 + 8,auStack_30 + 9,unaff_r4);
  if (bVar2) {
    return 0;
  }
  func_0x0051eca8(0);
  auStack_30[0] = 0;
  bVar2 = System.Int32::Parse(auStack_30,s_00,true,result,auStack_30,in_stack_ffffffcc);
  if (!bVar2) {
    *result = 0;
  }
  return (uint)bVar2;
code_r0x0018c42a:
  iVar4 = *(int *)PTR_DAT_0127ddfc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  return *(int *)(*(int *)(iVar4 + 0x50) + 0x14);
}
