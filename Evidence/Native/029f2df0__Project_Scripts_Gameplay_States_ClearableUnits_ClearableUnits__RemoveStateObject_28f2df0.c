/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$RemoveStateObject
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__RemoveStateObject (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029f33ac) */
/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$RemoveStateObject
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__RemoveStateObject
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo*
   method); */

ulong _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__RemoveStateObject_28f2df0
                (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  int *piVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2db8 with catch @ 029f2e04
                       try { // try from 029f2e04 to 02af2e07 has its CatchHandler @ 029f2d58 */
                    /* try { // try from 029f2e08 to 02af2e0b has its CatchHandler @ 029f2e10 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2e08 with catch @ 029f2e10
                        */
  if ((bRam000000000646d75b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06072250);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071718);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3010 with catch @ 029f2e90
                       catch(type#1 @ 00000000) { ... } // from try @ 029f307c with catch @ 029f2e90
                        */
    bRam000000000646d75b = 1;
  }
  if (param_1[6] == 0) {
    plVar6 = (long *)0x0;
  }
  else {
    plVar6 = (long *)_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                               (*(undefined8 *)(param_1[6] + 0x58),0);
  }
  _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__KillFeedbackSequence_28f290c
            (param_1);
  _Project_Scripts_Gameplay_States_GameUnitState__RemoveStateObject_28cae30(param_1,0);
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  lVar7 = _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__get_StateObject_28f23d4
                    (param_1);
  uVar8 = 0;
  if (lVar7 != 0) {
                    /* try { // try from 029f2ee8 to 02af2eeb has its CatchHandler @ 029f3018 */
    uVar8 = _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(lVar7,1,0)
    ;
  }
  puVar2 = PTR_DAT_0606d8f8;
  if ((char)param_1[8] == '\0') {
    return uVar8;
  }
  lVar7 = param_1[6];
                    /* try { // try from 029f2f0c to 02af2f1b has its CatchHandler @ 029f302c */
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Equality_58695f4(lVar7,0,0);
  if ((uVar8 & 1) != 0) {
    return uVar8;
  }
  plVar14 = (long *)param_1[6];
  if (plVar14 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
                    /* try { // try from 029f2f50 to 02af2f6f has its CatchHandler @ 029f3020 */
    if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
       (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718))
    {
                    /* try { // try from 029f3004 to 02af300f has its CatchHandler @ 029f3014 */
      if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
         (lVar7 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar7 == 0)) {
        lVar7 = 0;
LAB_029f3020:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2f50 with catch @ 029f3020
                        */
        lVar16 = 0;
      }
      else {
        lVar7 = *(long *)(lVar7 + 0x40);
                    /* try { // try from 029f3010 to 02af306f has its CatchHandler @ 029f2e90 */
        if (lVar7 == 0) goto LAB_029f3020;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3004 with catch @ 029f3014
                        */
        lVar16 = *(long *)(lVar7 + 0x20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2ee8 with catch @ 029f3018
                        */
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2f88 with catch @ 029f3024
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2f0c with catch @ 029f302c
                        */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = UnityEngine_Object__op_Inequality_58688bc(lVar16,0,0);
      if ((uVar8 & 1) != 0) {
        if ((lVar16 == 0) || (*(long *)(lVar16 + 0x20) == 0)) goto LAB_029f33a0;
        uVar8 = System_Collections_Generic_List_object___Contains_35b3b80
                          (*(long *)(lVar16 + 0x20),plVar14,*(undefined8 *)PTR_DAT_06072250);
        if ((uVar8 & 1) != 0) {
                    /* try { // try from 029f3070 to 02af3073 has its CatchHandler @ 029f3074 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3070 with catch @ 029f3074
                        */
          plVar6 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0
                                     (plVar14,0);
                    /* try { // try from 029f3078 to 02af307b has its CatchHandler @ 029f3084 */
          if (plVar6 == (long *)0x0) goto LAB_029f33a0;
                    /* try { // try from 029f307c to 02af3087 has its CatchHandler @ 029f2e90 */
          lVar7 = *plVar6;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3078 with catch @ 029f3084
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3228 with catch @ 029f3088
                       catch(type#1 @ 00000000) { ... } // from try @ 029f3294 with catch @ 029f3088
                        */
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06072248) {
                puVar9 = (undefined8 *)(lVar7 + (long)(*piVar13 + 0x15) * 0x10 + 0x138);
                goto LAB_029f3190;
              }
              uVar8 = uVar8 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar8 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06072248,0x15);
LAB_029f3190:
          (*(code *)*puVar9)(plVar6,puVar9[1]);
                    /* try { // try from 029f31a4 to 02af31b7 has its CatchHandler @ 029f323c */
          _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ForceRemoveGameUnitFromConveyor_2921cb4
                    (lVar16,plVar14,0);
          plVar6 = (long *)param_1[6];
          _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ClearRemainingStatesForPooling_28f34c8
                    (param_1);
          if ((plVar6 == (long *)0x0) ||
             (lVar7 = UnityEngine_Component__get_transform_58657bc(plVar6,0), lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          UnityEngine_Transform__SetParent_58745f4(lVar7,0,1,0);
          puVar3 = PTR_DAT_06071438;
          puVar2 = PTR_DAT_0606d8f8;
          if ((bRam000000000646d862 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d8f8,1,0);
            FUN_028c25b8(PTR_DAT_06071438);
            bRam000000000646d862 = 1;
          }
          uVar15 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
          if ((uVar8 & 1) == 0) {
            return 0;
          }
          lVar7 = **(long **)(*(long *)puVar3 + 0xb8);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000646d859 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060711c8);
            FUN_028c25b8(PTR_DAT_06072cb0);
            FUN_028c25b8(PTR_DAT_06072cc0);
            FUN_028c25b8(PTR_DAT_0606da70);
            FUN_028c25b8(PTR_DAT_06072e10);
            bRam000000000646d859 = 1;
          }
          puVar2 = PTR_DAT_06072cb0;
          if (plVar6 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar16 = *plVar6;
          uVar8 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar8 != 0) {
            piVar13 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06072cb0) {
                puVar9 = (undefined8 *)(lVar16 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_02a0c530;
              }
              uVar8 = uVar8 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar8 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
          uVar5 = (*(code *)*puVar9)(plVar6,puVar9[1]);
          lVar7 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar7,uVar5);
          if (lVar7 != 0) {
            _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar7,plVar6,1);
LAB_02a0c700:
            return (ulong)(lVar7 != 0);
          }
          plVar14 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
          puVar3 = PTR_DAT_06072e10;
          if (plVar14 == (long *)0x0) goto LAB_02a0c71c;
          if (*(long *)PTR_DAT_06072e10 == 0) {
            lVar16 = 0;
          }
          else {
            lVar16 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar14 + 0x40));
            if (lVar16 == 0) goto LAB_02a0c724;
            lVar16 = *(long *)puVar3;
          }
          if ((int)plVar14[3] != 0) {
            plVar14[4] = lVar16;
            thunk_FUN_028d9024();
            lVar12 = *plVar6;
            lVar16 = *(long *)puVar2;
            uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar8 != 0) {
              piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == lVar16) {
                  puVar9 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
                  goto LAB_02a0c60c;
                }
                uVar8 = uVar8 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar8 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar6,lVar16,0);
LAB_02a0c60c:
            (*(code *)*puVar9)(plVar6,puVar9[1]);
            lVar16 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,&stack0xffffffffffffffcc);
            if ((lVar16 != 0) &&
               (lVar12 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar14 + 0x40)), lVar12 == 0))
            {
LAB_02a0c724:
              uVar15 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
              FUN_028c271c(uVar15,0);
            }
            if (1 < *(uint *)(plVar14 + 3)) {
              plVar14[5] = lVar16;
              thunk_FUN_028d9024(plVar14 + 5,lVar16);
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar15 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                 (plVar14,0);
              lVar12 = *plVar6;
              lVar16 = *(long *)puVar2;
              uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar8 != 0) {
                piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == lVar16) {
                    puVar9 = (undefined8 *)(lVar12 + (long)(*piVar13 + 4) * 0x10 + 0x138);
                    goto LAB_02a0c6e4;
                  }
                  uVar8 = uVar8 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar8 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(plVar6,lVar16,4);
LAB_02a0c6e4:
              uVar11 = (*(code *)*puVar9)(plVar6,puVar9[1]);
              _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar15,uVar11,0);
              goto LAB_02a0c700;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 029f30e0 to 02af30e3 has its CatchHandler @ 029f3230 */
      uVar8 = UnityEngine_Object__op_Equality_58695f4(plVar6,0,0);
      if ((uVar8 & 1) != 0) {
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 029f3108 to 02af3117 has its CatchHandler @ 029f3244 */
        uVar8 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
        if ((uVar8 & 1) != 0) {
          if (((lVar7 == 0) || (*(long *)(lVar7 + 0x30) == 0)) ||
             (plVar10 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                          (*(long *)(lVar7 + 0x30),0,*(undefined8 *)PTR_DAT_060715f0
                                          ), plVar10 == (long *)0x0)) goto LAB_029f33a0;
          lVar7 = *plVar10;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* try { // try from 029f314c to 02af316b has its CatchHandler @ 029f3238 */
          if (uVar8 != 0) {
            piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06071600) {
                puVar9 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_029f31d8;
              }
              uVar8 = uVar8 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar8 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06071600,0);
LAB_029f31d8:
          plVar10 = (long *)(*(code *)*puVar9)(plVar10,puVar9[1]);
          puVar4 = PTR_DAT_06071608;
          puVar3 = PTR_DAT_0606e130;
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          do {
            do {
              lVar7 = *plVar10;
              uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar8 != 0) {
                piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                    /* try { // try from 029f321c to 02af3227 has its CatchHandler @ 029f322c */
                  if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f31a4 with catch @ 029f323c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3108 with catch @ 029f3244
                        */
                    puVar9 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
                    goto LAB_029f3248;
                  }
                  uVar8 = uVar8 - 1;
                  piVar13 = piVar13 + 4;
                    /* try { // try from 029f3228 to 02af3287 has its CatchHandler @ 029f3088 */
                } while (uVar8 != 0);
              }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f321c with catch @ 029f322c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f30e0 with catch @ 029f3230
                        */
              puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f314c with catch @ 029f3238
                        */
LAB_029f3248:
              uVar8 = (*(code *)*puVar9)(plVar10,puVar9[1]);
              if ((uVar8 & 1) == 0) {
                uVar18 = 8;
                uVar17 = 8;
                goto joined_r0x029f3314;
              }
              lVar7 = *plVar10;
              uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar8 != 0) {
                piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3290 with catch @ 029f329c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3420 with catch @ 029f32a0
                       catch(type#1 @ 00000000) { ... } // from try @ 029f348c with catch @ 029f32a0
                        */
                    puVar9 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
                    goto LAB_029f32a4;
                  }
                  uVar8 = uVar8 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar8 != 0);
              }
                    /* try { // try from 029f3288 to 02af328b has its CatchHandler @ 029f328c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3288 with catch @ 029f328c
                        */
                    /* try { // try from 029f3290 to 02af3293 has its CatchHandler @ 029f329c */
              puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar4,0);
                    /* try { // try from 029f3294 to 02af329f has its CatchHandler @ 029f3088 */
LAB_029f32a4:
              lVar7 = (*(code *)*puVar9)(plVar10,puVar9[1]);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar8 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
            } while ((uVar8 & 1) == 0);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveTransitPieceForBooster_2b7299c
                              (lVar7,plVar14,0);
          } while ((uVar8 & 1) == 0);
                    /* try { // try from 029f32f8 to 02af32fb has its CatchHandler @ 029f3428 */
          uVar8 = _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ResetForPooling_28f3480
                            (param_1,param_1[6]);
          uVar18 = 0x11;
          uVar17 = 0x11;
joined_r0x029f3314:
          if (plVar10 != (long *)0x0) {
                    /* try { // try from 029f331c to 02af332b has its CatchHandler @ 029f343c */
            lVar7 = *plVar10;
            uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar8 != 0) {
              piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0606da20) {
                    /* try { // try from 029f3360 to 02af337f has its CatchHandler @ 029f3430 */
                  puVar9 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
                  goto LAB_029f336c;
                }
                uVar8 = uVar8 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar8 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_029f336c:
            uVar8 = (*(code *)*puVar9)(plVar10,puVar9[1]);
            uVar17 = uVar18;
          }
          if ((uVar17 | 8) != 8) {
            return uVar8;
          }
        }
      }
    }
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Inequality_58688bc(plVar6,0,0);
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 029f2f88 to 02af2f9f has its CatchHandler @ 029f3024 */
    if (plVar6 == (long *)0x0) {
LAB_029f33a0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryToRemoveUnitFromCells_2b6b0e0
                      (plVar6,param_1[6],0,0);
    if ((uVar8 & 1) != 0) {
      _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ResetForPooling_28f3480
                (param_1,param_1[6]);
      (**(code **)(*plVar6 + 0x3c8))(plVar6,*(undefined8 *)(*plVar6 + 0x3d0));
                    /* WARNING: Could not recover jumptable at 0x029f2fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (**(code **)(*plVar6 + 0x3a8))(plVar6,*(undefined8 *)(*plVar6 + 0x3b0));
      return uVar8;
    }
  }
                    /* try { // try from 029f339c to 02af33af has its CatchHandler @ 029f3434 */
  return uVar8;
}

