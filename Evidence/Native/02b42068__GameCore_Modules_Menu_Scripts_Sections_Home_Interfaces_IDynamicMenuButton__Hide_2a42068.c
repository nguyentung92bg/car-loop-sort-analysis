/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Interfaces.IDynamicMenuButton$$Hide
void _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__Hide (_GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Interfaces.IDynamicMenuButton$$Hide
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__Hide
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__Hide_2a42068
                (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  undefined4 auStack_34 [3];
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e32b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076c80);
    bRam000000000646e32b = 1;
  }
  uVar9 = _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__get_UIController_2a41f44
                    ();
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar10 & 1) == 0) {
    return uVar10;
  }
  lVar11 = _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton__get_UIController_2a41f44
                     ();
  if (((lVar11 == 0) || (*(long *)(lVar11 + 0x40) == 0)) ||
     (lVar11 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                         (*(long *)(lVar11 + 0x40),1,*(undefined8 *)PTR_DAT_06076c80),
     puVar2 = PTR_DAT_06072cb0, lVar11 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e314 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06072e80);
    bRam000000000646e314 = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Home_Home__RemoveDynamicMenuButton_2a40810(lVar11,param_1)
  ;
  plVar8 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_06071438;
  puVar2 = PTR_DAT_0606d8f8;
  if (plVar8 == (long *)0x0) {
    if (param_1 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06072e80 + 0x130);
      if (((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
          (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072e80
          )) && (lVar11 = UnityEngine_Component__get_gameObject_58657f8(param_1,0), lVar11 != 0)) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*pcRam00000000064806b0)(lVar11,0);
        return uVar10;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d862 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,1,0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d862 = 1;
  }
  uVar9 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar10 & 1) == 0) {
    return 0;
  }
  lVar11 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar11 == 0) {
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
  if (plVar8 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar12 = *plVar8;
  uVar10 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar10 != 0) {
    piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar5 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02a0c530;
      }
      uVar10 = uVar10 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
  uVar4 = (*(code *)*puVar5)(plVar8,puVar5[1]);
  lVar11 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar11,uVar4);
  if (lVar11 != 0) {
    _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar11,plVar8,1);
LAB_02a0c700:
    return (ulong)(lVar11 != 0);
  }
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar3 = PTR_DAT_06072e10;
  if (plVar6 == (long *)0x0) goto LAB_02a0c71c;
  if (*(long *)PTR_DAT_06072e10 == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar6 + 0x40));
    if (lVar12 == 0) goto LAB_02a0c724;
    lVar12 = *(long *)puVar3;
  }
  if ((int)plVar6[3] != 0) {
    plVar6[4] = lVar12;
    thunk_FUN_028d9024();
    lVar13 = *plVar8;
    lVar12 = *(long *)puVar2;
    uVar10 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar10 != 0) {
      piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == lVar12) {
          puVar5 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02a0c60c;
        }
        uVar10 = uVar10 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar8,lVar12,0);
LAB_02a0c60c:
    auStack_34[0] = (*(code *)*puVar5)(plVar8,puVar5[1]);
    lVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,auStack_34);
    if ((lVar12 != 0) &&
       (lVar13 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar6 + 0x40)), lVar13 == 0)) {
LAB_02a0c724:
      uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar9,0);
    }
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar12;
      thunk_FUN_028d9024(plVar6 + 5,lVar12);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar6,0)
      ;
      lVar13 = *plVar8;
      lVar12 = *(long *)puVar2;
      uVar10 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar10 != 0) {
        piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar12) {
            puVar5 = (undefined8 *)(lVar13 + (long)(*piVar14 + 4) * 0x10 + 0x138);
            goto LAB_02a0c6e4;
          }
          uVar10 = uVar10 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar8,lVar12,4);
LAB_02a0c6e4:
      uVar7 = (*(code *)*puVar5)(plVar8,puVar5[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar9,uVar7,0);
      goto LAB_02a0c700;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

