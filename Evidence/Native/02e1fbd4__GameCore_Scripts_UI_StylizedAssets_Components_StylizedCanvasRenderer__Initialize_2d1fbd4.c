/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedCanvasRenderer$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedCanvasRenderer__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedCanvasRenderer_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedCanvasRenderer$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedCanvasRenderer__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedCanvasRenderer_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedCanvasRenderer__Initialize_2d1fbd4
               (long param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
                    /* try { // try from 02e1fbf4 to 02f1fbfb has its CatchHandler @ 02e1fdb0 */
  if ((bRam000000000646fbdc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e1fc0c to 02f1fc17 has its CatchHandler @ 02e1fdac */
    FUN_028c25b8(PTR_DAT_060800c8);
    FUN_028c25b8(PTR_DAT_06089ff8);
    bRam000000000646fbdc = 1;
  }
  if (param_2 != (long *)0x0) {
    lVar7 = *param_2;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089ff8 + 0x130);
    if ((bVar1 <= *(byte *)(lVar7 + 0x130)) &&
       (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06089ff8)) {
      if (*(long *)(param_1 + 0x38) != 0) {
        UnityEngine_CanvasRenderer__set_materialCount_5aaef84(*(long *)(param_1 + 0x38),1,0);
        lVar7 = *(long *)(param_1 + 0x38);
        if (lVar7 != 0) {
          lVar3 = param_2[3];
          if (pcRam0000000006483f58 == (code *)0x0) {
            pcRam0000000006483f58 = (code *)FUN_028c257c(&UNK_01285619,lVar3,0);
          }
                    /* WARNING: Could not recover jumptable at 0x05baf468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000006483f58)(lVar7,lVar3,0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02e1fc60 to 02f1fcdf has its CatchHandler @ 02e1fdc4 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_060800c8 + 0x130);
    if (bVar1 <= *(byte *)(lVar7 + 0x130)) {
      if (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060800c8) {
        param_2 = (long *)0x0;
      }
      if (param_2 != (long *)0x0) {
        lVar7 = *(long *)(param_1 + 0x38);
        uVar11 = (undefined4)param_2[3];
        uVar9 = *(undefined4 *)((long)param_2 + 0x1c);
        uVar10 = (undefined4)param_2[4];
        uVar8 = *(undefined4 *)((long)param_2 + 0x24);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_060711c8;
        if ((bRam000000000646fb53 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06081d10,0);
          FUN_028c25b8(PTR_DAT_06081d18);
          FUN_028c25b8(PTR_DAT_060711c8);
          FUN_028c25b8(PTR_DAT_0606f498);
          FUN_028c25b8(PTR_DAT_06074ff8);
          FUN_028c25b8(PTR_DAT_06075000);
          bRam000000000646fb53 = 1;
        }
        lVar3 = *(long *)puVar2;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar2;
        }
        lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x50);
        if ((lVar3 != 0) &&
           (uVar4 = System_Collections_Generic_Dictionary_Color__object___TryGetValue_4688c24
                              (uVar11,uVar9,uVar10,uVar8,lVar3,&stack0xffffffffffffffd8,
                               *(undefined8 *)PTR_DAT_06081d18), lVar7 != 0)) {
          if ((uVar4 & 1) != 0) {
            UnityEngine_CanvasRenderer__set_materialCount_5aaef84(lVar7,1,0);
            lVar3 = 0;
LAB_02e117cc:
            UnityEngine_CanvasRenderer__SetMaterial_5aaf418(lVar7,lVar3,0,0);
            return;
          }
          uVar5 = UnityEngine_CanvasRenderer__GetMaterial_5aaf784(lVar7,0);
          lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
          UnityEngine_Material___ctor_5844c1c(lVar3,uVar5,0);
          if (lVar3 != 0) {
            UnityEngine_Material__EnableKeyword_58458a4(lVar3,*(undefined8 *)PTR_DAT_06074ff8,0);
            UnityEngine_Material__SetColor_5844fa4
                      (uVar11,uVar9,uVar10,uVar8,lVar3,*(undefined8 *)PTR_DAT_06075000,0);
            lVar6 = *(long *)puVar2;
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar2;
            }
            lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x50);
            if (lVar6 != 0) {
              System_Collections_Generic_Dictionary_Color__object___Add_4686f30
                        (uVar11,uVar9,uVar10,uVar8,lVar6,lVar3,*(undefined8 *)PTR_DAT_06081d10);
              UnityEngine_CanvasRenderer__set_materialCount_5aaef84(lVar7,1,0);
              goto LAB_02e117cc;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* try { // try from 02e1fce0 to 02f1fddb has its CatchHandler @ 02e1fae8 */
  return;
}

