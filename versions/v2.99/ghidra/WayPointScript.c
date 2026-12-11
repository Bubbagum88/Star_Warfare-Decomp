// WayPointScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WayPointScript___ctor (WayPointScript_o* __this, const MethodInfo* method);
// RVA 0x2d0200

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPointScript::_ctor(WayPointScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WayPointScript__Start (WayPointScript_o* __this, const MethodInfo* method);
// RVA 0x2d0208

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPointScript::Start(WayPointScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  uint *in_r2;
  uint unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined8 unaff_d14;
  undefined8 uVar3;
  undefined8 in_d31;
  
  uVar3 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar3 = VectorRoundHalvingAdd(uVar3,in_d31,2,1);
  VectorRoundHalvingAdd(uVar3,in_d31,2,1);
  *in_r2 = unaff_r5 >> 0x1c;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
  func_0x00bbf674(0,unaff_r7 << 2,in_r2,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - (int)in_r2) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - (int)in_r2),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// void WayPointScript__Update (WayPointScript_o* __this, const MethodInfo* method);
// RVA 0x2d020c

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPointScript::Update(WayPointScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  uint *in_r2;
  uint unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined8 unaff_d14;
  undefined8 uVar3;
  undefined8 in_d31;
  
  uVar3 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar3,in_d31,2,1);
  *in_r2 = unaff_r5 >> 0x1c;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
  func_0x00bbf674(0,unaff_r7 << 2,in_r2,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - (int)in_r2) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - (int)in_r2),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



// void WayPointScript__OnDrawGizmos (WayPointScript_o* __this, const MethodInfo* method);
// RVA 0x2d0210

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPointScript::OnDrawGizmos(WayPointScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  uint *in_r2;
  uint unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *in_r2 = unaff_r5 >> 0x1c;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
  func_0x00bbf674(0,unaff_r7 << 2,in_r2,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - (int)in_r2) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - (int)in_r2),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}



