/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IStylizedComponentInitializer$$get_Initializer
_GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetInitializer_o* _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer__get_Initializer (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IStylizedComponentInitializer$$get_Initializer
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAssetInitializer_o*
   _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer__get_Initializer
   (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IStylizedComponentInitializer__get_Initializer_2d20cf4
               (undefined8 param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_0607a8b0;
  if ((bRam000000000646fbef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a8b0);
    bRam000000000646fbef = 1;
  }
  plVar2 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (plVar2 == (long *)0x0) {
    return;
  }
  lVar5 = *plVar2;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02e20d94;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
                    /* try { // try from 02e20d70 to 02f20e4b has its CatchHandler @ 02e20d70
                       catch() { ... } // from try @ 02e20d70 with catch @ 02e20d70
                       catch() { ... } // from try @ 02e210cc with catch @ 02e20d70
                       catch() { ... } // from try @ 02e211bc with catch @ 02e20d70
                       catch() { ... } // from try @ 02e21238 with catch @ 02e20d70
                       catch() { ... } // from try @ 02e212fc with catch @ 02e20d70
                       catch() { ... } // from try @ 02e2134c with catch @ 02e20d70
                       catch() { ... } // from try @ 02e2138c with catch @ 02e20d70
                       catch() { ... } // from try @ 02e21450 with catch @ 02e20d70 */
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,lVar4,0);
LAB_02e20d94:
                    /* WARNING: Could not recover jumptable at 0x02e20da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return;
}

