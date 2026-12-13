// UIOrthoCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIOrthoCamera__Update (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x417144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Update(UIOrthoCamera *__this,void *method)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  void *method_00;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *method_01;
  uint in_fpscr;
  float fVar6;
  float a;
  float extraout_s1;
  float extraout_s1_00;
  float b;
  float fVar7;
  UnityEngine_Transform UStack_74;
  UnityEngine_Camera UStack_68;
  undefined4 uStack_5c;
  UnityEngine_Camera UStack_58;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72dbd == '\0') {
    func_0x00b9583c(0x2da1);
    method = (void *)0x1;
    cRam00e72dbd = '\x01';
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pUVar5 = __this->mCam;
  if (pUVar5 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.Camera::get_rect(&UStack_58,pUVar5);
  pvStack_38 = UStack_58.klass;
  pvStack_34 = UStack_58.monitor;
  pvStack_30 = UStack_58.m_CachedPtr;
  uStack_2c = uStack_4c;
  fVar2 = (float)func_0x00ae920c(&pvStack_38,0);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar7 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  pUVar5 = __this->mCam;
  if (pUVar5 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_rect(&UStack_68,pUVar5);
  pvStack_48 = UStack_68.klass;
  pvStack_44 = UStack_68.monitor;
  pvStack_40 = UStack_68.m_CachedPtr;
  uStack_3c = uStack_5c;
  fVar4 = (float)func_0x00ae9260(&pvStack_48,0);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  method_01 = __this->mTrans;
  if (method_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_lossyScale(&UStack_74,method_01);
  pUVar5 = __this->mCam;
  if (pUVar5 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Camera::get_orthographicSize(pUVar5,(void *)0x0);
  b = extraout_s1;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    a = (float)func_0x00ba83b8();
    b = extraout_s1_00;
  }
  bVar1 = UnityEngine.Mathf::Approximately((void *)0x0,a,b,method_00);
  if (!bVar1) {
    pUVar5 = __this->mCam;
    if (pUVar5 == (UnityEngine_Camera *)0x0) {
      a = (float)func_0x00bbf674();
    }
    UnityEngine.Camera::set_orthographicSize
              (pUVar5,a,(void *)((fVar4 * fVar6 - fVar2 * fVar7) * 0.5 * (float)UStack_74.monitor));
  }
  return;
}
