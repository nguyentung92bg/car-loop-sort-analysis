/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Interfaces.IPooledScrollRectElement$$get_TopPosition
float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement__get_TopPosition (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Interfaces.IPooledScrollRectElement$$get_TopPosition
   float 
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement__get_TopPosition
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement__get_TopPosition_2901c08
          (undefined1 param_1 [16],undefined1 param_2 [16],long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_06072728;
  uVar10 = param_2._8_8_;
  uVar9 = param_2._0_8_;
  if ((bRam000000000646d7d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072728);
    bRam000000000646d7d7 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  lVar5 = *param_3;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02a01c9c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_3,*(long *)puVar2,0);
LAB_02a01c9c:
  uVar4 = (*(code *)*puVar3)(param_3,puVar3[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar4,0);
  auVar8._8_8_ = uVar10;
  auVar8._0_8_ = uVar9;
  return auVar8;
}

