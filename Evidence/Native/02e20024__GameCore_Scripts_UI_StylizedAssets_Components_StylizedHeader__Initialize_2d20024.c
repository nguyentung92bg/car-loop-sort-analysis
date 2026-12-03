/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedHeader$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedHeader__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedHeader_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedHeader$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedHeader__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedHeader_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedHeader__Initialize_2d20024
               (long param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  
  if ((bRam000000000646fbe0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060776e8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074f78);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0608a018);
    bRam000000000646fbe0 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0608a018 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0608a018)
      {
        param_2 = (long *)0x0;
      }
      if (param_2 != (long *)0x0) {
        lVar8 = param_2[5];
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar8,0);
        plVar7 = *(long **)(param_1 + 0x38);
        if ((uVar5 & 1) == 0) {
          if (plVar7 == (long *)0x0) goto LAB_02e20298;
                    /* try { // try from 02e20150 to 02f20153 has its CatchHandler @ 02e203ec */
          (**(code **)(*plVar7 + 0x2a8))
                    ((int)param_2[3],*(undefined4 *)((long)param_2 + 0x1c),(int)param_2[4],
                     *(undefined4 *)((long)param_2 + 0x24),plVar7,*(undefined8 *)(*plVar7 + 0x2b0));
          if (*(long *)(param_1 + 0x38) == 0) goto LAB_02e20298;
                    /* try { // try from 02e20170 to 02f20173 has its CatchHandler @ 02e203e4 */
          TMPro_TMP_Text__set_enableVertexGradient_577e5dc(*(long *)(param_1 + 0x38),0,0);
                    /* try { // try from 02e20178 to 02f20183 has its CatchHandler @ 02e203e8 */
          lVar8 = *(long *)(param_1 + 0x38);
          if (lVar8 == 0) goto LAB_02e20298;
          lVar6 = 0;
        }
        else {
          if (plVar7 == (long *)0x0) {
LAB_02e20298:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 02e20100 to 02f2014f has its CatchHandler @ 02e20100
                       catch() { ... } // from try @ 02e20100 with catch @ 02e20100
                       catch() { ... } // from try @ 02e202fc with catch @ 02e20100
                       catch() { ... } // from try @ 02e203c8 with catch @ 02e20100
                       catch() { ... } // from try @ 02e20434 with catch @ 02e20100
                       catch() { ... } // from try @ 02e20564 with catch @ 02e20100
                       catch() { ... } // from try @ 02e20584 with catch @ 02e20100
                       catch() { ... } // from try @ 02e20640 with catch @ 02e20100 */
          (**(code **)(*plVar7 + 0x2a8))
                    (0x3f800000,0x3f800000,0x3f800000,0x3f800000,plVar7,
                     *(undefined8 *)(*plVar7 + 0x2b0));
          if (*(long *)(param_1 + 0x38) == 0) goto LAB_02e20298;
          TMPro_TMP_Text__set_enableVertexGradient_577e5dc(*(long *)(param_1 + 0x38),1,0);
          lVar8 = *(long *)(param_1 + 0x38);
          if (lVar8 == 0) goto LAB_02e20298;
          lVar6 = param_2[5];
        }
        TMPro_TMP_Text__set_colorGradientPreset_577e658(lVar8,lVar6,0);
        plVar7 = *(long **)(param_1 + 0x38);
                    /* try { // try from 02e20198 to 02f20263 has its CatchHandler @ 02e203f8 */
        if ((plVar7 == (long *)0x0) || (*plVar7 != *(long *)PTR_DAT_060776e8)) {
          lVar8 = param_2[6];
          uVar5 = (ulong)*(uint *)((long)param_2 + 0x34);
          uVar10 = (ulong)*(uint *)(param_2 + 7);
          uVar11 = (ulong)*(uint *)((long)param_2 + 0x3c);
          if (*(int *)(*(long *)PTR_DAT_06074f78 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__ConvertToCurrentColorSpace_294f634
                            ((int)lVar8,uVar5,uVar10,uVar11,0);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar2 = PTR_DAT_060711c8;
          if ((bRam000000000646fb51 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06081d10,0);
            FUN_028c25b8(PTR_DAT_06081d18);
            FUN_028c25b8(PTR_DAT_060711c8);
            FUN_028c25b8(PTR_DAT_0606f498);
            FUN_028c25b8(PTR_DAT_06075008);
            FUN_028c25b8(PTR_DAT_06075028);
            bRam000000000646fb51 = 1;
          }
          lVar8 = *(long *)puVar2;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar2;
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x40);
          if (lVar8 != 0) {
            uVar3 = System_Collections_Generic_Dictionary_Color__object___TryGetValue_4688c24
                              (uVar9,uVar5,uVar10,uVar11,lVar8,&stack0xffffffffffffffd8,
                               *(undefined8 *)PTR_DAT_06081d18);
            if ((uVar3 & 1) == 0) {
              if (plVar7 != (long *)0x0) {
                uVar4 = TMPro_TMP_Text__get_fontMaterial_577e394(plVar7,0);
                lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
                UnityEngine_Material___ctor_5844c1c(lVar8,uVar4,0);
                if (lVar8 != 0) {
                  UnityEngine_Material__EnableKeyword_58458a4
                            (lVar8,*(undefined8 *)PTR_DAT_06075008,0);
                  UnityEngine_Material__SetColor_5844fa4
                            (uVar9,uVar5,uVar10,uVar11,lVar8,*(undefined8 *)PTR_DAT_06075028,0);
                  lVar6 = *(long *)puVar2;
                  if (*(int *)(lVar6 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar6 = *(long *)puVar2;
                  }
                  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x40);
                  if (lVar6 != 0) {
                    System_Collections_Generic_Dictionary_Color__object___Add_4686f30
                              (uVar9,uVar5,uVar10,uVar11,lVar6,lVar8,*(undefined8 *)PTR_DAT_06081d10
                              );
                    goto LAB_02e11408;
                  }
                }
              }
            }
            else if (plVar7 != (long *)0x0) {
              lVar8 = 0;
LAB_02e11408:
              TMPro_TMP_Text__set_fontMaterial_577e3a8(plVar7,lVar8,0);
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar8 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                          (plVar7,0);
        if (lVar8 != 0) {
          _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor_294e754
                    ((int)param_2[6],*(undefined4 *)((long)param_2 + 0x34),(int)param_2[7],
                     *(undefined4 *)((long)param_2 + 0x3c),lVar8,0);
        }
        lVar8 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98
                          (plVar7,0);
        puVar2 = PTR_DAT_06074fb0;
        if (lVar8 != 0) {
          lVar6 = param_2[8];
                    /* try { // try from 02e20274 to 02f202fb has its CatchHandler @ 02e203f0 */
          if ((bRam000000000646dabc & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06074fb0,lVar6,0);
            bRam000000000646dabc = 1;
          }
          *(long *)(lVar8 + 0x20) = lVar6;
          thunk_FUN_028d9024((long *)(lVar8 + 0x20),lVar6);
          plVar7 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                     (lVar8,*(undefined8 *)puVar2);
          if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar7 + 0x2d8))(plVar7,*(undefined8 *)(*plVar7 + 0x2e0));
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
  return;
}

