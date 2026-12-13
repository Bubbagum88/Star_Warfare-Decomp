// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__Insert (UISliderAvatar_o* __this, int32_t id, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x42bd88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Insert
               (UISliderAvatar *__this,int id,UISliderAvatar_Avatar3D *avatar3D,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  void *pvVar5;
  undefined4 unaff_r7;
  UI3DFrame *__this_00;
  UIImage *__this_01;
  int iVar6;
  int iVar7;
  
  if (cRam00e72e44 == '\0') {
    func_0x00b9583c(0x2e35);
    cRam00e72e44 = '\x01';
  }
  if (avatar3D == (UISliderAvatar_Avatar3D *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = avatar3D->m_obj;
  if (__this_00 == (UI3DFrame *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
  __this_01 = avatar3D->m_Lock;
  if (__this_01 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_01,__this,(void *)0x0);
  pvVar5 = __this->m_avatar3D;
  iVar7 = _DAT_00e697c0;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
    iVar7 = _DAT_00e697c0;
    func_0x00bbf674();
  }
  puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x30);
  pcVar3 = (code *)*puVar2;
  (*pcVar3)(pvVar5,id,puVar2,pcVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
  iVar6 = *(int *)((int)pvVar5 + 8);
  iVar4 = *(int *)((int)pvVar5 + 0xc);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (iVar4 == *(int *)(iVar6 + 0xc)) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x44))(pvVar5,1);
  }
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x74))(pvVar5,id,1);
  iVar7 = *(int *)((int)pvVar5 + 8);
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar7 + 0xc) <= (uint)id) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(UISliderAvatar_Avatar3D **)(iVar7 + id * 4 + 0x10) = avatar3D;
  *(int *)((int)pvVar5 + 0x10) = *(int *)((int)pvVar5 + 0x10) + 1;
  return;
}
