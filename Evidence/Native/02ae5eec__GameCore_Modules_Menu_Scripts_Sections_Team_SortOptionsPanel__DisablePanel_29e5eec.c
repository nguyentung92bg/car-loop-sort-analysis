/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$DisablePanel
void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__DisablePanel (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$DisablePanel
   void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__DisablePanel
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__DisablePanel_29e5eec
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined4 auStack_34 [3];
  
  _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__DisableInputHandlers_2d1d654(param_1,0);
  if (param_1[0xe] == 0) {
LAB_02ae5f40:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_Behaviour__set_enabled_5864cc8(param_1[0xe],1,0);
  if ((param_1[5] == 0) ||
     (lVar8 = UnityEngine_Component__get_gameObject_58657f8(param_1[5],0), lVar8 == 0))
  goto LAB_02ae5f40;
  UnityEngine_GameObject__SetActive_5868b78(lVar8,0,0);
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
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
  if ((uVar4 & 1) == 0) {
    return false;
  }
  lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar8 == 0) {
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
  if (param_1 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar4 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar5 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02a0c530;
      }
      uVar4 = uVar4 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar4 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar3 = (*(code *)*puVar5)(param_1,puVar5[1]);
  lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar8,uVar3);
  if (lVar8 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar8,param_1,1);
LAB_02a0c700:
    return lVar8 != 0;
  }
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar2 = PTR_DAT_06072e10;
  if (plVar6 == (long *)0x0) goto LAB_02a0c71c;
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar6 + 0x40));
    if (lVar9 == 0) goto LAB_02a0c724;
    lVar9 = *(long *)puVar2;
  }
  if ((int)plVar6[3] != 0) {
    plVar6[4] = lVar9;
    thunk_FUN_028d9024();
    lVar10 = *param_1;
    lVar9 = *(long *)puVar1;
    uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar4 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar9) {
          puVar5 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar4 = uVar4 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar4 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar9,0);
LAB_02a0c60c:
    auStack_34[0] = (*(code *)*puVar5)(param_1,puVar5[1]);
    lVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,auStack_34);
    if ((lVar9 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar6 + 0x40)), lVar10 == 0)) {
LAB_02a0c724:
      uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar12,0);
    }
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar9;
      thunk_FUN_028d9024(plVar6 + 5,lVar9);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar6,0);
      lVar10 = *param_1;
      lVar9 = *(long *)puVar1;
      uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar4 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar9) {
            puVar5 = (undefined8 *)(lVar10 + (long)(*piVar11 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar4 = uVar4 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar4 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar9,4);
LAB_02a0c6e4:
      uVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar12,uVar7,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

