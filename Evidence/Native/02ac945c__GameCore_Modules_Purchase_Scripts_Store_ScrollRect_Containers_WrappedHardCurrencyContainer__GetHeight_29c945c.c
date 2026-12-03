/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$GetHeight
float _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__GetHeight (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$GetHeight
   float 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__GetHeight
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o*
   __this,
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o*
   data, const MethodInfo* method); */

float _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__GetHeight_29c945c
                (float param_1,long param_2,long *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  float extraout_s0;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  
  if ((bRam000000000646df26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ba8);
    param_1 = (float)FUN_028c25b8(PTR_DAT_06077a98);
    bRam000000000646df26 = 1;
  }
  if ((*(long *)(param_2 + 0x30) != 0) &&
     (lVar4 = *(long *)(*(long *)(param_2 + 0x30) + 0x20), lVar4 != 0)) {
    iVar2 = UnityEngine_RectOffset__get_top_583c3c8(lVar4,0);
    param_1 = extraout_s0;
    if ((*(long *)(param_2 + 0x30) != 0) &&
       (lVar4 = *(long *)(*(long *)(param_2 + 0x30) + 0x20), lVar4 != 0)) {
      iVar3 = UnityEngine_RectOffset__get_bottom_583c404(lVar4,0);
      param_1 = 0.0;
      if (param_3 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06077ba8 + 0x130);
        if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
           (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06077ba8)) {
          if ((param_3 != (long *)0x0) && ((param_3[2] != 0 && (*(long *)(param_2 + 0x30) != 0)))) {
            iVar5 = *(int *)(param_3[2] + 0x18);
            iVar7 = *(int *)(*(long *)(param_2 + 0x30) + 0x7c);
            if (cRam000000000646d881 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f378);
              cRam000000000646d881 = '\x01';
            }
            fVar8 = (float)iVar5 / (float)iVar7;
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            param_1 = (float)(int)fVar8;
            iVar5 = -0x80000000;
            if (param_1 != INFINITY) {
              iVar5 = (int)fVar8;
            }
            if (*(long *)(param_2 + 0x30) != 0) {
              fVar8 = *(float *)(*(long *)(param_2 + 0x30) + 0x74);
              fVar6 = (float)_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__get_CellHeight_29c91f0
                                       (param_2);
              return fVar8 * (float)(iVar5 + -1) + (float)(iVar3 + iVar2) + fVar6 * (float)iVar5;
            }
          }
          goto LAB_02ac95e0;
        }
      }
      return 0.0;
    }
  }
LAB_02ac95e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(param_1);
}

