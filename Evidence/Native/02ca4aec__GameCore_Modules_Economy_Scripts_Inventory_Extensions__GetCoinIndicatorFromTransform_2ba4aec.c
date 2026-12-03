/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Extensions$$GetCoinIndicatorFromTransform
_GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator_o* _GameCore_Modules_Economy_Scripts_Inventory_Extensions__GetCoinIndicatorFromTransform (UnityEngine_Transform_o* targetTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Extensions$$GetCoinIndicatorFromTransform
   _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Extensions__GetCoinIndicatorFromTransform
   (UnityEngine_Transform_o* targetTransform, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Extensions__GetCoinIndicatorFromTransform_2ba4aec
          (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_28;
  
  if ((bRam000000000646ef06 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081160);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ef06 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (param_1 != 0) {
                    /* try { // try from 02ca4b28 to 02da4b2f has its CatchHandler @ 02ca4e74 */
                    /* try { // try from 02ca4b38 to 02da4b43 has its CatchHandler @ 02ca4e40 */
    lVar2 = UnityEngine_Transform__get_parent_5873b00(param_1,0);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c(lVar4);
    }
                    /* try { // try from 02ca4b60 to 02da4b63 has its CatchHandler @ 02ca4e38 */
    uVar3 = UnityEngine_Object__op_Equality_58695f4(lVar2,0,0);
    if ((uVar3 & 1) != 0) {
      return 0;
    }
                    /* try { // try from 02ca4b68 to 02da4b73 has its CatchHandler @ 02ca4e3c */
    if (lVar2 != 0) {
      lVar2 = UnityEngine_Transform__get_parent_5873b00(lVar2,0);
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* try { // try from 02ca4b88 to 02da4c3b has its CatchHandler @ 02ca4e88 */
        FUN_028c272c(lVar4);
      }
      uVar3 = UnityEngine_Object__op_Equality_58695f4(lVar2,0,0);
      if ((uVar3 & 1) != 0) {
        return 0;
      }
      if (lVar2 != 0) {
        lVar4 = *(long *)PTR_DAT_06081160;
        lVar5 = *(long *)(lVar4 + 0x38);
        if (lVar5 == 0) {
          FUN_028c25b8(PTR_DAT_0606ecf8);
          lVar5 = *(long *)(lVar4 + 0x38);
          if (lVar5 == 0) {
            FUN_028afdac(lVar4);
            lVar5 = *(long *)(lVar4 + 0x38);
          }
        }
        uStack_28 = 0;
        uVar6 = *(undefined8 *)(lVar5 + 8);
        if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
        UnityEngine_Component__GetComponentFastPath_58658f0(lVar2,uVar6,&uStack_28,0);
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

