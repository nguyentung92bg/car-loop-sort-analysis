/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneGameUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneGameUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__Initialize_28f0fb8
               (long param_1,long *param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  float fVar8;
  
  if ((bRam000000000646d748 & 1) == 0) {
                    /* try { // try from 029f0fe8 to 02af1007 has its CatchHandler @ 029f10d4 */
    FUN_028c25b8(PTR_DAT_06071818);
    FUN_028c25b8(PTR_DAT_06072200);
    FUN_028c25b8(PTR_DAT_06072208);
    FUN_028c25b8(PTR_DAT_06071730);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d748 = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c
            (param_1,param_2,param_3,0);
                    /* try { // try from 029f1044 to 02af1053 has its CatchHandler @ 029f10d8 */
  lVar5 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar5 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
    lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (((*(long *)(param_1 + 0x30) != 0) &&
        (lVar6 = *(long *)(*(long *)(param_1 + 0x30) + 0x30), lVar6 != 0)) && (lVar5 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar5,*(undefined8 *)(lVar6 + 0x38),0);
      lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      if (lVar5 != 0) {
                    /* try { // try from 029f10b8 to 02af10c3 has its CatchHandler @ 029f10c8 */
                    /* try { // try from 029f10c4 to 02af1123 has its CatchHandler @ 029f0f24 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f10b8 with catch @ 029f10c8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0f7c with catch @ 029f10cc
                        */
        puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0fe8 with catch @ 029f10d4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f1044 with catch @ 029f10d8
                        */
        UnityEngine_Transform__set_localPosition_5873194(*puVar7,puVar7[1],puVar7[2],lVar5,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0fa4 with catch @ 029f10e0
                        */
        lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar3 = PTR_DAT_06071730;
        if (lVar5 != 0) {
          puVar7 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 029f1124 to 02af1127 has its CatchHandler @ 029f1128 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f1124 with catch @ 029f1128
                        */
                    /* try { // try from 029f112c to 02af112f has its CatchHandler @ 029f1138 */
          UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,puVar7[1],puVar7[2],lVar5,0);
                    /* try { // try from 029f1130 to 02af113b has its CatchHandler @ 029f0f24 */
          lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                            (*(undefined8 *)puVar3);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f112c with catch @ 029f1138
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f12bc with catch @ 029f113c
                       catch(type#1 @ 00000000) { ... } // from try @ 029f1328 with catch @ 029f113c
                        */
          uVar4 = _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__get_ColorType_28f0ec8
                            (param_1);
          if (((lVar5 != 0) &&
              (lVar5 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                                 (lVar5,uVar4,0), lVar5 != 0)) &&
             (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject__SetMaterial_28f135c
                        (param_1,*(undefined8 *)(lVar5 + 0x28)), param_3 != (long *)0x0)) {
            bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
                    /* try { // try from 029f1194 to 02af1197 has its CatchHandler @ 029f12c4 */
            if ((*(byte *)(*param_3 + 0x130) < bVar1) ||
               (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) !=
                *(long *)PTR_DAT_06071718)) {
LAB_029f1358:
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(param_3);
            }
            lVar5 = UnityEngine_Component__get_transform_58657bc(param_3,0);
            if (lVar5 != 0) {
              fVar8 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar5,0);
                    /* try { // try from 029f11b8 to 02af11c7 has its CatchHandler @ 029f12d8 */
              *(bool *)(param_1 + 0x58) = 0.0 < fVar8;
              if ((*(long *)(param_1 + 0x60) != 0) &&
                 (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x60),0)
                 , lVar5 != 0)) {
                UnityEngine_GameObject__SetActive_5868b78(lVar5,*(undefined1 *)(param_1 + 0x58),0);
                if ((*(long *)(param_1 + 0x38) != 0) &&
                   (lVar5 = UnityEngine_Component__get_transform_58657bc
                                      (*(long *)(param_1 + 0x38),0), lVar5 != 0)) {
                    /* try { // try from 029f11fc to 02af121b has its CatchHandler @ 029f12cc */
                  uVar4 = 0xbf800000;
                  if (*(char *)(param_1 + 0x58) != '\0') {
                    uVar4 = 0x3f800000;
                  }
                  UnityEngine_Transform__set_localScale_5874388(uVar4,0x3f800000,lVar5,0);
                  if (param_2 != (long *)0x0) {
                    lVar5 = *(long *)(param_1 + 0x38);
                    param_3 = (long *)(**(code **)(*param_2 + 0x218))
                                                (param_2,*(undefined8 *)(*param_2 + 0x220));
                    if (param_3 != (long *)0x0) {
                    /* try { // try from 029f123c to 02af124b has its CatchHandler @ 029f12d0 */
                      bVar1 = *(byte *)(*(long *)PTR_DAT_06072200 + 0x130);
                      if ((*(byte *)(*param_3 + 0x130) < bVar1) ||
                         (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) !=
                          *(long *)PTR_DAT_06072200)) goto LAB_029f1358;
                      if (lVar5 != 0) {
                        UnityEngine_MeshFilter__set_mesh_5847cf0(lVar5,param_3[6],0);
                        if (*(long *)(param_1 + 0x48) != 0) {
                          lVar5 = UnityEngine_Component__get_transform_58657bc
                                            (*(long *)(param_1 + 0x48),0);
                          if ((*(long *)(param_1 + 0x48) != 0) &&
                             (lVar6 = UnityEngine_Component__get_transform_58657bc
                                                (*(long *)(param_1 + 0x48),0), lVar6 != 0)) {
                    /* try { // try from 029f12b0 to 02af12bb has its CatchHandler @ 029f12c0 */
                    /* try { // try from 029f12bc to 02af131b has its CatchHandler @ 029f113c */
                            UnityEngine_Transform__get_localScale_58742e8(lVar6,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f12b0 with catch @ 029f12c0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f1194 with catch @ 029f12c4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f11fc with catch @ 029f12cc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f123c with catch @ 029f12d0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f11b8 with catch @ 029f12d8
                        */
                    /* try { // try from 029f131c to 02af131f has its CatchHandler @ 029f1320 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f131c with catch @ 029f1320
                        */
                    /* try { // try from 029f1324 to 02af1327 has its CatchHandler @ 029f1330 */
                            if ((*(long *)(param_1 + 0x48) != 0) &&
                               ((lVar6 = UnityEngine_Component__get_transform_58657bc
                                                   (*(long *)(param_1 + 0x48),0), lVar6 != 0 &&
                                (UnityEngine_Transform__get_localScale_58742e8(lVar6,0), lVar5 != 0)
                                ))) {
                              if (pcRam0000000006480e40 == (code *)0x0) {
                                pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
                              }
                              (*pcRam0000000006480e40)(lVar5,&stack0xffffffffffffffd0);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

