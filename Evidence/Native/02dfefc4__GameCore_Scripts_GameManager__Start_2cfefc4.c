/* IL2CPP: _GameCore.Scripts.GameManager$$Start
void _GameCore_Scripts_GameManager__Start (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$Start
   void _GameCore_Scripts_GameManager__Start (_GameCore_Scripts_GameManager_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_GameManager__Start_2cfefc4(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  long *plVar12;
  
  _GameCore_Scripts_GameManager__ParseStarterGameConfig_2cfefe4();
  _GameCore_Scripts_GameManager__CheckElephantStorage_2cff224(param_1);
  _GameCore_Scripts_GameManager__InitializeLevelSystem_2cff40c();
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646faa8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646faa8 = 1;
  }
  puVar4 = PTR_DAT_0607d2f0;
  puVar3 = PTR_DAT_060739e8;
  puVar2 = PTR_DAT_06072e88;
  plVar8 = (long *)**(long **)(*(long *)puVar1 + 0xb8);
  if (plVar8 == (long *)0x0) {
    return;
  }
  if ((bRam000000000646e85e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a28,0);
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_0607d2e0);
    FUN_028c25b8(PTR_DAT_0607b050);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_0607d2f8);
    FUN_028c25b8(PTR_DAT_0607d2e8);
    FUN_028c25b8(PTR_DAT_0607d2f0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e85e = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar_2ae5dac(plVar8,plVar8[6]);
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseLiveEventsControl_2ae60e0(plVar8);
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SetDataConverters_2ae627c(plVar8);
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__LoadData_2ae6884(plVar8);
  lVar11 = **(long **)(*(long *)puVar2 + 0xb8);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Action_float____ctor_368a270(uVar5,plVar8,*(undefined8 *)puVar4,0);
  puVar3 = PTR_DAT_0607d2f8;
  puVar1 = PTR_DAT_06072a28;
  if (lVar11 != 0) {
    _GameCore_Scripts_Controllers_TimeController__RegisterListener_2953568(lVar11,uVar5,1,0,0);
    lVar11 = **(long **)(*(long *)puVar2 + 0xb8);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action_bool____ctor_36874f8(uVar5,plVar8,*(undefined8 *)puVar3,0);
    puVar1 = PTR_DAT_060727c8;
    if (lVar11 != 0) {
      _GameCore_Scripts_Controllers_TimeController__RegisterOnApplicationPauseAction_2952e9c
                (lVar11,uVar5,0,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar11 = *(long *)puVar1;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar1;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
      if ((lVar11 != 0) &&
         (lVar11 = System_Lazy_object___get_Value_34b5d60(lVar11,*(undefined8 *)PTR_DAT_06073320),
         puVar2 = PTR_DAT_0607d2e8, puVar1 = PTR_DAT_0607d2e0, lVar11 != 0)) {
        plVar12 = (long *)(lVar11 + 0x20);
        lVar11 = *plVar12;
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d2e0);
        System_Action_Int32Enum____ctor_3688300(uVar5,plVar8,*(undefined8 *)puVar2,0);
        lVar11 = System_Delegate__Combine_4ef94a4(lVar11,uVar5,0);
        if (lVar11 != 0) {
          uVar5 = *(undefined8 *)puVar1;
          lVar6 = thunk_FUN_0287a254(lVar11,uVar5);
          if (lVar6 != 0) {
            *plVar12 = lVar6;
            uVar5 = *(undefined8 *)puVar1;
            lVar6 = thunk_FUN_0287a254(lVar11,uVar5);
            if (lVar6 != 0) goto LAB_02be5d24;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar11,uVar5);
        }
        lVar6 = 0;
        *plVar12 = 0;
LAB_02be5d24:
        puVar1 = PTR_DAT_0607b050;
        thunk_FUN_028d9024(plVar12,lVar6);
        lVar11 = *plVar8;
        uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
              puVar7 = (undefined8 *)(lVar11 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02be5d80;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_02be5d80:
        (*(code *)*puVar7)(plVar8,puVar7[1]);
        *(undefined1 *)(plVar8 + 9) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

