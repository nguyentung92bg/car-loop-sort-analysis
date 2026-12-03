/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicator$$InitializeSlice
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator_o* __this, int32_t index, bool isActive, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicator$$InitializeSlice
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator_o* __this,
   int32_t index, bool isActive, bool withAnimation, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__InitializeSlice_2b27b54
               (long param_1,undefined4 param_2,byte param_3,byte param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0607e518;
  if ((bRam000000000646eab4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607d768);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0607e520);
    FUN_028c25b8(PTR_DAT_0607e500);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607e528);
    FUN_028c25b8(PTR_DAT_0607e530);
    FUN_028c25b8(PTR_DAT_0607e518);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646eab4 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_0607e528;
  if (lVar3 != 0) {
    *(byte *)(lVar3 + 0x10) = param_3 & (param_4 ^ 0xff) & 1;
    puVar2 = PTR_DAT_0607e530;
    lVar12 = *(long *)(param_1 + 0x30);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar12 == 0) goto LAB_02c27e40;
    lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar12,uVar4,*(undefined8 *)PTR_DAT_0607e520);
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02c27e40;
    lVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                       (*(long *)(param_1 + 0x28),param_2,*(undefined8 *)PTR_DAT_0607e500);
    plVar5 = (long *)_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicator__get_ClassicRace_2b27ab0
                               (param_1);
    if (lVar3 == 0) goto LAB_02c27e40;
    uVar13 = *(undefined4 *)(lVar3 + 0x20);
    uVar14 = *(undefined4 *)(lVar3 + 0x24);
    uVar15 = *(undefined4 *)(lVar3 + 0x28);
    uVar16 = *(undefined4 *)(lVar3 + 0x2c);
    plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    puVar1 = PTR_DAT_0607cb28;
    if (plVar6 == (long *)0x0) goto LAB_02c27e40;
    if (*(long *)PTR_DAT_0607cb28 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar7 == 0) goto LAB_02c27e48;
      lVar7 = *(long *)puVar1;
    }
    if ((int)plVar6[3] == 0) {
LAB_02c27e44:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar6[4] = lVar7;
    thunk_FUN_028d9024();
    puVar1 = PTR_DAT_0606e950;
    if (plVar5 != (long *)0x0) {
      lVar7 = *plVar5;
      uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607d768) {
            puVar8 = (undefined8 *)(lVar7 + (long)(*piVar11 + 4) * 0x10 + 0x138);
            goto LAB_02c27d80;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607d768,4);
LAB_02c27d80:
      uStack_34 = (*(code *)*puVar8)(plVar5,param_2,puVar8[1]);
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
      if ((lVar7 != 0) &&
         (lVar9 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
LAB_02c27e48:
        uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (*(uint *)(plVar6 + 3) < 2) goto LAB_02c27e44;
      plVar6[5] = lVar7;
      thunk_FUN_028d9024(plVar6 + 5,lVar7);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar6,0)
      ;
      if (lVar12 != 0) {
        _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__Initialize_2b27f90
                  (uVar13,uVar14,uVar15,uVar16,lVar12,uVar4,*(undefined8 *)(lVar3 + 0x18));
        return;
      }
    }
  }
LAB_02c27e40:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

