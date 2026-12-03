/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$AddBonusBankStages
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__AddBonusBankStages (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, System_Nullable_int__o count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$AddBonusBankStages
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__AddBonusBankStages
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, System_Nullable_int__o
   count, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__AddBonusBankStages_2ab5d20
               (long param_1,ulong param_2)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 uStack_38;
  
  uStack_38 = param_2;
  if ((bRam000000000646e6db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c850);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607c858);
    bRam000000000646e6db = 1;
  }
  if ((param_2 & 0xff) == 0) {
    iVar10 = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      iVar10 = *(int *)(param_1 + 0x68) / *(int *)(param_1 + 0x74);
    }
    System_Nullable_int____ctor_37d569c(&uStack_38,iVar10,*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02bb5db4 to 02cb5ddb has its CatchHandler @ 02bb5ee4 */
    param_2 = uStack_38;
  }
  puVar4 = PTR_DAT_0607c858;
  puVar3 = PTR_DAT_0607c850;
  if (((param_2 & 0xff) != 0) && (0 < (int)(param_2 >> 0x20))) {
    iVar10 = 1;
    do {
      lVar9 = *(long *)(param_1 + 0x50);
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Object___ctor_4ef61b4(lVar5,0);
      if ((lVar5 == 0) ||
         (*(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(param_1 + 0x70), lVar9 == 0)) {
LAB_02bb5e90:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *(long *)(lVar9 + 0x10);
      lVar8 = *(long *)puVar3;
                    /* try { // try from 02bb5e18 to 02cb5e4f has its CatchHandler @ 02bb5edc */
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar7 == 0) goto LAB_02bb5e90;
      uVar2 = *(uint *)(lVar9 + 0x18);
      if (uVar2 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar2 + 1;
        plVar6 = (long *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
        *plVar6 = lVar5;
        thunk_FUN_028d9024(plVar6,lVar5);
      }
      else {
                    /* try { // try from 02bb5e50 to 02cb5ecf has its CatchHandler @ 02bb5c58 */
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar9,lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
      if ((char)uStack_38 == '\0') {
        return;
      }
      bVar1 = iVar10 < uStack_38._4_4_;
      iVar10 = iVar10 + 1;
    } while (bVar1);
  }
  return;
}

