/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$ResetForPooling
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ResetForPooling (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$ResetForPooling
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ResetForPooling
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ResetForPooling_28f3480
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined4 auStack_34 [3];
  
                    /* try { // try from 029f3480 to 02af3483 has its CatchHandler @ 029f3484 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3480 with catch @ 029f3484
                        */
                    /* try { // try from 029f3488 to 02af348b has its CatchHandler @ 029f3494 */
  _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ClearRemainingStatesForPooling_28f34c8
            ();
                    /* try { // try from 029f348c to 02af3497 has its CatchHandler @ 029f32a0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3488 with catch @ 029f3494
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3638 with catch @ 029f3498
                       catch(type#1 @ 00000000) { ... } // from try @ 029f36a4 with catch @ 029f3498
                        */
  if ((param_2 == (long *)0x0) ||
     (lVar4 = UnityEngine_Component__get_transform_58657bc(param_2,0), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_Transform__SetParent_58745f4(lVar4,0,1,0);
  puVar2 = PTR_DAT_06071438;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d862 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,1,0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d862 = 1;
  }
  uVar12 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
  if ((uVar5 & 1) == 0) {
    return false;
  }
  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar4 == 0) {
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
  puVar1 = PTR_DAT_06072cb0;
  if (param_2 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *param_2;
  uVar5 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar5 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02a0c530;
      }
      uVar5 = uVar5 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar5 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar3 = (*(code *)*puVar6)(param_2,puVar6[1]);
  lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar4,uVar3);
  if (lVar4 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar4,param_2,1);
LAB_02a0c700:
    return lVar4 != 0;
  }
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar2 = PTR_DAT_06072e10;
  if (plVar7 == (long *)0x0) goto LAB_02a0c71c;
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar7 + 0x40));
    if (lVar9 == 0) goto LAB_02a0c724;
    lVar9 = *(long *)puVar2;
  }
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar9;
    thunk_FUN_028d9024();
    lVar10 = *param_2;
    lVar9 = *(long *)puVar1;
    uVar5 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar5 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar9) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar5 = uVar5 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar5 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_2,lVar9,0);
LAB_02a0c60c:
    auStack_34[0] = (*(code *)*puVar6)(param_2,puVar6[1]);
    lVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,auStack_34);
    if ((lVar9 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar7 + 0x40)), lVar10 == 0)) {
LAB_02a0c724:
      uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar12,0);
    }
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar9;
      thunk_FUN_028d9024(plVar7 + 5,lVar9);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar7,0);
      lVar10 = *param_2;
      lVar9 = *(long *)puVar1;
      uVar5 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar5 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar9) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar11 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar5 = uVar5 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar5 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_2,lVar9,4);
LAB_02a0c6e4:
      uVar8 = (*(code *)*puVar6)(param_2,puVar6[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar12,uVar8,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

