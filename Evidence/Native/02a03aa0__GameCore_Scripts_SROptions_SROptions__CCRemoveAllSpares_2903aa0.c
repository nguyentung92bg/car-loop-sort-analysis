/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CCRemoveAllSpares
void _GameCore_Scripts_SROptions_SROptions__CCRemoveAllSpares (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a03df4) */
/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CCRemoveAllSpares
   void _GameCore_Scripts_SROptions_SROptions__CCRemoveAllSpares
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__CCRemoveAllSpares_2903aa0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  
  if ((bRam000000000646d7f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072838);
    FUN_028c25b8(PTR_DAT_06072840);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06072848);
    FUN_028c25b8(PTR_DAT_06072850);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06072868);
    FUN_028c25b8(PTR_DAT_060727a8);
    bRam000000000646d7f2 = 1;
  }
  plVar4 = (long *)_GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  if ((plVar4 == (long *)0x0) ||
     (uVar5 = (**(code **)(*plVar4 + 0x2b8))(plVar4,*(undefined8 *)(*plVar4 + 0x2c0)),
     (uVar5 & 1) == 0)) {
    return;
  }
  lVar6 = _GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  if ((lVar6 != 0) &&
     (lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                        (lVar6,0), puVar1 = PTR_DAT_060727a8, lVar6 != 0)) {
    uVar9 = *(undefined8 *)(lVar6 + 0x18);
    lVar6 = *(long *)PTR_DAT_060727a8;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    lVar10 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
    if (lVar10 == 0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
      }
      uVar11 = **(undefined8 **)(lVar6 + 0xb8);
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072840);
      System_Func_object__object____ctor_4a61108(lVar10,uVar11,*(undefined8 *)PTR_DAT_06072868,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
      *plVar4 = lVar10;
      thunk_FUN_028d9024(plVar4,lVar10);
    }
    plVar4 = (long *)System_Linq_Enumerable__SelectMany_object__object__3134358
                               (uVar9,lVar10,*(undefined8 *)PTR_DAT_06072838);
    if (plVar4 != (long *)0x0) {
      lVar6 = *plVar4;
      uVar5 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar5 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06072848) {
            puVar7 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02a03c60;
          }
          uVar5 = uVar5 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar5 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06072848,0);
LAB_02a03c60:
      plVar4 = (long *)(*(code *)*puVar7)(plVar4,puVar7[1]);
      puVar2 = PTR_DAT_06072850;
      puVar1 = PTR_DAT_0606e130;
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar6 = *plVar4;
        uVar5 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar5 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
              puVar7 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02a03cd0;
            }
            uVar5 = uVar5 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar5 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_02a03cd0:
        uVar5 = (*(code *)*puVar7)(plVar4,puVar7[1]);
        if ((uVar5 & 1) == 0) {
          if (plVar4 == (long *)0x0) goto LAB_02a03dcc;
          lVar6 = *plVar4;
          uVar5 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar5 == 0) goto LAB_02a03da4;
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          goto LAB_02a03d8c;
        }
        lVar6 = *plVar4;
        uVar5 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar5 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
              puVar7 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02a03d2c;
            }
            uVar5 = uVar5 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar5 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,0);
LAB_02a03d2c:
        lVar6 = (*(code *)*puVar7)(plVar4,puVar7[1]);
                    /* try { // try from 02a03d3c to 02b03d3f has its CatchHandler @ 02a03d44 */
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02a03d40 to 02b03d5b has its CatchHandler @ 02a03840 */
                    /* catch() { ... } // from try @ 02a038d0 with catch @ 02a03d44
                       catch() { ... } // from try @ 02a03d3c with catch @ 02a03d44 */
        while (1 < *(int *)(lVar6 + 0x20)) {
          lVar10 = _GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SpendCard_2b33810
                    (lVar10,*(undefined8 *)(lVar6 + 0x10),0);
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar8 = piVar8 + 4;
    if (uVar5 == 0) break;
LAB_02a03d8c:
    if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar7 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
      goto LAB_02a03dc0;
    }
  }
LAB_02a03da4:
  puVar7 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0606da20,0);
LAB_02a03dc0:
  (*(code *)*puVar7)(plVar4,puVar7[1]);
LAB_02a03dcc:
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646d7f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646d7f7 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
            (**(long **)(*(long *)puVar1 + 0xb8),0);
  puVar3 = PTR_DAT_060728b8;
  puVar2 = PTR_DAT_060728b0;
  puVar1 = PTR_DAT_060728a8;
  if ((bRam000000000646d7f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728b8);
    FUN_028c25b8(PTR_DAT_060728a8);
    FUN_028c25b8(PTR_DAT_060728b0);
    bRam000000000646d7f8 = 1;
  }
  _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged_2902454(param_1,*(undefined8 *)puVar1);
  _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged_2902454(param_1,*(undefined8 *)puVar2);
  uVar9 = *(undefined8 *)puVar3;
  if ((bRam000000000646d7fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f3a8);
    bRam000000000646d7fd = 1;
  }
  lVar6 = *(long *)(param_1 + 0x28);
  if (lVar6 != 0) {
    (**(code **)(lVar6 + 0x18))
              (*(undefined8 *)(lVar6 + 0x40),param_1,uVar9,*(undefined8 *)(lVar6 + 0x28));
  }
  lVar6 = *(long *)(param_1 + 0x30);
  if (lVar6 != 0) {
    uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
    System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar11,uVar9,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar6 + 0x18))
              (*(undefined8 *)(lVar6 + 0x40),param_1,uVar11,*(undefined8 *)(lVar6 + 0x28));
    return;
  }
  return;
}

