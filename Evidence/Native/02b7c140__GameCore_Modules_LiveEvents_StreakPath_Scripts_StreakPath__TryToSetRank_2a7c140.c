/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$TryToSetRank
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__TryToSetRank (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$TryToSetRank
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__TryToSetRank
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__TryToSetRank_2a7c140(long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  
  puVar3 = PTR_DAT_0607b9d0;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e51f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b9d0);
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e51f = 1;
  }
  uVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar3);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar8 & 1) == 0) {
    return;
  }
  iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar12 = (long *)param_1[4];
  if (plVar12 != (long *)0x0) {
    lVar10 = *plVar12;
    uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar8 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074910) {
          puVar9 = (undefined8 *)(lVar10 + (long)(*piVar11 + 4) * 0x10 + 0x138);
          goto LAB_02b7c270;
        }
        uVar8 = uVar8 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar8 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06074910,4);
LAB_02b7c270:
                    /* try { // try from 02b7c278 to 02c7c31b has its CatchHandler @ 02b7c278
                       catch() { ... } // from try @ 02b7c278 with catch @ 02b7c278
                       catch() { ... } // from try @ 02b7c360 with catch @ 02b7c278
                       catch() { ... } // from try @ 02b7c3fc with catch @ 02b7c278
                       catch() { ... } // from try @ 02b7c428 with catch @ 02b7c278
                       catch() { ... } // from try @ 02b7c458 with catch @ 02b7c278 */
    iVar6 = (*(code *)*puVar9)(plVar12,puVar9[1]);
    if (param_1[4] != 0) {
      iVar1 = *(int *)(param_1[4] + 0x60);
      lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar3);
      if (lVar10 != 0) {
        bVar4 = _UNK_012b5b44 <= (float)iVar5 / (float)iVar6;
        iVar5 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__get_MaxRank_2a78e50();
        if (param_1[4] != 0) {
          iVar1 = iVar1 + (uint)bVar4;
          if (iVar1 <= iVar5) {
            iVar5 = iVar1;
          }
          iVar6 = 0;
          if (-1 < iVar1) {
            iVar6 = iVar5;
          }
          *(int *)(param_1[4] + 0x60) = iVar6;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

