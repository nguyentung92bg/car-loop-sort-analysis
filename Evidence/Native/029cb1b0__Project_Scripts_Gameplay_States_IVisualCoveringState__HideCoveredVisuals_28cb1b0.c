/* IL2CPP: _Project.Scripts.Gameplay.States.IVisualCoveringState$$HideCoveredVisuals
void _Project_Scripts_Gameplay_States_IVisualCoveringState__HideCoveredVisuals (_Project_Scripts_Gameplay_States_IVisualCoveringState_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, System_Collections_Generic_List_BaseStateObject__o* coveredStateObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.IVisualCoveringState$$HideCoveredVisuals
   void _Project_Scripts_Gameplay_States_IVisualCoveringState__HideCoveredVisuals
   (_Project_Scripts_Gameplay_States_IVisualCoveringState_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   System_Collections_Generic_List_BaseStateObject__o* coveredStateObjects, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_IVisualCoveringState__HideCoveredVisuals_28cb1b0
               (long *param_1,long param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  
  puVar3 = PTR_DAT_0606d8f8;
                    /* try { // try from 029cb1d0 to 02acb1db has its CatchHandler @ 029cb204 */
                    /* try { // try from 029cb1dc to 02acb217 has its CatchHandler @ 029cb0d8 */
  if ((bRam000000000646d5ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071460);
    FUN_028c25b8(PTR_DAT_06071468);
                    /* catch() { ... } // from try @ 029cb1d0 with catch @ 029cb204 */
    FUN_028c25b8(PTR_DAT_06071470);
    FUN_028c25b8(PTR_DAT_06071478);
    FUN_028c25b8(PTR_DAT_06071480);
    FUN_028c25b8(PTR_DAT_06071488);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071420);
    bRam000000000646d5ad = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = (long *)0x0;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  if ((uVar10 & 1) == 0) {
    return;
  }
  if (param_2 != 0) {
    _Project_Scripts_Gameplay_Items_GameUnit__SetMainVisualState_2b651e0(param_2,0,0);
    puVar4 = PTR_DAT_06071420;
    lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                       (*(undefined8 *)PTR_DAT_06071420);
    if (param_1 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06071460 + 0x130);
                    /* try { // try from 029cb2c8 to 02acb333 has its CatchHandler @ 029cb2c8
                       catch() { ... } // from try @ 029cb2c8 with catch @ 029cb2c8
                       catch() { ... } // from try @ 029cb340 with catch @ 029cb2c8 */
      if ((*(byte *)(*param_1 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071460)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(param_1);
      }
      if (lVar11 != 0) {
        iVar8 = _Project_Scripts_Gameplay_States_StatesHelper__GetCatalogIndex_28cb53c
                          (lVar11,(int)param_1[2]);
        lVar11 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0);
        if (lVar11 != 0) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_88,lVar11,*(undefined8 *)PTR_DAT_06071488);
          puVar6 = PTR_DAT_06071480;
          puVar5 = PTR_DAT_06071470;
          uStack_68 = uStack_80;
          uStack_70 = uStack_88;
          plStack_60 = plStack_78;
          while( true ) {
            do {
              do {
                do {
                  do {
                    uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                       (&uStack_70,*(undefined8 *)puVar5);
                    plVar7 = plStack_60;
                    /* try { // try from 029cb334 to 02acb33f has its CatchHandler @ 029cb368 */
                    if ((uVar10 & 1) == 0) {
                      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                                (&uStack_70,*(undefined8 *)PTR_DAT_06071468);
                      return;
                    }
                    /* try { // try from 029cb340 to 02acb37b has its CatchHandler @ 029cb2c8 */
                  } while (plStack_60 == param_1);
                  if (plStack_60 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  lVar11 = plStack_60[4];
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar10 = UnityEngine_Object__op_Implicit_586c418(lVar11,0);
                    /* catch() { ... } // from try @ 029cb334 with catch @ 029cb368 */
                } while ((uVar10 & 1) == 0);
                if (plVar7[4] == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                lVar11 = UnityEngine_Component__get_gameObject_58657f8(plVar7[4],0);
                    /* try { // try from 029cb37c to 02acb3f3 has its CatchHandler @ 029cb37c
                       catch() { ... } // from try @ 029cb37c with catch @ 029cb37c
                       catch() { ... } // from try @ 029cb408 with catch @ 029cb37c */
                if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar10 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar11,0);
              } while ((uVar10 & 1) == 0);
              lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                 (*(undefined8 *)puVar4);
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              iVar9 = _Project_Scripts_Gameplay_States_StatesHelper__GetCatalogIndex_28cb53c
                                (lVar11,(int)plVar7[2]);
            } while ((iVar9 != -1) && (iVar9 < iVar8));
            if (plVar7[4] == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar11 = UnityEngine_Component__get_gameObject_58657f8(plVar7[4],0);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            UnityEngine_GameObject__SetActive_5868b78(lVar11,0,0);
            if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar11 = plVar7[4];
            lVar12 = *(long *)(param_3 + 0x10);
            lVar13 = *(long *)puVar6;
            *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
            if (lVar12 == 0) break;
            uVar2 = *(uint *)(param_3 + 0x18);
                    /* try { // try from 029cb3f4 to 02acb407 has its CatchHandler @ 029cb41c */
            if (uVar2 < *(uint *)(lVar12 + 0x18)) {
                    /* try { // try from 029cb408 to 02acb42f has its CatchHandler @ 029cb37c */
              *(uint *)(param_3 + 0x18) = uVar2 + 1;
              *(long *)(lVar12 + (long)(int)uVar2 * 8 + 0x20) = lVar11;
              thunk_FUN_028d9024();
            }
            else {
                    /* catch() { ... } // from try @ 029cb3f4 with catch @ 029cb41c */
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (param_3,lVar11,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

