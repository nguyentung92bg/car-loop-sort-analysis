/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this, _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* baseEvent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UIController$$Initialize
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* baseEvent, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__Initialize_2abcec0
               (undefined8 param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  
  puVar6 = PTR_DAT_0607ca48;
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646e72c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_0607ca48);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607ca50);
    bRam000000000646e72c = 1;
  }
  puVar7 = PTR_DAT_0607ca50;
  puVar5 = PTR_DAT_06072a48;
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredUIController_object___Initialize_45cec30
            (param_1,param_2,*(undefined8 *)puVar6);
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0xd8);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_Int32Enum____ctor_3688300(uVar9,param_1,*(undefined8 *)puVar7,0);
  lVar8 = System_Delegate__Remove_4ef969c(uVar11,uVar9,0);
  if (lVar8 == 0) {
    lVar10 = 0;
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
    *plVar12 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) goto LAB_02bbd0b0;
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
    *plVar12 = lVar10;
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  thunk_FUN_028d9024(plVar12,lVar10);
  uVar11 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_Int32Enum____ctor_3688300(uVar9,param_1,*(undefined8 *)puVar7,0);
  lVar8 = System_Delegate__Combine_4ef94a4(uVar11,uVar9,0);
  if (lVar8 == 0) {
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
    *plVar12 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
    *plVar12 = lVar10;
    uVar9 = *(undefined8 *)puVar5;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
LAB_02bbd0b0:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

