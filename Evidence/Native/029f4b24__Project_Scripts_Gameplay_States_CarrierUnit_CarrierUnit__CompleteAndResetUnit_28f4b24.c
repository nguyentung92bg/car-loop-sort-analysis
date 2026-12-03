/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$CompleteAndResetUnit
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__CompleteAndResetUnit (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$CompleteAndResetUnit
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__CompleteAndResetUnit
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
    */

bool _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__CompleteAndResetUnit_28f4b24
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 auStack_34 [3];
  
                    /* try { // try from 029f4b24 to 02af4b27 has its CatchHandler @ 029f4be8 */
  plVar12 = (long *)param_1[6];
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  if ((bRam000000000646d773 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072258);
    FUN_028c25b8(PTR_DAT_06072260);
    FUN_028c25b8(PTR_DAT_06072268);
    bRam000000000646d773 = 1;
  }
  if ((plVar12 != (long *)0x0) &&
     (lVar4 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(plVar12,0), lVar4 != 0))
  {
    iVar13 = *(int *)(lVar4 + 0x18);
    lVar4 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(plVar12,0);
    puVar1 = PTR_DAT_06072268;
    while (lVar4 != 0) {
      iVar13 = iVar13 + -1;
      if (iVar13 < 0) {
        iVar13 = *(int *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x18) = 0;
        *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
        if (0 < iVar13) {
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar4 + 0x10),0,iVar13,0);
        }
        lVar4 = UnityEngine_Component__get_transform_58657bc(plVar12,0);
        if (lVar4 != 0) {
          UnityEngine_Transform__SetParent_58745f4(lVar4,0,1,0);
          puVar2 = PTR_DAT_06071438;
          puVar1 = PTR_DAT_0606d8f8;
          if ((bRam000000000646d862 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d8f8,1,0);
            FUN_028c25b8(PTR_DAT_06071438);
            bRam000000000646d862 = 1;
          }
          uVar14 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
          if ((uVar6 & 1) == 0) {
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
          if (plVar12 == (long *)0x0) goto LAB_02a0c71c;
          lVar9 = *plVar12;
          uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar6 == 0) goto LAB_02a0c514;
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          goto LAB_02a0c4fc;
        }
        break;
      }
      plVar5 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar4,iVar13,*(undefined8 *)puVar1);
      if (plVar5 != (long *)0x0) {
        if (plVar5 == (long *)0x0) break;
        (**(code **)(*plVar5 + 0x1c8))(plVar5,*(undefined8 *)(*plVar5 + 0x1d0));
      }
      lVar4 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(plVar12,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar11 = piVar11 + 4;
    if (uVar6 == 0) break;
LAB_02a0c4fc:
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06072cb0) {
      puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
      goto LAB_02a0c530;
    }
  }
LAB_02a0c514:
  puVar7 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar3 = (*(code *)*puVar7)(plVar12,puVar7[1]);
  lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar4,uVar3);
  if (lVar4 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar4,plVar12,1);
LAB_02a0c700:
    return lVar4 != 0;
  }
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar2 = PTR_DAT_06072e10;
  if (plVar5 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar5 + 0x40));
    if (lVar9 == 0) goto LAB_02a0c724;
    lVar9 = *(long *)puVar2;
  }
  if ((int)plVar5[3] != 0) {
    plVar5[4] = lVar9;
    thunk_FUN_028d9024();
    lVar10 = *plVar12;
    lVar9 = *(long *)puVar1;
    uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar6 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar9) {
          puVar7 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar6 = uVar6 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar6 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar12,lVar9,0);
LAB_02a0c60c:
    auStack_34[0] = (*(code *)*puVar7)(plVar12,puVar7[1]);
    lVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,auStack_34);
    if ((lVar9 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
LAB_02a0c724:
      uVar14 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar14,0);
    }
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar9;
      thunk_FUN_028d9024(plVar5 + 5,lVar9);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar5,0);
      lVar10 = *plVar12;
      lVar9 = *(long *)puVar1;
      uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar6 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar9) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar11 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar6 = uVar6 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar6 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar12,lVar9,4);
LAB_02a0c6e4:
      uVar8 = (*(code *)*puVar7)(plVar12,puVar7[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar14,uVar8,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

