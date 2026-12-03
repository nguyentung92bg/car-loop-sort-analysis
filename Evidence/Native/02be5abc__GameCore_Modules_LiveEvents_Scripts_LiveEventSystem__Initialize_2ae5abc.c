/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$Initialize
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__Initialize (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$Initialize
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__Initialize
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__Initialize_2ae5abc(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  long *plVar10;
  
  puVar3 = PTR_DAT_0607d2f0;
  puVar2 = PTR_DAT_060739e8;
  puVar1 = PTR_DAT_06072e88;
  if ((bRam000000000646e85e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a28);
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
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar_2ae5dac(param_1,param_1[6]);
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseLiveEventsControl_2ae60e0(param_1);
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SetDataConverters_2ae627c(param_1);
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__LoadData_2ae6884(param_1);
  lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_float____ctor_368a270(uVar4,param_1,*(undefined8 *)puVar3,0);
  puVar3 = PTR_DAT_0607d2f8;
  puVar2 = PTR_DAT_06072a28;
  if (lVar9 != 0) {
    _GameCore_Scripts_Controllers_TimeController__RegisterListener_2953568(lVar9,uVar4,1,0,0);
    lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Action_bool____ctor_36874f8(uVar4,param_1,*(undefined8 *)puVar3,0);
    puVar1 = PTR_DAT_060727c8;
    if (lVar9 != 0) {
      _GameCore_Scripts_Controllers_TimeController__RegisterOnApplicationPauseAction_2952e9c
                (lVar9,uVar4,0,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar9 = *(long *)puVar1;
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar1;
      }
      lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x10);
      if ((lVar9 != 0) &&
         (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)PTR_DAT_06073320),
         puVar2 = PTR_DAT_0607d2e8, puVar1 = PTR_DAT_0607d2e0, lVar9 != 0)) {
        plVar10 = (long *)(lVar9 + 0x20);
        lVar9 = *plVar10;
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d2e0);
        System_Action_Int32Enum____ctor_3688300(uVar4,param_1,*(undefined8 *)puVar2,0);
        lVar9 = System_Delegate__Combine_4ef94a4(lVar9,uVar4,0);
        if (lVar9 != 0) {
          uVar4 = *(undefined8 *)puVar1;
          lVar5 = thunk_FUN_0287a254(lVar9,uVar4);
          if (lVar5 != 0) {
            *plVar10 = lVar5;
            uVar4 = *(undefined8 *)puVar1;
            lVar5 = thunk_FUN_0287a254(lVar9,uVar4);
            if (lVar5 != 0) goto LAB_02be5d24;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar9,uVar4);
        }
        lVar5 = 0;
        *plVar10 = 0;
LAB_02be5d24:
        puVar1 = PTR_DAT_0607b050;
        thunk_FUN_028d9024(plVar10,lVar5);
        lVar9 = *param_1;
        uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
              puVar6 = (undefined8 *)(lVar9 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02be5d80;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02be5d80:
        (*(code *)*puVar6)(param_1,puVar6[1]);
        *(undefined1 *)(param_1 + 9) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

