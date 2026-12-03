/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedTextOutline$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextOutline__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextOutline_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedTextOutline$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextOutline__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextOutline_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextOutline__Initialize_2d20804
               (long param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if ((bRam000000000646fbea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060800c8);
    FUN_028c25b8(PTR_DAT_06089ff8);
    bRam000000000646fbea = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  if (param_2 != (long *)0x0) {
    lVar10 = *param_2;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089ff8 + 0x130);
    if ((bVar1 <= *(byte *)(lVar10 + 0x130)) &&
       (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06089ff8)) {
      plVar9 = *(long **)(param_1 + 0x38);
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar10 = param_2[3];
                    /* try { // try from 02e20934 to 02f209fb has its CatchHandler @ 02e20708 */
      if ((bRam000000000647db69 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,lVar10,0);
        bRam000000000647db69 = 1;
      }
      lVar5 = plVar9[0x22];
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
      if ((uVar6 & 1) != 0) {
        lVar5 = plVar9[0x22];
        if ((lVar5 == 0) ||
           (iVar3 = UnityEngine_Object__GetInstanceID_586c12c(lVar5,0), lVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar4 = UnityEngine_Object__GetInstanceID_586c12c(lVar10,0);
        if (iVar3 == iVar4) {
          return;
        }
      }
      plVar9[0x22] = lVar10;
      thunk_FUN_028d9024(plVar9 + 0x22,lVar10);
      uVar11 = (**(code **)(*plVar9 + 0x7a8))(plVar9,*(undefined8 *)(*plVar9 + 0x7b0));
      *(undefined4 *)(plVar9 + 0xc3) = uVar11;
      *(undefined1 *)(plVar9 + 0x6e) = 1;
      (**(code **)(*plVar9 + 0x2f8))(plVar9,*(undefined8 *)(*plVar9 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x0587e4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x308))(plVar9,*(undefined8 *)(*plVar9 + 0x310));
      return;
    }
    bVar1 = *(byte *)(*(long *)PTR_DAT_060800c8 + 0x130);
    if (bVar1 <= *(byte *)(lVar10 + 0x130)) {
                    /* try { // try from 02e208ac to 02f20933 has its CatchHandler @ 02e20a48 */
      if (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060800c8) {
        param_2 = (long *)0x0;
      }
      if (param_2 != (long *)0x0) {
        lVar10 = *(long *)(param_1 + 0x38);
        uVar14 = (undefined4)param_2[3];
        uVar12 = *(undefined4 *)((long)param_2 + 0x1c);
        uVar13 = (undefined4)param_2[4];
        uVar11 = *(undefined4 *)((long)param_2 + 0x24);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_060711c8;
        if ((bRam000000000646fb52 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06081d10,0);
          FUN_028c25b8(PTR_DAT_06081d18);
          FUN_028c25b8(PTR_DAT_060711c8);
          FUN_028c25b8(PTR_DAT_0606f498);
          FUN_028c25b8(PTR_DAT_06074ff8);
          FUN_028c25b8(PTR_DAT_06075000);
          bRam000000000646fb52 = 1;
        }
        lVar5 = *(long *)puVar2;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar2;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x48);
        if (lVar5 != 0) {
          uVar6 = System_Collections_Generic_Dictionary_Color__object___TryGetValue_4688c24
                            (uVar14,uVar12,uVar13,uVar11,lVar5,&stack0xffffffffffffffd8,
                             *(undefined8 *)PTR_DAT_06081d18);
          if ((uVar6 & 1) == 0) {
            if (lVar10 != 0) {
              uVar7 = TMPro_TMP_Text__get_fontMaterial_577e394(lVar10,0);
              lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
              UnityEngine_Material___ctor_5844c1c(lVar5,uVar7,0);
              if (lVar5 != 0) {
                UnityEngine_Material__EnableKeyword_58458a4(lVar5,*(undefined8 *)PTR_DAT_06074ff8,0)
                ;
                UnityEngine_Material__SetColor_5844fa4
                          (uVar14,uVar12,uVar13,uVar11,lVar5,*(undefined8 *)PTR_DAT_06075000,0);
                lVar8 = *(long *)puVar2;
                if (*(int *)(lVar8 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar8 = *(long *)puVar2;
                }
                lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x48);
                if (lVar8 != 0) {
                  System_Collections_Generic_Dictionary_Color__object___Add_4686f30
                            (uVar14,uVar12,uVar13,uVar11,lVar8,lVar5,*(undefined8 *)PTR_DAT_06081d10
                            );
                  goto LAB_02e115dc;
                }
              }
            }
          }
          else if (lVar10 != 0) {
            lVar5 = 0;
LAB_02e115dc:
            TMPro_TMP_Text__set_fontMaterial_577e3a8(lVar10,lVar5,0);
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
  return;
}

