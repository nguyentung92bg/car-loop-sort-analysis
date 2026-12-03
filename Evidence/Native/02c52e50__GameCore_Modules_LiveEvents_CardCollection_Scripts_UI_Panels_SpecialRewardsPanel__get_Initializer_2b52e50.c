/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$get_Initializer
_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetInitializer_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_Initializer (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$get_Initializer
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetInitializer_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_Initializer
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_Initializer_2b52e50
               (undefined8 param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
                    /* try { // try from 02c52e50 to 02d52e5b has its CatchHandler @ 02c52aa4 */
                    /* try { // try from 02c52e5c to 02d52e63 has its CatchHandler @ 02c52e64 */
                    /* catch() { ... } // from try @ 02c52e48 with catch @ 02c52e64
                       catch() { ... } // from try @ 02c52e5c with catch @ 02c52e64 */
  if ((bRam000000000646ec1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060799b8);
    bRam000000000646ec1f = 1;
  }
  plVar1 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_LiveEvent_2b52dc0
                             (param_1);
  if (plVar1 == (long *)0x0) {
    return;
  }
  lVar3 = *plVar1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060799b8) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_02c52ef0;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(plVar1,*(long *)PTR_DAT_060799b8,3);
LAB_02c52ef0:
                    /* WARNING: Could not recover jumptable at 0x02c52f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar1,puVar2[1]);
  return;
}

