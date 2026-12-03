/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$RemoveStateObject
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__RemoveStateObject (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$RemoveStateObject
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__RemoveStateObject
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
    */

bool _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__RemoveStateObject_28efbe0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined4 auStack_34 [3];
  
  _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__KillFeedbackSequence_28efa10();
  _Project_Scripts_Gameplay_States_GameUnitState__RemoveStateObject_28cae30(param_1,0);
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  plVar4 = (long *)_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__get_StateObject_28ef4cc
                             (param_1);
  puVar2 = PTR_DAT_06071438;
  puVar1 = PTR_DAT_0606d8f8;
  if (plVar4 == (long *)0x0) {
                    /* try { // try from 029efc28 to 02aefc7f has its CatchHandler @ 029efae8 */
    return false;
  }
  if ((bRam000000000646d862 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,1,0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d862 = 1;
  }
  uVar13 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
  if ((uVar5 & 1) == 0) {
    return false;
  }
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar6 == 0) {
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
  if (plVar4 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *plVar4;
  uVar5 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar5 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_02a0c530;
      }
      uVar5 = uVar5 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar5 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar3 = (*(code *)*puVar7)(plVar4,puVar7[1]);
  lVar6 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar6,uVar3);
  if (lVar6 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar6,plVar4,1);
LAB_02a0c700:
    return lVar6 != 0;
  }
  plVar8 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar2 = PTR_DAT_06072e10;
  if (plVar8 == (long *)0x0) goto LAB_02a0c71c;
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar8 + 0x40));
    if (lVar10 == 0) goto LAB_02a0c724;
    lVar10 = *(long *)puVar2;
  }
  if ((int)plVar8[3] != 0) {
    plVar8[4] = lVar10;
    thunk_FUN_028d9024();
    lVar11 = *plVar4;
    lVar10 = *(long *)puVar1;
    uVar5 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar5 != 0) {
      piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar10) {
          puVar7 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar5 = uVar5 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar5 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar4,lVar10,0);
LAB_02a0c60c:
    auStack_34[0] = (*(code *)*puVar7)(plVar4,puVar7[1]);
    lVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,auStack_34);
    if ((lVar10 != 0) &&
       (lVar11 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar8 + 0x40)), lVar11 == 0)) {
LAB_02a0c724:
      uVar13 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar13,0);
    }
    if (1 < *(uint *)(plVar8 + 3)) {
      plVar8[5] = lVar10;
      thunk_FUN_028d9024(plVar8 + 5,lVar10);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar8,0);
      lVar11 = *plVar4;
      lVar10 = *(long *)puVar1;
      uVar5 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar5 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar10) {
            puVar7 = (undefined8 *)(lVar11 + (long)(*piVar12 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar5 = uVar5 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar5 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar4,lVar10,4);
LAB_02a0c6e4:
      uVar9 = (*(code *)*puVar7)(plVar4,puVar7[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar13,uVar9,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

