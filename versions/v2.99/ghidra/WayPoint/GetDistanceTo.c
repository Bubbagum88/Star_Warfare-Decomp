// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
