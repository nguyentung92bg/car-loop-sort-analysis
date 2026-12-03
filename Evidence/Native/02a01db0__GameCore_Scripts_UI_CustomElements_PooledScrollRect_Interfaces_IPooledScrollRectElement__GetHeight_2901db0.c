/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Interfaces.IPooledScrollRectElement$$GetHeight
float _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement__GetHeight (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.PooledScrollRect.Interfaces.IPooledScrollRectElement$$GetHeight
   float 
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement__GetHeight
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement_o*
   __this,
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o*
   data, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElement__GetHeight_2901db0
          (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 in_q3 [16];
  undefined8 uVar8;
  
  puVar1 = PTR_DAT_06072728;
  uVar8 = in_q3._8_8_;
  uVar7 = in_q3._0_8_;
  if ((bRam000000000646d7d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072728);
    bRam000000000646d7d9 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02a01e30;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02a01e30:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar3 != 0) {
    UnityEngine_RectTransform__get_rect_5872aac(lVar3,0);
    auVar6._8_8_ = uVar8;
    auVar6._0_8_ = uVar7;
    return auVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

