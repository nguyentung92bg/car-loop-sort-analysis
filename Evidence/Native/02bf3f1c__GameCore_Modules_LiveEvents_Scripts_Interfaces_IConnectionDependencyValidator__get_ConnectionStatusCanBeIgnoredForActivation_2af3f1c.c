/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IConnectionDependencyValidator$$get_ConnectionStatusCanBeIgnoredForActivation
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_ConnectionStatusCanBeIgnoredForActivation (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IConnectionDependencyValidator$$get_ConnectionStatusCanBeIgnoredForActivation
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_ConnectionStatusCanBeIgnoredForActivation
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_ConnectionStatusCanBeIgnoredForActivation_2af3f1c
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  
  if ((bRam000000000646e8df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d858);
    FUN_028c25b8(PTR_DAT_0607d318);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e8df = 1;
  }
  puVar2 = PTR_DAT_0607d318;
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d858 + 0x130);
    if ((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607d858))
    {
      plVar7 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)PTR_DAT_0607d318);
      if (plVar7 == (long *)0x0) {
        return false;
      }
      lVar9 = *plVar7;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 3) * 0x10 + 0x138);
            goto LAB_02bf4018;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,3);
LAB_02bf4018:
      uVar10 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      if ((uVar10 & 1) != 0) {
        return true;
      }
      if (param_1 != (long *)0x0) {
        lVar9 = **(long **)(*(long *)PTR_DAT_06072460 + 0xb8);
        uVar5 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
        if (lVar9 != 0) {
          plVar7 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                                     (lVar9,uVar5);
          if (plVar7 == (long *)0x0) {
            return false;
          }
          iVar6 = (**(code **)(*plVar7 + 0x1d8))(plVar7,*(undefined8 *)(*plVar7 + 0x1e0));
          if (iVar6 != 0) {
            return false;
          }
          iVar6 = (**(code **)(*plVar7 + 0x198))(plVar7,*(undefined8 *)(*plVar7 + 0x1a0));
          puVar2 = PTR_DAT_06071070;
          if (iVar6 != 1) {
            return false;
          }
          iVar6 = *(int *)((long)param_1 + 0x3c);
          if ((bRam000000000646d8b2 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06071070,0);
            FUN_028c25b8(PTR_DAT_06073090);
            bRam000000000646d8b2 = 1;
          }
          puVar3 = PTR_DAT_06073090;
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c
                            (*(undefined8 *)puVar3,0,0);
          return iVar6 <= iVar4 + 1;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

