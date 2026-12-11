// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WayPoint___ctor (WayPoint_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2cf8e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::_ctor(WayPoint *__this,UnityEngine_GameObject *obj,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float WayPoint__get_HelpDistance (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x2cf9ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WayPoint::get_HelpDistance(WayPoint *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WayPoint__set_HelpDistance (WayPoint_o* __this, float value, const MethodInfo* method);
// RVA 0x2cf9b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::set_HelpDistance(WayPoint *__this,float value,void *method)

{
  int unaff_r5;
  
  *(short *)(unaff_r5 + 8) = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* WayPoint__get_WayPointObject (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x2cf9bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * WayPoint::get_WayPointObject(WayPoint *__this,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  int *in_stack_00000000;
  
  iVar1 = AddWayPointDistance;
  iVar2 = *(int *)(((uint)*(ushort *)(unaff_r6 + 0x1e) ^ unaff_r7 * 4) + 4);
  *(undefined2 *)(unaff_r7 * 4 + 6) = 0;
  *in_stack_00000000 = iVar2 << 2;
  in_stack_00000000[1] = iVar2;
  in_stack_00000000[2] = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o WayPoint__get_Position (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x2cf9c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 WayPoint::get_Position(WayPoint *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Vector3 UVar1;
  
  __this_00 = *(UnityEngine_GameObject **)((int)method + 8);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,method_00);
  return UVar1;
}



// System_Collections_Generic_List_WayPoint__o* WayPoint__get_AdjacentWayPoints (WayPoint_o* __this, const MethodInfo* method);
// RVA 0x2cfa10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WayPoint::get_AdjacentWayPoints(WayPoint *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float WayPoint__GetDistanceTo (WayPoint_o* __this, WayPoint_o* point, const MethodInfo* method);
// RVA 0x2cfa18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WayPoint::GetDistanceTo(WayPoint *__this,WayPoint *point,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int iVar4;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  float extraout_s0;
  float in_s9;
  int in_stack_0000002c;
  
  coprocessor_store(0,in_cr1,unaff_r5 + 0x140);
  *unaff_r4 = unaff_r4;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r6;
  unaff_r4[3] = unaff_r7;
  *unaff_r4 = method;
  unaff_r4[1] = unaff_r6 << 2;
  unaff_r4[2] = unaff_r6;
  unaff_r4[3] = unaff_r7;
  iVar4 = unaff_r6 << 2;
  if ((unaff_r6 & 0x40000000) == 0 || iVar4 == 0) {
    uVar1 = coprocessor_movefromRt(0,0,5,in_cr8,in_cr0);
    *(short *)((int)&point[1].adjacentWayPoints + 2) = (short)uVar1;
    *(uint *)method = unaff_r6 << 4;
    *(int *)((int)method + 4) = iVar4;
    *(int *)((int)method + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r6 * 0x10 + 7) = 0;
  if (unaff_r7 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = (iVar4 >> 4) + 1;
  *(int *)(in_stack_0000002c * 4 + iVar4) = iVar4;
  __this_00 = (UnityEngine_GameObject *)(unaff_r6 * 0x40 - (int)method);
  func_0x00bbf674(-3.0 / in_s9,0,in_stack_0000002c << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar2 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e721cc,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return extraout_s0;
}



// void WayPoint__AddAdjacentWayPoint (WayPoint_o* __this, WayPoint_o* point, const MethodInfo* method);
// RVA 0x2cfa94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddAdjacentWayPoint(WayPoint *__this,WayPoint *point,void *method)

{
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int unaff_r6;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  undefined1 uStack0000000c;
  int in_stack_0000003c;
  
  if ((int)__this < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack00000004 = &uStack0000000c;
  *(undefined4 *)(in_stack_0000003c * 4 + -0x1a6fdfff) = 0xe5902001;
  __this_00 = (UnityEngine_GameObject *)(unaff_r6 * 4 - (int)method);
  uStack00000008 = 0x2e08c2;
  func_0x00bbf674(0,in_stack_0000003c << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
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



// void WayPoint__AddWayPointDistance (WayPoint_o* __this, WayPoint_o* targetPoint, const MethodInfo* method);
// RVA 0x2cfb44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddWayPointDistance(WayPoint *__this,WayPoint *targetPoint,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WayPoint__AddWayPointDistance (WayPoint_o* __this, WayPoint_o* targetPoint, float distance, const MethodInfo* method);
// RVA 0x2d0148

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddWayPointDistance
               (WayPoint *__this,WayPoint *targetPoint,float distance,void *method)

{
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  undefined1 uStack0000000c;
  int in_stack_0000003c;
  
  if (unaff_r7 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack00000004 = &uStack0000000c;
  *(int *)(in_stack_0000003c * 4 + unaff_r4 + 1) = unaff_r4 + 1;
  __this_00 = (UnityEngine_GameObject *)(unaff_r6 * 4 - (int)method);
  uStack00000008 = 0x2e08c2;
  func_0x00bbf674(0,in_stack_0000003c << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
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



