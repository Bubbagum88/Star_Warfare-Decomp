// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
